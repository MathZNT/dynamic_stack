#include <stdio.h>
#include <stdlib.h>
#include "unity.h"
#include "dynamic_stack.h"

void setUp(void){}
void tearDown(void){}

void test_NULL_arg(){
    TEST_ASSERT_EQUAL_INT(1, stackIsEmpty(NULL));
    TEST_ASSERT_NULL(pull(NULL));
}

void test_push_NULL_element(){
    stack s = createStack();
    push(s, NULL);
    TEST_ASSERT_EQUAL_INT(1, stackIsEmpty(s));
    TEST_ASSERT_NULL(pull(s));
    killStack(s);
}

void test_pull_more_then_push(){
    stack s = createStack();
    int *num = malloc(sizeof(int));
    *num = 5;
    push(s, num);
    TEST_ASSERT_EQUAL_INT(*num, *(int*)pull(s));
    TEST_ASSERT_NULL(pull(s));
    killStack(s);
}

void test_multiple_variable_type(){
    stack s = createStack();
    int *num = malloc(sizeof(int));
    *num = 5;
    char string[5] = "test";
    float *number = malloc(sizeof(float));
    *number = 3.14f;
    push(s, num);
    push(s, string);
    push(s, number);
    TEST_ASSERT_EQUAL_FLOAT(*number, *(float*)pull(s));
    TEST_ASSERT_EQUAL_STRING(string, (char*)pull(s));
    TEST_ASSERT_EQUAL_INT(*num, *(int*)pull(s));
    TEST_ASSERT_NULL(pull(s));
    killStack(s);
}

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_push_NULL_element);
    RUN_TEST(test_pull_more_then_push);
    RUN_TEST(test_multiple_variable_type);

    return UNITY_END();
}