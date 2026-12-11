# Multi-Threaded HTTP Server in C++17

![C++17](https://img.shields.io/badge/C%2B%2B-17-blue)
![Status](https://img.shields.io/badge/status-work%20in%20progress-yellow)
![License: MIT](https://img.shields.io/badge/license-MIT-green)

A work in progress exploring how to build a small HTTP server in C++17 with POSIX sockets and a worker thread pool.

## Project status

The repository is an early scaffold and does not yet build into a runnable server. It currently contains configuration defaults in `src/main.cpp`, a thread-pool data structure in `src/thread_pool.hpp`, and an empty `src/http.hpp`. Socket handling, HTTP parsing and responses, file serving, and thread-pool behavior have not been implemented. There is no build script yet.

## Repository layout

```text
src/
  main.cpp          Server configuration scaffold
  http.hpp          HTTP implementation (not started)
  thread_pool.hpp   Thread-pool data structure scaffold
www/
  index.html        Example page
  404.html          Example not-found page
instructions/       Project materials
```

## Planned direction

- Accept HTTP connections over POSIX sockets.
- Dispatch connections to a bounded pool of worker threads.
- Parse requests and serve static files from a configurable document root.
- Add request logging and orderly shutdown.

These are goals, not currently available features.

## Building and running

Build and run instructions will be added when the server implementation and build configuration are in place.

## License

This project is licensed under the [MIT License](LICENSE).
