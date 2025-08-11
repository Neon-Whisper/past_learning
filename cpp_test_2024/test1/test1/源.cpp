//#include <iostream>
//#include<cmath>
//using namespace std;
//int main()
//{
//    double sum;
//    for (int i = 1, j = 23333333 - i; i < j; i++, j--)
//    {
//        double p1 = i / 23333333.0 * 1.0, p2 = j / 23333333.0 * 1.0;
//        sum = (-p1 * log(p1) / log(2)) * i + (-p2 * log(p2) / log(2)) * j;
//        if (fabs(sum - 11625907.5798) < 1e-4)
//        {
//            cout << i;
//            break;
//        }
//    }
//    return 0;
//}





//\


//#include<iostream>
//using namespace std;
//int main()
//{
//	cout << 202320232023 % 40;
//	return 0;
//}


//#include <iostream>
//using namespace std;
//
//int a[4] = { 3,2,0,2 };
//
//int main()
//{
//    int sum = 0;
//    for (int i = 12345678; i <= 98765432; i++)
//    {
//        int k = 0, x = i;
//        while (x)
//        {
//            if (x % 10 == a[k])
//            {
//                k++;
//                if (k == 4)
//                {
//                    sum++;
//                    break;
//                }
//            }
//            x /= 10;
//        }
//    }
//    cout << 98765432 - 12345678 + 1 - sum;
//    return 0;
//}








//#include <iostream>
//using namespace std;
//int main()
//{
//    int sum = 0;
//    for (int i = 49; i <= 7; i--)
//    {
//        sum += i;
//    }
//    cout << sum;
//    return 0;
//}








//#include <iostream>
//#include<algorithm>
//using namespace std;
//
//const int N = 1e5 + 10;
//
//int main()
//{
//    int n = 0, res = 1;
//    cin >> n;
//    int a[N];
//    for (int i = 0; i < n; i++)
//    {
//        cin >> a[i];
//    }
//    sort(a, a + n);
//
//    for (int i = 0; i < n; i++)
//    {
//        if (a[i] == res || res > a[i])
//        {
//            res = a[i] + 1;
//        }
//        else
//        {
//            break;
//        }
//    }
//    cout << res;
//    return 0;
//}







//
//#include <iostream>
//#include <cstring>
//#include<string>
//using namespace std;
//int main()
//{
//    string s;
//    cin >> s;
//    int a[26];
//    memset(a, 0, sizeof a);
//    for (string::iterator sit = s.begin(); sit != s.end(); sit++)
//    {
//        a[*sit - 'a']++;
//    }
//    int res = 0;
//    for (int i = 0; i < 26; i++)
//    {
//        if (a[i] > a[res]) res = i;
//    }
//    cout << (char)(res + 'a') << endl << a[res];
//    return 0;
//}









//
//#include <iostream>
//using namespace std;
//int main()
//{
//    int a[100][100], r = 0, c = 0, ids = 1;
//    a[0][0] = 1;
//    while (!a[19][19])
//    {
//        for (c++; c >= 0; r++, c--)
//        {
//            a[r][c] = ++ids;
//        }
//        for (r++; r >= 0; r--, c++)
//        {
//            a[r][c] = ++ids;
//        }
//    }
//    cout << a[19][19];
//    return 0;
//}






//
//#include<string>
//#include<cstring>
//#include <iostream>
//using namespace std;
//int main()
//{
//    string s;
//    cin >> s;
//    int a[26];
//    memset(a, 0, sizeof a);
//    
//    for (string::iterator sit = s.begin(); sit != s.end(); sit++)
//    {
//        a[*sit - 'A']++;
//    }
//    for (int i = 0; i < 26; i++)
//    {
//        while (a[i])
//        {
//            cout << (char)(i + 'A');
//            a[i]--;
//        }
//    }
//    return 0;
//}




