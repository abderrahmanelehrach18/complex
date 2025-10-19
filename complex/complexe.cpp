#include "complexe.h"

complexe::complexe(float r, float im) : re(r), img(im)
{
}

void complexe::modifier()
{
	cout << "Entrez la partie reelle: ";
	cin >> this->re;
	cout << "Entrez la partie imaginaire: ";
	cin >> this->img;
}

void complexe::modifier(float r, float im)
{
	this->re = r;
	this->img = im;
}

void complexe::afficher() const
{
	cout << this->re << " + " << this->img << "i" << endl;
}


complexe complexe::operator+(const complexe& rc) const
{
	return complexe(this->re + rc.re, this->img + rc.img);
}

complexe complexe::operator-(const complexe& rc) const
{
	return complexe(this->re - rc.re, this->img - rc.img);
}

complexe complexe::operator*(const complexe& rc) const
{
	return complexe(this->re * rc.re - this->img * rc.img, this->re * rc.img + this->img * rc.re);// l9it bli hia hadi lformule dyal complex * complex o ra testitha(a + bi)(c + di) = (ac - bd) + (ad + bc)i 
}

complexe complexe::operator/(const complexe& rc) const
{
	// (a + bi) / (c + di) = [(ac + bd) / (c^2 + d^2)] + [(bc - ad) / (c^2 + d^2)]i
	float denominateur = rc.re * rc.re + rc.img * rc.img;  // c^2 + d^2 la w7dna denominateur hadchi li hay3ina bach mn b3d n9smou bih f return o matbanch plus complexe
	return complexe((this->re * rc.re + this->img * rc.img) / denominateur,
		(this->img * rc.re - this->re * rc.img) / denominateur);
}

complexe complexe::operator+(float k) const
{
	return complexe(this->re + k, this->img);
}

complexe complexe::operator-(float k) const
{
	return complexe(this->re - k, this->img);
}

complexe complexe::operator*(float k) const
{
	return complexe(this->re *k, this->img*k);
}

complexe complexe::operator/(float k) const
{
	return complexe(this->re / k, this->img / k);
}

bool complexe::operator==(const complexe& rc) const
{
	return ((this->re == rc.re) && (this->img == rc.img));
}

bool complexe::operator!=(const complexe& rc) const {
	return !(*this == rc);
}
