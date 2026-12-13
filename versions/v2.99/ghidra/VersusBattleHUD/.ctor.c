// VersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusBattleHUD___ctor (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2c4f10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::_ctor(VersusBattleHUD *__this,void *method)

{
  Timer *pTVar1;
  void *__this_00;
  undefined4 in_r2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  
  if (cRam00e728d1 == '\0') {
    func_0x00b9583c(0x3119);
    cRam00e728d1 = '\x01';
    in_r2 = extraout_r2;
    in_r3 = extraout_r3;
  }
  if (((*(byte *)(_DAT_00e650dc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650dc + 0x60) == 0)) {
    func_0x00ba83b8();
    in_r2 = extraout_r2_00;
    in_r3 = extraout_r3_00;
  }
  if (cRam00e72693 == '\0') {
    func_0x00b9583c(0x65c,0,in_r2,in_r3,unaff_r4);
    cRam00e72693 = '\x01';
  }
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->aimTimer = pTVar1;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e650c0);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e689cc);
  __this->skillLst = __this_00;
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->timer = pTVar1;
  __this->adaptived = true;
  __this->vsFrameIdx = 6;
  return;
}
