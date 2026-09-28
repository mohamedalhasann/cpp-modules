#include "Zombie.hpp"

using namespace std;

int main()
{
    int N = 5;
    Zombie *horde = zombieHorde(N,"member");
    for (int i = 0 ; i < N; i++)
        horde[i].announce();
    delete[] horde;
}