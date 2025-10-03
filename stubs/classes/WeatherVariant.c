// Auto-generated Enfusion stub. For IntelliSense only.

class WeatherVariant
{
	proto external ref WeatherWindPattern GetWindPattern(){}
	proto external ref WeatherRainPattern GetRainPattern(){}
	proto external ref WeatherFogPattern GetFogPattern(){}
	proto external ref WeatherLightningPattern GetLightningPattern(){}
	proto external string GetVariantName(){}
	proto external float GetDurationMin(){}
	proto external float GetDurationMax(){}
	proto external int GetNumTransitions(){}
	proto external void GetTransitionsList(out notnull array < ref WeatherTransition > transitions){}
	proto external ref Managed Clone(){}
};
