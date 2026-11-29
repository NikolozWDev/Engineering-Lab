from collections import defaultdict


def group_anagrams(words):
    groups = defaultdict(list)
    for word in words:
        groups["".join(sorted(word.lower()))].append(word)
    return [g for g in groups.values() if len(g) > 1]


if __name__ == "__main__":
    sample = ["listen", "silent", "enlist", "google", "gooegl", "cat", "act"]
    for group in group_anagrams(sample):
        print(group)
