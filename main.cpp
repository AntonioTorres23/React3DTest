#include <iostream>
#include <reactphysics3d/reactphysics3d.h>
#include <glm/glm.hpp>

int main()
{

	reactphysics3d::PhysicsCommon physCom;
	//create phys world
	reactphysics3d::PhysicsWorld* physWorld = physCom.createPhysicsWorld();
	
	const int num_of_plane_vertices = 6;

	const int num_of_plane_triangles = 2;

	float plane_vertices[3 * num_of_plane_vertices] =
	{
		   25.0f, -0.5f,  25.0f,
		  -25.0f, -0.5f,  25.0f,
		  -25.0f, -0.5f, -25.0f,

		   25.0f, -0.5f,  25.0f,
		  -25.0f, -0.5f, -25.0f,
		   25.0f, -0.5f, -25.0f
	};

	unsigned int plane_indices[1] = { 0 };

	reactphysics3d::TriangleVertexArray plane_vertex_array = reactphysics3d::TriangleVertexArray(num_of_plane_vertices, plane_vertices, 3 * sizeof(float), 2 * num_of_plane_triangles, plane_indices, 3 * sizeof(unsigned int), reactphysics3d::TriangleVertexArray::VertexDataType::VERTEX_FLOAT_TYPE, reactphysics3d::TriangleVertexArray::IndexDataType::INDEX_INTEGER_TYPE);



	std::vector<reactphysics3d::Message> plane_messages;
	reactphysics3d::TriangleMesh* plane_mesh = physCom.createTriangleMesh(plane_vertex_array, plane_messages);

	

	return 0;
}