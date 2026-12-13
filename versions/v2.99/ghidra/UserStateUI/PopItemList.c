// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI__PopItemList (UserStateUI_o* __this, bool upForever, const MethodInfo* method);
// RVA 0x2c1358

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::PopItemList(UserStateUI *__this,bool upForever,void *method)

{
  __this->mIsItemListPop = true;
  __this->mIsItemListUpForever = upForever;
  return;
}
