// TowerDefenceBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TowerDefenceBattleHUD___ctor (TowerDefenceBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x18d728

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TowerDefenceBattleHUD::_ctor
               (TowerDefenceBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  int unaff_r5;
  
  *(short *)(unaff_r5 + 0x32) = (short)stateMgr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
