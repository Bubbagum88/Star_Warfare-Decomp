// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserStateUI__SetHpandMaxHp (UserStateUI_o* __this, int32_t hp, int32_t maxHp, const MethodInfo* method);
// RVA 0x23a17c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetHpandMaxHp(UserStateUI *__this,int hp,int maxHp,void *method)

{
  __this->mHp = hp;
  __this->mMaxHp = maxHp;
  return;
}
