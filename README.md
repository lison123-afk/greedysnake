# 贪吃蛇（C++ 多文件练手项目）

按六周计划手写的贪吃蛇，`hpp / cpp / main` 三文件结构，`Game` 类封装。

**编译**：VS Code 打开本目录，任意 `.cpp` 点 Run Code（`Ctrl+Alt+N`）；或 `g++ main.cpp Snake.cpp -o snake.exe && .\snake.exe`。Code Runner 已配 `*.cpp` 全量编译。

## Week1

搭起三文件工程和最小的 `Game` 类，让屏幕上出现静态画面。

1. **三文件骨架**：`Snake.hpp` / `Snake.cpp` / `main.cpp` 建立，`main` 里 `Game g; g.Draw();` 跑通"两个 `.cpp` 一起编译"。
2. **地基类型**：`Gameconfig`（12×20）、`enum class Dir`（四方向）、`Position`（x/y）——后五周不变。
3. **Game 类雏形**：成员 `cfg / snake / food / dir / gameover` 就位，方法 `Game()` 与 `Draw()`。
4. **静态边框**：`Draw()` 双层循环打印 `#` 边框，程序能编译运行看到画面。

> 当前：边框已画出；"框里一条不动的 3 节蛇"还没加。边框目前是竖版 20×12（x/y 与宽高对调），待改横版。

详细踩坑见 `踩坑记录.md`。
