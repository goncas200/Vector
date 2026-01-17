#pragma once
#include <iostream>
#include <cmath>

class vector2d {
    int x;
    int y;
    friend std::ostream& operator<<(std::ostream& cout, vector2d vec){
        cout << "(" << vec.x << "," << vec.y << ")";
        return cout;
    }
    friend vector2d operator+(vector2d& vec1, vector2d vec2){
        return vector2d(vec1.x+vec2.x, vec1.y+vec2.y);
    }
    friend vector2d operator+(vector2d& vec1, int vec2[2]){
        return vector2d(vec1.x+vec2[0], vec1.y+vec2[1]);
    }
public:
    vector2d(){}
    vector2d(int vals[2]){
        this->x = vals[0];
        this->y = vals[1];
    }
    vector2d(int x, int y){
        this->x = x;
        this->y = y;
    }
    vector2d(vector2d& vec){
        this->x = vec.x;
        this->y = vec.y;
    }
    void define(int x, int y){
        this->x = x;
        this->y = y;
    }
    void operator+=(vector2d vec){
        this->x += vec.x;
        this->y += vec.y;
    }

    void operator+=(int a[2]){
        this->x += a[0];
        this->y += a[1];
    }

    int operator*(vector2d vec){
        int result = this->x * vec.x + this->y * vec.y;
        return result;
    }
    float norm(){
        float norma = sqrt(pow(this->x, 2)+ pow(this->y, 2));
        return norma;
    }
    
};
float angle(vector2d vec1, vector2d vec2){
    float angle = acos((vec1*vec2)/(vec1.norm()*vec2.norm()));
    return angle;
}
float angledegree(vector2d vec1, vector2d vec2){
    float angle = acos((vec1*vec2)/(vec1.norm()*vec2.norm()));
    float angled = (360*angle) / (atan(1)*4);
    return angled;
}