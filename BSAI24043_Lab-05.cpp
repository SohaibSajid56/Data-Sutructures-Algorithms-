#include <iostream>
#include "BSAI24043_DynamicQueue.h"
#include <queue>
#include "List.h"
#include "BSAI24043_Stack.h"
using namespace std;
#define COLS 6
#define ROWS 6



DynamicQueue BFS(int M[][COLS], int sx, int sy, int ex, int ey)
{
    DynamicQueue path;
    int i = sx, j = sy;

    path.enqueue(i);
    path.enqueue(j);

    while (i != ex || j != ey)
    {
        bool moved = false;

        if (i < ex && i + 1 < COLS && M[i + 1][j] == 0)
        {
            i++;
            path.enqueue(i);
            path.enqueue(j);
            moved = true;
        }
        else if (i > ex && i - 1 >= 0 && M[i - 1][j] == 0)
        {
            i--;
            path.enqueue(i);
            path.enqueue(j);
            moved = true;
        }

        if (!moved)
        {
            if (j < ey && j + 1 < COLS && M[i][j + 1] == 0)
            {
                j++;
                path.enqueue(i);
                path.enqueue(j);
                moved = true;
            }
            else if (j > ey && j - 1 >= 0 && M[i][j - 1] == 0)
            {
                j--;
                path.enqueue(i);
                path.enqueue(j);
                moved = true;
            }
        }

        if (!moved)
        {
            if (j < ey && j + 1 < COLS && M[i][j + 1] == 0)
            {
                j++;
                path.enqueue(i);
                path.enqueue(j);
                moved = true;
            }
            else if (j > ey && j - 1 >= 0 && M[i][j - 1] == 0)
            {
                j--;
                path.enqueue(i);
                path.enqueue(j);
                moved = true;
            }
            else if (i < ex && i + 1 < COLS && M[i + 1][j] == 0)
            {
                i++;
                path.enqueue(i);
                path.enqueue(j);
                moved = true;
            }
            else if (i > ex && i - 1 >= 0 && M[i - 1][j] == 0)
            {
                i--;
                path.enqueue(i);
                path.enqueue(j);
                moved = true;
            }
        }

        if (!moved) 
            break;
    }

    return path;
}



bool CDFS(char grid[ROWS][COLS], string word)
{
    int dirs[4][2] = { {1,0},{-1,0},{0,1},{0,-1} };
    bool visited[ROWS][COLS][100] = { false };

    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            if (grid[i][j] == word[0])
            {
                Stack<int> st;
                st.push(i);
                st.push(j);
                st.push(0);
                visited[i][j][0] = true;

                while (!st.isEmpty())
                {
                    int idx = st.top(); 
                    st.pop();
                    int y = st.top();
                    st.pop();
                    int x = st.top();
                    st.pop();

                    if (idx == word.size() - 1)
                        return true;

                    for (int d = 0; d < 4; d++)
                    {
                        int nx = x + dirs[d][0];
                        int ny = y + dirs[d][1];
                        int ni = idx + 1;

                        if (nx >= 0 && ny >= 0 && nx < ROWS && ny < COLS
                            && !visited[nx][ny][ni]
                            && grid[nx][ny] == word[ni])
                        {
                            st.push(nx);
                            st.push(ny);
                            st.push(ni);
                            visited[nx][ny][ni] = true;
                        }
                    }
                }
            }
        }
    }
    return false;
}




















Stack<int> DFS(int M[][COLS], int sx, int sy, int ex, int ey)
{
    Stack<int> path;
    int x = sx;
    int y = sy;
    while (x != ex or y != ey)
    {
        if (x < ex)
        { 
            if (M[x + 1][y] != 1)
            {
                path.push(x);
                path.push(y);
                x++;
            }
        }
        if (y < ey)
        {
            if (M[x][y + 1] != 1)
            {
                path.push(x);
                path.push(y);
                y++;
            };
        }
        if (x > ex )
        {
            if (M[x - 1][y] != 1)
            {
                path.push(x);
                path.push(y);
                x--;
            }
        }
        if (y > ey)
        {
            if (M[x][y - 1] != 1)
            {
                path.push(x);
                path.push(y);
                y--;
            }
        }
    }

    path.push(x);
    path.push(y);


    return path;
}








