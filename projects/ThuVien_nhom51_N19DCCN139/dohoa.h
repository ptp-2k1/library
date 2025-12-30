const int doc=680;
const int ngang=1355;
const int up=72;
const int down=80;
const int enter=13;
const int backspace=8;
int mid[ngang][doc];
void khoitaoid()
{
	for(int i=10;i<1350;i++)
	{
		for(int j=10;j<680;j++)
		{
			mid[i][j]=0;
		}
	}
}
void taoid(int x1,int y1,int x2,int y2,int id)
{
	for(int i=x1;i<x2;i++)
	{
		for(int j=y1;j<y2;j++)
		{
			mid[i][j]=id;
		}
	}
}
void nhapchuoi(char s[],int max, int px,int py,int id,int &idnext)
{
	setcolor(0);
	setbkcolor(15);
	settextstyle(1,0,1);
	int mx=-1;
	int my=-1;
	unsigned int l=strlen(s);
	s[l]='|';
	outtextxy(px,py,s);
	while(1)
	{
		getmouseclick(WM_LBUTTONDOWN,mx,my);
		clearmouseclick(WM_LBUTTONDOWN);
		delay(1);
		if(!(((mx==-1)&&(my==-1))||(mid[mx][my]==id)))
		{
			s[l]=' ';
			outtextxy(px,py,s);
			s[l]='\0';
			break;
		}
		if(kbhit())
		{
			char c=getch();
			if(l<max)
			{
				if(c=='-')
				{
					s[l]=toupper(c);
					l++;
				}
				if(c>='a'&&c<='z')
				{
					s[l]=toupper(c);
					l++;
				}
				if(c>='A'&&c<='Z')
				{
					s[l]=c;
					l++;
				}
				if(c>='0'&&c<='9')
				{
					s[l]=c;
					l++;
				}
				if(l>0)
				{
					if(s[l-1]!=' '&&c==' ')
					{
						s[l]=c;
						l++;
					}
				}
				if((l==0||s[l-1]==' ')&&(s[l]>='a'||s[l]<='z'))
				{
					s[l]=s[l]+toupper('A'-'a');
				}
				outtextxy(px,py,s);
			}
			if(c==enter)
			{
				s[l]=' ';
				outtextxy(px,py,s);
				s[l]='\0';
				break;
			}
			if(c==backspace&&l>0)
			{
				s[l]=' ';
				outtextxy(px,py,s);
				s[l-1]=' ';
				l--;
			}
			s[l]='|';
			outtextxy(px,py,s);
			if(s[l]==' ')
			{
				s[l]='\0';
			}
		}
	}
	if((mx!=-1)&&(my!=-1))
	{
		idnext=mid[mx][my];
	}
}
void nhapten(char s[],int max, int px,int py,int id,int &idnext)
{
	setcolor(0);
	setbkcolor(15);
	settextstyle(1,0,1);
	int mx=-1;
	int my=-1;
	unsigned int l=strlen(s);
	s[l]='|';
	outtextxy(px,py,s);
	while(1)
	{
		getmouseclick(WM_LBUTTONDOWN,mx,my);
		clearmouseclick(WM_LBUTTONDOWN);
		delay(1);
		if(!(((mx==-1)&&(my==-1))||(mid[mx][my]==id)))
		{
			s[l]=' ';
			outtextxy(px,py,s);
			s[l]='\0';
			break;
		}
		if(kbhit())
		{
			char c=getch();
			if(l<max)
			{
				if(c>='a'&&c<='z')
				{
					s[l]=toupper(c);
					l++;
				}
				if(c>='A'&&c<='Z')
				{
					s[l]=c;
					l++;
				}
				if(l>0)
				{
					if(s[l-1]!=' '&&c==' ')
					{
						s[l]=c;
						l++;
					}
				}
			}
			if(c==enter)
			{
				s[l]=' ';
				outtextxy(px,py,s);
				s[l]='\0';
				break;
			}
			if(c==backspace&&l>0)
			{
				s[l]=' ';
				outtextxy(px,py,s);
				s[l-1]=' ';
				l--;
			}
			s[l]='|';
			outtextxy(px,py,s);
			if(s[l]==' ')
			{
				s[l]='\0';
			}
		}
	}
	if((mx!=-1)&&(my!=-1))
	{
		idnext=mid[mx][my];
	}
}
int nhapso(char s[],int max,int px,int py,int id, int &idnext)
{
	setcolor(0);
	setbkcolor(15);
	settextstyle(1,0,1);
	int mx=-1;
	int my=-1;
	unsigned int l=strlen(s);
	s[l]='|';
	outtextxy(px,py,s);
	while(1)
	{
		getmouseclick(WM_LBUTTONDOWN,mx,my);
		clearmouseclick(WM_LBUTTONDOWN);
		delay(1);
		if(!(((mx==-1)&&(my==-1))||(mid[mx][my]==id)))
		{
			s[l]=' ';
			outtextxy(px,py,s);
			s[l]='\0';
			break;
		}
		if(kbhit())
		{
			char c=getch();
			if(l<max)
			{
				if(c>='0'&&c<='9')
				{
					s[l]=c;
					outtextxy(px,py,s);
					l++;
				}
			}
			if(c==enter)
			{
				s[l]=' ';
				outtextxy(px,py,s);
				s[l]='\0';
				break;
			}
			if(c==backspace&&l>0)
			{
				s[l]=' ';
				outtextxy(px,py,s);
				s[l-1]=' ';
				l--;
			}
			s[l]='|';
			outtextxy(px,py,s);
			if(s[l]==' ')
			{
				s[l]='\0';
			}
		}
	}
	if((mx!=-1)&&(my!=-1))
	{
		idnext=mid[mx][my];
	}
}
void taoo(int x1,int y1,int x2,int y2,int id,int mau,int mauvien)
{
	setfillstyle(1,mau);
	bar(x1,y1,x2,y2);
	setcolor(mauvien);
	rectangle(x1,y1,x2,y2);
	taoid(x1,y1,x2,y2,id);
}
void taodong(int x1,int y1,int height,int mangdodai[],int mau,int mauvien,int id,int socot)
{
	int y2=y1+height;
	int x2;
	for(int i=0;i<socot;i++)
	{
		x2=x1+mangdodai[i];
		taoo(x1,y1,x2,y2,id,mau,mauvien);
		x1=x2;
	}
}
void taobang(int x1,int y1,int height,int socot,int mangdodai[],int mau,int mauvien,int sodong,int id,int trang,char td[][50])
{
	setcolor(0);
	setbkcolor(mau);
	settextstyle(0,0,2);
	int y=y1;
	for(int i=1;i<=sodong;i++)
	{
		taodong(x1,y,height,mangdodai,mau,mauvien,id+i,socot);
		y=y+height;
	}
	for(int i=0;i<socot;i++)
	{
		outtextxy(x1+5,y1+5,td[i]);
		x1=x1+mangdodai[i];
	}
}
void button(int x1,int y1,int x2,int y2,int id,char* s,int cochu,int maubar,int mauchu)
{
	setfillstyle(1,maubar);
	bar(x1,y1,x2,y2);
	setcolor(mauchu);
	setbkcolor(maubar);
	settextstyle(0,0,cochu);
	outtextxy(x1+1,y1+1,s);
	taoid(x1,y1,x2,y2,id);
}
void bangdocgia(int trang)
{
	int n[]={100,200,425,100,190};
	char td[][50]={"STT"," MA THE","    HO VA TEN","PHAI","TINH TRANG"};
	taobang(320,245,32,5,n,15,0,11,199,trang,td);
}
void bangmuontra(int trang)
{
	int n[]={55,250,400,170,170};
	char td[][50]={"STT","   MA SACH","       TEN SACH","NGAY MUON","TRANG THAI"};
	taobang(310,245,32,5,n,15,0,4,299,trang,td);
}
void bangdausach(int trang)
{
	int n[]={55,170,430,285,105};
	char td[][50]={"STT","ISBN","TEN SACH","TAC GIA","NAM XB"};
	taobang(310,245,32,5,n,15,0,11,399,trang,td);
}
void bangdanhmucsach(int trang)
{
	int n[]={65,330,315,300};
	char td[][50]={"STT","MA SACH","TRANG THAI","VI TRI"};
	taobang(320,245,32,4,n,15,0,11,199,trang,td);
}
void bangluotmuonsach(int trang)
{
	int n[]={55,250,520,220};
	char td[][50]={"STT","   MA SACH","       TEN SACH","SO LUOT MUON"};
	taobang(310,245,32,4,n,15,0,11,4991,trang,td);
}
void bangdocgiaquahan(int trang)
{
	int n[]={105,275,415,170,75};
	char td[][50]={"MA THE","    HO VA TEN","         TEN SACH","NGAY MUON","SNQH"};
	taobang(310,245,32,5,n,15,0,11,4992,trang,td);
}
void thongbao()
{
	setfillstyle(1,11);
	bar(15,340,300,680);
	setcolor(0);
	rectangle(15,340,300,680);
	settextstyle(0,0,2);
	setbkcolor(12);
	outtextxy(80,345,"thong bao");
}
void xoaduoi()
{
	setfillstyle(1,11);
	bar(310,235,1355,630);
	bar(325,635,440,670);
	bar(1255,635,1330,670);
}
void setkhunghinh()
{
	setfillstyle(1,11);
	bar(10,10,1355,680);
	setfillstyle(1,3);
	bar(10,10,1355,50);
	setcolor(0);
	rectangle(15,55,300,335);
	rectangle(15,340,300,680);
	rectangle(300,55,1355,680);
	rectangle(300,55,1355,220);
	rectangle(300,220,1355,630);
	setbkcolor(11);
	setcolor(12);
	thongbao();
}
void giaodiendau()
{
	setkhunghinh();
	button(20,60,295,120,100,"QUAN LY DOC GIA",2,13,0);
	button(20,130,295,190,200,"QUAN LY MUON TRA",2,14,0);
	button(20,200,295,260,300,"QUAN LY DAU SACH",2,1,0);
	button(20,270,295,330,400,"QUAN LY THONG KE",2,10,0);
	button(1305,0,1355,50,500,"X",5,12,0);
	settextstyle(0,0,2);
	setbkcolor(11);
	outtextxy(20,370,"1.de thao tac voi");
	outtextxy(50,410,"cac menu phia");
	outtextxy(40,450,"tren hay click");
	outtextxy(50,490,"chuot de chon");
	outtextxy(70,530,"2.de thoat");
	outtextxy(55,570,"chuong trinh");
	outtextxy(40,610,"hay chon dau X");
	outtextxy(15,650,"tren cung ben phai");
}
void giaodiendocgia()
{
	setfillstyle(1,11);
	bar(310,60,1355,220);
	xoaduoi();
	button(340,65,470,100,11,"MA THE:",2,13,0);
	taoo(470,65,800,100,11,15,0); 
	button(820,185,920,220,18,"THEM",2,9,0);
	button(810,65,950,100,10,"IN THEO:",2,13,0);
	button(980,65,1080,100,101,"MA THE",2,13,0);
	button(1110,65,1180,100,102,"TEN",2,13,0);
}
void gdnhapthongtindocgia()
{
	setfillstyle(1,11);
	bar(310,60,1355,220);
	xoaduoi();
	thongbao();
	setbkcolor(11);
	outtextxy(25,370,"vui long dien day");
	outtextxy(25,410,"du thong tin doc");
	outtextxy(130,450,"gia");
	button(340,105,390,140,12,"HO:",2,13,0);
	taoo(390,105,800,140,12,15,0);
	button(805,105,870,140,13,"TEN:",2,13,0);
	taoo(870,105,1300,140,13,15,0);
	button(340,145,470,180,0,"PHAI:",2,13,0);
	button(490,145,570,180,14,"NAM ",2,12,0);
	button(600,145,670,180,15,"NU ",2,12,0);
	button(600,185,700,220,16,"lUU",2,2,0);
}
void gdindocgia()
{
	setfillstyle(1,11);
	bar(310,60,1355,220);
	button(340,65,470,100,11,"MA THE:",2,13,0);
	taoo(470,65,800,100,11,15,0); 
	button(820,185,920,220,18,"THEM",2,9,0);
	button(810,65,950,100,10,"IN THEO:",2,13,0);
	button(980,65,1080,100,101,"MA THE",2,13,0);
	button(1110,65,1180,100,102,"TEN",2,13,0);
	bangdocgia(1);
	button(325,635,440,670,1004,"TRUOC",2,13,0);
	button(1255,635,1330,670,1005,"SAU",2,13,0);
	thongbao();
	setbkcolor(11);
	outtextxy(30,370,"1.chon truoc de");
	outtextxy(40,410,"ve trang truoc");
	outtextxy(40,450,"2.chon sau de");
	outtextxy(50,490,"ve trang sau");
}
void gdnhapthongtinmuontra()
{
	setfillstyle(1,11);
	bar(310,60,1355,220);
	xoaduoi();
	thongbao();
	setbkcolor(11);
	outtextxy(30,370,"nhap vao ma the");
	outtextxy(35,410,"de tim doc gia");
	button(320,65,430,100,21,"MA THE:",2,14,0);
	taoo(430,65,600,100,21,15,0);
}
void giaodiendausach()
{
	setfillstyle(1,11);
	bar(310,60,1355,220);
	xoaduoi();
	thongbao();
	setbkcolor(11);
	outtextxy(40,370,"1.nhap ma ISBN");
	outtextxy(35,410,"de tim dau sach");
	outtextxy(40,450,"2.chon them de");
	outtextxy(25,490,"nhap dau sach moi");
	outtextxy(40,530,"3.nhap ten sach");
	outtextxy(15,570,"de tim sach/4.chon");
	outtextxy(35,610,"in sau do nhap");
	outtextxy(20,650,"vao the loai sach");
	button(320,65,400,100,31,"ISBN:",2,1,0);
	taoo(400,65,600,100,31,15,0);
	button(600,185,700,220,3001,"THEM",2,9,0); 
	button(720,185,780,220,3005,"IN",2,1,0);
	button(605,65,750,100,3100,"TEN SACH:",2,1,0);
	taoo(750,65,1335,100,3100,15,0);
}
void gdnhapthongtindausach()
{
	setfillstyle(1,11);
	bar(310,60,1355,220);
	xoaduoi();
	thongbao();
	setbkcolor(11);
	outtextxy(30,370,"1.vui long nhap");
	outtextxy(30,410,"day du thong tin");
	outtextxy(30,450,"cua sach sau do");
	outtextxy(40,490,"click chon luu");
	button(320,65,400,100,31,"ISBN:",2,1,0);
	taoo(400,65,730,100,31,15,0);
	button(320,145,465,180,32,"TEN SACH:",2,1,0);
	taoo(465,145,1335,180,32,15,0);
	button(320,105,455,140,33,"THE LOAI:",2,1,0);
	taoo(455,105,875,140,33,15,0);
	button(735,65,860,100,34,"TAC GIA:",2,1,0);
	taoo(860,65,1335,100,34,15,0);
	button(880,105,1025,140,35,"SO TRANG:",2,1,0);
	taoo(1025,105,1125,140,35,15,0);
	button(1130,105,1250,140,36,"NAM XB:",2,1,0);
	taoo(1250,105,1335,140,36,15,0);
	button(320,185,570,220,37,"SO LUONG SACH:",2,1,0);
	taoo(570,185,675,220,37,15,0);
	button(700,185,760,220,3002,"LUU",2,2,0);
}
void tieudemasach()
{
	button(320,245,385,277,999,"STT",2,15,0);
	rectangle(320,245,385,277);
	button(390,245,720,277,999,"       MA SACH",2,15,0);
	rectangle(390,245,720,277);
	button(725,245,1025,277,999,"      VI TRI",2,15,0);
	rectangle(725,245,1025,277);
	setcolor(0);
	setbkcolor(15);
	settextstyle(1,0,1);
}
void gdnhapthongtinthongke()
{
	setfillstyle(1,11);
	bar(310,60,1355,220);
	xoaduoi();
	thongbao();
	button(310,65,820,100,41,"IN 10 SACH DUOC MUON NHIEU NHAT",2,10,0);
	button(900,65,1355,100,42,"IN DANH SACH DOC GIA QUA HAN",2,10,0);
}
void intro()
{
	setbkcolor(11);
	setcolor(COLOR(247,145,31));
	settextstyle(4,0,5);
	outtextxy(500,100,"THI TRAC NGHIEM");
	settextstyle(4,0,3);
	settextjustify(0,0);
	outtextxy(670,325,"tac gia:");
	outtextxy(695,370,"FROM PTIT HCM ");
	outtextxy(695,420,"PHUNG TIN PHONG - N19DCCN139");
	setlinestyle(1,2,5);
	line(555,312,660,312);
	line(807,312,1200,312);
	line(695,450,1300,450);
	setcolor(COLOR(255,0,0));
	setbkcolor(11);
	setcolor(12);
	settextjustify(0,2);
	settextstyle(0,0,2);
	setlinestyle(0,1,1);
}
