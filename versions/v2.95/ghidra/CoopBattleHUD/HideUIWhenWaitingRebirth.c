// CoopBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopBattleHUD__HideUIWhenWaitingRebirth (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21db48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::HideUIWhenWaitingRebirth(CoopBattleHUD *__this,void *method)

{
  UINumeric *pUVar1;
  
  BattleHUD::HideUIWhenWaitingRebirth((BattleHUD *)__this,method);
  pUVar1 = __this->hpNum;
  if (pUVar1 == (UINumeric *)0x0) {
    pUVar1 = (UINumeric *)func_0x00e899f0();
  }
  pUVar1->m_Visible = false;
  return;
}
