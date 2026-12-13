// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UILabel__get_hasChanged (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_hasChanged(UILabel *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  System_String *b;
  System_String *a;
  
  if (cRam0141c284 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c284 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  if (__this->mShouldBeProcessed == false) {
    b = __this->mText;
    a = __this->mLastText;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = System.String::op_Inequality((void *)0x0,a,b,(void *)0x0);
    if ((((!bVar1) && (__this->mLastWidth == __this->mMaxLineWidth)) &&
        (__this->mLastEncoding == __this->mEncoding)) &&
       (((__this->mLastCount == __this->mMaxLineCount && (__this->mLastPass == __this->mPassword))
        && (__this->mLastShow == __this->mShowLastChar)))) {
      return __this->mLastEffect != __this->mEffectStyle;
    }
  }
  return true;
}
