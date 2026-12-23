class Solution {
public:
    char repeatedCharacter(string s) {
      std::map<char, int> goal;

         for(const auto& [cel, times] : s)
         {
            goal[cel]++;
            if (goal[cel] == 2) {
                return cel;
            }
        }

    

    return -1;
    }
};