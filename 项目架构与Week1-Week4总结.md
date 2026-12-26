# 贪吃蛇 Week1 / Week2 / Week3 / Week4 更新清单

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

## Week3 食物与计分

- `Spawnfood()`：`rand()%(width-2)+2` 在边框内随机生成 `food`，用 do while 避开蛇身。
- `Init()`：补 `score = 0`，调用 `Spawnfood()` 生成首个食物；构造函数加 `srand(time(nullptr))` 播种。
- `Draw()`：把 `food` 画成 `*`。
- `Checkfood()`：蛇头碰到食物则 `score += 10` 并重生成；否则 `pop_back()` 删尾维持长度。
- `Move()`：删掉 `pop_back()`，删尾权只留 `Checkfood`。
- `Run()`：`Move()` 后调 `Checkfood()`，再 `Draw()`。

## Week4 死亡判定与重开

- `Checkdead()`：蛇头越出内部区域（`<=1` 或 `>=width/height`）或撞到身体（遍历从下标 1 起）则 `gameover=true`。
- `Run()`：改 `while(true)` + `if(gameover)` 死亡分支；阻塞 `_getch()` 等按键，按 R 调 `Init()` 重开，其他键 `return` 退出。
- `Run()`：正常分支在 `Checkdead()` 后加 `if(gameover) continue;`，判死即跳过本帧 `Draw()`。
- `HandleInput()`：改 WASD（大小写均可），去掉方向键双字节读取，保留防掉头。
- `Init()`：速度调为 300。

当前：蛇能吃食物、变长、加分；撞墙/撞自己结束，按 R 重开。闪烁、食物位置控制留到 Week5。
