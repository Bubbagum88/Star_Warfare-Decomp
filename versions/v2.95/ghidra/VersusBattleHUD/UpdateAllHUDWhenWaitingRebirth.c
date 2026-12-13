// VersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a808

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(VersusBattleHUD *__this,void *method)

{
  void *method_00;
  void *method_01;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x17,__this);
  (*(code *)*puStack_10)(uStack_14);
  if (__this->mWhoKillsWho != (WhoKillsWhoHUD *)0x0) {
    WhoKillsWhoHUD::UpdateAlpha(__this->mWhoKillsWho,method_00);
  }
  func_0x00e97d5c(&uStack_14,0x16,__this);
  (*(code *)*puStack_10)(uStack_14);
  UpdateRebirthCountdownValue(__this,method_01);
  return;
}
