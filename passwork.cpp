#include <iostream>
#include <string>
struct press{
    std::string passwork;
    std::string user;
    int count;
};
press click; press clickpass;
press click1; press clickpass1; press count;
int main(){
    count.count = 0;
    std::cout << "create enter user: " << std::flush; std::cin >> click.user;
    std::cout << "create enter passwork: " << std::flush; std::cin >> clickpass.passwork;
    std::cout << "login" << std::endl;
    do{
    std::cout << "enter user: " << std::flush; std::cin >> click1.user;
    std::cout << "enter passwork: " << std::flush; std::cin >> clickpass1.passwork;
    count.count++;
    if((click1.user != click.user) || (clickpass1.passwork != clickpass.passwork)){
    std:: cout << "again enter bro";
    std::cout << " , incorect :" << count.count << " times" << std::endl;}
    if(count.count == 3){
        std::cout << "You have entered it incorrectly 3 times." << std::endl;
        return 0;
    }
    }while((click1.user != click.user) || (clickpass1.passwork != clickpass.passwork));
    std::cout << "correct" << std::endl;
    return 0;
}