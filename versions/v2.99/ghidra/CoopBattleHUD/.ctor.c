// CoopBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopBattleHUD___ctor (CoopBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x25e540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::_ctor(CoopBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  void *pvVar1;
  void *extraout_r1;
  
  if (cRam00e7270c == '\0') {
    func_0x00b9583c(0xa74);
    cRam00e7270c = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65130);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68a40);
  __this->playersHpImg = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65130);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68a40);
  __this->playersHpBGImg = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65130);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68a40);
  __this->playersFlagImg = pvVar1;
  __this->bossCount = 1;
  pvVar1 = (void *)(uint)*(byte *)(_DAT_00e650dc + 0xb2);
  if (((*(byte *)(_DAT_00e650dc + 0xb2) & 1) != 0) &&
     (pvVar1 = *(void **)(_DAT_00e650dc + 0x60), pvVar1 == (void *)0x0)) {
    func_0x00ba83b8();
    pvVar1 = extraout_r1;
  }
  BattleHUD::_ctor((BattleHUD *)__this,pvVar1);
  __this->stateMgr = stateMgr;
  return;
}
