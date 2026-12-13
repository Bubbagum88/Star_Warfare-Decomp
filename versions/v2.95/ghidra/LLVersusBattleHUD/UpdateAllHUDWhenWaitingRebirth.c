// LLVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LLVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f7a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(LLVersusBattleHUD *__this,void *method)

{
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  VersusBattleHUD::UpdateAllHUDWhenWaitingRebirth((VersusBattleHUD *)__this,method);
  func_0x00e97d5c(&uStack_14,0x15,__this);
  (*(code *)*puStack_10)(uStack_14);
  UpdateTopScore(__this,method_00);
  return;
}
