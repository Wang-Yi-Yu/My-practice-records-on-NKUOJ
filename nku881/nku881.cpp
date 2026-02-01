#include <cstdio>
using namespace std;
void in(int& n){
	n=0;int f=1;char c=getchar();
	while (c<'0'||'9'<c){ if (c=='-')f*=-1;c=getchar(); }
	while ('0'<=c&&c<='9'){ n=n*10+(c-'0');c=getchar(); }
	n*=f;
}
class Rectangle{
	int w,h;
public:
	Rectangle(int w,int h);
	void CalcArea();
	void Calccirc();
};
Rectangle::Rectangle(int w,int h){
	this->w=w;
	this->h=h;
}
void Rectangle::CalcArea(){
	printf("%d\n",this->w*this->h);
}
void Rectangle::Calccirc(){
	printf("%d\n",2*(this->w+this->h));
}
int main(){
	int w,h;in(w);in(h);
	Rectangle rec(w,h);
	rec.CalcArea();
	rec.Calccirc();
	return 0;
}
