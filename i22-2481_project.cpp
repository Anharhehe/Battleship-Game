//============================================================================     
// Name        : Anhar Munir                                                              
// Roll No     : 22i-2481                                   0    0                                      
// Section     : SE-F                                         |
// Author      : FAST CS Department                        
// Version     : 2022                                       ----                                                           :)
// Copyright   : (c) Reserved                                                                                      
// Description : Basic 2D game of Battleship.
//============================================================================

#ifndef Battleship_CPP_
#define Battleship_CPP_
#include "util.h"
#include <iostream>
#include<string>
#include<cmath>                                             /////////   library for basic math functions 
#include <time.h>                                           /////////   library for deal with time
#include<fstream>                                           /////////   library for file handling

#define max_no1 800                                         /////////   defining the maximum and minimun numbers
#define min_no1 600
#define max_no2 425
#define min_no2 225
using namespace std;
bool filehandling=true;
bool filehandlingg=true;
string hehe;
string haha;
bool sh1=false;
bool sh2=false;
bool sh3=false;
bool sh4=false;
bool sh5=false;
bool sh6=false;
bool sh7=false;
bool sh8=false;
bool sh9=false;
bool sh10=false;
bool sh11=false;
bool sh12=false;
bool sh13=false;
bool sh14=false;
bool sh15=false;
bool sh16=false;
bool sh17=false;
bool sh18=false;
bool sh19=false;
bool sh20=false;
int abc1;
int abc2;
int counter =0, second=0,minute=0;
int xm = 300,ym = 500;
//int xI = 200, yI = 700;
int aaa,bbb;
int x2 = 200,y2 = 425;
int x3 = 200,y3 = 300;
int x4 = 325,y4 = 525;
int x5 = 500,y5 = 525;
int x6 = 525,y6 = 400;
int y = 300;
int width,height; 
int xx1=15,yy1=290;
int xx2=15,yy2=260;
int xx3=15,yy3=230;
int xx4=15,yy4=200;
int xx5=15,yy5=170;
int xx6=15,yy6=140;
int xx7=15,yy7=110;
int xx8=15,yy8=80;
int xx9=15,yy9=50;
int xx10=15,yy10=20;
int score=0;
char fname[]={'-','-','-','-','-','-','-','-','-','-','-','-','-','-','\0'};
char times[]={'0',',','0','0'};
int namecount=0;
bool menu = true;
bool name = false;
bool car = false;
bool leaderboard = false;
bool gamepage = false;
bool start = false;
bool comp1=false;
bool arrow=false;  
bool shoot1=false;
bool shoot2=false;
bool shoot3=false;
bool shoot4=false;
bool shoot5=false;
bool shoot6=false;
bool shoot7=false;
bool shoot8=false;
bool shoot9=false;
bool shoot10=false;
bool shoot11=false;
bool shoot12=false;
bool shoot13=false;
bool shoot14=false;
bool shoot15=false;
bool shoot16=false;
bool shoot17=false;
bool shoot18=false;
bool shoot19=false;
bool shoot20=false;
bool shoot21=false;
bool shoot22=false;
bool shoot23=false;
bool shoot24=false;
bool colour=true;
bool computer=false;
bool comp2=false;
bool score_page=false;
bool pick1 = true;
bool pick2 = true;
bool pick3 = true;
bool drop1 = false;
bool drop2 = false;
bool drop3 = false;
int s1,s2;
int P1x,P1y,P2x,P2y,P3x,P3y;
int L1x,L1y,L2x,L2y,L3x,L3y,aabbcc1,aabbcc2;
fstream MYFILE;


void SetCanvasSize(int width, int height)                                //////////   this function sets the size of opengl window
{
	glMatrixMode (GL_PROJECTION);
	glLoadIdentity();
	glOrtho(0, width, 0, height, -1, 1); // set the screen size to given width and height.
	glMatrixMode (GL_MODELVIEW);
	glLoadIdentity();
}


int xI = 400, yI = 400;

void drawObject()                                                         ///////////   this function draws things
{	
	glutPostRedisplay();
}


bool flag = true;
void moveObject()                                                         ////////////  this function deals with the movement
{
	
	if (xI > 10 && flag) {
		xI -= 10;
		cout << "going left";
		if(xI < 100)
			
			flag = false;

	}
	else if (xI < 1010 && !flag) {
		cout << "go right";
		xI += 10;
		if (xI > 900)
			flag = true;
	}
}



int a1=80,a2=60,a3=60,a4=40,a5=40,a6=40,a7=20,a8=20,a9=20,a10=20;
int b1=20,b2=20,b3=20,b4=20,b5=20,b6=20,b7=20,b8=20,b9=20,b10=20;

int ax1=80,ax2=60,ax3=60,ax4=40,ax5=40,ax6=40,ax7=20,ax8=20,ax9=20,ax10=20;
int by1=20,by2=20,by3=20,by4=20,by5=20,by6=20,by7=20,by8=20,by9=20,by10=20;


