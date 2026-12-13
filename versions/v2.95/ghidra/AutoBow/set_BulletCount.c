// AutoBow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AutoBow__set_BulletCount (AutoBow_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xac934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::set_BulletCount(AutoBow *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141c938 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d11c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48e);
    *(int *)PTR_DAT_0127d11c = iVar1;
    cRam0141c938 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}
