// NetLoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetLoadingUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f4ce8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e49c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ee68;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x3a0);
    *(int *)PTR_DAT_0127ee68 = iVar1;
    cRam0141e49c = '\x01';
  }
  **(undefined1 **)(iVar1 + 0x50) = 5;
  return;
}
