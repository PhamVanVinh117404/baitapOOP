#include <iostream>
using namespace std;

class Xe{
	protected:
    int maXe;
    int gioVao;
    int thoiGianDo;
    public:
    Xe();
    Xe(int ma, int gio , int thoiLuong);
    virtual ~Xe(){}
    int getmaXe(){
    	return maXe;
	}
	void setmaXe(int maXe){
		this->maXe = maXe;
	}
	int getgioVao(){
    	return gioVao;
	}
	void setgioVao(int gioVao){
		this->gioVao = gioVao;
	}
	int getthoiGianDo(){
		return thoiGianDo;
	}
	void setthoiGianDo(int thoiGianDo){
		this->thoiGianDo = thoiGianDo;
	}
	virtual double tinhPhi() const = 0;
	virtual void display() const = 0;
	virtual std::string getLoaiXe() const = 0;
};
Xe::Xe(int ma,int gio, int thoiLuong){
	maXe = ma;
	gioVao = gio;
	thoiGianDo = thoiLuong;
}
class xeDap : public Xe{
	bool la_Xe_Dien;
	public:
	xeDap(int ma, int gio , int thoiLuong,bool Dien) : Xe(ma,gio,thoiLuong){
		la_Xe_Dien = Dien;
	}
	double tinhPhi() const override {
		double Phi = 0;
		double Phi_loai_xe = 6;
		if(gioVao >= 6 && gioVao << 10){
			if(thoiGianDo > 2){
				Phi = Phi_loai_xe*2*1.3 + (thoiGianDo-2)*Phi_loai_xe*0,9;
			}
			else{
				Phi = Phi_loai_xe*thoiGianDo*1.3;
			}
		}
		else{
			if(thoiGianDo > 2){
				Phi = Phi_loai_xe*2*0,95 + (thoiGianDo-2)*Phi_loai_xe*0,9;
			}
		else{
				Phi = Phi_loai_xe*thoiGianDo*0,95;
			}
		}
		return Phi;
	}
	void display() const override {
		cout<< maXe << " " << gioVao << " " << thoiGianDo << " " << (la_Xe_Dien ? "Dien":" ");
	}
	std::string getLoaiXe() const override{
		return "Xe Dap";
	}
};

int main(){
}
