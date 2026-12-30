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
        for (int i = 0; i < intervals.size(); i++){
            events.push_back({intervals[i].start, 1});
            events.push_back({intervals[i].end, -1});
        }
        sort(events.begin(), events.end());
        
        // 0,1 40,-1 5,1 10,-1 15,1 20,-1
        // (0,1) (5,1) (10,-1) (15,1) (20,-1) (40,-1)

        int result = 0;
        int curr = 0;
        for (int i = 0; i < events.size(); i++){
            curr += events[i].second;
            result = max(result, curr);
        }

        return result;
    }
};