void GameDisplay()                                                                     ////////// our 2nd main function in which all drawing is done
{



	glClearColor(0/*Red Component*/, 0,	//148.0/255/*Green Component*/,
			0.0/*Blue Component*/, 0 /*Alpha component*/); // Red==Green==Blue==1 --> White Colour
	glClear (GL_COLOR_BUFFER_BIT); //Update the colors


        
	if(menu)                                                                              //////////// if menu is true it will show the menu page
	{
	DrawSquare(0,0,1200, colors[BLACK]);
	//DrawSquare(360,350,210, colors[WHITE]);
	DrawSquare(xm,ym,25, colors[YELLOW]);
	DrawString( 350, 800, "...The Battle Ship Game..." , colors[YELLOW]);
	DrawString( 400, 500, "Play Game" , colors[YELLOW]);
	DrawString( 400, 400, "View LeaderBoard" , colors[YELLOW]);
	DrawLine( 200 , 200 ,  800 , 200 , 1 , colors[YELLOW] );
	DrawLine( 800 , 200 ,  800 , 700 , 1 , colors[YELLOW] );
	DrawLine( 800 , 700 ,  200 , 700 , 1 , colors[YELLOW] );
	DrawLine( 200 , 700 ,  200 , 200 , 1 , colors[YELLOW] );
	DrawString( 390, 100, "...Best of Luck..." , colors[YELLOW]);
	DrawString( 350, 50, "...To exit the game press Esc..." , colors[YELLOW]);
	}
	if(name)                                                                               ///////////// if name is true it will show the name page
	{
	DrawSquare(0,0,1200, colors[BLACK]);
	DrawString( 300, 600, "...ENTER YOUR NAME GAMER BOY..." , colors[YELLOW]);
	DrawString( 270, 500, "...Only capital letters are allowed, no spaces allowed..." , colors[YELLOW]);	
	DrawString( 450, 400, fname , colors[YELLOW]);
	DrawSquare(xm,y,1, colors[YELLOW]);
	}
	if(leaderboard)                         //////////// if leaderboard is true it will show th eleaderboard page                                  
	{
	DrawString( 250, 750, "...The top scorrers of the game are as follows..." , colors[YELLOW]);
	     
	     if(filehandlingg)
	     {
	       MYFILE.open("battleship.txt",ios::in) ; // to read the file                    /////////// filehandling to save the data in the leaderboard
             if(MYFILE.is_open())
             {
                string line;
                while(getline(MYFILE,line))
                {
                   hehe=line+"\n"+hehe;
                   hehe="\n"+hehe+"\n";
                   cout<<hehe<<endl;
                   
                }
                MYFILE.close();
                
                filehandlingg=false;
             }
	     }
	     
	DrawString( 50, 550, hehe , colors[YELLOW]);
	cout<<endl;
	}
	if(gamepage)                                           ///////// the gamepage where we will place our battleships                                          
	{ 
	
	DrawSquare(0,0,1200, colors[WHITE]);
	DrawString( 250, 800, "Welcome dear " , colors[BLACK]);
	DrawString( 400, 800, fname , colors[BLACK]);
	DrawString( 200, 470, "Computer's Grid..." , colors[BLACK]);
	DrawString( 600, 470, "Your Grid..." , colors[BLACK]);
	DrawString( 2, 290, "1" , colors[BLACK]);
	DrawString( 2, 260, "2" , colors[BLACK]);
	DrawString( 2, 230, "3" , colors[BLACK]);
	DrawString( 2, 200, "4" , colors[BLACK]);
	DrawString( 2, 170, "5" , colors[BLACK]);
	DrawString( 2, 140, "6" , colors[BLACK]);
	DrawString( 2, 110, "7" , colors[BLACK]);
	DrawString( 2, 80, "8" , colors[BLACK]);
	DrawString( 2, 50, "9" , colors[BLACK]);
	DrawString( 2, 20, "10" , colors[BLACK]);
	DrawLine( 200 , 225 ,  200 , 425 , 1 , colors[BLACK] );	                               ///////    drawing the grids
	DrawLine( 220 , 225 ,  220 , 425 , 1 , colors[BLACK] );	
	DrawLine( 240 , 225 ,  240 , 425 , 1 , colors[BLACK] );		
	DrawLine( 260 , 225 ,  260 , 425 , 1 , colors[BLACK] );
	DrawLine( 280 , 225 ,  280 , 425 , 1 , colors[BLACK] );	
	DrawLine( 300 , 225 ,  300 , 425 , 1 , colors[BLACK] );	
	DrawLine( 320 , 225 ,  320 , 425 , 1 , colors[BLACK] );
	DrawLine( 340 , 225 ,  340 , 425 , 1 , colors[BLACK] );		
	DrawLine( 360 , 225 ,  360 , 425 , 1 , colors[BLACK] );	
	DrawLine( 380 , 225 ,  380 , 425 , 1 , colors[BLACK] );
	DrawLine( 400 , 225 ,  400 , 425 , 1 , colors[BLACK] );
	
        DrawLine( 200 , 225 ,  400 , 225 , 1 , colors[BLACK] );	
	DrawLine( 200 , 245 ,  400 , 245 , 1 , colors[BLACK] );	
	DrawLine( 200 , 265 ,  400 , 265 , 1 , colors[BLACK] );		
	DrawLine( 200 , 285 ,  400 , 285 , 1 , colors[BLACK] );
	DrawLine( 200 , 305 ,  400 , 305 , 1 , colors[BLACK] );	
	DrawLine( 200 , 325 ,  400 , 325 , 1 , colors[BLACK] );	
	DrawLine( 200 , 345 ,  400 , 345 , 1 , colors[BLACK] );
	DrawLine( 200 , 365 ,  400 , 365 , 1 , colors[BLACK] );		
	DrawLine( 200 , 385 ,  400 , 385 , 1 , colors[BLACK] );	
	DrawLine( 200 , 405 ,  400 , 405 , 1 , colors[BLACK] );
	DrawLine( 200 , 425 ,  400 , 425 , 1 , colors[BLACK] );
	
	
        DrawLine( 600 , 225 ,  600 , 425 , 1 , colors[BLACK] );	
	DrawLine( 620 , 225 ,  620 , 425 , 1 , colors[BLACK] );	
	DrawLine( 640 , 225 ,  640 , 425 , 1 , colors[BLACK] );		
	DrawLine( 660 , 225 ,  660 , 425 , 1 , colors[BLACK] );
	DrawLine( 680 , 225 ,  680 , 425 , 1 , colors[BLACK] );	
	DrawLine( 700 , 225 ,  700 , 425 , 1 , colors[BLACK] );	
	DrawLine( 720 , 225 ,  720 , 425 , 1 , colors[BLACK] );
	DrawLine( 740 , 225 ,  740 , 425 , 1 , colors[BLACK] );		
	DrawLine( 760 , 225 ,  760 , 425 , 1 , colors[BLACK] );	
	DrawLine( 780 , 225 ,  780 , 425 , 1 , colors[BLACK] );
	DrawLine( 800 , 225 ,  800 , 425 , 1 , colors[BLACK] );
	
        DrawLine( 600 , 225 ,  800 , 225 , 1 , colors[BLACK] );	
	DrawLine( 600 , 245 ,  800 , 245 , 1 , colors[BLACK] );	
	DrawLine( 600 , 265 ,  800 , 265 , 1 , colors[BLACK] );		
	DrawLine( 600 , 285 ,  800 , 285 , 1 , colors[BLACK] );
	DrawLine( 600 , 305 ,  800 , 305 , 1 , colors[BLACK] );	
	DrawLine( 600 , 325 ,  800 , 325 , 1 , colors[BLACK] );	
	DrawLine( 600 , 345 ,  800 , 345 , 1 , colors[BLACK] );
	DrawLine( 600 , 365 ,  800 , 365 , 1 , colors[BLACK] );		
	DrawLine( 600 , 385 ,  800 , 385 , 1 , colors[BLACK] );	
	DrawLine( 600 , 405 ,  800 , 405 , 1 , colors[BLACK] );
	DrawLine( 600 , 425 ,  800 , 425 , 1 , colors[BLACK] );

	

	
	DrawRectangle(xx1,yy1,a1,b1, colors[RED] );                                ///////// drawing the battleships of our own
	
	DrawRectangle(xx2,yy2,a2,b2, colors[YELLOW] );
	DrawRectangle(xx3,yy3,a3,b3, colors[YELLOW] );
	
	DrawRectangle(xx4,yy4,a4,b4, colors[ORANGE] );
	DrawRectangle(xx5,yy5,a5,b5, colors[ORANGE] );
	DrawRectangle(xx6,yy6,a6,b6, colors[ORANGE] );

	DrawRectangle(xx7,yy7,a7,b7, colors[BLUE] );
	DrawRectangle(xx8,yy8,a8,b8, colors[BLUE] );
	DrawRectangle(xx9,yy9,a9,b9, colors[BLUE] );
	DrawRectangle(xx10,yy10,a10,b10, colors[BLUE] );
	
	
	DrawRectangle(220,385,80,20, colors[RED] );                                 /////////// drawing the computer battleships
	
	DrawRectangle(320,385,60,20, colors[YELLOW] );
	DrawRectangle(220,345,60,20, colors[YELLOW] );
	
	DrawRectangle(300,345,40,20, colors[ORANGE] );
	DrawRectangle(340,305,40,20, colors[ORANGE] );
	DrawRectangle(260,305,40,20, colors[ORANGE] );
	
	DrawRectangle(220,265,20,20, colors[BLUE] );
	DrawRectangle(260,265,20,20, colors[BLUE] );
	DrawRectangle(300,245,20,20, colors[BLUE] );
	DrawRectangle(360,245,20,20, colors[BLUE] );
	DrawString( 300, 70, "...To place your battleships automatically press a..." , colors[BLACK]);
	DrawString( 300, 50, "...To start the game press spacebar..." , colors[BLACK]);

	}
	
	if (start)                                                                     //////// if this page is true, the game starts
	{
	DrawSquare(0,0,1200, colors[YELLOW]);
	DrawString( 250, 750, "...SHOOT AT SOME POINT NOOB GAMER..." , colors[BLACK]);
	DrawString( 250, 50, "...To end the game and see your score press z..." , colors[BLACK]);
	DrawString( 10, 750, "TIME = " , colors[BLACK]);
	DrawString( 110, 750, times , colors[BLACK]);
	DrawString( 200, 470, "Computer's Grid..." , colors[BLACK]);
	DrawString( 600, 470, "Your Grid..." , colors[BLACK]);                                    
	DrawLine( 200 , 225 ,  200 , 425 , 1 , colors[BLACK] );	                        //////// again drawing the grids of computer
	DrawLine( 220 , 225 ,  220 , 425 , 1 , colors[BLACK] );	
	DrawLine( 240 , 225 ,  240 , 425 , 1 , colors[BLACK] );		
	DrawLine( 260 , 225 ,  260 , 425 , 1 , colors[BLACK] );
	DrawLine( 280 , 225 ,  280 , 425 , 1 , colors[BLACK] );	
	DrawLine( 300 , 225 ,  300 , 425 , 1 , colors[BLACK] );	
	DrawLine( 320 , 225 ,  320 , 425 , 1 , colors[BLACK] );
	DrawLine( 340 , 225 ,  340 , 425 , 1 , colors[BLACK] );		
	DrawLine( 360 , 225 ,  360 , 425 , 1 , colors[BLACK] );	
	DrawLine( 380 , 225 ,  380 , 425 , 1 , colors[BLACK] );
	DrawLine( 400 , 225 ,  400 , 425 , 1 , colors[BLACK] );
	
        DrawLine( 200 , 225 ,  400 , 225 , 1 , colors[BLACK] );	
	DrawLine( 200 , 245 ,  400 , 245 , 1 , colors[BLACK] );	
	DrawLine( 200 , 265 ,  400 , 265 , 1 , colors[BLACK] );		
	DrawLine( 200 , 285 ,  400 , 285 , 1 , colors[BLACK] );
	DrawLine( 200 , 305 ,  400 , 305 , 1 , colors[BLACK] );	
	DrawLine( 200 , 325 ,  400 , 325 , 1 , colors[BLACK] );	
	DrawLine( 200 , 345 ,  400 , 345 , 1 , colors[BLACK] );
	DrawLine( 200 , 365 ,  400 , 365 , 1 , colors[BLACK] );		
	DrawLine( 200 , 385 ,  400 , 385 , 1 , colors[BLACK] );	
	DrawLine( 200 , 405 ,  400 , 405 , 1 , colors[BLACK] );
	DrawLine( 200 , 425 ,  400 , 425 , 1 , colors[BLACK] );
	
	
	
        DrawLine( 600 , 225 ,  600 , 425 , 1 , colors[BLACK] );	                          ///////// again drawing the grids of our own
	DrawLine( 620 , 225 ,  620 , 425 , 1 , colors[BLACK] );	
	DrawLine( 640 , 225 ,  640 , 425 , 1 , colors[BLACK] );		
	DrawLine( 660 , 225 ,  660 , 425 , 1 , colors[BLACK] );
	DrawLine( 680 , 225 ,  680 , 425 , 1 , colors[BLACK] );	
	DrawLine( 700 , 225 ,  700 , 425 , 1 , colors[BLACK] );	
	DrawLine( 720 , 225 ,  720 , 425 , 1 , colors[BLACK] );
	DrawLine( 740 , 225 ,  740 , 425 , 1 , colors[BLACK] );		
	DrawLine( 760 , 225 ,  760 , 425 , 1 , colors[BLACK] );	
	DrawLine( 780 , 225 ,  780 , 425 , 1 , colors[BLACK] );
	DrawLine( 800 , 225 ,  800 , 425 , 1 , colors[BLACK] );
	
        DrawLine( 600 , 225 ,  800 , 225 , 1 , colors[BLACK] );	
	DrawLine( 600 , 245 ,  800 , 245 , 1 , colors[BLACK] );	
	DrawLine( 600 , 265 ,  800 , 265 , 1 , colors[BLACK] );		
	DrawLine( 600 , 285 ,  800 , 285 , 1 , colors[BLACK] );
	DrawLine( 600 , 305 ,  800 , 305 , 1 , colors[BLACK] );	
	DrawLine( 600 , 325 ,  800 , 325 , 1 , colors[BLACK] );	
	DrawLine( 600 , 345 ,  800 , 345 , 1 , colors[BLACK] );
	DrawLine( 600 , 365 ,  800 , 365 , 1 , colors[BLACK] );		
	DrawLine( 600 , 385 ,  800 , 385 , 1 , colors[BLACK] );	
	DrawLine( 600 , 405 ,  800 , 405 , 1 , colors[BLACK] );
	DrawLine( 600 , 425 ,  800 , 425 , 1 , colors[BLACK] );
       
	}
	
	
	//////////////////////////////// shooting start  ////////////////////////////////////
	
	
	
	if(shoot1)
	{ DrawString( 220, 385, "x" , colors[BLACK]);}	                        
	if(shoot2)
	{ DrawString( 240, 385, "x" , colors[BLACK]);}              
        if(shoot3)
	{DrawString( 260, 385, "x" , colors[BLACK]);}	 	
	if(shoot4)
	{DrawString( 280, 385, "x" , colors[BLACK]);}	 	
	if(shoot5)
	{DrawString( 320, 385, "x" , colors[BLACK]);}
	if(shoot6)
	{DrawString( 340, 385, "x" , colors[BLACK]);}
	if(shoot7)
	{DrawString( 360, 385, "x" , colors[BLACK]);}
	if(shoot8)
	{DrawString( 220, 345, "x" , colors[BLACK]);}
	if(shoot9)
	{DrawString( 240, 345, "x" , colors[BLACK]);}
	if(shoot10)
	{DrawString( 260, 345, "x" , colors[BLACK]);}
	if(shoot11)
	{DrawString( 300, 345, "x" , colors[BLACK]);}
	if(shoot12)
	{DrawString( 320, 345, "x" , colors[BLACK]);}	
	if(shoot13)
	{DrawString( 260, 305, "x" , colors[BLACK]);}
	if(shoot14)
	{DrawString( 280, 305, "x" , colors[BLACK]);}		
	if(shoot15)
	{DrawString( 340, 305, "x" , colors[BLACK]);}
	if(shoot16)
	{DrawString( 360, 305, "x" , colors[BLACK]);}		
	if(shoot17)
	{DrawString( 220, 265, "x" , colors[BLACK]);}
	if(shoot18)
	{DrawString( 260, 265, "x" , colors[BLACK]);}
 	if(shoot19)
	{DrawString( 300, 245, "x" , colors[BLACK]);}
	if(shoot20)
	{DrawString( 360, 245, "x" , colors[BLACK]);}
             
        if(arrow)
        {DrawTriangle( 520, 300 , 520, 360 , 470 , 330, colors[BLACK]);} 
        if(comp1)
        {DrawString( aaa, bbb, "b" , colors[BLACK]);}
        if(computer)
        {
        DrawString( 350, 50, "Its computers turn to shoot now..." , colors[BLACK]);
        DrawTriangle( 465, 300 , 465, 360 , 515 , 330, colors[BLACK] );
        }
        
        if(sh1)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);}  
        if(sh2)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh3)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh4)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh5)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh6)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh7)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh8)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh9)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh10)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh11)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh12)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh13)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh14)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh15)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh16)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh17)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh18)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh19)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);} 
        if(sh20)
        {comp2=false;DrawString( abc1, abc2, "x" , colors[BLACK]);}                            
       
       
        if(comp2)
        {DrawString( abc1, abc2, "b" , colors[BLACK]);} 
        
        if(score_page)                                                          //////// the last page in which the score is shown
        {
             //haha=score+haha;
             DrawString( 220, 850, "Dear player your name is: " , colors[WHITE]);
             DrawString( 600, 850, fname , colors[WHITE]);
              
             if(filehandling)                                                      ////////// filehandling to show the score at last
             {
             MYFILE.open("battleship.txt",ios::app); // to write into a file
             if(MYFILE.is_open())
             {
                 MYFILE<<fname<<" = ";
                 MYFILE<<score<<endl;
                 MYFILE.close();
             }
              
             }
             //cout<<haha;
             //DrawString( 600, 750, score , colors[WHITE]);
             haha=to_string(score);
             DrawString( 220, 750, "Dear player your score is: " , colors[WHITE]);
             DrawString( 600, 750, haha , colors[WHITE]);
             filehandling=false;
          }
             
       
	drawObject();
	glutSwapBuffers(); // do not modify this line..

}



 
 
