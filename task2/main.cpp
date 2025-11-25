#include <iostream>

bool hasRepeatingDigits(long long number) {
    long long temp = number;

    while (temp > 0) {
        long long lastDigit = temp % 10;

        long long checker = temp / 10;
        while (checker > 0) {
            if (checker % 10 == lastDigit)
                return true;
            checker /= 10;
        }

        temp /= 10;
    }

    return false;
}

bool isPrime(long long n)
{
    if (n <= 1) return false;
    if (n == 2 || n == 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;

    for (long long i = 3; i * i <= n; i += 2) {
        if (n % i == 0)
            return false;
        //if (n % (i + 2) == 0) return false;//Opitwah se da q naprawq po burza
    }

    return true;
}

long long higherNextPrime(long long n)
{
    long long i = n + 1;

    while (true) {
        if (isPrime(i) && !hasRepeatingDigits(i)) {
            return i;
        }
        i++;
    }
}
long long lowerNextPrime(long long n)
{
    long long i = n - 1;

    while (true) {
        if (isPrime(i) && !hasRepeatingDigits(i)) {
            return i;
        }
        i--;
    }
}

int main()
{
    long long number;

    std::cout << "Enter a number between 2 and 10^9: ";
    std::cin >> number;

    long long higherPrimeNumber = higherNextPrime(number);
    long long lowerPrimeNumber = lowerNextPrime(number);

    if(number - lowerPrimeNumber < higherPrimeNumber - number) {
        std::cout << "The closer remarkable number to the original is: " << lowerPrimeNumber << std::endl;
    }else if (number - higherPrimeNumber > lowerPrimeNumber - number) {
        std::cout << "The closer remarkable number to the original is: " << higherPrimeNumber << std::endl;
    }else {
        std::cout << "There are two remarkable numbers " << lowerPrimeNumber << " and " << higherPrimeNumber
        << ", but "<< lowerPrimeNumber <<" is lower, so the remarkable number is :"<<lowerPrimeNumber << std::endl;

    }

    return 0;
}
