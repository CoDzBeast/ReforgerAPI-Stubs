// Auto-generated Enfusion stub. For IntelliSense only.

class BaseWeatherStateTransitionManager
{
	proto external bool IsPreviewingState(){}
	proto external bool IsPreviewingDateTime(){}
	proto external bool IsPreviewingWind(){}
	proto external bool SetStatePreview(bool preview, string stateName){}
	proto external bool SetDateTimePreview(bool preview, int year, int month, int day, float timeOfTheDay01){}
	proto external bool SetWindPreview(bool preview, float windSpeed, float windAngleDegrees){}
	proto external WeatherTransitionRequestResponse RequestStateTransitionImmediately(WeatherStateTransitionNode node){}
	proto external WeatherTransitionRequestResponse RequestStateTransition(){}
	proto external ref WeatherStateTransitionNode CreateStateTransition(string stateName, float transitionDurationHours, float stateDurationHours){}
	proto external bool EnqueueStateTransition(WeatherStateTransitionNode transition, bool checkValidity){}
	proto external bool InsertStateTransition(int index, WeatherStateTransitionNode transition, bool checkValidity){}
	proto external void GetStateTransitionNodeList(out notnull array < ref WeatherStateTransitionNode > outArr){}
	proto external WeatherStateTransitionNode GetStateTransitionNode(int index){}
	proto external WeatherStateTransitionNode GetCurrentStateTransitionNode(){}
	proto external WeatherState GetCurrentState(){}
	proto external WeatherState GetNextState(){}
	proto external float GetTimeLeftUntilNextState(){}
	proto external float GetTimeLeftUntilNextVariant(){}
	proto external bool RemoveStateTransition(int index, bool removeInvalidTransitions, out int totalRemoved){}
	proto external int GetStateTransitionsCount(){}
	proto external bool CheckValidStateTransition(int stateIndexFrom, int stateIndexTo){}
	proto external void AddTransitionCallbacks(BaseWeatherTransitionCallbacks callbacks){}
	proto external void RemoveTransitionCallbacks(BaseWeatherTransitionCallbacks callbacks){}
};
