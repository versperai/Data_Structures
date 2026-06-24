#include <climits>
#include <cstdio>
#include <iostream>
#include <queue>
#include <unordered_map>
#include <vector>

using namespace std;
#define null INT_MAX // 把给定的 null 节点定义为 int 最大值, 用于识别空结点

struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right)
      : val(x), left(left), right(right) {}
};

TreeNode *CreateTree(vector<int> &layerorder) { // 层序序列建树
  int n = layerorder.size();
  if (n == 0)
    return nullptr; // 计算序列元素个数, 如果空树返回空指针

  queue<TreeNode *> q;
  TreeNode *root = new TreeNode(layerorder[0]); // 创建根节点并入队
  q.push(root);

  for (int i = 0; i <= (n - 1) / 2;
       i++) { // 只需处理第一个节点到最后一个非叶子结点
    if (layerorder[i] == null)
      continue;                // 如果是空节点则跳过
    TreeNode *now = q.front(); // 从队列中取出当前节点
    q.pop();
    int left = 2 * i + 1, right = 2 * (i + 1); // 计算当前结点的左右孩子的位置
    if (left < n && layerorder[left] !=
                        null) { // 如果左孩子存在且不为空时创建左孩子结点并入队
      now->left = new TreeNode(layerorder[left]);
      q.push(now->left);
    }
    if (right < n && layerorder[right] !=
                         null) { // 如果右孩子存在且不为空时创建左孩子结点并入队
      now->right = new TreeNode(layerorder[right]);
      q.push(now->right);
    }
  }
  return root; // 返回创建好的树
};

int LayerOfTree(TreeNode *root) { // 层序遍历获取树高
  if (root == nullptr)
    return 0;
  int layer = 0;
  queue<TreeNode *> q;
  q.push(root);
  while (!q.empty()) {
    layer++;
    int size = q.size();
    for (int i = 0; i < size; i++) {
      TreeNode *now = q.front();
      q.pop();
      if (now->left)
        q.push(now->left);
      if (now->right)
        q.push(now->right);
    }
  }
  return layer;
};

void PrintTreeMatrix(vector<vector<int>> &matrix) {
  int row = 0, col = 0;
  row = matrix.size();
  string flag = string(3, ' ');
  if (row)
    col = matrix[0].size();
  for (int i = 0; i < row; i++) {
    for (int j = 0; j < col; j++) {
      if (j)
        putchar(' ');
      if (matrix[i][j] == null)
        cout << flag;
      else
        printf("%3d", matrix[i][j]);
    }
    cout << string(2, '\n'); // 增大行距避免树形看起来太扁
  }
}; // 用于打印树形结构专用的二维数组输出函数

void PrintTree(TreeNode *root) {
  if (root == nullptr) {
    puts("NULL");
    return;
  }

  struct node {
    int x, y;
    node() {}
    node(int x_, int y_) : x(x_), y(y_) {}
  };
};

void PrintMatrix(vector<vector<int>> matirx) {
  int row = 0, col = 0;
  if (row)
    col = matirx[0].size();
  for (int i = 0; i < row; i++) {
    for (int j = 0; j < col; j++) {
      if (j)
        putchar(' ');
      cout << matirx[i][j];
    }
    cout << endl;
  }
}; // 打印一般二维数组的函数

int main() {}
