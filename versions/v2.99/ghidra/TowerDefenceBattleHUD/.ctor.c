// TowerDefenceBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TowerDefenceBattleHUD___ctor (TowerDefenceBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x18d728

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TowerDefenceBattleHUD::_ctor
               (TowerDefenceBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  if (cRam00e7230e == '\0') {
    func_0x00b9583c(0x2a10);
    cRam00e7230e = '\x01';
  }
  if (((*(byte *)(_DAT_00e650dc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650dc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  BattleHUD::_ctor((BattleHUD *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}
