// EarthwormSlimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EarthwormSlimeScript___ctor (EarthwormSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x117f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSlimeScript::_ctor(EarthwormSlimeScript *__this,void *method)

{
  __this->maxScale = 1.0;
  __this->disappearTime = 5.0;
  __this->diffuseSpeed = 5.0;
  __this->slowEffect = 1.0;
  __this->isScaling = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
