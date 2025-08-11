#include "raylib.h"
#include <iostream>
#include <algorithm>
#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_map>
using namespace std;
// 3x3 迷宫的格子大小
#define GRID_SIZE 3
#define TILE_SIZE 150
#define WINDOW_WIDTH (GRID_SIZE * TILE_SIZE)+100
#define WINDOW_HEIGHT (GRID_SIZE * TILE_SIZE)+100

// 8数码问题状态
class PuzzleState {
public:
    vector<int> state;  // 使用一个一维数组表示 3x3 的状态
    int emptyPos;            // 空格的位置
    int find0() {//找到空格的位置
        for (int i = 0; i < state.size(); i++)
        {
            if (state[i] == 0)
                return i;
        }
        return -1;
    }
    PuzzleState() {
        // 初始化为目标状态
        state = { 1, 2, 3, 4, 5, 6, 7, 8, 0 };
        emptyPos = find0();
    }
    PuzzleState(vector<int> v) {
        state = v;
        emptyPos = find0();
    }
    // 生成一个随机的初始状态
    void shuffle() {
        do {
            // 对状态进行随机交换
            random_shuffle(state.begin(), state.end());
        } while (!isSolvable());
    }

    // 检查当前状态是否可解
    bool isSolvable() {
        int inversions = 0;
        for (int i = 0; i < 8; i++) {
            for (int j = i + 1; j < 9; j++) {
                if (state[i] != 0 && state[j] != 0 && state[i] > state[j]) {
                    inversions++;
                }
            }
        }
        return inversions % 2 == 0;
    }
    // 获取空格的邻居位置（合法移动）
    vector<int> getNeighbors() {
        vector<int> neighbors;
        int x = emptyPos % GRID_SIZE;
        int y = emptyPos / GRID_SIZE;

        // 移动空格：上、下、左、右
        if (y > 0) neighbors.push_back(emptyPos - GRID_SIZE); // 上
        if (y < GRID_SIZE - 1) neighbors.push_back(emptyPos + GRID_SIZE); // 下
        if (x > 0) neighbors.push_back(emptyPos - 1); // 左
        if (x < GRID_SIZE - 1) neighbors.push_back(emptyPos + 1); // 右
        return neighbors;
    }

    // 执行一个合法的移动
    void move(int newPos) {
        swap(state[emptyPos], state[newPos]);
        emptyPos = newPos;
    }
};
PuzzleState puzzlestate(string str) {
    vector<int> result;
    for (char c : str) {
        result.push_back(static_cast<int>(c) - 48); // 将字符转换为整数（ASCII值）
    }
    PuzzleState x(result);
    return x;

}
// 绘制当前的 8 数码状态
void DrawPuzzle(const PuzzleState& puzzle) {
    for (int i = 0; i < 9; i++) {
        int x = (i % GRID_SIZE) * TILE_SIZE + 50;
        int y = (i / GRID_SIZE) * TILE_SIZE + 100;
        int num = puzzle.state[i];

        // 绘制格子
        DrawRectangle(x, y, TILE_SIZE, TILE_SIZE, LIGHTGRAY);

        // 绘制数字
        if (num != 0) {
            Vector2 textPos = { x + TILE_SIZE / 2.0f - 10, y + TILE_SIZE / 2.0f - 10 };
            DrawText(TextFormat("%d", num), textPos.x, textPos.y, 40, DARKGRAY);
        }

    }
}
void DrawPuzzle(const string& str) {
    PuzzleState puzzle(puzzlestate(str));
    for (int i = 0; i < 9; i++) {
        int x = (i % GRID_SIZE) * TILE_SIZE + 50;
        int y = (i / GRID_SIZE) * TILE_SIZE + 100;
        int num = puzzle.state[i];

        // 绘制格子
        DrawRectangle(x, y, TILE_SIZE, TILE_SIZE, LIGHTGRAY);

        // 绘制数字
        if (num != 0) {
            Vector2 textPos = { x + TILE_SIZE / 2.0f - 10, y + TILE_SIZE / 2.0f - 10 };
            DrawText(TextFormat("%d", num), textPos.x, textPos.y, 40, DARKGRAY);
        }

    }
}

typedef pair<int, string> PIS;

stack<string> BFS(string start)
{
    queue<string> q;//宽搜辅助队列
    unordered_map<string, PIS> d;//存距离的哈希表
    //偏移量数组
    int dx[4] = { -1,0,1,0 };
    int dy[4] = { 0,-1,0,1 };
    string end = "123456780";//最终状态

    q.push(start);
    d[start].first = 0;
    d[start].second = end;

    while (!q.empty())
    {
        string t = q.front();
        string st = t;
        q.pop();

        if (t == end)
        {
            stack<string> s_s;
            s_s.push(t);
            int n = d[t].first;
            for (int i = 0; i < n; i++)
            {
                s_s.push(d[t].second);
                t = d[t].second;
            }
            return s_s;
        }

        int dis = d[t].first;
        int k = t.find('0');
        int x = k / 3, y = k % 3;

        for (int i = 0; i < 4; i++)
        {
            int a = x + dx[i], b = y + dy[i];
            if (a >= 0 && a < 3 && b >= 0 && b < 3)
            {
                swap(t[a * 3 + b], t[k]);
                //交换之后查哈希表，发现没有之前没有出现该字符串，就将“最少交换次数”更新
                if (!d.count(t))  
                {
                    d[t].first = dis + 1;
                    d[t].second = st;
                    q.push(t);
                }
                swap(t[a * 3 + b], t[k]);
            }
        }
    }
}

int main() {
    // 初始化窗口
    string s = "123046758";
    stack<string> x = BFS(s);

    PuzzleState puzzle(puzzlestate(s));
    x.pop();
    int count = x.size();
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "8 Puzzle Problem ");
    SetTargetFPS(60); // 设置帧率
    // 绘图主循环
    //看电脑玩
    while (!x.empty()) {

        if (IsKeyPressed(KEY_ENTER)) {
            s = x.top();
            puzzle = puzzlestate(s);
            x.pop();
        }
        //绘制
        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawPuzzle(puzzle);  // 绘制迷宫状态
        DrawText("sum=", 20, 50, 40, DARKGRAY);
        DrawText(TextFormat("%d", count), 150, 50, 40, DARKGRAY);
        EndDrawing();
    }

    // 清理资源
    CloseWindow();
    return 0;
}