#define GLM_ENABLE_EXPERIMENTAL
#define GLM_SWIZZLE
#include <iostream>
#include <glm/glm.hpp>
#include <glm/gtx/string_cast.hpp>


int main()
{
	//Q1
	glm::vec3 p(1.0f, 4.0f, -5.0f);
	glm::vec3 v(5.0f, 1.0f, 4.0f);

	glm::vec3 move = p + v;

	std::cout << glm::to_string(move) << std::endl;

	//Q2
	glm::vec3 v1(1.0f, 0.0f, 0.0f);
	glm::vec3 v2(0.0f, 1.0f, 0.0f);

	glm::vec3 add = v1 + v2;

	std::cout << glm::to_string(add) << std::endl;

	//Q3
	glm::vec3 v12(0.0f, 1.0f, 0.0f);

	glm::vec3 l = v12*2.0f;

	std::cout << glm::to_string(l) << std::endl;

	//Q4
	glm::vec3 vst(8.0f, 2.0f, 5.0f);
	glm::vec3 ven(1.0f, -1.0f, 4.0f);

	glm::vec3 sten =ven - vst;

	std::cout << glm::to_string(sten) << std::endl;

	//Q5
	glm::vec3 v5(1.0f, 3.0f, 4.0f);
	glm::vec3 vn = glm::normalize(v5);

	std::cout << glm::to_string(vn) << std::endl;

	//Q6
	glm::vec4 a = glm::vec4(glm::vec3(1.0f, -1.0f, 4.0f), 0.0f);

	std::cout << glm::to_string(a) << std::endl;

	return 0;
}
//glm은 객체지향이 아닌 C와 비슷함
/*/int main()
{
	glm::vec2 a(1.0f, 4.0f);
	//2차원 벡터의 길이?

	a.length(); //객체라면 가능하지만 아님

	float l = glm::length(a); //이게 벡터의 길이를 구하는 함수

	glm::vec3 b(1.0f, 4.0f, 2.0f);

	b = b * 3.0f; //그냥 3.0을 하면 더블이기 때문에 반드시 f를 사용하여 타입을 맞춰야 함 (스칼라의 곱)

	glm::vec3 c = glm::vec3(1, 1, 1);
	//길이가 1인 정규벡터로 변경
	
	glm::normalize(c); //주의 : 이렇게 사용하는 것이 아님 = 받는게 없음

	glm::vec3 d = glm::normalize(c); // 이렇게 받는 게 잇어야 함

	c.zyx = d.xyz;

	std::cout << glm::to_string(a) << std::endl;

	return 0;
} */