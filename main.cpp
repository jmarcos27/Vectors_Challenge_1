#include <iostream>
#include <string>
#include <limits>
using namespace std;
// Janiel Marcos, 9/15/2025, Purpose is to create a program in which the user gets to decide what day or month is displayed. Arrays are used in order to return those values that the user inputted.

int main() {
    const std::string week[7] = {"Mon", "Tues", "Wed", "Thur", "Fri","Sat", "Sun"} ;\
    const std::string months[12]= {"Jan", "Feb", "Mar", "Apr", "May","Jun", "Jul", "Aug", "Sept","Oct", "Nov", "Dec"};

    int num;
    do {
        std::cout<< "Enter a number: \n";
        std::cout<< "1.) Find Day Name by Number (1-7)\n";
        std::cout<< "2.) Find Mont Name by Number (1-12) \n";
        std::cout<< "3.) Quit.\n";

        std::cin >> num;

        if (std::cin.fail()) {
            std::cin.clear();
            continue;
        }
        switch (num) {
            case 1: if (num == 1) {
                int weekVal;
                std::cin >> weekVal;

                if (weekVal > 0 && weekVal < 8) {
                    weekVal -= 1;
                    std::cout << week[weekVal]<< std::endl;
                } else {
                    std::cout<<"Invalid Day Value!"<<std::endl;
                }
                break;
            }

            case 2: if (num == 2) {
                int monthVal;
                std::cin >> monthVal;
                if (monthVal > 0 && monthVal < 13) {
                    monthVal -= 1;
                    std::cout << months[monthVal]<< std::endl;
                } else {
                    std::cout<<"Invalid Month Value!"<<std::endl;
                }
                break;
            }

            case 3:{
                std::cout<<"Quitting..."<<std::endl;
            }
        }
    } while (num != 3);

    return 0;
}
