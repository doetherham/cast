# Cast

<p align="center">
  <img src="assets/Frame%202.svg" alt="cast logo" width="160">
</p>

A minimal C++20 starter for interactive console apps with custom commands.

![build](https://github.com/doetherham/cast/actions/workflows/build.yaml/badge.svg)

## Quick Start

You need CMake 3.20+ and a C++20 compiler.

```bash
git clone https://github.com/doetherham/cast.git
cd cast
cmake -S . -B build
cmake --build build
./build/cast
```

## Usage

Commands start with `/`. Any other input goes to the default handler.

| Input   | Result                                 |
|---------|----------------------------------------|
| `/help` | Lists the available commands           |
| `exit`  | Quits the program                      |

## Adding a Command

Register it in `app/commands.cpp`, inside `registerCommands`:

```cpp
dispatcher.add("ping", [](const Request&) {
    return Response{Status::Ok, "pong", ""};
});
```

Rebuild and type `/ping`. Everything after the command name is available in `request.text`.

Larger commands can live in their own files under `app/`. CMake picks them up automatically.

## Default Handler

`setDefault` decides what happens to input without the `/` prefix. The included `Agent` is a placeholder; replace it with your own logic.

```cpp
dispatcher.setDefault([](const Request& r) { return Agent{}.process(r); });
```

To use commands without a prefix, change `Dispatcher dispatcher("/")` to `Dispatcher dispatcher` in `main.cpp`.

## Project Structure

```
app/            your code: commands and the agent
core/           dispatcher, event loop, CLI, shared types
tests/          tests
main.cpp        entry point
```

## Running Tests

```bash
ctest --test-dir build --output-on-failure
```

The current tests also check the placeholder agent, so update them when you replace it.