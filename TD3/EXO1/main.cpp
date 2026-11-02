// cpp qui compte la fréquence de chaque élément
#include <iostream>
#include <vector>
#include <map>

using namespace std;

// Methode de brute force
void countFrequencyBruteForce(const vector<int>& numbers)
{
    for (int i = 0; i < numbers.size(); i++)
    {
        bool alreadyCounted = false;

        // Verifier si l'element a deja ete compter
        for (int j = 0; j < i; j++)
        {
            if (numbers[i] == numbers[j])
            { alreadyCounted = true;
                break; }
        }

        // Compter et afficher la frequence
        if (!alreadyCounted)
        {
            int frequency = 0;

            for (int j = 0; j < numbers.size(); j++)
            {
                if (numbers[i] == numbers[j])
                { frequency++; }
            }

            cout << numbers[i] << ": "
                 << frequency << " times" << endl;
        }
    }
}

// Methode optimale
map<int, int> countFrequencyOptimal(const vector<int>& numbers)
{
    map<int, int> frequencyMap;

    for (int number : numbers)
    {
        frequencyMap[number]++;
    }
    return frequencyMap; }

int main()
{
    vector<int> numbers = {1, 2, 3, 2, 4, 1, 5, 5, 6};

    // Test de countFrequencyBruteForce
    cout << "Frequency (Brute-Force):" << endl;
    countFrequencyBruteForce(numbers);

    // Test de countFrequencyOptimal
    cout << "\nFrequency (Optimal):" << endl;

    map<int, int> frequencyMapOptimal =
        countFrequencyOptimal(numbers);

    for (const auto& entry : frequencyMapOptimal)
    {
        cout << entry.first << ": "
             << entry.second << " times" << endl;
    }
    return 0;
}