//#include<iostream>
//#include<string>
//using namespace std;
//
//string s, c;
//int ids, x;
//
//void op(char c, int f)
//{
//    if (c == 'L' && ids > 0)
//    {
//        ids--;
//    }
//    else if (c == 'R' && ids < s.size())
//    {
//        ids++;
//    }
//    else
//    {
//        if (f == 1)
//        {
//            cout << s << endl; // 添加换行符
//        }
//        else if (f == 2)
//        {
//            for (int i = 0; i < x; i++)
//            {
//                s.insert(ids,1, s[ids - 1]);
//            }
//            ids += x;
//        }
//    }
//}
//
//
//int main()
//{
//    getline(cin, s);
//    ids = s.size();
//    getline(cin, c);
//
//    int m = 0;
//    for (int i = 0; i < c.size(); i++)
//    {
//        if (c[i] == 'S' || c[i] == 'D')
//        {
//            m--;
//            continue;
//        }
//        if (c[i] == ' ' && m == 1)
//        {
//            m = 0;
//            continue;
//        }
//        if (m  >= 1) continue;
//        else
//        {
//            int f = 0;
//            if (i + 5 < c.size() && c[i + 5] == 'S')
//            {
//                f = 1; // 检查索引是否越界
//                m++;
//            }
//            if (i + 6 < c.size() && c[i + 5] == 'D')
//            {
//                f = 2;
//                x = c[i + 6] - '0'; // 将字符转换为数字
//                m++;
//            }
//            m++;
//            op(c[i], f);
//        }
//
//    }
//    cout << s << endl;
//
//    return 0;
//}



//#include<iostream>
//using namespace std;
//
//int n, m, sum = 0;
//int a[2000];
//
//int main()
//{
//    cin >> n;
//    for (int i = 0; i < n; i++)
//    {
//        cin >> a[i];
//    }
//    for (int i = 0; i < n; i++)
//    {
//        if (a[i] == 1)
//        {
//            int t = 1,j;
//            for (j = i; j < n; j++)
//            {
//                if (a[j] == 0 || j >= n)
//                {
//                    i = j;
//                    break;
//                }
//                sum += t++;
//            }
//            i = j;
//        }
//    }
//    cout << sum;
//    return 0;
//}






//#include<iostream>
//#include<string>
//#include<unordered_map>
//using namespace std;
//
//string s;
//struct person
//{
//    int mod;
//    int day;
//    int sum;
//};
//
//unordered_map<string, person> hs;
//int n, m, sum = 0;
//int a[2000];
//
//int main()
//{
//    cin >> n;
//    while (n--)
//    {
//        int op = 0;
//        if (op == 1)
//        {
//            cin >> s;
//            if (hs.find(s) == hs.end())
//            {
//                person t = { 0,0,0 };
//                hs.insert(make_pair(s, t));
//            }
//            hs[s].day = 1;
//            hs[s].sum += ++hs[s].mod;
//        }
//        else if (op == 2)
//        {
//            cin >> s;
//            if (hs.find(s) == hs.end())
//            {
//                cout << 0 << endl;
//            }
//            else
//            {
//                cout << hs[s].sum;
//            }
//        }
//        else
//        {
//            for (auto i : hs)
//            {
//                if (!i.second.day)
//                {
//                    i.second.mod = 0;
//                }
//                else
//                {
//                    i.second.day = 0;
//                }
//            }
//        }
//    }
//    return 0;
//}








#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

const int N = 1e4 + 11;
int n;
vector<int> a, b;
int main()
{
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        a.push_back(x);
    }
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        b.push_back(x);
    }
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    long long res = 1;
    int sum = 0;
    for (int i = n - 1, j = i; i >= 0; i--)
    {
        int t = b[i];
        while (j >= 0)
        {
            if (a[j] > t)
            {
                sum++;
                j--;
            }
            else
            {
                break;
            }
        }
        res = res * sum--;
    }
    cout << res << endl;
    return 0;
}