bool check_l = true;
bool check_r = true;
bool check_u = true;
bool check_d = true;
 

void NonPrintableKeys(int key, int x, int y)                                ///////////////// movement through arrow keys
{


	if(menu||name)
	{
	check_l = false;
	check_r = false;
	check_u = false;
	check_d = false;
	if((key == GLUT_KEY_UP) && ((ym+100)<=500) && menu)
	ym +=100;
	if((key == GLUT_KEY_DOWN) && ((ym-100)>=400) && menu)
	ym -=100;
	if((key == GLUT_KEY_RIGHT) && ym==350 && car)
	xm =550;
	if((key == GLUT_KEY_LEFT) && ym==350 && car)
	xm =455;
	}
	
	
	if(!menu&&!name&&!car)
	{
	check_l = true;
	check_r = true;
	check_u = true;
	check_d = true;
	}
	if(key == GLUT_KEY_LEFT)
	{
	if(((xI-25)==275&&yI==650)||((xI-25)==300&&yI==650)||((xI-25==325)&&yI==650)||((xI-25)==275&&yI==550)||((xI-25)==275&&yI==525)||((xI-25)==275&&yI==500)||((xI-25)==375&&yI==550)||((xI-25)==375&&yI==575)||((xI-25)==375&&yI==600)||((xI-25)==375&&yI==625)||((xI-25)==450&&yI==525)||((xI-25)==650&&yI==250)||((xI-25)==275&&yI==375)||((xI-25)==275&&yI==350)||((xI-25)==275&&yI==325)||((xI-25)==350&&yI==425)||((xI-25)==350&&yI==400)||((xI-25)==350&&yI==375)||((xI-25)==350&&yI==350)||((xI-25)==350&&yI==325)||((xI-25)==350&&yI==300)||((xI-25)==350&&yI==275)||((xI-25)==475&&yI==275)||((xI-25)==475&&yI==250)||((xI-25)==475&&yI==225)||((xI-25)==675&&yI==375)||((xI-25)==550&&yI==350)||((xI-25)==550&&yI==325)||((xI-25)==550&&yI==300)||((xI-25)==500&&yI==400)||((xI-25)==500&&yI==375)||((xI-25)==500&&yI==350)||((xI-25)==450&&yI==475)||((xI-25)==450&&yI==450)||((xI-25)==525&&yI==600)||((xI-25)==525&&yI==575)||((xI-25)==525&&yI==550)||((xI-25)==525&&yI==525)||((xI-25)==525&&yI==500)||((xI-25)==525&&yI==475)||((xI-25)==600&&yI==550)||((xI-25)==650&&yI==600)||((xI-25)==650&&yI==575)||((xI-25)==650&&yI==550)||((xI-25)==650&&yI==525)||((xI-25)==650&&yI==500)||((xI-25)==x2&&yI==y2)||((xI-25)==x3&&yI==y3)||((xI-25)==x4&&yI==y4)||((xI-25)==x5&&yI==y5)||((xI-25)==x6&&yI==y6))
	check_l=false;
	}
	if(key == GLUT_KEY_RIGHT)
	{
	if(((xI+25)==275&&yI==650)||((xI+25)==300&&yI==650)||((xI+25==325)&&yI==650)||((xI+25)==425&&yI==650)||((xI+25)==250&&yI==550)||((xI+25)==275&&yI==525)||((xI+25)==275&&yI==500)||((xI+25)==325&&yI==550)||((xI+25)==375&&yI==575)||((xI+25)==375&&yI==600)||((xI+25)==375&&yI==625)||((xI+25)==450&&yI==525)||((xI+25)==625&&yI==250)||((xI+25)==250&&yI==375)||((xI+25)==250&&yI==350)||((xI+25)==250&&yI==325)||((xI+25)==350&&yI==425)||((xI+25)==350&&yI==400)||((xI+25)==350&&yI==375)||((xI+25)==350&&yI==350)||((xI+25)==350&&yI==325)||((xI+25)==350&&yI==300)||((xI+25)==350&&yI==275)||((xI+25)==475&&yI==275)||((xI+25)==475&&yI==250)||((xI+25)==475&&yI==225)||((xI+25)==550&&yI==375)||((xI+25)==550&&yI==350)||((xI+25)==550&&yI==325)||((xI+25)==550&&yI==300)||((xI+25)==500&&yI==400)||((xI+25)==500&&yI==375)||((xI+25)==400&&yI==350)||((xI+25)==450&&yI==475)||((xI+25)==400&&yI==450)||((xI+25)==525&&yI==600)||((xI+25)==525&&yI==575)||((xI+25)==525&&yI==550)||((xI+25)==525&&yI==525)||((xI+25)==525&&yI==500)||((xI+25)==525&&yI==475)||((xI+25)==650&&yI==600)||((xI+25)==650&&yI==575)||((xI+25)==650&&yI==550)||((xI+25)==650&&yI==525)||((xI+25)==650&&yI==500)||((xI+25)==x2&&yI==y2)||((xI+25)==x3&&yI==y3)||((xI+25)==x4&&yI==y4)||((xI+25)==x5&&yI==y5)||((xI+25)==x6&&yI==y6))
	check_r=false;
	}
	if(key ==GLUT_KEY_UP)
	{
	if(((yI+25)==650&&xI==275)||((yI+25)==650&&xI==300)||((yI+25)==650&&xI==325)||((yI+25)==650&&xI==425)||((yI+25)==650&&xI==450)||((yI+25)==650&&xI==475)||((yI+25)==650&&xI==500)||((yI+25)==650&&xI==525)||((yI+25)==650&&xI==550)||((yI+25)==650&&xI==575)||((yI+25)==650&&xI==600)||((yI+25)==650&&xI==625)||((yI+25)==650&&xI==650)||((yI+25)==650&&xI==675)||((yI+25)==500&&xI==275)||((yI+25)==550&&xI==250)||((yI+25)==550&&xI==325)||((yI+25)==550&&xI==350)||((yI+25)==550&&xI==375)||((yI+25)==525&&xI==450)||((yI+25)==250&&xI==625)||((yI+25)==250&&xI==650)||((yI+25)==325&&xI==250)||((yI+25)==325&&xI==275)||((yI+25)==275&&xI==350)||((yI+25)==300&&xI==550)||((yI+25)==375&&xI==575)||((yI+25)==375&&xI==600)||((yI+25)==375&&xI==625)||((yI+25)==375&&xI==650)||((yI+25)==375&&xI==675)||((yI+25)==350&&xI==400)||((yI+25)==350&&xI==425)||((yI+25)==350&&xI==450)||((yI+25)==350&&xI==475)||((yI+25)==350&&xI==500)||((yI+25)==450&&xI==400)||((yI+25)==450&&xI==425)||((yI+25)==450&&xI==450)||((yI+25)==475&&xI==525)||((yI+25)==550&&xI==550)||((yI+25)==550&&xI==575)||((yI+25)==550&&xI==600)||((yI+25)==500&&xI==650)||((yI+25)==y2&&xI==x2)||((yI+25)==y3&&xI==x3)||((yI+25)==y4&&xI==x4)||((yI+25)==y5&&xI==x5)||((yI+25)==y6&&xI==x6))
	check_u = false;
	}
	if(key ==GLUT_KEY_DOWN)
	{
	if(((yI-25)==650&&xI==275)||((yI-25)==650&&xI==300)||((yI-25)==650&&xI==325)||((yI-25)==650&&xI==425)||((yI-25)==650&&xI==450)||((yI-25)==650&&xI==475)||((yI-25)==650&&xI==500)||((yI-25)==650&&xI==525)||((yI-25)==650&&xI==550)||((yI-25)==650&&xI==575)||((yI-25)==650&&xI==600)||((yI-25)==650&&xI==625)||((yI-25)==650&&xI==650)||((yI-25)==650&&xI==675)||((yI-25)==550&&xI==250)||((yI-25)==550&&xI==275)||((yI-25)==625&&xI==375)||((yI-25)==550&&xI==325)||((yI-25)==550&&xI==350)||((yI-25)==525&&xI==450)||((yI-25)==250&&xI==625)||((yI-25)==250&&xI==650)||((yI-25)==375&&xI==250)||((yI-25)==375&&xI==275)||((yI-25)==425&&xI==350)||((yI-25)==275&&xI==475)||((yI-25)==375&&xI==550)||((yI-25)==375&&xI==575)||((yI-25)==375&&xI==600)||((yI-25)==375&&xI==625)||((yI-25)==375&&xI==650)||((yI-25)==375&&xI==675)||((yI-25)==400&&xI==500)||((yI-25)==350&&xI==400)||((yI-25)==350&&xI==425)||((yI-25)==350&&xI==450)||((yI-25)==350&&xI==475)||((yI-25)==450&&xI==400)||((yI-25)==450&&xI==425)||((yI-25)==475&&xI==450)||((yI-25)==550&&xI==550)||((yI-25)==550&&xI==575)||((yI-25)==550&&xI==600)||((yI-25)==600&&xI==525)||((yI-25)==600&&xI==650)||((yI-25)==y2&&xI==x2)||((yI-25)==y3&&xI==x3)||((yI-25)==y4&&xI==x4)||((yI-25)==y5&&xI==x5)||((yI-25)==y6&&xI==x6))
	check_d = false;}
     

	if (key
			== GLUT_KEY_LEFT /*GLUT_KEY_LEFT is constant and contains ASCII for left arrow key*/) {
		// what to do when left key is pressed...
		xI -= 10;

	} else if (key
			== GLUT_KEY_RIGHT /*GLUT_KEY_RIGHT is constant and contains ASCII for right arrow key*/) {
		xI += 10;
	} else if (key
			== GLUT_KEY_UP/*GLUT_KEY_UP is constant and contains ASCII for up arrow key*/) {
		yI += 10;
	}

	else if (key
			== GLUT_KEY_DOWN/*GLUT_KEY_DOWN is constant and contains ASCII for down arrow key*/) {
		yI -= 10;
	}

	/*This function calls the Display function to redo the drawing. Whenever you need to redraw just call
	 * this function*/

	glutPostRedisplay();

}


 
 bool one=true;
 bool two=false;
 bool three=false;
 bool four=false;
 bool five=false;
 bool six=false;
 bool seven=false;
 bool eight=false;
 bool nine=false;
 bool ten=false;
 
 int a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p,q,r,s,t; 
 
 
 
