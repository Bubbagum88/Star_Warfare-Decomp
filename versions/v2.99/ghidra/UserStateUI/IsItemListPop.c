// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UserStateUI__IsItemListPop (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserStateUI::IsItemListPop(UserStateUI *__this,void *method)

{
  bool bVar1;
  
  bVar1 = __this->mIsItemListPop;
  __this->mIsItemListPop = false;
  return bVar1;
}
