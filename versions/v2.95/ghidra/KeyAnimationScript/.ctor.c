// KeyAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void KeyAnimationScript___ctor (KeyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18f784

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KeyAnimationScript::_ctor(KeyAnimationScript *__this,void *method)

{
  void *pvVar1;
  
  if (cRam0141dbbc == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127cf80;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x130);
    *(void **)PTR_DAT_0127cf80 = pvVar1;
    cRam0141dbbc = '\x01';
  }
  __this->frameRate = 0.02;
  __this->texturePropertyName = pvVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
