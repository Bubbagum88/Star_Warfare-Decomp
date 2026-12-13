// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabel__set_maxLineCount (UILabel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4f584

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_maxLineCount(UILabel *__this,int value,void *method)

{
  int iVar1;
  
  if (__this->mMaxLineCount == value) {
    return;
  }
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,value,0,(void *)0x0);
  __this->mMaxLineCount = iVar1;
  __this->mChanged = true;
  __this->mShouldBeProcessed = true;
  if (value == 1) {
    __this->mPassword = false;
  }
  return;
}
