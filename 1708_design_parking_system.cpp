class ParkingSystem {
    private:
    int big_cap =0;
    int med_cap =0;
    int sma_cap =0;
public:
ParkingSystem(int big, int medium, int small)
    : big_cap(big), med_cap(medium), sma_cap(small) {}

    bool GetCapacity(int cap)
    {
        if(cap == 1)
        {
            if(big_cap > 0)
            {big_cap--; return true;}
            else return false;
        }

        else if(cap == 2)
        {
            if(med_cap > 0)
            {med_cap--; return true;}
            else return false;
        }

        else if(cap == 3)
        {
            if(sma_cap > 0)
            {sma_cap--; return true;}
            else return false;
        }
    return false;
    }

    bool addCar(int carType) {
        bool choice = GetCapacity(carType);
        if(choice) return true;
        else return false;
    }
};

/**
 * Your ParkingSystem object will be instantiated and called as such:
 * ParkingSystem* obj = new ParkingSystem(big, medium, small);
 * bool param_1 = obj->addCar(carType);
 */