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
}
void Game::HandleInput()
{
if(_kbhit())
{
    int k=_getch();
    if(k==0 or k==224)
    {
        k=_getch();
        Dir nowdir=dir;
        if(k==72)nowdir=Dir::Up;
       else if(k==80)nowdir=Dir::Down;
        else if (k==75)nowdir=Dir::Left;
        else if (k==77)nowdir=Dir::Right;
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
void Game::Init()
{
snake.clear();
snake.push_back({5,3});
snake.push_back({4,3});
snake.push_back({3,3});
dir=Dir::Right;
speed=150;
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
    while(!gameover)
    {
        HandleInput();
        Move();
        Checkfood();
        Draw();
        Sleep(speed);
    }
}

