#include <gtest/gtest.h>
#include "Rezystor.hpp"

TEST(RezystorTest, PoprawnaRezystancja) {
    Rezystor r(100.5);
    EXPECT_DOUBLE_EQ(r.pobierzRezystancje(), 100.5);
}


TEST(RezystorTest, ZerowaRezystancjaJestDozwolona) {
    Rezystor r(0.0);
    EXPECT_DOUBLE_EQ(r.pobierzRezystancje(), 0.0);
}


TEST(RezystorTest, UjemnaRezystancjaRzucaWyjatek) {
    EXPECT_THROW(Rezystor(-50.0), std::invalid_argument);
}