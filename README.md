## mini-database

`mini-database` is a small, educational key–value database implemented in modern C++ and built with CMake.  
It provides a simple REPL interface for storing, retrieving, and deleting string values by key.

### Features

- **Interactive REPL**: Type commands directly into the terminal.
- **Basic operations**:
  - `put <key> <value>` – store or overwrite a value.
  - `get <key>` – retrieve and print a value.
  - `del <key>` – delete a key.
- **In-memory map with storage backend** (see `database.*` and `storage.*`).

### Requirements

- CMake (compatible with your installed version)
- A C++ compiler supporting the configured standard in `CMakeLists.txt`

Tested primarily on:

- macOS (Clang)
- Linux (GCC/Clang)

### Building

From the project root:

```bash
cmake -S . -B build
cmake --build build --config Release
```

This will produce a `mini_database` executable in the `build` directory.

### Running

From the project root after building:

```bash
./build/mini_database
```

You should see a prompt:

```text
> 
```

Example session:

```text
> put name Alice
> get name
Alice
> del name
> get name
<not found>  # (exact output depends on implementation)
```

### Development

- The main entry point is in `src/main.cpp`.
- Core logic for command execution lives in `database.*`.
- Command parsing lives in `parser.*`.
- Storage details live in `storage.*`.

### Contributing

1. Fork the repository and create a feature branch.
2. Make your changes with clear commits.
3. Ensure the project builds and tests (if configured) pass:

   ```bash
   cmake -S . -B build
   cmake --build build
   cd build && ctest --output-on-failure || echo "No tests configured"
   ```

4. Open a pull request and describe your changes clearly.

### License

This project is licensed under the MIT License. See `LICENSE` for details.

