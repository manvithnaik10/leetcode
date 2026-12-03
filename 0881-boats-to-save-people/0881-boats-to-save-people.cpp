class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
      int n = people.size();
      sort(people.begin(),people.end());
    int l = 0,h = n-1;
    int boat = 0;
    while(l <= h){  
        int sum = people[l] + people[h];
        
        if(sum <= limit)
        l++;

        h--;
        boat++;
    }
    
    return boat;
   
    }
};