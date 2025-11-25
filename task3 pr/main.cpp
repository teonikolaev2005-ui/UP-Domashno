#include <iostream>

int sortDigitsDescending(int n) {
    int result = 0;


    for (int digit = 9; digit >= 0; digit--) {


        int temp = n;

        while (temp > 0) {
            if (temp % 10 == digit) {
                result = result * 10 + digit;
            }
            temp /= 10;
        }
    }

    return result;
}

void makeOneNumber(int a, int b, int num) {
    int biggestNumber = -1;

    int secondBiggestNumber = -1;

    for (int i = 0; i < num; i++) {
        int copyOfB = b;
        int powerOf10 = 1;

        if (copyOfB == 0) powerOf10 = 10;
        else {
            while (copyOfB > 0) {
                powerOf10 *= 10;
                copyOfB /= 10;
            }
        }

        int result = a * powerOf10 + b;
        result = sortDigitsDescending(result);


        if (biggestNumber == -1 || result > biggestNumber) {


            if (result != biggestNumber)
                secondBiggestNumber = biggestNumber;

            biggestNumber = result;
        }
        else if ((result != biggestNumber) &&(secondBiggestNumber == -1|| result > secondBiggestNumber)) {

            secondBiggestNumber = result;
        }
    }

    std::cout << biggestNumber << std::endl;
    std::cout << secondBiggestNumber << std::endl;
}

int main()
{
    int numberOfInputs;
    int firstNumber;
    int secondNumber;
    std::cout << "Enter number of inputs between 2 and 9: ";
    std::cin >> numberOfInputs;

    for(int i = 1;i <= numberOfInputs;i++) {
        std::cin >> firstNumber >> secondNumber;
    }
    makeOneNumber(firstNumber, secondNumber, numberOfInputs);



    return 0;
}
