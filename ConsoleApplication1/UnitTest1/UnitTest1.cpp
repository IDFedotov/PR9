#include "pch.h"
#include "CppUnitTest.h"
#include "..\ConsoleApplication1\ConsoleApplication1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(RightTriangleTests)
    {
    public:
        TEST_METHOD(TestHypotenuse_ValidLegs_ReturnsCorrectValue)
        {
            // Arrange
            double a = 3.0;
            double b = 4.0;
            // Act
            double result = RightTriangle::hypotenuse(a, b);
            // Assert
            Assert::AreEqual(5.0, result, 0.0001);
        }

        TEST_METHOD(TestLegFromHypotenuse_ValidSides_ReturnsCorrectValue)
        {
            // Arrange
            double c = 13.0;
            double a = 5.0;
            // Act
            double result = RightTriangle::legFromHypotenuse(c, a);
            // Assert
            Assert::AreEqual(12.0, result, 0.0001);
        }

        TEST_METHOD(TestHypotenuse_NegativeLeg_ThrowsException)
        {
            // Act + Assert
            Assert::ExpectException<std::invalid_argument>([]() {
                RightTriangle::hypotenuse(-3.0, 4.0);
                });
        }

        TEST_METHOD(TestLegFromHypotenuse_LegTooLong_ThrowsException)
        {
            // Act + Assert
            Assert::ExpectException<std::invalid_argument>([]() {
                RightTriangle::legFromHypotenuse(3.0, 5.0);
                });
        }
    };
}
