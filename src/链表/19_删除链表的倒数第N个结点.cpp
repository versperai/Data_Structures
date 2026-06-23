#include <algorithm>
#include <iostream>
using namespace std;

// 每个 ListNode 代表链表中的一个节点, 有两个成员
struct ListNode {
  int val;        // 节点保存的数据
  ListNode *next; // 指向下一个 ListNode 的指针

  // C++函数重载 overload, 同一个名字, 不同参数
  // 冒号 : 的含义是成员初始化列表
  ListNode() : val(0), next(nullptr) {}      // 无参数构造函数
  ListNode(int x) : val(x), next(nullptr) {} // 接收一个值构造函数
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// & 在不同地方含义不同, 这里不是取地址, 在函数的参数位置 & 的作用是引用
// reference, head 这个指针变量通过引用 传递 head 本身, 而不是复制一份
// head 是 指向第一个节点的 指针, 当 head 指向的是空的时候就让插入的
// 这个节点当head 指向的第一个的这个节点
void InsertList(ListNode *&head, int x) {
  ListNode *p = new ListNode(x);
  if (head == nullptr) {
    head = p;
  } else {
    p->next = head;
    head = p;
  }

}; // 头插法在链表头部插入节点

void PrintList(ListNode *head) {
  if (head == nullptr) {
    cout << "NULL" << endl;
  }
  while (head) {
    cout << head->val << " ";
    head = head->next;
  }
  cout << endl;
}; // 打印链表

int GetLenght(ListNode *head) {
  int len = 0;
  while (head) {
    len++;
    head = head->next;
  }
  return len;
}; // 获取链表长度

ListNode *CreatList(int a[], int n) {
  ListNode *head = nullptr;
  if (n > 0)
    reverse(a, a + n);
  for (int i = 0; i < n; i++) {
    InsertList(head, a[i]);
  }
  return head;
}; // 根据数组创建链表

// 在这里放入 Solution 类
// 类开始
class Solution {
public:
  // head 是头指针, 它是一个指针变量, 里面存放的是某个 ListNode 的地址
  // ListNode* head 是定义一个变量 head, 它能存储一个 ListNode 节点的地址
  ListNode *removeNthFromEnd(ListNode *head, int n) {
    ListNode *newHead =
                 new ListNode, // 创建指针变量 newHead 并指向一个 dummy 节点
        *pre, *tail;      // 创建指针变量 pre 和 tail 但它们还没有指向任何节点
    pre = tail = newHead; // tail 提前步进 n 步
    newHead->next = head;
    while (n--)
      tail = tail->next; // tail 提前走n步
    while (tail->next) {
      pre = pre->next;
      tail = tail->next;
    }
    pre->next = pre->next->next; // 删除节点
    return newHead->next;
  }
};

// 类结束
int main() {
  ListNode *head =
      nullptr; // 创建一个叫 head 的 ListNode 指针, 目前不指向任何节点, 如果不用
               // nullptr 直接用 ListNode *head
               // 会导致指向的节点里面是什么不知道, 是个也指针, 可能直接崩溃
  int list[] = {1, 2, 3, 4, 5};
  int len = sizeof(list) == 0 ? 0 : sizeof(list) / sizeof(list[0]);
  head = CreatList(list, len);
  Solution solution;
  PrintList(solution.removeNthFromEnd(head, 2));

  return 0;
}

// newHead
//    |
//    | 保存地址1000
//    v
//
// 地址1000
// +--------------+
// | val = 0      |
// | next=nullptr |
// +--------------+

// newHead
//    |
//    | 地址1000
//    v
// +--------------+
// | val = 0      |
// | next=nullptr |
// +--------------+
//    ^
//    |
//    |
//   pre
//
//
//    ^
//    |
//   tail
//
//   tail 是一个指针, tail = 1000 而 tail->next 等价于 (*tail).next
//   .next 是 访问 ListNode 这个结构体 中的 next 成员 -- tail
//   不是节点只是一个地址, 所以 tail.next 不被允许 *tail 是 取出 tail
//   指向的那个节点对象
//   (*tail).next 必须要有括号, 因为 .的优先级比 *高

// head
//  |
//  v
// [1 | next]
// *head 得到：整个节点：[1 | next]
//
// 类型变成：

// ListNode
//
// 不是：
//
// ListNode*
//
// 2. 那为什么 p->next = head 不写 *head？
