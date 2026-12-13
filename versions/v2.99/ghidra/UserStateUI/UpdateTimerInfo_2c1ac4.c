// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI__UpdateTimerInfo (UserStateUI_o* __this, int32_t team, int32_t value, float fillAmount, const MethodInfo* method);
// RVA 0x2c1ac4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateTimerInfo
               (UserStateUI *__this,int team,int value,float fillAmount,void *method)

{
  UserStateUI_TimeInfoUI *pUVar1;
  
  pUVar1 = __this->mTimeInfoUI;
  if (pUVar1 == (UserStateUI_TimeInfoUI *)0x0) {
    fillAmount = (float)func_0x00bbf674();
  }
  pUVar1-><Team>k__BackingField = team;
  pUVar1 = __this->mTimeInfoUI;
  if (pUVar1 == (UserStateUI_TimeInfoUI *)0x0) {
    fillAmount = (float)func_0x00bbf674(fillAmount);
  }
  pUVar1-><Time1>k__BackingField = value;
  pUVar1 = __this->mTimeInfoUI;
  if (pUVar1 == (UserStateUI_TimeInfoUI *)0x0) {
    func_0x00bbf674(fillAmount);
  }
  pUVar1-><IconFillAmount>k__BackingField = (float)method;
  return;
}
