#pragma once
#include <iostream>
using namespace std;

class complexe
{
private:
    float re;
    float img;
public:
    complexe(float , float );

    void modifier();
    void modifier(float , float ); 
    void afficher() const;

    //complexe& operator=(const complexe& rc); knt dro walakin mn b3d 7ydtomakaynch les pointeur 
    complexe operator+(const complexe& rc) const;
    complexe operator-(const complexe& rc) const;
    complexe operator*(const complexe& rc) const;
    complexe operator/(const complexe& rc) const;

    complexe operator+(float k) const;
    complexe operator-(float k) const;
    complexe operator*(float k) const;
    complexe operator/(float k) const;

    bool operator==(const complexe& rc) const;
	bool operator!=(const complexe& rc) const; // min drt int f == khdmat mzyan walakin min drtha f != kat3tini warning f hadi return !(*this == rc); min 9lbt l9it khassni ndir bool

    
};