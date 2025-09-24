#include <iostream>
#include <list>

using namespace std;


int whoIsOlder(int yearO, int monthO, int dayO, int yearT, int monthT, int dayT){
    if(yearO > yearT){
        return 1;
    } else if(yearT > yearO){
        return 2;
    } else {
        if (monthO > monthT){
            return 1;
        } else if(monthT > monthO){
            return 2;
        }  else {
            if(dayO > dayT){
                return 1;
            } else if(dayT > dayO){
                return 2;
            } else{
                return 0;
            }
        }
    }
}

int main()
{
    int yearO;
    int monthO;
    int dayO;
    int yearT;
    int monthT;
    int dayT;
    cout << "First birthday?" << endl;
    cin >> yearO >> monthO >> dayO;
    cout << "Second birthday?" << endl;
    cin >> yearT >> monthT >> dayT;

    int result = whoIsOlder(yearO, monthO, dayO, yearT, monthT, dayT);

    if(result = 1){
        cout << "Person 1 is older";
    } else if (result = 2){
        cout << "Person 2 is older";
    } else {
        cout << "Person 3 is older";
    }
    
    return 0;
}