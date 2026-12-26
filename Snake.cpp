#include<bits/stdc++.h>
#include<conio.h>
#include"Snake.hpp"
#include<windows.h>
Game::Game(){srand(time(nullptr));Init();}
void Game::Draw(){
    system("cls");
    for(int y=1;y<=cfg.height;y++)
    {
        for(int x=1;x<=cfg.width;x++)
        {   char ch=' ';
            if(x==1 or x==cfg.width or y==1 or y==cfg.height)
                ch='#';
                else if(food.x==x and food.y==y)
                {
                    ch='*';
                }
            else{
                for(auto &body:snake)
                {
                    if(body.x==x and body.y==y)
                    {
                        ch='0';
                        break;
                    }
                }
                
            }
            printf("%c",ch);
           
        }
        printf("\n");
    }
    cout<<"the score is:"<<score;
}
void Game::HandleInput()
{
if(_kbhit())
{
    char k=_getch();
        Dir nowdir=dir;
        if(k=='W' or k=='w')nowdir=Dir::Up;
       else if(k=='S' or k=='s')nowdir=Dir::Down;
        else if (k=='A' or k=='a')nowdir=Dir::Left;
        else if (k=='D' or k=='d')nowdir=Dir::Right;
        if(dir == Dir::Up && nowdir!=Dir::Down)
        {
            dir=nowdir;
        }
        if(dir ==Dir::Down && nowdir!=Dir::Up)
        {
            dir=nowdir;
        }
        if(dir ==Dir::Left && nowdir!=Dir::Right)
        {
            dir=nowdir;
        }
        if(dir ==Dir::Right && nowdir!=Dir::Left)
        {
            dir=nowdir;
        }
        
    
}

}
void Game::Spawnfood()
{
bool onsnake;
do{
    food.x=rand()%(cfg.width-2)+2;
    food.y=rand()%(cfg.height-2)+2;
    onsnake=false;
    for(auto body:snake)
    {
        if(food.x==body.x and food.y==body.y)
        {
            onsnake=true;
            break;
        }
    }
}while(onsnake);
}
void Game::Checkfood()
{
    if(snake.front().x==food.x and snake.front().y==food.y)
    {
        score+=10;
        Spawnfood();
    }
    else{
        snake.pop_back();
    }
}
void Game::Checkdead()
{
    auto head=snake.front();
    if(head.x<=1 or head.x>=cfg.width or head.y<=1 or head.y>=cfg.height)
    {
        gameover=true;
    }
    for(size_t i=1;i<snake.size();i++)
    {
        if(head.x==snake[i].x and head.y==snake[i].y)
        {
            gameover=true;
            break;
        }
    }
}
void Game::Init()
{
snake.clear();
snake.push_back({5,3});
snake.push_back({4,3});
snake.push_back({3,3});
dir=Dir::Right;
speed=300;
gameover=false;
score=0;
Spawnfood();
}
void Game::Move()
{
    Position head=snake.front();
    switch(dir)
    {
      case Dir::Up:   head.y--;break;
      case Dir::Down: head.y++;break;
      case Dir::Left: head.x--;break;
      case Dir::Right:head.x++;break;
    }
    snake.push_front(head);
   
}
void Game::Run()
{
    while(true)
    { if(gameover)
        {  printf("\n");
            printf("game is over! press R to restart\n");
            
                char k=_getch();
                if(k=='R' or k=='r')
                {
                    Init();
                    
                }
                else return;
                
            
            
          
        }
     else{ HandleInput();
        Move();
        Checkfood();
        Checkdead();
        if(gameover)continue;
        Draw();
        Sleep(speed);
    }
}
}
