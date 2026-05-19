#include <iostream>
#include <cstdlib> 
#include <ctime>   

using namespace std;

int main(){
    int num;
    int guess;
    int tries = 0; 

   
    srand(time(NULL));
    num = (rand() % 100) + 1;

    cout<< "============LET'S START WITH=============="<<endl;
    cout << " ======NUMBER GUESSING GAME======" << endl;

    do{
        cout << "Enter a number between 1 and 100 :";
        cin >> guess;
        tries++; 

        if (guess > num){
            cout << "Too high" << endl;
        }
        else if (guess < num){
            cout << "Too low" << endl;
        }
        else {
            cout << "Correct! Number of tries : " << tries << endl;
            cout<< "WELL DONE !!!";
        }
    } while(guess != num);

    return 0;
}
