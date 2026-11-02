
#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

// ICI on teste toutes les paires possibles jusqu'à trouver
vector<int> twoSumBruteForce(const vector<int>& nums, int target)
{
    for (int i = 0; i < nums.size(); i++)
    {
        for (int j = i + 1; j < nums.size(); j++)
        {
            if (nums[i] + nums[j] == target)
            {
                return {i, j}; }
        }
    } return {};
}

// utilise une unordered_map pour retrouver plus rapidement
vector<int> twoSumOptimal(const vector<int>& nums, int target)
{
    unordered_map<int, int> seen;

    for (int i = 0; i < nums.size(); i++)
    {
        int complement = target - nums[i];

        if (seen.find(complement) != seen.end())
        {
            return {seen[complement], i};
        }
        seen[nums[i]] = i;
    } return {};
}

int main()
{
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    // On cherche deux nombres dont la somme est égale à target, soit 9.

    vector<int> indicesBruteForce = twoSumBruteForce(nums, target);

    cout << "Brute-Force Solution: ["
         << indicesBruteForce[0] << ", "
         << indicesBruteForce[1] << "]" << endl;

    vector<int> indicesOptimal = twoSumOptimal(nums, target);

    cout << "Optimal Solution: ["
         << indicesOptimal[0] << ", "
         << indicesOptimal[1] << "]" << endl;

    return 0;
}
