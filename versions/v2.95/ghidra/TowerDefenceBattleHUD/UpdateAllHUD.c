// TowerDefenceBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TowerDefenceBattleHUD__UpdateAllHUD (TowerDefenceBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2213dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TowerDefenceBattleHUD::UpdateAllHUD(TowerDefenceBattleHUD *__this,void *method)

{
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,__this);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick((BattleHUD *)__this,method_00);
  return;
}
