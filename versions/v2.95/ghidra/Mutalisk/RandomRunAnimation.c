// Mutalisk - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mutalisk__RandomRunAnimation (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x129ea4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::RandomRunAnimation(Mutalisk *__this,void *method)

{
  int iVar1;
  
  if (cRam0141d2c0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d2c0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  __this->runAnimationName = *(void **)(*(int *)(iVar1 + 0x50) + 0x5c);
  return;
}
