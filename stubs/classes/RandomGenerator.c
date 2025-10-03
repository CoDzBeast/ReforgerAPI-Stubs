// Auto-generated Enfusion stub. For IntelliSense only.

class RandomGenerator
{
	proto external void SetSeed(int seed){}
	proto external vector GenerateRandomPoint(array < float > polygon, vector bbMin, vector bbMax){}
	proto external vector GenerateRandomPointInRadius(float minRadius, float maxRadius, vector center, bool uniform){}
	proto external float RandFloat01(){}
	proto external float RandFloatXY(float x, float y){}
	proto external float RandGaussFloat(float sigma, float mean){}
	proto external int RandInt(int min, int max){}
	proto external int RandIntInclusive(int min, int max){}
	proto external ref Managed Clone(){}
};
