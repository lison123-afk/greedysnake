# 贪吃蛇 Week1 / Week2 更新清单

架构：main.cpp 调用 Game；Game 声明在 Snake.hpp，实现在 Snake.cpp。

## Week1

- `Game()`：构造函数，初始化成员。
- `Draw()`：双层循环打印 `#` 边框（当时竖版 20x12，只画一帧）。
- 地基类型：`Gameconfig`、`Dir`、`Position`（后续不变）。

## Week2

- `HandleInput()`：`_kbhit` 检测方向键，用临时 `Dir` 防掉头。
- `Init()`：重置 3 节蛇身、方向、速度、结束标志；容器改 `deque`。
- `Move()`：蛇头按方向前移，`push_front` + `pop_back`。
- `Draw()`：改横版 12x20，用 `char ch` 简化，开头加 `system("cls")` 清屏。
- `Run()`：while 循环串起输入、移动、绘制、Sleep；main 改调 `g.Run()`。

当前：蛇匀速前进、方向键可转弯；食物和碰撞留给 Week3。
