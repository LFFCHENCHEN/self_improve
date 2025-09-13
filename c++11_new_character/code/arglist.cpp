#include <iostream>

// 这是一个专门演示c++可变参数模板的例子
template <typename... Args> void printAll(Args... args) {
  (std::cout << ... << args) << std::endl; // 折叠表达式
}

// 递归打印所有参数
void print() { std::cout << std::endl; }
template <typename T, typename... Args> void print(T first, Args... rest) {
  std::cout << first << " ";
  print(rest...);
}

// 统计参数个数
template <typename... Args> size_t countArgs(Args... args) {
  return sizeof...(args);
}

// 求和（所有参数必须可加）
template <typename T> T sum(T v) { return v; }
template <typename T, typename... Args> T sum(T first, Args... rest) {
  return first + sum(rest...);
}

int main() {
  printAll(1, 2.5, "Hello", 'A');
  printAll("This", "is", "a", "test.");
  print(10, 20, 30, "end"); // 递归打印
  std::cout << "参数个数: " << countArgs(1, 2, 3, 4, 5) << std::endl;
  std::cout << "求和: " << sum(1, 2, 3, 4, 5) << std::endl;
  return 0;
}