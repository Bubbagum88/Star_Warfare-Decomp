// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI__SetHpandMaxHp (UserStateUI_o* __this, int32_t hp, int32_t maxHp, const MethodInfo* method);
// RVA 0x2c12c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetHpandMaxHp(UserStateUI *__this,int hp,int maxHp,void *method)

{
  __this->mHp = hp;
  __this->mMaxHp = maxHp;
  return;
}
