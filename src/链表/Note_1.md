# C++ 指针模型：链表中的地址、对象与成员访问

````md
# C++ 链表中的 `head`、`*head` 与 `p->next = head`

## 1. `head` 和 `*head` 的区别

假设链表节点：

```cpp
struct ListNode {
    int val;
    ListNode* next;
};
````

链表：

```
head
 |
 v
[1 | next]
```

其中：

```cpp
head
```

是一个指针：

```cpp
ListNode*
```

它保存的是节点的地址。

---

使用解引用：

```cpp
*head
```

表示：

> 获取 head 指向的整个节点对象

例如：

```
head
 |
 v

地址1000

+-------------+
| val = 1     |
| next = 地址 |
+-------------+
```

执行：

```cpp
*head
```

得到：

```
+-------------+
| val = 1     |
| next = 地址 |
+-------------+
```

此时类型变化：

```
head      -> ListNode*
*head     -> ListNode
```

注意：

`*head` 不再是地址，而是节点本身。

---

# 2. 为什么 `p->next = head` 而不是 `p->next = *head`

看结构体：

```cpp
struct ListNode {
    int val;
    ListNode* next;
};
```

其中：

```cpp
next
```

的类型：

```cpp
ListNode*
```

也就是说：

> next 保存的是下一个节点的地址。

---

## 分析左边

代码：

```cpp
p->next = head;
```

先看：

```
p
 |
 v

[ val | next ]
```

`p->next` 等价于：

```cpp
(*p).next
```

表示：

> 访问 p 指向节点里的 next 成员

而：

```cpp
next
```

类型是：

```cpp
ListNode*
```

它需要保存：

```
一个节点地址
```

---

## 分析右边

```cpp
head
```

类型：

```cpp
ListNode*
```

表示：

```
一个节点地址
```

例如：

```
head
 |
 v

[1 | next]
```

所以：

```cpp
p->next = head;
```

实际是：

```
ListNode* = ListNode*
```

类型匹配。

---

# 3. 如果写 `p->next = *head`

错误：

```cpp
p->next = *head;
```

左边：

```cpp
p->next
```

类型：

```
ListNode*
```

需要：

```
节点地址
```

但是：

```cpp
*head
```

类型：

```
ListNode
```

表示：

```
整个节点对象
```

变成：

```
ListNode* = ListNode
```

类型不匹配。

---

## 4. `->` 和 `*` 的关系

指针访问成员：

```cpp
ptr->member
```

等价：

```cpp
(*ptr).member
```

例如：

```cpp
tail->next
```

等价：

```cpp
(*tail).next
```

过程：

1. `*tail`

   找到 tail 指向的节点

2. `.next`

   从节点中访问 next 成员

---

## 5. 关键区别总结

| 表达式            | 含义           | 类型          |
| -------------- | ------------ | ----------- |
| `head`         | 节点地址         | `ListNode*` |
| `*head`        | 节点本身         | `ListNode`  |
| `head->next`   | 节点里的 next 地址 | `ListNode*` |
| `(*head).next` | 同上           | `ListNode*` |

---

## 记忆

链表中：

```cpp
p->next = head;
```

表示：

> 把 head 保存的节点地址，放入 p 节点的 next 指针中。

不是复制整个节点，而是让两个节点建立连接。

因为：

```
next 需要地址
head 提供地址
```

所以：

```cpp
p->next = head;   ✅

p->next = *head;  ❌
```

```
```
