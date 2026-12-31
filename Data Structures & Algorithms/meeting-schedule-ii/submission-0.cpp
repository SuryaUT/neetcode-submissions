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
        sort(intervals.begin(), intervals.end(),
        [](const Interval& a, const Interval& b){
            return a.start < b.start;
        });
        
        priority_queue<int, vector<int>, greater<int>> roomEnds;

        for(const auto& interval:intervals){
            if(!roomEnds.empty() && interval.start >= roomEnds.top()){
                roomEnds.pop();
            }
            roomEnds.push(interval.end);
        }

        return roomEnds.size();
    }
};
