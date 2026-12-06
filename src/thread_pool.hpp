#pragma once
#include <vector>
#include <queue>
#include <thread>
#include <mutex>
#include <condition_variable>
#include <functional>

struct ThreadPool {
    std::vector<std::thread> workers;
    std::queue<int> tasks;
    std::mutex mtx;
    std::condition_variable cv;
    bool stop = false;
};