void PrintableKeys(unsigned char key, int x, int y)                               ////////// the keyboard keys functions
{
	if (key == 27/* Escape key ASCII*/) {
		exit(1); // exit the program when escape key is pressed.
	}

	/*if (key == 'b' || key == 'B') //Key for placing the bomb
			{
		//do something if b is pressed
		cout << "b pressed" << endl;
	}*/
	
	if (key==13 && ym==500)                            ////////// shifting from menu page to namepage
	{
	    gamepage=false;
	    leaderboard=false;
	    menu=false;
	    name=true;
	    start=false;
	    drawObject();
	    GameDisplay();	    
	}
	if (key==13 && ym==400)                              ////////////// shifting to leaderboard
	{
	    gamepage=false;
	    menu=false;
	    name=false;
	    leaderboard=true;
	    start=false;
	    drawObject();
	    GameDisplay();	
	}
	if(key==61)                                          ////////////// shifting to gamepage where we will place the battleships
	{
	    ym++;
            gamepage=true;
	    menu=false;
	    name=false;
	    leaderboard=false;
	    start=false;
	    drawObject();
	    GameDisplay();
	}
	if(key==32)                                          //////////////// shifting to the start of the game where the user(me) and computer will shoot
	{
	    ym++;
            gamepage=false;
	    menu=false;
	    name=false;
	    leaderboard=false;
	    start=true;
	    arrow=true;
	    drawObject();
	    GameDisplay();
	}
	
	if(name)                                             ////////// entering the name and saving it into an array
	{
	if((key >= 65 && key <= 90))
	{
	fname[namecount]=key;
	++namecount;	
	}
	if((key==13 && name))
	{
	fname[namecount]='\0';
	name = true;
	car = true;
	menu = false;
	}
	}
	drawObject();
        GameDisplay();	
	glutPostRedisplay();
	
	//////////////////////////////////
	

           if(key==112)                                              /////////////    shifting from one 1st battleship to 2nd
	    { 
	      a=xx1;
	      b=yy1;
	      one=false;
              two=true;
              three=false;
              four=false;
              five=false;
              six=false;
              seven=false;
              eight=false;
              nine=false;
              ten=false;
            }
             if(key==111)                                            /////////////    shifting from one 2nd battleship to 3rd
	    {  
	       c=xx2;
	       d=yy2;
	       one=false;
               two=false;
               three=true;
               four=false;
               five=false;
               six=false;
               seven=false;
               eight=false;
               nine=false;
               ten=false;
            }
            if(key==105)                                               /////////////    shifting from one 3rd battleship to 4th
	    {  
	       e=xx3;
	       f=yy3;
	       one=false;
               two=false;
               three=false;
               four=true;
               five=false;
               six=false;
               seven=false;
               eight=false;
               nine=false;
               ten=false;
            }
            if(key==108)                                                   /////////////    shifting from one 4th battleship to 5th
	    {  
	       g=xx4;
	       h=yy4;
	       one=false;
               two=false;
               three=false;
               four=false;
               five=true;
               six=false;
               seven=false;
               eight=false;
               nine=false;
               ten=false;
            }
	    if(key==107)                                                      /////////////    shifting from one 5th battleship to 6th
	    {  
	       i=xx5;
	       j=yy5;
	       one=false;
               two=false;
               three=false;
               four=false;
               five=false;
               six=true;
               seven=false;
               eight=false;
               nine=false;
               ten=false;
            }	
	    if(key==106)                                                     /////////////    shifting from one 6th battleship to 7th
	    {  
	       k=xx6;
	       l=yy6;
	       one=false;
               two=false;
               three=false;
               four=false;
               five=false;
               six=false;
               seven=true;
               eight=false;
               nine=false;
               ten=false;
            }
            if(key==109)                                                       /////////////    shifting from one 7th battleship to 8th
	    {  
	       m=xx7;
	       n=yy7;
	       one=false;
               two=false;
               three=false;
               four=false;
               five=false;
               six=false;
               seven=false;
               eight=true;
               nine=false;
               ten=false;
            }
	    if(key==110)                                                   /////////////    shifting from one 8th battleship to 9th                  
	    {  
	       o=xx8;
	       p=yy8;
	       one=false;
               two=false;
               three=false;
               four=false;
               five=false;
               six=false;
               seven=false;
               eight=false;
               nine=true;
               ten=false;
            }	
            if(key==98)                                                     /////////////    shifting from one 9th battleship to 10th
	    {  
	       q=xx9;
	       r=yy9;
	       one=false;
               two=false;
               three=false;
               four=false;
               five=false;
               six=false;
               seven=false;
               eight=false;
               nine=false;
               ten=true;
            }
            if(key==118)                                                     /////////////    locking the battleships.
	    {  
	       s=xx10;
	       t=yy10;
	       one=false;
               two=false;
               three=false;
               four=false;
               five=false;
               six=false;
               seven=false;
               eight=false;
               nine=false;
               ten=false;
            }
            
            if(gamepage)                                                        /////////////////  automatically placing the battleships
            {
             if(key==97)
             {
                xx1=700;
                yy1=385;
                xx2=620;
                yy2=365;
                xx3=700;
                yy3=345;
                xx4=620;
                yy4=245;
                xx5=700;
                yy5=245;
                xx6=740;
                yy6=265;
                xx7=620;
                yy7=285;
                xx8=660;
                yy8=285;
                xx9=700;
                yy9=285;
                xx10=760;
                yy10=305;
              }
              
              
               
              
                   if(one)                                                    
                   {
                      if(key==114)
                      {
                         a1=by1;
                         b1=ax1; 
                      }    
                   }
                   
                   if(two)
                   {
                       if(key==114)
                       {
                         a2=by2;
                         b2=ax2;
                       }  
                   }
                    if(three)
                   {
                      if(key==114)
                      {
                         a3=by3;
                         b3=ax3;
                      }  
                          
                   }   
                   if(four)
                   {
                      if(key==114)
                      {
                         a4=by4;
                         b4=ax4;
                      }
                   }
                   if(five)
                   {
                      if(key==114)
                      {   
                         a5=by5;
                         b5=ax5;  
                       }  
                   }
                   
                   if(six)
                   {
                      if(key==114)
                      {
                         a6=by6;
                         b6=ax6;
                       }  
                   }
                    if(seven)
                   {
                      if(key==114)
                      {
                         a7=by7;
                         b7=ax7; 
                       }   
                   }
                   
                   if(eight)
                   {
                       if(key==114)
                       {
                         a8=by8;
                         b8=ax8;
                        }
                   }
                    if(nine)
                   {
                       if(key==114)
                       {
                          a9=by9;
                          b9=ax9; 
                        }
                   }
                   
                   if(ten)
                   {
                       if(key==114)
                       {
                          a10=by10;
                          b10=ax10;
                        }
                   }                                                                  
                          
            }
              
       if(start)                                                     ///////////// shifting to the last score page
       {       
            if(key==122)
            {
                start=false;
                score_page=true;  
                          
            }
       }    
            
            

}



