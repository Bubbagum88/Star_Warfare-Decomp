// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserStateUI__UpdateBossHpPercent (UserStateUI_o* __this, float percent, const MethodInfo* method);
// RVA 0x23a210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateBossHpPercent(UserStateUI *__this,float percent,void *method)

{
  __this->mBossHpPercent = (float)method;
  return;
}
