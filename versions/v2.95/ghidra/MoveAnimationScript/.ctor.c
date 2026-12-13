// MoveAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MoveAnimationScript___ctor (MoveAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x193e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveAnimationScript::_ctor(MoveAnimationScript *__this,void *method)

{
  void *pvVar1;
  
  if (cRam0141dc38 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127c8a4;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x69);
    *(void **)PTR_DAT_0127c8a4 = pvVar1;
    cRam0141dc38 = '\x01';
  }
  __this->colorPropertyName = pvVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