void Timer(int m)                                                  //////////////  timer function which will shift the startpage to score page after 3 minutes
{





	if(start)
	{
	counter++;
	if(counter%8==0)
	times[3]++;
	if(times[3]>'9')
	{
	times[3]='0';
	times[2]++;
	}
	if(times[2]>'5')
	{
	times[2]='0';
	times[0]++;
	}
	if(times[0]=='3')
	 {
                start=false;
                score_page=true;  
                          
         }
	}

	glutTimerFunc(125, Timer, 0);
}


 
void MousePressedAndMoved(int x, int y) {
	
	glutPostRedisplay();
}


void MouseMoved(int x, int y) {
	glutPostRedisplay();
}




 bool check=true;
 
void MouseClicked(int button, int state, int x, int y)                                   ////////   mouse click functionality
{

	if (button == GLUT_LEFT_BUTTON && state==GLUT_DOWN)             /////////   dealing only with left button
	{
	    computer=false;
	    x=x;
	    y=height-y;
	cout << x << " " << y << endl;
        
         if(gamepage)                                   ///////////////  shifting the battle ships from their initial positions to wherever the mouse is clicekd
	{
	
	if(one)                                         ////////////// for ship 1
	{
	    
	    xx1=x;
	    yy1=y;
	    drawObject();
	    GameDisplay();		    
	 }
 	if(two)                                         ////////////// for ship 2
	{

            xx2=x;
            yy2=y;
	    drawObject();
	    GameDisplay();
         }  
               
         if(three)                                       ////////////// for ship 3
	{
            
            xx3=x;
            yy3=y;
	    drawObject();
	    GameDisplay();
         }   
         
         
         if(four)                                          ////////////// for ship 4
	{
            
            xx4=x;
            yy4=y;
	    drawObject();
	    GameDisplay();
         }  
         
         
         if(five)                                          ////////////// for ship 5
	{
          
            xx5=x;
            yy5=y;
	    drawObject();
	    GameDisplay();
         }  
         
         
         if(six)                                           ////////////// for ship 6
	{
            
            xx6=x;
            yy6=y;
	    drawObject();
	    GameDisplay();
         } 
         
         
         if(seven)                                         ////////////// for ship 7
	{
           
            xx7=x;
            yy7=y;
	    drawObject();
	    GameDisplay();
         }   	    
	

         if(eight)                                           ////////////// for ship 8
	{
           
            xx8=x;
            yy8=y;
	    drawObject();
	    GameDisplay();
         }
         
         
         if(nine)                                            ////////////// for ship 9
	{
           
            xx9=x;
            yy9=y;
	    drawObject();
	    GameDisplay();
         }	
	
	
	if(ten)                                                ////////////// for ship 10
	{
           
            xx10=x;
            yy10=y;
	    drawObject();
	    GameDisplay();
         }	
	
	}
	
	                                                                                       ///////////////////////////////////// firing
if(start)
{	
        
	if((x>=220 && x<=240) && (y>=385 && y<=405) )
	{
	     comp2=false;shoot1=true;score+=60;//haha+=score;	
	}
	else if((x>=240 && x<=260) && (y>=385 && y<=405) )
	{
	     shoot2=true;comp2=false;score+=60;//haha+=score;		
	}
	else if((x>=260 && x<=280) && (y>=385 && y<=405) )
	{
	     shoot3=true;comp2=false;score+=60;//haha+=score;		
	}	
	else if((x>=280 && x<=300) && (y>=385 && y<=405) )
	{
	     shoot4=true;comp2=false;score+=60;//haha+=score;		
	}
	else if((x>=320 && x<=340) && (y>=385 && y<=405) )
	{
	     shoot5=true;comp2=false;score+=60;//haha+=score;		
	}
	else if((x>=340 && x<=360) && (y>=385 && y<=405) )
	{
	     shoot6=true;comp2=false;score+=60;//haha+=score;	
	}
	else if((x>=360 && x<=380) && (y>=385 && y<=405) )
	{
	     shoot7=true;comp2=false;score+=60;//haha+=score;		
	}
	else if((x>=220 && x<=240) && (y>=345 && y<=365) )
	{
	     shoot8=true;comp2=false;score+=60;//haha+=score;		
	}
	else if((x>=240 && x<=260) && (y>=345 && y<=365) )
	{
	     shoot9=true;comp2=false;score+=60;//haha+=score;		
	}
	else if((x>=260 && x<=280) && (y>=345 && y<=365) )
	{
	     shoot10=true;comp2=false;score+=60;//haha+=score;	
	}	
	else if((x>=300 && x<=320) && (y>=345 && y<=365) )
	{
	     shoot11=true;comp2=false;score+=60;//haha+=score;		
	}
	else if((x>=320 && x<=340) && (y>=345 && y<=365) )
	{
	     shoot12=true;comp2=false;score+=60;//haha+=score;		
	}	
	else if((x>=260 && x<=280) && (y>=305 && y<=325) )
        {
              shoot13=true;comp2=false;score+=60;//haha+=score;	 
        }
	else if((x>=280 && x<=300) && (y>=305 && y<=325) )
        {
              shoot14=true;comp2=false;score+=60;//haha+=score;	 
        }	
	else if((x>=340 && x<=360) && (y>=305 && y<=325) )
        {
              shoot15=true;comp2=false;score+=60;//haha+=score;	 
        }
	else if((x>=360 && x<=380) && (y>=305 && y<=325) )
        {
              shoot16=true;comp2=false;score+=60;//haha+=score;	 
        }	
	else if((x>=220 && x<=240) && (y>=265 && y<=285) )
	{
	     shoot17=true;comp2=false;score+=60;//haha+=score;		
	}
	else if((x>=260 && x<=280) && (y>=265 && y<=285) )
	{
	     shoot18=true;comp2=false;score+=60;//haha+=score;		
	}
	else if((x>=300 && x<=320) && (y>=245 && y<=265) )
	{
	     shoot19=true;comp2=false;score+=60;//haha+=score;		
	}
	else if((x>=360 && x<=380) && (y>=245 && y<=265) )
	{
	     shoot20=true;comp2=false;score+=60;//haha+=score;		
	}
        else
        {                                                                       /////////////////  if the user misses a shot then : 
        
           arrow=false;
           aaa=x;
           bbb=y;
           comp1=true;
           //computer=true;
           srand(time(0));
           abc1 = 600 + (rand() % 200);                                        /////////////   generation of 2 random numbers, as x,y cordinates 
           srand(time(0));
           abc2 = 225 + (rand() % 200);
           computer=true;                                                       ///////////   random hitting of computer o our screen
           cout<<"the random values are..."<<abc1<<endl;
           cout<<"the random values are..."<<abc2<<endl;
          
         
                 if( (abc1>=xx1 && abc1<=xx1+20) && (abc2>=yy1 && abc2<=yy1+20) )                          ////////////////////////////ship1
                 {
                       sh1=true;
                 }
                 else if( (abc1>=xx1+20 && abc1<=xx1+40) && (abc2>=yy1 && abc2<=yy1+20) )
                 {
                       sh2=true;
                 } 
                 else if( (abc1>=xx1+40 && abc1<=xx1+60) && (abc2>=yy1 && abc2<=yy1+20) )
                 {
                       sh3=true;
                 } 
                 else if( (abc1>=xx1+60 && abc1<=xx1+80) && (abc2>=yy1 && abc2<=yy1+20) )
                 {
                       sh4=true;
                 }
                 else if( (abc1>=xx2 && abc1<=xx2+20) && (abc2>=yy2 && abc2<=yy2+20))                             /////////////////////////////ship2
                 {
                       sh5=true;
                 }
                   else if( (abc1>=xx2+20 && abc1<=xx2+40) && (abc2>=yy2 && abc2<=yy2+20) )
                 {
                       sh6=true;
                 } 
                 else if( (abc1>=xx2+40 && abc1<=xx2+60) && (abc2>=yy2 && abc2<=yy2+20) )
                 {
                       sh7=true;                                 
                 }   
                 else if( (abc1>=xx3 && abc1<=xx3+20) && (abc2>=yy3 && abc2<=yy3+20))                               /////////////////////////ship3
                 {
                       sh8=true;
                 }
                   else if( (abc1>=xx3+20 && abc1<=xx3+40) && (abc2>=yy3 && abc2<=yy3+20) )
                 {
                       sh9=true;
                 } 
                 else if( (abc1>=xx2+40 && abc1<=xx2+60) && (abc2>=yy3 && abc2<=yy3+20) )
                 {
                       sh10=true;                                 
                 } 
                  else if( (abc1>=xx4 && abc1<=xx4+20) && (abc2>=yy4 && abc2<=yy4+20))                               /////////////////////////ship4
                 {
                       sh11=true;
                 }
                   else if( (abc1>=xx4+20 && abc1<=xx4+40) && (abc2>=yy4 && abc2<=yy4+20) )
                 {
                       sh12=true;
                 }  
                   else if( (abc1>=xx5 && abc1<=xx5+20) && (abc2>=yy5 && abc2<=yy5+20))                               /////////////////////////ship5
                 {
                       sh13=true;
                 }
                   else if( (abc1>=xx5+20 && abc1<=xx5+40) && (abc2>=yy5 && abc2<=yy5+20) )
                 {
                       sh14=true;
                 } 
                  else if( (abc1>=xx6 && abc1<=xx6+20) && (abc2>=yy6 && abc2<=yy6+20))                               /////////////////////////ship6
                 {
                       sh15=true;
                 }
                  else if( (abc1>=xx6+20 && abc1<=xx6+40) && (abc2>=yy6 && abc2<=yy6+20) )
                 {
                       sh16=true;
                 } 
                  else if( (abc1>=xx7 && abc1<=xx7+20) && (abc2>=yy7 && abc2<=yy7+20))                               /////////////////////////ship7
                 {
                       sh15=true;
                 } 
                  else if( (abc1>=xx8 && abc1<=xx8+20) && (abc2>=yy8 && abc2<=yy8+20))                               /////////////////////////ship8
                 {
                       sh15=true;
                 } 
                   else if( (abc1>=xx9 && abc1<=xx9+20) && (abc2>=yy9 && abc2<=yy9+20))                               /////////////////////////ship9
                 {
                       sh15=true;
                 }
                   else if( (abc1>=xx10 && abc1<=xx10+20) && (abc2>=yy10 && abc2<=yy10+20))                               /////////////////////////ship10
                 {
                       sh15=true;
                 }                                                                                                                                                                                                         
                 else
                 {
                     sh1=false;sh2=false;sh3=false;sh4=false;sh5=false;sh6=false;sh7=false;sh8=false;sh9=false;sh10=false;
                     sh11=false;sh12=false;sh13=false;sh14=false;sh15=false;sh16=false;sh17=false;sh18=false;sh19=false;sh20=false;
                     comp2=true;
                 }
        
        }


}	
	
       }	 
	else if (button == GLUT_RIGHT_BUTTON) // dealing with right button
	{
	      cout<<"Right Button Pressed"<<endl;
	}
	



	
	glutPostRedisplay();
}
	

