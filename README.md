# 贪吃蛇（C++ 多文件练手项目）

按六周计划手写的贪吃蛇，`hpp / cpp / main` 三文件结构，`Game` 类封装。

**编译**：VS Code 打开本目录，任意 `.cpp` 点 Run Code（`Ctrl+Alt+N`）；或 `g++ main.cpp Snake.cpp -o snake.exe && .\snake.exe`。Code Runner 已配 `*.cpp` 全量编译。


## 当前注意事项

1. **方向只支持箭头键**（↑↓←→），暂不支持 WASD，按 WASD 无反应是正常的。
2. **按键前先点一下运行窗口**：VS Code 终端默认没有焦点，鼠标点一下窗口按键才生效。
3. **死亡逻辑还没写**：不判撞墙、不判撞自己，蛇会直接穿出边框，留到 Week4。`food` 与 `score` 已在 Week3 用上。
4. **改完代码要重新编译**再运行，否则跑的还是旧 `snake.exe`。
5. **每帧会清屏**：`Draw()` 开头有 `system("cls")`，避免画面叠加。

详细踩坑见 `踩坑记录.md`。
