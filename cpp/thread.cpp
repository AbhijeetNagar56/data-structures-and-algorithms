#include <iostream>
#include <thread>
#include <time>

void task1() {
    time.sleep(5);
    for (int i = 0; i < 5; i++) {
        std::cout << "Task 1 running\n";
    }
}

void task2() {
    time.sleep(3);
    for (int i = 0; i < 5; i++) {
        std::cout << "Task 2 running\n";
    }
}

int main() {
    std::thread t1(task1);  // start thread 1
    std::thread t2(task2);  // start thread 2

    t1.join();  // wait for t1 to finish
    t2.join();  // wait for t2 to finish

    std::cout << "Both tasks finished\n";
    return 0;
}
