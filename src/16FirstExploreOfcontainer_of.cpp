#include <iostream>
#include <typeinfo>
#include <cxxabi.h>

// ============================================================================
// type_name<T>：把编译器内部的类型名还原成人类可读的形式
//
// GCC 下 typeid(T).name() 返回的是经过 name mangling 的名字，
// __cxa_demangle 可以把它还原成 "Node Data::*" 这种形式。
// 这里只用于调试，方便观察 abstract_member_ptr 的真实类型。
// ============================================================================
template<typename T>
std::string type_name() {
    int status = 0;
    char* demangled = abi::__cxa_demangle(typeid(T).name(), nullptr, nullptr, &status);
    std::string result = (status == 0 && demangled) ? demangled : typeid(T).name();
    free(demangled);
    return result;
}

// ============================================================================
// container_of：已知「结构体成员的地址」，反推「结构体本身的地址」
//
// 参数：
//   member              —— 指向某个成员的指针
//   abstract_member_ptr —— 成员指针（Member Container::*），
//                          它只描述「成员在 Container 里的位置」，不绑定具体对象
//
// 做法：
//   1. 拿一个空的 Container* 当假对象，算出成员相对结构体起始地址的偏移
//   2. 用成员的真实地址减去偏移，就得到 Container 的地址
//
// 注意：
//   - 通过空指针访问成员在标准里是未定义行为，但 GCC/Clang 上通常能得到正确偏移
//   - 只对标准布局（standard-layout）类型可靠
//   - Linux 内核的 container_of 宏用的是同样的思路
// ============================================================================
template<class Member,class Container>
Container* container_of(Member *member,Member Container:: *abstract_member_ptr) {
    // 用空指针作为「假对象」，成员指针算出来的地址就是偏移量
    auto* base = reinterpret_cast<Container*>(nullptr);
    auto offset = reinterpret_cast<std::ptrdiff_t>(&(base->*abstract_member_ptr) - static_cast<char*>(base));

    // 成员真实地址 - 偏移量 = 容器地址
    auto* result = reinterpret_cast<Container*>(reinterpret_cast<char*>(member) - offset);

    // 打印成员指针的类型，确认模板推导结果
    std::cout << type_name<decltype(abstract_member_ptr)>();
    return result;
}

// 双向链表的节点：只放前后指针，不关心具体数据
struct Node {
    Node* next;
    Node* prev;
};

// 真正的数据节点：把 Node 嵌在内部，这样同一个 Node 可以挂到链表上
struct Data {
    int data;
    Node node;
};

// 只用来演示链表结构，目前还没有增删节点的方法
class InstructiveDoublyLinkedList {
    Node* head;
    Node* tail;
public:
    InstructiveDoublyLinkedList(): head(nullptr), tail(nullptr) {}
};

int main () {
    auto* list = new InstructiveDoublyLinkedList();
    delete list;
    return 0;
}
