// UVOffsetScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UVOffsetScript___ctor (UVOffsetScript_o* __this, const MethodInfo* method);
// RVA 0x1958b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UVOffsetScript::_ctor(UVOffsetScript *__this,void *method)

{
  void *pvVar1;
  
  if (cRam0141dc88 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127d048;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x162);
    *(void **)PTR_DAT_0127d048 = pvVar1;
    cRam0141dc88 = '\x01';
  }
  __this->scrollSpeed = 1.0;
  __this->texturePropertyName = pvVar1;
  __this->cols = 3;
  __this->rows = 3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
