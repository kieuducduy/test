#include <iostream>
#include <string>
using namespace std;
struct press{
    string passwork;
    string user;
};
press click; press clickpass;
press click1; press clickpass1;
int main(){
    cout << "create enter user: " << flush; cin >> click.user;
    cout << "create enter passwork: " << flush; cin >> clickpass.passwork;
    cout << "login" << endl;
    do{
    cout << "enter user: " << flush; cin >> click1.user;
    cout << "enter passwork: " << flush; cin >> clickpass1.passwork;
    }while((click1.user != click.user) || (clickpass1.passwork != clickpass.passwork));
    cout << "correct" << endl;
    return 0;
}