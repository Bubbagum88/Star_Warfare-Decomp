// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2276b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e840 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ee58;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x30f);
    *(int *)PTR_DAT_0127ee58 = iVar1;
    cRam0141e840 = '\x01';
  }
  *(undefined1 *)(*(int *)(iVar1 + 0x50) + 1) = 1;
  return;
}
