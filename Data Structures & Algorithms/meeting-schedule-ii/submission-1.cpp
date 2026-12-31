/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        vector<pair<int,int>> events;
        for (Interval i: intervals){
            events.push_back({i.start, 1});
            events.push_back({i.end, -1});
        }

        sort(events.begin(), events.end());

        int curr = 0;
        int rooms = 0;
        for (pair<int,int> p: events){
            curr += p.second;
            rooms = max(curr, rooms);
        }

        return rooms;
    }
};
