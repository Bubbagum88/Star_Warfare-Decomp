// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__UpdateAvatar (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x3504ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::UpdateAvatar(CustomizeUI *__this,void *method)

{
  void *in_r2;
  
  SetAvatars(__this,__this->curTag,in_r2);
  __this->mNeedUpdateDescrition = true;
  return;
}
