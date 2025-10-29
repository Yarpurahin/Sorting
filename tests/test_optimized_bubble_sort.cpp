#include "catch2\catch.hpp"
#include "C:\Users\Пользователь\OneDrive\Desktop\Sorting\include\optimized_bubble_sort.h"

TEST_CASE("empty array (OptimizedBubble)")
{
	int example[8]{};
	int shouldBe[8]{};
	optimizedBubbleSort(8, example);
	int flag = 1;
	for (int i = 0; i < 8; ++i)
	{
		if (example[i] != shouldBe[i])
		{
			flag = 0;
			continue;
		}
	}
	REQUIRE(flag == 1);
}
TEST_CASE("single-element array (OptimizedBubble)")
{
	int example[1]{ 6 };
	int shouldBe[1]{ 6 };
	optimizedBubbleSort(1, example);
	int flag = 1, length = sizeof(example) / sizeof(example[0]);
	for (int i = 0; i < length; ++i)
	{
		if (example[i] != shouldBe[i])
		{
			flag = 0;
			continue;
		}
	}
	REQUIRE(flag == 1);
}
TEST_CASE("already sorted array (OptimizedBubble)")

{
	int example[8]{ 1,2,3,4,5,6,7,8 };
	int shouldBe[8]{ 1,2,3,4,5,6,7,8 };
	optimizedBubbleSort(8, example);
	int flag = 1;
	for (int i = 0; i < 8; ++i)
	{
		if (example[i] != shouldBe[i])
		{
			flag = 0;
			continue;
		}
	}
	REQUIRE(flag == 1);
}
TEST_CASE("backward-set array (OptimizedBubble)")
{
	int example[8]{ 8,7,6,5,4,3,2,1 };
	int shouldBe[8]{ 1,2,3,4,5,6,7,8 };
	optimizedBubbleSort(8, example);
	int flag = 1;
	for (int i = 0; i < 8; ++i)
	{
		if (example[i] != shouldBe[i])
		{
			flag = 0;
			continue;
		}
	}
	REQUIRE(flag == 1);
}