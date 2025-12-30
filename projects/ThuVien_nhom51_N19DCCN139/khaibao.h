#pragma once
#define MAXdausach 30000
#define MAXdocgia 100000
#include<iostream>
#include<fstream>
#include<winbgim.h>
#include<ctime>
#include<cctype>
#include<string.h>
#include<conio.h>
#include<stdio.h>
#include<stdlib.h>
#include"dohoa.h"
using namespace std;
//danh muc sach
struct sach
{
	char masach[16];
	char vitri[60];
	int trangthai;
	int soluotmuon;
};
struct nodesach
{
	sach s;
	nodesach* next;
};
typedef nodesach* nodes;
//muon tra
struct ngaythangnam
{
	int ngay; 
	int thang;
	int nam;
};
struct muontra
{
	char masach[16];
	ngaythangnam ngaymuon;
	ngaythangnam ngaytra;
	int trangthai;	
};
struct nodemuontra
{
	muontra mt;
	nodemuontra* next;
};
typedef nodemuontra* nodemt;
//the doc gia
struct thedocgia
{
	int mathe;
	char ho[50];
	char ten[30];
	char phai[4];
	int trangthai;
	nodemt nmt;
};
struct nodethedocgia
{
	thedocgia tdg;
	nodethedocgia* left;
	nodethedocgia* right;
};
typedef nodethedocgia* nodetdg;
//dau sach
struct dausach
{
	char ISBN[11];
	char tensach[50];
	char tacgia[40];
	char theloai[40];
	char namxuatban[6];
	char sotrang[5];
	nodes dms;
};
struct danhsachdausach
{
	int soluongdausach;
	dausach* dsds[MAXdausach]; 
};
typedef danhsachdausach dsdausach;

