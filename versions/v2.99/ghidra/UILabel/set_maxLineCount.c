// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__set_maxLineCount (UILabel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x406da0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_maxLineCount(UILabel *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam00e72d74 == '\0') {
    func_0x00b9583c(0x2d24);
    cRam00e72d74 = '\x01';
  }
  if (__this->mMaxLineCount == value) {
    return;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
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
