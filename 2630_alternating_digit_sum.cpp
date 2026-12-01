class Solution {
public:
    int alternateDigitSum(int n) {
        


    int count = 0;
    int temp= n;
    if (n == 0) {
        count = 1;
    } else {
        while (n != 0) {
            n /= 10; 
            count++;
        }
    }

    n = temp;
    //Paart2
    bool isPar;
    if(count % 2 == 0)isPar = true;
    else isPar =false;
    int res=0;

    while(n != 0)
    {
        int temp1= n %10;
        n/=10;

        if(isPar == true)
        {
        res-= temp1;
        isPar = false;
        }
        else if(isPar == false)
        {
            res+= temp1;
            isPar =true;
        }
    }


    return res;
    }
};