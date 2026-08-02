# Zephyr Parse

**C** · **v0.1.0**

_Word-count CLI: lines, words and bytes from a file or stdin_

---

## Features

- Counts lines, words and bytes (wc-style)
- Reads from a file argument or stdin
- Zero external dependencies, builds with any C compiler

## Installation

```bash
git clone https://github.com/DevCode01/zephyr-parse.git
cd zephyr-parse
make
```

## Usage

```bash
./zephyr-parse README.md
# or via stdin:
printf 'hello world\n' | ./zephyr-parse
```

## Development

```bash
make clean && make
```

## License

MIT
