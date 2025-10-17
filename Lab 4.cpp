#include <iostream> 
using namespace std;
int main() 
{
    int input;
    cout << " A  train I see, what stop are you at?   ";
    cin >>input;

if (input > 207) {
    cout << "I think you're in the train maintenance area" << endl;
}
 else if (input >= 169 && input <= 207) {
    cout << "Ahh I see you are currently in the upper part of Manhattan" << endl;
    cout << "There's some nice architectural sites like the Cathedral of St. John the Divine" << endl;
    cout << "Columbia University and overall great views :)" << endl;
}
 else if (input >= 146 && input <= 168) {
    cout << "Nice — you are in between upper and central Harlem corridor" << endl;
    cout << "You can find nearby New York Presbyterian Columbia Medical Center" << endl;
    cout << "Residential area; quiet during daytime, maybe less safe at night" << endl;
}
 else if (input >= 125 && input <= 145) {
    cout << "Harlem — Central Harlem Corridor" << endl;
    cout << "You have the Apollo Theater on 125th; it's a legendary music & performance venue" << endl;
    cout << "The Riverbank State Park is nearby and good for multipurpose activities" << endl;
}
else if (input == 59 ){
    cout << "ahh 59 st-Columbus Circle"<<endl;
    cout <<"Upper West Side, this is where the line meets more Central Manhattan Neighborhoods."<< endl;
}
else if (input >= 34 && input <= 50){
    cout << "Midtown Manhattan, Hells Kitchen / Midtowns West"<< endl;
    cout<<"The train traverses the core of Midtown under Eight Avenue"<< endl;

}
else if (input >= 4 && input <= 23){
    cout << "Chealsea, Greenwich Village and West Village lots of cool stuff there for sure make sure you bring money"<<endl;
}
 else {
    cout << "I think you might overdose a bit thats not an actual stop in this train bruh." << endl;
}
    
    return 0;

}