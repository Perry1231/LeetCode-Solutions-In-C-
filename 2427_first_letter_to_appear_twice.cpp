class Solution {
public:
    char repeatedCharacter(string s) {
      std::map<char, int> goal;

         for(char cel : s)
         {
            goal[cel]++;
            if (goal[cel] == 2) {
                return cel;
            }
        }

    

    return '0';
    }
};