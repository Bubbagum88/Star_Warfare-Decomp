// AutoBow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t AutoBow__get_BulletCount (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xac8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AutoBow::get_BulletCount(AutoBow *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c934 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d11c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48e);
    *(int *)PTR_DAT_0127d11c = iVar1;
    cRam0141c934 = '\x01';
  }
  return **(int **)(iVar1 + 0x50);
}
