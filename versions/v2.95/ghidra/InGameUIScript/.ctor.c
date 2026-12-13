// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript___ctor (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x2254ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::_ctor(InGameUIScript *__this,void *method)

{
  __this->nPhasePrevious = -1;
  __this->nPhaseCurrent = -1;
  __this->nPhaseNext = -1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
