#include "../header/rectangle.hpp"
#include <stdexcept>

Rectangle::Rectangle(){
    width = 0;
    height = 0;
}

Rectangle::Rectangle(int w, int h){
    if(w < 0 || h < 0){
        throw std::runtime_error("improper input given");
    }
    this->width = w;
    this->height = h;
}

void Rectangle::set_width(int w) {
    this->width = w;
}

void Rectangle::set_height(int h) {
    this->height = h;
}

int Rectangle::get_width(){
    return this->width;
}

int Rectangle::get_height(){
    return this->height;
}

int Rectangle::area() {
    if(this->width <= 0 || this->height == 0){
        throw std::runtime_error("Zero/negative heights and width given");
    }
    return this->width * this->height;
}

int Rectangle::perimeter(){
    if(this->width <= 0 || this->height == 0){
        throw std::runtime_error("Zero/negative heights and width given");
    }
    return 2 * (this->height + this->width);
}