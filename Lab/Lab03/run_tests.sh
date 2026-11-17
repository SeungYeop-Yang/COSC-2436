#!/usr/bin/env bash
set -euo pipefail

cd "$(dirname "$0")"

make >/dev/null

executable="./lab3_SeungYeop_Yang"

if [[ ! -x "$executable" ]]; then
    echo "Error: $executable not found." >&2
    exit 1
fi

for file in tests/*.txt; do
    [ -f "$file" ] || continue

    expected=$(python3 - "$file" <<'PY'
import sys
from collections import defaultdict
from pathlib import Path

path = Path(sys.argv[1])
records = []
with path.open('r', encoding='utf-8') as handle:
    lines = [line.rstrip('\r\n') for line in handle]

for i in range(0, len(lines) - 1, 2):
    category = lines[i]
    text = lines[i + 1]
    if category and text:
        records.append((category, text))

by_category = defaultdict(list)
for category, text in records:
    by_category[category].append(text)

parts = []
for category in sorted(by_category):
    parts.append(category)
    for text in sorted(by_category[category], reverse=True):
        parts.append(f"    {text}")

print("\n".join(parts))
PY
)

    actual=$(printf '%s\n' "$file" | "$executable" 2>&1 \
        | sed '1s/^Please enter the name of the input file: //' \
        | sed '1s/^Enter the file name: //' \
        | awk 'NF || NR > 1 { print }' \
        | tr -d '\r' \
        | sed '/^[[:space:]]*$/d')

    if [[ "$actual" != "$expected" ]]; then
        echo "FAIL: $file"
        echo "Expected:"
        printf '%s\n' "$expected"
        echo "Actual:"
        printf '%s\n' "$actual"
        exit 1
    fi

    echo "PASS: $file"

done

echo "All Lab03 tests passed."
