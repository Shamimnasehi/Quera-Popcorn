/*
 * Quera - "Cinema Got So Expensive!" (سینما چقدر گرون شده!)
 *
 * Problem: n movies, movie i costs c_i dollars and lasts t_i minutes. With at
 * most x dollars, find the maximum total watching time over any subset of
 * movies (each movie at most once).
 *
 * Idea: classic 0/1 knapsack.
 *   bestTime[budget] = max total time using movies seen so far with total
 *   cost <= budget. For each movie, update budgets from high to low so the
 *   same movie is never counted twice. Starting every entry at 0 (not -inf)
 *   is what makes the meaning "cost <= budget" instead of "cost == budget",
 *   so the answer is simply bestTime[x].
 *
 * Complexity: O(n * x) time (up to 1e8 simple operations), O(x) memory.
 * The answer is at most 1000 * 1000 = 1e6, so int is enough.
 */

#include <algorithm>
#include <cstdio>
#include <vector>

using namespace std;

struct Input {
    int budget;
    vector<int> costs;
    vector<int> durations;
};

vector<int> readValues(int count) {
    vector<int> values(count);
    for (int& value : values) scanf("%d", &value);
    return values;
}

Input readInput() {
    int n;
    Input input;
    scanf("%d %d", &n, &input.budget);
    input.costs = readValues(n);
    input.durations = readValues(n);
    return input;
}

int maxWatchTime(const Input& input) {
    vector<int> bestTime(input.budget + 1, 0);
    int n = input.costs.size();
    for (int movie = 0; movie < n; movie++) {
        int cost = input.costs[movie], duration = input.durations[movie];
        // Go downward so bestTime[budget - cost] still excludes this movie.
        for (int budget = input.budget; budget >= cost; budget--)
            bestTime[budget] = max(bestTime[budget], bestTime[budget - cost] + duration);
    }
    return bestTime[input.budget];
}

int main() {
    Input input = readInput();
    printf("%d\n", maxWatchTime(input));
    return 0;
}
