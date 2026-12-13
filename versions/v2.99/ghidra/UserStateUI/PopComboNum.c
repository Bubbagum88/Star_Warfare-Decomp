// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserStateUI__PopComboNum (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c138c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::PopComboNum(UserStateUI *__this,void *method)

{
  int iVar1;
  
  iVar1 = __this->mComboNum;
  __this->mComboNum = 0;
  return iVar1;
}
