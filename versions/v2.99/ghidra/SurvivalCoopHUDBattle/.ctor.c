// SurvivalCoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SurvivalCoopHUDBattle___ctor (SurvivalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x17c31c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurvivalCoopHUDBattle::_ctor(SurvivalCoopHUDBattle *__this,void *method)

{
  if (cRam00e63004 == '\0') {
    func_0x00b9583c(0x12e0,0);
    cRam00e63004 = '\x01';
  }
  if (((*(byte *)(_DAT_00e652f4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652f4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->mGameUIListener = (void *)**(undefined4 **)(_DAT_00e652f4 + 0x50);
  return;
}
