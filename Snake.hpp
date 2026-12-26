#ifndef SNAKE_HPP
#define SNAKE_HPP
#include<bits/stdc++.h>
using namespace std;
struct Gameconfig{
    const int height=12;
    const int width=20;
};
enum class Dir{
    Up,
    Down,
    Left,
    Right,
};
struct Position{
 int x;
 int y;
};
class Game{
    private:
    Gameconfig cfg;
    deque<Position>snake;
    Position food;
    Dir dir;
    bool gameover=false;
    int speed;
    int score;
    void HandleInput();
    void Spawnfood();
    void Checkfood();
    void Checkdead();
    void Init();
    void Move();
    
    public:
    Game();
    void Draw();
    void Run();
    
    
};
#endif