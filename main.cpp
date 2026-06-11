#include <iostream>
#include <reactphysics3d/reactphysics3d.h>
#include <glm/glm.hpp>

int main()
{

	reactphysics3d::PhysicsCommon physCom;
	//create phys world
	reactphysics3d::PhysicsWorld* physWorld = physCom.createPhysicsWorld();

	// set world position and orientation of physics object into transformation matrix
	reactphysics3d::Vector3 pos(0.0, 5.0, 0.0);
	reactphysics3d::Quaternion orien = reactphysics3d::Quaternion::identity();
	reactphysics3d::Transform trans1(pos, orien);
	// create a rigid body
	reactphysics3d::RigidBody* bod = physWorld->createRigidBody(trans1);
	/*
		Ridgid Body Types: 

		Static: has infinate mass, zero velocity. Does not collide with other static or kinematic bodies

		Kinematic: has infinate mass, velocity and position can be changed manually, does not collide with other static or kinematic bodies

		Dynamic: has non-zero mass, non-zero velocity, position is determined by the physics engine
	*/
	bod->setType(reactphysics3d::BodyType::DYNAMIC);
	
	// radius for collider
	float rad = 3.0f;
	// create collider shape of a sphere
	reactphysics3d::SphereShape* sS = physCom.createSphereShape(rad);
	
	// create collider object
	reactphysics3d::Collider* col;
	// assign value of collider to a member function from the ridgid body that adds a collider with the collision shape and transformation matrix
	col = bod->addCollider(sS, trans1);



	reactphysics3d::Vector3 POS2(0.0, 0.0, 0.0);
	reactphysics3d::Quaternion quart2 = reactphysics3d::Quaternion::identity();
	reactphysics3d::Transform trans2(POS2, quart2);
	reactphysics3d::RigidBody* bod_rigid2 = physWorld->createRigidBody(trans2);
	bod_rigid2->setType(reactphysics3d::BodyType::STATIC);
	bod_rigid2->enableGravity(false);
	const reactphysics3d::Vector3 HS(10.0, 0.0, 10.0);

	reactphysics3d::BoxShape* bs = physCom.createBoxShape(HS);

	reactphysics3d::Collider* col2;
	col2 = bod_rigid2->addCollider(bs, trans2);

	reactphysics3d::Vector3 POS3(0.0, 5.0, 0.0);
	reactphysics3d::Quaternion quart3 = reactphysics3d::Quaternion::identity();
	reactphysics3d::Transform trans3(POS3, quart3);
	reactphysics3d::RigidBody* bod_rigid3 = physWorld->createRigidBody(trans3);
	bod_rigid3->setType(reactphysics3d::BodyType::DYNAMIC);


	reactphysics3d::CapsuleShape* bs3 = physCom.createCapsuleShape(1.0, 2.0);

	reactphysics3d::Collider* col3;
	col3 = bod_rigid3->addCollider(bs3, trans2);

	const reactphysics3d::decimal ts = 1.0f / 60.0f;

	for (int step = 0; step < 300; step++)
	{
		physWorld->update(ts);
		// get updated position of the body
		const reactphysics3d::Transform& transf = bod->getTransform();
		const reactphysics3d::Vector3 posit = transf.getPosition();

		
		const reactphysics3d::Transform& transf2 = bod_rigid2->getTransform();
		const reactphysics3d::Vector3 posit2 = transf2.getPosition();
		

		const reactphysics3d::Transform& transf3 = bod_rigid3->getTransform();
		const reactphysics3d::Vector3 posit3 = transf3.getPosition();

		std::cout << "Position of Rigid Bod: " << posit.x << "," << posit.y << "," << posit.z << std::endl;
		std::cout << "Position of Rigid Bod2: " << posit2.x << "," << posit2.y << "," << posit2.z << std::endl;
		std::cout << "Position of Rigid Bod3: " << posit3.x << "," << posit3.y << "," << posit3.z << std::endl;
	}
	

	return 0;
}