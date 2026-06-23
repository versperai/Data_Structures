#include <iostream>
#include <vector>
using namespace std;

int main() {
  vector<int> numbers;

  numbers.push_back(10);
  numbers.push_back(20);
  numbers.push_back(30);

  cout << "第一个元素: " << numbers[0] << endl;
  cout << "元素个数: " << numbers.size() << endl;

  for (int num : numbers) {
    cout << num << " ";
  }
  cout << endl;

  for (auto it = numbers.begin(); it != numbers.end(); ++it) {
    cout << *it << " ";
  }

  cout << endl;

  return 0;
}
