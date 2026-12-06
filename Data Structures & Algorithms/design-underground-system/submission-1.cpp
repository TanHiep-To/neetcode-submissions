class UndergroundSystem {

    unordered_map<int, pair<string,int>> checkInMap;
    unordered_map<string, pair<long long, int>> routeMap;

public:
    UndergroundSystem() {}
    void checkIn(int id, string stationName, int t) {
        checkInMap[id] = {stationName, t};
    }

    void checkOut(int id, string stationName, int t) {
        auto [startStation, time] = checkInMap[id];
        checkInMap.erase(id);
        string route = startStation + "->" + stationName;
        if (!routeMap.count(route)) {
            routeMap[route] = {0,0};
        }
        routeMap[route].first += t - time;
        routeMap[route].second += 1;
    }

    double getAverageTime(string startStation, string endStation) {
        string route = startStation + "->" + endStation;
        auto [totalTime, count] = routeMap[route];
        return (double) totalTime / count;
    }
};
