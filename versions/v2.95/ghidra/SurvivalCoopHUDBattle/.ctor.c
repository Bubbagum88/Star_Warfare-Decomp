// SurvivalCoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SurvivalCoopHUDBattle___ctor (SurvivalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b71c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurvivalCoopHUDBattle::_ctor(SurvivalCoopHUDBattle *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e9e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar1;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  __this->mGameUIListener = (void *)**(undefined4 **)(iVar1 + 0x50);
  return;
}
