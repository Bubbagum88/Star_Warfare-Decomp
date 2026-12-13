// CoopBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopBattleHUD__HideUIWhenWaitingRebirth (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x260274

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::HideUIWhenWaitingRebirth(CoopBattleHUD *__this,void *method)

{
  UINumeric *pUVar1;
  
  BattleHUD::HideUIWhenWaitingRebirth((BattleHUD *)__this,method);
  pUVar1 = __this->hpNum;
  if (pUVar1 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Visible = false;
  return;
}
