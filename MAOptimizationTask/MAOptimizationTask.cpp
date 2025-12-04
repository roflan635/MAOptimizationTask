#include <iostream>
#include <vector>
#include <time.h>
using namespace std;

bool isPrimeBase(int n)
{
    if (n % 2 == 0 || n % 3 == 0)     //исключил проверку на 2 или меньше 2, потому что проще проверять делимость на четные числа или 3
        return false;
    int limit = sqrt(n);
    for (int i = 5; i <= limit; i += 2) //с помощью sqrt уменьшили кол-во итераций и прибавляю +2, потому что нет смысла проверять делимость на четные числа, если уже есть на это проверка вне цикла
        if (n % i == 0) return false;
    return true;
}

std::vector<int> primesArray(int min, int max, int count)
{
    std::vector<int> primes;
    srand(0);
    for (int i = 0; i < count; i++)
    {
        int value = (rand()/32767.0*(max-min) + min);
        if (isPrimeBase(value))
            primes.push_back(value);
    }
    return primes;
}

int main()
{
    auto start = clock();
    auto result = primesArray(800000000, 900000000, 10000);
    auto duration = clock() - start;
    std::cout << "Primes count: " << result.size() << " duration: " << duration << " msec.\n";
}