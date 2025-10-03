// Auto-generated Enfusion stub. For IntelliSense only.

class Particles
{
	proto external void Restart(bool invalidatePrevPos){}
	proto external void InvalidatePrevPos(vector parentVelocity){}
	proto external void OverridePrevPos(vector pos){}
	proto external bool Simulate(float deltaTime){}
	proto external bool SimulateMultiStep(float duration, float minFPS){}
	proto external int GetNumEmitters(){}
	proto external int GetNumParticles(){}
	proto external void SetParam(int emitterIdx, EmitterParam param, void value){}
	proto external void GetParam(int emitterIdx, EmitterParam param, out void value){}
	proto external void GetParamOrig(int emitterIdx, EmitterParam param, out void value){}
	proto external void MultParam(int emitterIdx, EmitterParam param, float mul){}
	proto external int GetEmitterNames(out array < string > names){}
	proto string ToString(){}
	static proto void SetVelocitySource(IEntity ent){}
};
