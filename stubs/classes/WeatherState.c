// Auto-generated Enfusion stub. For IntelliSense only.

class WeatherState
{
	proto external int GetStateID(){}
	proto external string GetStateName(){}
	proto external string GetStartVariantName(){}
	proto external int GetStartVariantIndex(){}
	proto external float GetDurationMin(){}
	proto external float GetDurationMax(){}
	proto external void GetVariantsList(out notnull array < ref WeatherVariant > variants){}
	proto external void GetTransitionsList(out notnull array < ref WeatherTransition > transitions){}
	proto external string GetLocalizedName(){}
	proto external string GetLocalizedDescription(){}
	proto external ResourceName GetIconPath(){}
	proto external int GetNumTransitions(){}
	proto external ref Managed Clone(){}
};
