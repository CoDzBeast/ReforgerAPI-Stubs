// Auto-generated Enfusion stub. For IntelliSense only.

class PhysicsSliderJoint
{
	proto external void SetLinearLimits(float lowerLimit, float upperLimit){}
	proto external float GetLinearPos(){}
	proto external float GetAngularPos(){}
	proto external void SetAngularLimits(float lowerLimit, float upperLimit){}
	proto external void SetDirLinear(float softness, float restitution, float damping){}
	proto external void SetDirAngular(float softness, float restitution, float damping){}
	proto external void SetLimLinear(float softness, float restitution, float damping){}
	proto external void SetLimAngular(float softness, float restitution, float damping){}
	proto external void SetOrthoLinear(float softness, float restitution, float damping){}
	proto external void SetOrthoAngular(float softness, float restitution, float damping){}
	proto external void SetLinearMotor(float velocity, float force){}
	proto external void SetAngularMotor(float velocity, float force){}
	proto external void Destroy(){}
	proto string ToString(){}
	static proto PhysicsHingeJoint CreateHinge(notnull IEntity ent1, IEntity ent2, vector point1, vector axis1, vector point2, vector axis2, bool disableCollisions, float breakThreshold){}
	static proto PhysicsHingeJoint CreateHinge2(notnull IEntity ent1, IEntity ent2, vector matrix1[4], vector matrix2[4], bool disableCollisions, float breakThreshold){}
	static proto PhysicsBallSocketJoint CreateBallSocket(notnull IEntity ent1, IEntity ent2, vector point1, vector point2, bool disableCollisions, float breakThreshold){}
	static proto PhysicsFixedJoint CreateFixed(notnull IEntity ent1, IEntity ent2, vector point1, vector point2, bool disableCollisions, float breakThreshold){}
	static proto PhysicsConeTwistJoint CreateConeTwist(notnull IEntity ent1, IEntity ent2, vector matrix1[4], vector matrix2[4], bool disableCollisions, float breakThreshold){}
	static proto PhysicsSliderJoint CreateSlider(notnull IEntity ent1, IEntity ent2, vector matrix1[4], vector matrix2[4], bool disableCollisions, float breakThreshold){}
	static proto Physics6DOFJoint Create6DOF(notnull IEntity ent1, IEntity ent2, vector matrix1[4], vector matrix2[4], bool disableCollisions, float breakThreshold){}
	static proto Physics6DOFSpringJoint Create6DOFSpring(notnull IEntity ent1, IEntity ent2, vector matrix1[4], vector matrix2[4], bool disableCollisions, float breakThreshold){}
};
