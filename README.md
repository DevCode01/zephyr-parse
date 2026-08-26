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

## How it works

Reads the input byte by byte and tracks three counters: `lines` (newline
characters), `words` (whitespace-delimited runs of characters) and `bytes`
(total input size). With a file argument the filename is printed as a label;
without one, stdin is read and labeled `(stdin)`.

## Options

- `file` - path to the file to count (reads stdin if omitted)

## Example

```bash
$ ./zephyr-parse README.md
      62      302     1912 README.md
```

## License

MIT
