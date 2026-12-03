## Day03 AOC
import sys

def file_get_lines(path: str) -> list[str]:
    """ Returns the file as a list of str (lines) """
    lines: list[str] = 0

    with open(path, "r") as f:
        lines = f.readlines()

    return lines

def is_valid_square(lines: list[str], x: int, y: int) -> bool:
    """ Find is a square valid """
    if lines[y][x] != '#':
        return False;

    count: int = 0

    for i in range(1, len(lines[y]) - x):
        if lines[y][x + i] != '#':
            continue
        for j in range(1, len(lines) - y):
            if lines[y + j][x + i] == '#' and lines[y + j][x] == '#' and i == j:
                count += 1
                continue

    return count

def run(path: str) -> int:
    """ Run the day3 """
    lines: list[str] = file_get_lines(path)
    count: int       = 0

    for y, line in enumerate(lines):
        for x, _ in enumerate(line):
            count += is_valid_square(lines, x, y)

    return count

if __name__ == "__main__":
    print("Hello from Day03")
    res: int = run(sys.argv[1])
    print(f"the result is {res}")
