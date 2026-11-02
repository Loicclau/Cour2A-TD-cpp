#include <iostream>
#include <queue>
#include <stack>
#include <cctype>
#include <string>

using namespace std;

// on utilise
// queue : les caractères sortent dans l' ordre d'insertion (FIFO).
// stack : les caractères sortent dans l'ordre inverse de l'insertion (LIFO).
bool isPalindrome(const string& input)
{
    queue<char> q;
    stack<char> s;

    // on ajoute les caracteres dans la queue et la stack
    for (char c : input)
    {
        if (isalnum(static_cast<unsigned char>(c)))
        {
            char lower = tolower(static_cast<unsigned char>(c));
            q.push(lower);
            s.push(lower);
        }
    }

    // Comparer les caracteres dans l'ordre inverse
    while (!q.empty())
    {
        // si une différence apparaît entrer q et s, la chaîne n'est pas un palindrome
        if (q.front() != s.top())
        { return false;}
        q.pop();
        s.pop();
    }
    return true;
}




int main()
{
    cout << "Is racecar a palindrome? "
         << boolalpha << isPalindrome("racecar") << endl;

    cout << "Is hello a palindrome? "
         << boolalpha << isPalindrome("hello") << endl;

    cout << "Is radar a palindrome? "
         << boolalpha << isPalindrome("radar") << endl;

    cout << "Is ete a palindrome? "
         << boolalpha << isPalindrome("ete") << endl;

    return 0;
}
