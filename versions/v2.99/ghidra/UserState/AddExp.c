// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__AddExp (UserState_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x2bdc8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddExp(UserState *__this,int exp,void *method)

{
  __this->exp = __this->exp + exp;
  return;
}
