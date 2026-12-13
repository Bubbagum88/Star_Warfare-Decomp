// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlyGrenadeLauncher__set_BulletCount (FlyGrenadeLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xae978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::set_BulletCount(FlyGrenadeLauncher *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141c978 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d220;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x490);
    *(int *)PTR_DAT_0127d220 = iVar1;
    cRam0141c978 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127d220;
  }
  *(int *)(*(int *)(iVar1 + 0x50) + 4) = value;
  return;
}
