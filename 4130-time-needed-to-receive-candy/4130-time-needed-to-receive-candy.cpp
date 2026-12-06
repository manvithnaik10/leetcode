class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
     int time = 0;
     int front1 = 0,rear1 = numAdults;
     int front2 = 0,rear2 = numChildren+1;
        int sum = 12;
        
        while(front2 <= rear2){
           front2 = front2 + 8;
            int c = 4;
         while(front1 < rear1 && c > 0){
             c--;
             front1++;
         }
         while(front2 < rear2 && c > 0){
                front2++;
                 c--;
            }
            
             if(front2 >= rear2)
              return time;

           
             time = time + 5;
            
        }
        return time;
    }
};