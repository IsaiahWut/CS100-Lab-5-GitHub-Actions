#include "gtest/gtest.h"
#include "../header/rectangle.hpp"
// pull

TEST(AreaTests, testPositiveArea){
    Rectangle aRectangle;
    aRectangle.set_width(3);
    aRectangle.set_height(4);
    EXPECT_EQ(aRectangle.area(), 12);
}

TEST(AreaTests, testSameNumbers){
    Rectangle bRectangle;
    bRectangle.set_width(4);
    bRectangle.set_height(4);
    EXPECT_EQ(bRectangle.area(), 16);
}

TEST(AreaTests, testNegativeArea){
    Rectangle cRectangle;
    cRectangle.set_width(-4);
    cRectangle.set_height(2);
    EXPECT_THROW(cRectangle.area(), std::runtime_error);
}

TEST(constructorTests, testPositiveNums){
    Rectangle dRectangle(2, 4);
    EXPECT_EQ(dRectangle.get_width(), 2);
    EXPECT_EQ(dRectangle.get_height(), 4);
}

TEST(constructorTests, testSameInput){
    Rectangle eRectangle(2,2);
    EXPECT_EQ(eRectangle.get_width(), 2);
    EXPECT_EQ(eRectangle.get_height(), 2);
}

TEST(constructorTests, testNegativeValues){
    EXPECT_THROW(Rectangle fRectangle(-4, 4), std::runtime_error);
}

TEST(perimeterTests, testPositiveNums){
    Rectangle gRectangle;
    gRectangle.set_width(4);
    gRectangle.set_height(2);
    EXPECT_EQ(gRectangle.perimeter(), 12);
}

TEST(perimeterTests, testSameInput){
    Rectangle hRectangle;
    hRectangle.set_width(4);
    hRectangle.set_height(4);
    EXPECT_EQ(hRectangle.perimeter(), 16);
}

TEST(perimeterTests, testNegativeInput){
    Rectangle iRectangle;
    iRectangle.set_width(-4);
    iRectangle.set_height(8);
    EXPECT_THROW(iRectangle.perimeter(), std::runtime_error);
}