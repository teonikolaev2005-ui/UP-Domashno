#include <iostream>
void figureOfNumbers(int n) {
    for (int i = 1; i <= n; i++) {

        for (int j = 1; j <= i; j++) {
            std::cout << j ;

        }

            for(int j = 1; j <= i; j++) {
                if(i==n) {
                    std::cout << "-";
                }
                else {
                    std::cout << " ";
                }
            }

        for (int s = n - i; s > 0; s--) std::cout << "   ";



        for (int t = i; t >= 1; t--) std::cout<< t;
        std::cout << std::endl;

    }




}

void secondFigureOfNumbers(int n) {
    for (int i = n - 1; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            std::cout << j;
        }
        for(int j = 1; j <= i; j++) {
            if(i != n) {
                std::cout << " ";
            }

        }
        for (int s = n - i; s > 0; s--) std::cout << "   ";

            for (int j = i; j >= 1; j--) std::cout << j;
            std::cout << std::endl;


    }

}
int main()
{
    int number;
    std::cout << "Enter a number between 2 and 9:";
    std::cin >>number;
    figureOfNumbers(number);
    secondFigureOfNumbers(number);
    return 0;
}
