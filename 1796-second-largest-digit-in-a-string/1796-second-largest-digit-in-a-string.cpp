class Solution {
public:
    int secondHighest(string s) {
        vector<int> num;

        for (int i = 0; i < s.length(); i++) {
            if (isdigit(s[i])) {
                num.push_back(s[i] - '0');
            }
        }
        //     for(int i = 0;i<num.size();i++){
        //         cout << num[i];
        //     }
        // return 0;
        if (num.empty()) {
            return -1;
        }
        // sort(num.begin(), num.end());
        int first = -1;
        int second =-1 ;
        for (int i = 0; i < num.size(); i++) {
            if (num[i] >first ) {
                second = first;
                first = num[i];
            }
            else if(num[i]> second && num[i] != first){
                second = num[i];
            }
        }
        // if (first == second) {
        //     return -1;
        // } else {
        //     return second;
        // }
        return second;
    }
};