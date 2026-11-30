class UndergroundSystem {
    map<int, pair<int, string>> checkin;
    map<pair<string, string>, pair<double, int>> average;
public:
    UndergroundSystem() {}

    void checkIn(int id, string stationName, int t) {
        // just put in map
        checkin[id] = {t, stationName};
    }

    void checkOut(int id, string outS, int t) {
        // get corresponding checkin
        auto [inT, inS] = checkin[id];

        // fill average map
        if(average.find({inS, outS}) == average.end()) {
            average[{inS, outS}] = {t*1.0 - inT, 1};
        }
        else {
            auto [currSum, cnt] = average[{inS, outS}];
            average[{inS, outS}] = {currSum + t*1.0 - inT, cnt + 1};
        }
    }

    double getAverageTime(string ss, string es) {
        auto [sum, cnt] = average[{ss, es}];
        return sum / cnt;
    }
};
