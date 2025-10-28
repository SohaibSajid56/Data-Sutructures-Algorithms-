#include <iostream>
#include <vector>
using namespace std;


class Solution
{
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target)
    {
        int i = 0;
        int j = matrix[0].size() - 1;
        int row = matrix.size();
        int count = 0;
        while (row)
        {
            if (matrix[i][j] == target)
            {
                return true;
            }
            if (matrix[i][j] > target)
            {
                while (count < j)
                {
                    if (matrix[i][count] == target)
                    {
                        return true;
                    }
                    count++;
                }
                return false;
            }
            i++;
            row--;
        }
        return false;

    }
};


int main()
{
    vector<vector<int>> m = { {1, 3, 5, 7}, {10, 11, 16, 20}, {23, 30, 34, 60} };
    Solution A;
    if (A.searchMatrix(m, 4))
        cout << "Yes";
    else
        cout << "NO";

	return 0;
}