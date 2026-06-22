#ifndef GLM_RPD_HEADER
#define GLM_RPD_HEADER

#include <reactphysics3d/reactphysics3d.h>
#include <glm/glm.hpp>
#include <glm/gtc/quaternion.hpp>

class GLM_TO_RP3D
{
public:
	static reactphysics3d::Vector3 glm_vec_to_rp3d_vec(glm::vec3 glm_vec_arg)
	{
		return reactphysics3d::Vector3(glm_vec_arg.x, glm_vec_arg.y, glm_vec_arg.z);
	}

	static glm::vec3 rp3d_vec_to_glm_vec(reactphysics3d::Vector3 rp3d)
	{
		return glm::vec3(rp3d.x, rp3d.y, rp3d.z);
	}

};

#endif // !GLM_RPD_HEADER
