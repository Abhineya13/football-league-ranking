#include <algorithm>
#include <cassert>
#include <iostream>
#include <numeric>
#include <vector>

struct Team {
    int wins, draws, scored, conceded;
};

std::vector<int> rankTeams(const std::vector<Team>& teams) {
    std::vector<int> order(teams.size());
    std::iota(order.begin(), order.end(), 0);

    std::sort(order.begin(), order.end(), [&](int a, int b) {
        long long pa = 3LL * teams[a].wins + teams[a].draws;
        long long pb = 3LL * teams[b].wins + teams[b].draws;
        if (pa != pb) return pa > pb;

        long long ga = 1LL * teams[a].scored - teams[a].conceded;
        long long gb = 1LL * teams[b].scored - teams[b].conceded;
        if (ga != gb) return ga > gb;

        return a < b;
    });
    return order;
}

std::vector<int> topTwo(const std::vector<Team>& teams) {
    auto order = rankTeams(teams);
    if (order.size() > 2) order.resize(2);
    return order;
}

int main() {
    assert((topTwo({{4,1,10,5},{5,0,8,6},{2,3,9,4}}) == std::vector<int>{1,0}));
    assert((topTwo({{3,0,7,5},{2,3,12,4},{1,0,3,5}}) == std::vector<int>{1,0}));
    assert((topTwo({{2,1,5,3},{2,1,5,3}}) == std::vector<int>{0,1}));
    assert((topTwo({{0,0,1,4},{0,0,2,3}}) == std::vector<int>{1,0}));
    assert(topTwo({}).empty());
    assert((topTwo({{1,0,2,0}}) == std::vector<int>{0}));
    std::cout << "All six tests passed!\n";
}
