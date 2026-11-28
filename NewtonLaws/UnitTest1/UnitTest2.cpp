#include "pch.h"
#include "CppUnitTest.h"
#include "..\NewtonLaws\NewtonLaws.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest2
{
    TEST_CLASS(PartnerTests)
    {
    public:
        TEST_METHOD(TestForce_ValidValues_ReturnsMassTimesAcceleration)
        {
            // Arrange
            double mass = 10.0;
            double acceleration = 2.5;
            // Act
            double result = NewtonLaws::force(mass, acceleration);
            // Assert
            Assert::AreEqual(25.0, result, 0.0001);
        }
    };
}

