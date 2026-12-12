#include <iostream>
#include <string>

// ============================================================================
// Student：用 struct 定义一个学生
//
// struct 和 class 在 C++ 里几乎完全一样，唯一区别是默认访问权限：
//   struct  -> 成员默认 public
//   class   -> 成员默认 private
// 所以下面三个成员变量可以直接在 main 里用 student->id 访问。
// ============================================================================
struct Student {
    int id;
    std::string name;
    float score;

    // 构造函数：用初始化列表给成员赋值
    // 冒号后面 id(id) 的意思是「用参数 id 初始化成员 id」，
    // 名字相同也能区分：括号外是成员，括号里是形参。
    // 函数体是空的，所以末尾直接跟 {};
    Student(int id, std::string name, float score) : id(id), name(name), score(score) {};

    // 修改分数
    // 形参 score 和成员 score 同名，不加 this 时优先匹配形参，
    // 所以必须写 this->score 才能访问到成员变量。
    void setScore(float score) {
        this->score = score;
    }
};

int main() {
    // 在堆上创建对象，new 返回的是指针，所以 student 的类型是 Student*
    Student *student = new Student(666,"Jason",99.5);

    // 通过指针访问成员要用 ->，等价于 (*student).id
    student->id = 42;

    // 调用成员函数修改分数
    student->setScore(11.5);

    // 输出修改后的结果：id = 42，score = 11.5
    std::cout << student->id << std::endl;
    std::cout << student->score << std::endl;

    // 注意：这里没有 delete student，会造成内存泄漏。
    // 正确写法是在 return 前加一句 delete student;
    return 0;
}
