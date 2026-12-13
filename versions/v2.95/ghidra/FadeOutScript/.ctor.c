// FadeOutScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FadeOutScript___ctor (FadeOutScript_o* __this, const MethodInfo* method);
// RVA 0x18d124

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeOutScript::_ctor(FadeOutScript *__this,void *method)

{
  void *pvVar1;
  
  if (cRam0141db58 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127c8a4;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x69);
    *(void **)PTR_DAT_0127c8a4 = pvVar1;
    cRam0141db58 = '\x01';
  }
  __this->fadeOutSpeed = 0.1;
  __this->fadeOutEndTime = 5.0;
  __this->colorPropertyName = pvVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
