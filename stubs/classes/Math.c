// Auto-generated Enfusion stub. For IntelliSense only.

class Math
{
	static proto float Round(float f){}
	static proto float Floor(float f){}
	static proto float Ceil(float f){}
	static proto float Min(float x, float y){}
	static proto float Max(float x, float y){}
	static proto float Sin(float angleRad){}
	static proto float Cos(float angleRad){}
	static proto float Tan(float angleRad){}
	static proto float Asin(float s){}
	static proto float Acos(float c){}
	static proto float Atan2(float y, float x){}
	static proto float Pow(float v, float power){}
	static proto float Mod(float v, float div){}
	static proto float AbsFloat(float f){}
	static proto int AbsInt(int i){}
	static proto float Sqrt(float val){}
	static proto float Log2(float x){}
	static proto float Log10(float x){}
	static proto float Log(float x){}
	static proto float SmoothCD(float val, float target, inout float velocity, float smoothTime, float maxVelocity, float dt){}
	static proto float SmoothCDPI2PI(float val, float target, inout float velocity, float smoothTime, float maxVelocity, float dt){}
	static proto float SmoothSpring(float val, float target, inout float velocity, float spring, float damping, float dt){}
	static proto float PerlinNoise(float x, float y, float z){}
	static proto float PerlinNoise01(float x, float y, float z){}
	static proto float SimplexNoise1D(float x){}
	static proto int RandomInt(int min, int max){}
	static proto int Randomize(int seed){}
	static proto float RandomFloat(float min, float max){}
	static proto float RandomGaussFloat(float sigma, float mean){}
	static proto int RandomIntInclusive(int min, int max){}
	static proto float RandomFloatInclusive(float min, float max){}
	static proto float RandomFloat01(){}
	static proto float Repeat(float value, float range){}
	static proto float Map(float value, float fromLow, float fromHigh, float toLow, float toHigh){}
	static proto float MapAngle(float value, float fFromRange, float fToLow, float fToHigh){}
	static proto bool IsInRange(float value, float min, float max){}
	static proto bool IsInRangeSharp(float value, float min, float max){}
	static proto float Clamp(float value, float min, float max){}
	static proto int ClampInt(int value, int min, int max){}
	static proto float Lerp(float a, float b, float t){}
	static proto float InverseLerp(float a, float b, float value){}
};
