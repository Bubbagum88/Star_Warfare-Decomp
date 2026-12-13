// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2254b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e7e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127db94;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xf7);
    *(int *)PTR_DAT_0127db94 = iVar1;
    cRam0141e7e8 = '\x01';
  }
  iVar1 = *(int *)(iVar1 + 0x50);
  *(undefined1 *)(iVar1 + 2) = 1;
  *(undefined1 *)(iVar1 + 3) = 2;
  return;
}