int main(int argc, char*argv[]) 
{

	
        width = 1000, height = 1000; // setting the height and width of the opengl screen
	
	

	InitRandomizer(); // seed the random number generator...
	glutInit(&argc, argv); // initialize the graphics library...
	glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGBA); // we will be using color display mode
	glutInitWindowPosition(50, 50); // set the initial position of our window
	glutInitWindowSize(width, height); // set the size of our window
	glutCreateWindow("Battleship Game"); // set the title of our game window
	SetCanvasSize(width, height); // set the number of pixels...
        
	// Register your functions to the library,
	// you are telling the library names of function to call for different tasks.
	//glutDisplayFunc(display); // tell library which function to call for drawing Canvas.
        
	glutDisplayFunc(GameDisplay); // tell library which function to call for drawing Canvas.
	glutSpecialFunc(NonPrintableKeys); // tell library which function to call for non-printable ASCII characters
	glutKeyboardFunc(PrintableKeys); // tell library which function to call for printable ASCII characters
	// This function tells the library to call our Timer function after 1000.0/FPS milliseconds...
	glutTimerFunc(1000.0, Timer, 0);

	glutMouseFunc(MouseClicked);
	glutPassiveMotionFunc(MouseMoved); // Mouse
	glutMotionFunc(MousePressedAndMoved); // Mouse
	cout<<score<<endl;


	glutMainLoop();
	return 1;
}
#endif /* Battleship_CPP_ */
