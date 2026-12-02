## Main.py for day01
import sys

"""
The goal of the exercice is to get the 3 most common ids and to multiply thems
"""

def file_get_lines(path: str) -> list[str]:
    """ Returns the file as a list of str (lines) """
    lines: list[str] = 0

    with open(path, "r") as f:
        lines = f.readlines()

    return lines

def make_heatmap(raw: list[str], reverse: bool) -> list[int]:
    """ Generate the heatmap from the lines of the files """
    hm: dict = {}
    hm_list: list[int] = []

    for line in raw:
        id = eval(line)
        hm[id] = hm.get(id, 0) + 1

    for key in hm.keys():
        hm_list.append((key, hm[key]))
    hm_list.sort(key = lambda t: t[1], reverse=reverse)
    return hm_list

def run(file: str) -> None:
    """ Run the main programm """
    lines: list[str] = file_get_lines(file)
    heatm: list[int] = make_heatmap(lines, False)

    if len(heatm) < 3:
        print("Not enough args")

    print(heatm[0][0] * heatm[1][0] * heatm[2][0])

if __name__ == "__main__":
    run(sys.argv[1])
