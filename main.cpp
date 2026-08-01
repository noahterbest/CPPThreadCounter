#include <iostream>
#include <thread>
#include <chrono>   // for sleep_for

// Thread 1: count UP to 20
void countUp() {
    for (int i = 0; i <= 20; i++) {
        std::cout << "Count Up: " << i << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
}

// Thread 2: count DOWN to 0
void countDown() {
    for (int i = 20; i >= 0; i--) {
        std::cout << "Count Down: " << i << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
}

int main() {
    std::thread t1(countUp);     // start thread one
    t1.join();                   // wait for it to FINISH before starting t2

    std::thread t2(countDown);   // start thread two only after t1 is done
    t2.join();                   // wait for t2 to finish

    return 0;
}