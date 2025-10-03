// Auto-generated Enfusion stub. For IntelliSense only.

class ClientLobbyApi
{
	proto external void Scroll(int position, BackendCallback callback){}
	proto external int Rooms(out notnull array < Room > rooms){}
	proto external int Target(out notnull array < Room > rooms){}
	proto external void SearchRooms(JsonApiStruct searchParams, BackendCallback callback){}
	proto external int SearchTarget(JsonApiStruct searchParams, BackendCallback callback){}
	proto external void GetRoomsByIds(GetRoomsIds searchParams, BackendCallback callback){}
	proto external void GetRoomsByHostIds(GetRoomsIds searchParams, BackendCallback callback){}
	proto external void SetViewSize(int size){}
	proto external int TotalRoomCount(){}
	proto external void SetRefreshCallback(BackendCallback callback){}
	proto external void SetRefreshRate(int iRate){}
	proto external Room GetJoinRoom(){}
	proto external Room GetInviteRoom(){}
	proto external void ClearInviteRoom(){}
	proto external bool InvitationFailed(){}
	proto external JsonApiStruct GetParameters(){}
	proto external void StoreParams(){}
	proto external string GetStrParams(){}
	proto external void ClearParams(){}
	proto external string GetPreviousRoomId(){}
	proto external void ClearPreviousRoomId(){}
	proto external string GetMyIP(){}
	proto external Room GetRoomById(string id){}
	proto external bool IsPingAvailable(){}
	proto external void MeasureLatency(BackendCallback callback){}
	proto external void ProcessLastHostError(BackendCallback callback){}
};
