// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD___ctor (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24aac0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::_ctor(BattleHUD *__this,void *method)

{
  Timer *pTVar1;
  void *__this_00;
  
  if (cRam00e72693 == '\0') {
    func_0x00b9583c(0x65c);
    method = (void *)0x1;
    cRam00e72693 = '\x01';
  }
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008,method);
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
