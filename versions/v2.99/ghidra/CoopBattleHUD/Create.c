// CoopBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool CoopBattleHUD__Create (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25eb48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CoopBattleHUD::Create(CoopBattleHUD *__this,void *method)

{
  GameUIManager *__this_00;
  UIStateManager *uiStateManager;
  
  if (cRam00e7270e == '\0') {
    func_0x00b9583c(0xa77);
    method = (void *)0x1;
    cRam00e7270e = '\x01';
  }
  BattleHUD::Create((BattleHUD *)__this,method);
  if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  uiStateManager = __this->stateMgr;
  if (__this_00 == (GameUIManager *)0x0) {
    func_0x00bbf674();
  }
  GameUIManager::LoadHUD(__this_00,0,uiStateManager,__this,(void *)0x0);
  return true;
}
