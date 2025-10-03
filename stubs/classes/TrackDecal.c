// Auto-generated Enfusion stub. For IntelliSense only.

class TrackDecal
{
	proto external int CanAddToTrackDecal(IEntity entity, ResourceName materialName, vector newPoint){}
	proto external bool AddPointToTrackDecal(vector point, vector normal, float alpha){}
	proto external void FinalizeTrackDecal(bool addAlpha, float alphaDist){}
	proto external vector GetLastTrackPoint(){}
	proto external bool IsTrackFinalized(){}
	proto string ToString(){}
	static proto void SetGlobalTrackParams(float minSegmentLength, float maxSegmentLength, float degAngle){}
};
