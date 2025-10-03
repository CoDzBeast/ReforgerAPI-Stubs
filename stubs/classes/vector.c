// Auto-generated Enfusion stub. For IntelliSense only.

class vector
{
	proto external void Normalize(){}
	proto external float NormalizeSize(){}
	proto external vector Normalized(){}
	proto external float Length(){}
	proto external float LengthSq(){}
	proto external vector Perpend(){}
	proto external vector MapAngles(float fFromRange, float fToLow, float fToHigh){}
	proto external float ToYaw(){}
	proto external vector VectorToAngles(){}
	proto external vector AnglesToVector(){}
	proto external void QuatFromAngles(out float quat[4]){}
	proto external vector Multiply4(vector mat[4]){}
	proto external vector Multiply3(vector mat[3]){}
	proto external vector InvMultiply4(vector mat[4]){}
	proto external vector InvMultiply3(vector mat[3]){}
	proto external string ToString(bool beautify){}
	static proto float Distance(vector v1, vector v2){}
	static proto float DistanceXZ(vector v1, vector v2){}
	static proto float DistanceSq(vector v1, vector v2){}
	static proto float DistanceSqXZ(vector v1, vector v2){}
	static proto vector Direction(vector p1, vector p2){}
	static proto float Dot(vector v1, vector v2){}
	static proto float DotXZ(vector v1, vector v2){}
	static proto vector FromYaw(float yaw){}
	static proto vector Lerp(vector v1, vector v2, float t){}
};
