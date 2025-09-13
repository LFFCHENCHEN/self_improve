#include <iostream>

//这是一个专门演示如何使用c++11 =default =delete的例子

class NonCopyable {
public:
  NonCopyable() = default;

  NonCopyable(const NonCopyable &) = delete;            // 禁止拷贝构造
  NonCopyable &operator=(const NonCopyable &) = delete; // 禁止拷贝赋值
  NonCopyable(NonCopyable &&) = default;                // 允许移动构造
  NonCopyable &operator=(NonCopyable &&) = default;     // 允许移动
  ~NonCopyable() = default;                             // 默认析构
                                                        // 单例模式
  static NonCopyable &instance() {
    static NonCopyable inst;
    return inst;
  }
  void describe() {
    std::cout << "This is a NonCopyable instance." << std::endl;
  }
};

// class Logger {
// public:
//   static Logger &instance() {
//     static Logger inst;
//     return inst;
//   }

//   Logger(const Logger &) = delete;            // 禁止拷贝
//   Logger &operator=(const Logger &) = delete; // 禁止拷贝赋值
//   Logger(Logger &&) = delete;                 // 禁止移动
//   Logger &operator=(Logger &&) = delete;      // 禁止移动赋值

// private:
//   Logger() = default; // 私有构造
// };

int main() {
  NonCopyable a;
  // NonCopyable b = a; // 错误，拷贝构造被删除
  NonCopyable c = std::move(a); // 正确，移动构造
  c.describe();
  NonCopyable &singleton = NonCopyable::instance();
  singleton.describe();
  return 0;
}