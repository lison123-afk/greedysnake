#include<bits/stdc++.h>
#include"Snake.hpp"
Game::Game(){ }
void Game::Draw(){
    for(int y=1;y<=cfg.width;y++)
    {
        for(int x=1;x<=cfg.height;x++)
        {
            if(x==1 || x==cfg.height || y==1 || y==cfg.width)
                printf("#");
            else
                printf(" ");
        }
        printf("\n");
    }
}