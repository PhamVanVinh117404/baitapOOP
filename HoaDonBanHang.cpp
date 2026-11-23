#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class matHang{
	string tenMH;
	int soluong;
	double giaban;
	double thanhtien;
	public:
		matHang();
		matHang(string tenmh, int sl, double gia);
		void nhap();
		void xuat();
		friend class hoaDon;
};
matHang::matHang(){
	tenMH = "";
	soluong = 0;
	giaban = 0;
	thanhtien = 0;
}
matHang::matHang(string tenmh, int sl, double gia){
	tenMH = tenmh;
	soluong = sl;
	giaban = gia;
	thanhtien = gia*sl;
}
void matHang::nhap(){
	cout<<"Nhap ten hang: ";
	getline(cin,tenMH);
	cout<<"Nhap so luong, gia ban: ";
	cin>>soluong>>giaban;
	getchar();
	thanhtien = soluong*giaban;
}
void matHang::xuat(){
	cout<<tenMH<<", "<<soluong<<", "<<giaban<<", "<<thanhtien<<endl;
}

class hoaDon{
	string hoTen;
	int soluong;
	matHang ds[10];
	public:
		hoaDon();
		hoaDon(string ten,int sl);
		void nhap_vao();
		double tongtien();
		void hien_thi();		
};
hoaDon::hoaDon(){
	hoTen ="";
	soluong = 0;
}
hoaDon::hoaDon(string ten,int sl){
	hoTen = ten;
	soluong = sl;
}
double hoaDon::tongtien(){
	double tong = 0;
	for(int i = 0; i < soluong; i++){
		tong += ds[i].thanhtien;
	}
	return tong;
}
void hoaDon::nhap_vao(){
	cout<<"Nhap ho ten khach hang: ";
	getline(cin,hoTen);
	cout<<"Nhap so luong san pham: ";
	cin>>soluong;
	getchar();
	for(int i = 0; i < soluong; i++){
		cout<<"San pham thu "<<i+1<<endl;
		ds[i].nhap();
	}
}
void hoaDon::hien_thi(){
	cout<<"HOA DON BAN HANG\n";
	cout<<"Ho ten khach: "<<hoTen<<endl;
	cout<<"Danh sach cac mat hang da mua: "<<soluong<<endl;
	for(int i = 0; i < soluong ; i++){
		cout<<i+1<<". ";
		ds[i].xuat();
	}
	cout<<"Tong tien: "<<tongtien();
}

int main(){
	hoaDon HD;
	HD.nhap_vao();
	HD.hien_thi();
}


