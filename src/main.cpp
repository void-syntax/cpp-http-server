#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <csignal>
#include <atomic>
#include <chrono>
#include <iostream>
#include <cstring>

#include "thread_pool.hpp"
#include "http.hpp"

struct ServerConfig {
  int port = 8080;
  size_t thread = std::max(2u, std::thread::hardware_concurrency());
  std::string root_dir = "./www";
};




