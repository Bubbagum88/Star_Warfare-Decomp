// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI__SetTimerType (UserStateUI_o* __this, int32_t timeType, bool fillOn, const MethodInfo* method);
// RVA 0x2c1a58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetTimerType(UserStateUI *__this,int timeType,bool fillOn,void *method)

{
  UserStateUI_TimeInfoUI *pUVar1;
  
  pUVar1 = __this->mTimeInfoUI;
  if (pUVar1 == (UserStateUI_TimeInfoUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar1-><Type>k__BackingField = timeType;
  pUVar1 = __this->mTimeInfoUI;
  if (pUVar1 == (UserStateUI_TimeInfoUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar1-><IsIconFillAmountOn>k__BackingField = fillOn;
  return;
}
