# Football League Ranking

A standalone C++17 practice project that ranks football teams using league points and goal difference.

## Ranking rules

1. A win earns three points and a draw earns one point.
2. Higher total points rank first.
3. Equal points are resolved by higher goal difference (goals scored minus goals conceded).
4. Exact ties preserve original input order as a deterministic project-specific rule.

The algorithm returns zero-based team indices. `topTwo` returns up to two teams, including when fewer than two teams are supplied. Inputs represent non-negative match and goal totals.

## Example

| Team index | Wins | Draws | Scored | Conceded | Points |
|---|---:|---:|---:|---:|---:|
| 0 | 4 | 1 | 10 | 5 | 13 |
| 1 | 5 | 0 | 8 | 6 | 15 |
| 2 | 2 | 3 | 9 | 4 | 9 |

Top two: `[1, 0]`.

## Build and run

```sh
g++ -std=c++17 -Wall -Wextra main.cpp -o ranking
./ranking
```

Six assertion-based tests cover points, goal difference, exact ties, negative goal difference, empty input and a single team.

## Complexity

- Time: O(n log n)
- Auxiliary space: O(n) for the ranking indices.
