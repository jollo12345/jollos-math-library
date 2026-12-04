#include "unity.h"

#define JML_WITHOUT_PREFIX
#include "jml/constructors/vec3f.h"
#include "jml/types/vec2f.h"
#include "jml/types/vec3b.h"
#include "jml/types/vec3d.h"
#include "jml/types/vec3f.h"
#include "jml/types/vec3i.h"
#include "jml/types/vec3u.h"

void test_constructors_vec3f_test_1(void) {
    JML_Vec3f value = vec3f(((Vec3b){.data = {true, false, false}}));
    TEST_ASSERT_EQUAL_FLOAT(1.f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(0.f, value.y);
    TEST_ASSERT_EQUAL_FLOAT(0.f, value.z);
}

void test_constructors_vec3f_test_2(void) {
    JML_Vec3f value = vec3f(((Vec3d){.data = {1.3, -2.1, 4.4}}));
    TEST_ASSERT_EQUAL_FLOAT(1.3, value.r);
    TEST_ASSERT_EQUAL_FLOAT(-2.1, value.g);
    TEST_ASSERT_EQUAL_FLOAT(4.4, value.b);
}

void test_constructors_vec3f_test_3(void) {
    JML_Vec3f value = vec3f(((Vec3f){.data = {1.f, -2.f, 4.f}}));
    TEST_ASSERT_EQUAL_FLOAT(1.f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(-2.f, value.y);
    TEST_ASSERT_EQUAL_FLOAT(4.f, value.z);
}

void test_constructors_vec3f_test_4(void) {
    JML_Vec3f value = vec3f(((Vec3i){.data = {1, -2, 3}}));
    TEST_ASSERT_EQUAL_FLOAT(1.f, value.s);
    TEST_ASSERT_EQUAL_FLOAT(-2.f, value.t);
    TEST_ASSERT_EQUAL_FLOAT(3.f, value.p);
}

void test_constructors_vec3f_test_5(void) {
    JML_Vec3f value = vec3f(((Vec3u){.data = {1u, 2u, 3u}}));
    TEST_ASSERT_EQUAL_FLOAT(1.f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(2.f, value.y);
    TEST_ASSERT_EQUAL_FLOAT(3.f, value.z);
}

void test_constructors_vec3f_test_6(void) {
    JML_Vec3f value = vec3f(1.5f, -2.5f, 4.f);
    TEST_ASSERT_EQUAL_FLOAT(1.5f, value.r);
    TEST_ASSERT_EQUAL_FLOAT(-2.5f, value.g);
    TEST_ASSERT_EQUAL_FLOAT(4.f, value.b);
}

void test_constructors_vec3f_test_7(void) {
    JML_Vec3f value = vec3f(((Vec2f){.data = {1.5f, -2.5f}}), 4.f);
    TEST_ASSERT_EQUAL_FLOAT(1.5f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(-2.5f, value.y);
    TEST_ASSERT_EQUAL_FLOAT(4.f, value.z);
}

void test_constructors_vec3f_test_8(void) {
    JML_Vec3f value = vec3f(1.5f, ((Vec2f){.data = {-2.5f, 4.f}}));
    TEST_ASSERT_EQUAL_FLOAT(1.5f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(-2.5f, value.y);
    TEST_ASSERT_EQUAL_FLOAT(4.f, value.z);
}

void setUp(void) {}
void tearDown(void) {}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_constructors_vec3f_test_1);
    RUN_TEST(test_constructors_vec3f_test_2);
    RUN_TEST(test_constructors_vec3f_test_3);
    RUN_TEST(test_constructors_vec3f_test_4);
    RUN_TEST(test_constructors_vec3f_test_5);
    RUN_TEST(test_constructors_vec3f_test_6);
    RUN_TEST(test_constructors_vec3f_test_7);
    RUN_TEST(test_constructors_vec3f_test_8);
    return UNITY_END();
}