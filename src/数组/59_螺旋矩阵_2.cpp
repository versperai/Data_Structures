#include <iostream>
#include <vector>

using namespace std;

void PrintVector(vector<int> nums) {
  for (auto num : nums) {
    cout << num << " ";
  }
  cout << endl;
}; // 可以用于调用打印一维整形数组

void PrintMatrix(vector<vector<int>> matrix) {
  for (auto row : matrix) {
    for (auto x : row) {
      cout << x << " ";
    }
    cout << endl;
  }
}; // 可以用于打印二维整形数组

// 在这里放入Solution类
// 类开始

class Solution {
public:
  // 指定四种运动模式，向下为x轴（行数），向右为y轴（列数）建立坐标系
  int dx[4] = {0, 1, 0, -1};
  int dy[4] = {1, 0, -1, 0};
  vector<vector<int>> generateMatrix(int n) {
    vector<vector<int>> ans(n, vector<int>(n, 0));
    vector<vector<int>> visited = ans;
    int x = 0, y = 0, i = 1, MODE = 0; // 初始化坐标和模式
    int num = n * n;
    while (i <= num) {
      ans[x][y] = i++;
      visited[x][y] = 1;
      int nextx = x + dx[MODE], nexty = y + dy[MODE];
      if (nextx < 0 || nextx >= n || nexty < 0 || nexty >= n ||
          visited[nextx][nexty] == 1)
        MODE = (MODE + 1) % 4;
      x += dx[MODE], y += dy[MODE];
    }
    return ans;
  }
};

int main() {
  // 可以用于存放输入的样例
  vector<int> nums = {};
  vector<int> nums1 = {};
  vector<int> ansnums = {};

  vector<vector<int>> matrix = {
      {1, 2},
      {3, 4},
      {5, 6},
  };
  vector<vector<int>> matrix1 = {};
  vector<vector<int>> ansmatrix;
  Solution solution;
  PrintMatrix(solution.generateMatrix(3)); // 打印构造的螺旋矩阵
  return 0;
}