int main()
{
    int sx = 1, sy = 0, ex = 0, ey = 4;
    int M[5][COLS] = { {0, 1, 0, 0, 0}, {0, 1, 0, 1, 0}, {0, 0, 0, 1, 0 } , {1, 1, 0, 1, 0}, {0, 0, 0, 0, 0} };

    Stack<int> P = DFS(M, sx, sy, ex, ey);

    cout << "DFS path (x,y):" << endl;
    while (!P.empty())
    {
        int y = P.top();
        P.pop();
        int x = P.top();
        P.pop();
        cout << "(" << x << "," << y << ") ";
    }
    cout << endl;

    return 0;
}















bool CBFS(char grid[][COLS], string word)
{
    int dirs[4][2] = { {1,0},{-1,0},{0,1},{0,-1} };
    bool visited[ROWS][COLS][100] = { false };

    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            if (grid[i][j] == word[0])
            {
                queue<pair<pair<int, int>, int>> q;
                q.push({ {i,j},0 });
                visited[i][j][0] = true;

                while (!q.empty())
                {
                    auto cur = q.front();
                    q.pop();

                    int x = cur.first.first;
                    int y = cur.first.second;
                    int idx = cur.second;

                    if (idx == word.size() - 1)
                        return true;

                    for (int d = 0; d < 4; d++)
                    {
                        int nx = x + dirs[d][0];
                        int ny = y + dirs[d][1];
                        int ni = idx + 1;

                        if (nx >= 0 && ny >= 0 && nx < ROWS && ny < COLS
                            && !visited[nx][ny][ni]
                            && grid[nx][ny] == word[ni])
                        {
                            q.push({ {nx,ny},ni });
                            visited[nx][ny][ni] = true;
                        }
                    }
                }
            }
        }
    }
    return false;
}

int main6()
{
    char grid[ROWS][COLS] =
    {
        {'A','B','B','B'},
        {'S','F','C','S'},
        {'A','D','E','E'}
    };

    string word = "ABCCED";

    cout << "BFS: Word Found → " << (CBFS(grid, word) ? "True" : "False") << endl;
    cout << "DFS: Word Found → " << (CDFS(grid, word) ? "True" : "False") << endl;
    return 0;
}



int main1()
{
	DynamicQueue P;
	int sx = 2, sy = 1, ex =0, ey = 4;
	int M[5][COLS] = { {0, 1, 0, 0, 0}, {0, 1, 0, 1, 0}, {0, 0, 0, 1, 0 } , {1, 1, 0, 1, 0}, {0, 0, 0, 0, 0} };

	P = BFS(M, sx, sy, ex, ey);

	P.displayPath();


	return 0;
}




int main3()
{
    List<int> first, second;
    int val;
    for (int i = 0; i < 2; ++i)
    {
        cout << "Enter No of elements " << i+1 << " in list : " << endl;
        cin >> val;
        cout << "Enter element : ";
        while (val)
        {
            int A;
            cin >> A;
            if (i == 0)
                first.enqueue(A);
            else
                second.enqueue(A);
            val--;
        }

    }

    first.display();
    second.display();

    
    List<int> res;

    while (!first.empty())
    {
        if (!second.empty())
        {
            res.enqueue(second.top());
            second.dequeue();
        }
        else
        {
            res.enqueue(first.top());
            first.dequeue();
        }
    }

    res.sort();
    cout << "Rresult: ";
    res.display();

    return 0;
} 



class ListNode
{
public:
    int val;
    ListNode* nxt;

    ListNode() : val(0), nxt(nullptr) {}
    ListNode(int _val) : val(_val), nxt(nullptr) {}
    ListNode(int _val, ListNode* _nxt) : val(_val), nxt(_nxt) {}
};


bool hasCycle(ListNode* head)
{
    if (head == nullptr || head->nxt == nullptr)
        return false;

    ListNode* slow = head;
    ListNode* fast = head;

    while (fast != nullptr && fast->nxt != nullptr)
    {
        slow = slow->nxt;            
        fast = fast->nxt->nxt;       

        if (slow == fast)
            return true;             
    }

    return false;  
}



int main5()
{
    ListNode* n1 = new ListNode(3);
    ListNode* n2 = new ListNode(2);
    ListNode* n3 = new ListNode(0);
    ListNode* n4 = new ListNode(-4);

    n1->nxt = n2;
    n2->nxt = n3;
    n3->nxt = n4;
    n4->nxt = n2;   

    cout << (hasCycle(n1) ? "true" : "false") << endl;

    return 0;
}
