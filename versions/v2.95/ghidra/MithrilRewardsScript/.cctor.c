// MithrilRewardsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MithrilRewardsScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x196f1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141dc9c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e7fc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2db);
    *(int *)PTR_DAT_0127e7fc = iVar1;
    cRam0141dc9c = '\x01';
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x50) + 4) = 9;
  return;
}
