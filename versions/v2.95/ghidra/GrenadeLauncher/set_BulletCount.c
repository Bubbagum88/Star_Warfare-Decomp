// GrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GrenadeLauncher__set_BulletCount (GrenadeLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xb2be4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::set_BulletCount(GrenadeLauncher *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141c9b0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d264;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x498);
    *(int *)PTR_DAT_0127d264 = iVar1;
    cRam0141c9b0 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}
