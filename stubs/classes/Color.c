// Auto-generated Enfusion stub. For IntelliSense only.

class Color
{
	void Color(float red, float green, float blue, float alpha){}
	proto external float R(){}
	proto external float G(){}
	proto external float B(){}
	proto external float A(){}
	proto external void SetR(float red){}
	proto external void SetG(float green){}
	proto external void SetB(float blue){}
	proto external void SetA(float alpha){}
	proto external void SetFromInt(int color){}
	proto external void Add(Color other){}
	proto ref Color AddNew(Color other){}
	proto external void Sub(Color other){}
	proto ref Color SubNew(Color other){}
	proto external void Mul(Color other){}
	proto ref Color MulNew(Color other){}
	proto external void Div(Color other){}
	proto ref Color DivNew(Color other){}
	proto external void Scale(float scale){}
	proto external float GetLuminance(){}
	proto external void Saturate(){}
	proto external void Clamp(float min, float max){}
	proto external void Lerp(Color other, float t){}
	proto ref Color LerpNew(Color other, float t){}
	proto external int PackToInt(){}
	proto external void SRGBToLinear(){}
	proto external void LinearToSRGB(){}
	proto external bool IsZero(){}
	proto external bool IsEqual(Color other, float epsilon){}
	proto external ref Managed Clone(){}
	static proto ref Color FromInt(int color){}
	static proto ref Color FromVector(vector color){}
	static proto ref Color FromRGBA(int r, int g, int b, int a){}
	static proto ref Color FromIntSRGB(int color){}
	static proto ref Color FromSRGBA(int r, int g, int b, int a){}
	static proto void UnpackInt(int argb, out int a, out int r, out int g, out int b){}
	static const ref Color Black = new Color(0.0, 0.0, 0.0, 1.0){}
	static const ref Color Gray25 = new Color(0.25, 0.25, 0.25, 1.0){}
	static const ref Color Gray = new Color(0.5, 0.5, 0.5, 1.0){}
	static const ref Color Gray75 = new Color(0.75, 0.75, 0.75, 1.0){}
	static const ref Color White = new Color(1.0, 1.0, 1.0, 1.0){}
	static const ref Color Red = new Color(1.0, 0.0, 0.0, 1.0){}
	static const ref Color Green = new Color(0.0, 1.0, 0.0, 1.0){}
	static const ref Color Blue = new Color(0.0, 0.0, 1.0, 1.0){}
	static const ref Color DarkRed = new Color(0.5, 0.0, 0.0, 1.0){}
	static const ref Color DarkGreen = new Color(0.0, 0.5, 0.0, 1.0){}
	static const ref Color DarkBlue = new Color(0.0, 0.0, 0.5, 1.0){}
	static const ref Color Cyan = new Color(0.0, 1.0, 1.0, 1.0){}
	static const ref Color Magenta = new Color(1.0, 0.0, 1.0, 1.0){}
	static const ref Color Yellow = new Color(1.0, 1.0, 0.0, 1.0){}
	static const ref Color DarkCyan = new Color(0.0, 0.5, 0.5, 1.0){}
	static const ref Color DarkMagenta = new Color(0.5, 0.0, 0.5, 1.0){}
	static const ref Color DarkYellow = new Color(0.5, 0.5, 0.0, 1.0){}
	static const ref Color Orange = new Color(1.0, 0.5, 0.0, 1.0){}
	static const ref Color Chartreuse = new Color(0.5, 1.0, 0.0, 1.0){}
	static const ref Color SpringGreen = new Color(0.0, 1.0, 0.5, 1.0){}
	static const ref Color DodgerBlue = new Color(0.0, 0.5, 1.0, 1.0){}
	static const ref Color Violet = new Color(0.5, 0.0, 1.0, 1.0){}
	static const ref Color Pink = new Color(1.0, 0.0, 0.5, 1.0){}
};
