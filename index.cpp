#include <iostream>
#include <cmath>  
using namespace std;

int main() {
    double north = 120.0;
    double east = 60.0;
    
    double distance = sqrt(pow(north, 2) + pow(east, 2));
   
    cout << "The drone traveled " << distance << " meters in a straight line";



    //Problem 2
    

    double start = 12.0;
    double end = 22.0;

    double distance = abs(end - start);

    std::cout << "The hiker is " << distance << " miles from the starting point.\n";

    


//Problem 3

    double cookies = 275.0;
    double perBox = 24.0;

    
    double boxes = ceil(cookies / perBox);

    std::cout << "The bakery needs " << boxes << " full boxes.\n";

    return 0;


}

