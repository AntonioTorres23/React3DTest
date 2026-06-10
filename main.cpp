#include <iostream>
#include <reactphysics3d/reactphysics3d.h>
#include <glm/glm.hpp>

int main()
{

	/*
	glm::vec3 a(0.0f, 20.0f, 0.0f);
	glm::vec3 d(0.0f, 10.0f, 0.0f);
	
	
	reactphysics3d::PhysicsCommon physCom; 

	reactphysics3d::PhysicsWorld* physWorld = physCom.createPhysicsWorld();

	const reactphysics3d::Vector3 HE(2.0, 3.0, 5.0);
	reactphysics3d::BoxShape* bs = physCom.createBoxShape(HE);

	const reactphysics3d::Vector3 HE2(2.0, 3.0, 5.0);
	reactphysics3d::BoxShape* bs2 = physCom.createBoxShape(HE2);


	reactphysics3d::Vector3 POS(a.x, a.y, a.z);
	reactphysics3d::Quaternion quart = reactphysics3d::Quaternion::identity();
	reactphysics3d::Transform trans;
	reactphysics3d::RigidBody* bod_rigid = physWorld->createRigidBody(trans);

	reactphysics3d::Vector3 POS2(d.x, d.y, d.z);
	reactphysics3d::Quaternion quart2 = reactphysics3d::Quaternion::identity();
	reactphysics3d::Transform trans2;
	reactphysics3d::RigidBody* bod_rigid2 = physWorld->createRigidBody(trans2);
	bod_rigid2->enableGravity(false);

	const reactphysics3d::decimal ts = 1.0f / 60.0f;



	reactphysics3d::Collider* Colli;
	Colli = bod_rigid->addCollider(bs, trans);

	for (int step = 0; step < 200; step++)
	{
		physWorld->update(ts);

		// get updated position of the body
		const reactphysics3d::Transform& transf = bod_rigid->getTransform();
		const reactphysics3d::Vector3 posit = transf.getPosition();

		const reactphysics3d::Transform& transf2 = bod_rigid2->getTransform();
		const reactphysics3d::Vector3 posit2 = transf2.getPosition();

		std::cout << "Position of Rigid Bod: " << posit.x << "," << posit.y << "," << posit.z << std::endl;
		std::cout << "Position of Rigid Bod2: " << posit2.x << "," << posit2.y << "," << posit2.z << std::endl;
	}
	*/

	reactphysics3d::PhysicsCommon physCom;
	//create phys world
	reactphysics3d::PhysicsWorld* physWorld = physCom.createPhysicsWorld();

	reactphysics3d::Vector3 pos(0.0, 5.0, 0.0);
	reactphysics3d::Quaternion orien = reactphysics3d::Quaternion::identity();
	reactphysics3d::Transform trans1(pos, orien);

	reactphysics3d::RigidBody* bod = physWorld->createRigidBody(trans1);
	bod->setType(reactphysics3d::BodyType::DYNAMIC);
	float rad = 3.0f;
	reactphysics3d::SphereShape* sS = physCom.createSphereShape(rad);

	reactphysics3d::Collider* col;

	col = bod->addCollider(sS, trans1);



	reactphysics3d::Vector3 POS2(0.0, 0.0, 0.0);
	reactphysics3d::Quaternion quart2 = reactphysics3d::Quaternion::identity();
	reactphysics3d::Transform trans2(POS2, quart2);
	reactphysics3d::RigidBody* bod_rigid2 = physWorld->createRigidBody(trans2);
	bod_rigid2->setType(reactphysics3d::BodyType::STATIC);
	bod_rigid2->enableGravity(false);
	const reactphysics3d::Vector3 HS(1.0, 3.0, 5.0);

	reactphysics3d::BoxShape* bs = physCom.createBoxShape(HS);

	reactphysics3d::Collider* col2;
	col2 = bod_rigid2->addCollider(bs, trans2);

	const reactphysics3d::decimal ts = 1.0f / 60.0f;

	for (int step = 0; step < 200; step++)
	{
		physWorld->update(ts);
		// get updated position of the body
		const reactphysics3d::Transform& transf = bod->getTransform();
		const reactphysics3d::Vector3 posit = transf.getPosition();

		
		const reactphysics3d::Transform& transf2 = bod_rigid2->getTransform();
		const reactphysics3d::Vector3 posit2 = transf2.getPosition();
		

		std::cout << "Position of Rigid Bod: " << posit.x << "," << posit.y << "," << posit.z << std::endl;
		std::cout << "Position of Rigid Bod2: " << posit2.x << "," << posit2.y << "," << posit2.z << std::endl;
	}
	

	return 0;
}