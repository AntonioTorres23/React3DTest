#include <iostream>
#include <reactphysics3d/reactphysics3d.h>


int main()
{
	reactphysics3d::PhysicsCommon physCom; 

	reactphysics3d::PhysicsWorld* physWorld = physCom.createPhysicsWorld();

	reactphysics3d::Vector3 POS(0, 20, 0);
	reactphysics3d::Quaternion quart = reactphysics3d::Quaternion::identity();
	reactphysics3d::Transform trans(POS, quart);
	reactphysics3d::RigidBody* bod_rigid = physWorld->createRigidBody(trans);

	const reactphysics3d::decimal ts = 1.0f / 60.0f;

	for (int step = 0; step < 200; step++)
	{
		physWorld->update(ts);

		// get updated position of the body
		const reactphysics3d::Transform& transf = bod_rigid->getTransform();
		const reactphysics3d::Vector3 posit = transf.getPosition();

		std::cout << "Position of Rigid Bod: " << posit.x << "," << posit.y << "," << posit.z << std::endl;

	}

	return 0;
}