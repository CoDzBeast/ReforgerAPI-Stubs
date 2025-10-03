// Auto-generated Enfusion stub. For IntelliSense only.

class PawnEntityController
{
	proto external PawnEntity GetPawnOwner(){}
	proto external void SetFlags(int flags){}
	proto external void ClearFlags(int flags){}
	proto external bool IsFlagSet(int flag){}
	proto external void AddMovementInput(vector movementInput){}
	proto external vector GetCurrentMovementInput(){}
	proto external vector GetLastMovementInput(){}
	proto external void SetControlRotation(vector ypr){}
	proto external vector GetControlRotation(){}
	proto external void SetAimRotation(vector ypr){}
	proto external vector GetAimRotation(){}
	proto external void SetLookRotation(vector ypr){}
	proto external vector GetLookRotation(){}
	proto external ref Managed Clone(){}
	void PawnEntityController(PawnEntity pawnOwner){}
	void OnInit(){}
	void OnUpdate(float timeSlice){}
	int OnPackControls(){}
	void OnUnpackControls(int packedControls){}
	bool OnPackUserActions(ScriptBitWriter bitWriter){}
	bool OnUnpackUserActions(ScriptBitReader bitReader){}
};
