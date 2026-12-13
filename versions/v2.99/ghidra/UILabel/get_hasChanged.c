// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UILabel__get_hasChanged (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406a1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_hasChanged(UILabel *__this,void *method)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  ushort uVar4;
  ushort uVar5;
  System_String *b;
  System_String *a;
  bool bVar6;
  
  if (cRam00e72d71 == '\0') {
    func_0x00b9583c(0x2d18);
    cRam00e72d71 = '\x01';
  }
  bVar6 = true;
  if (__this->mShouldBeProcessed == false) {
    b = __this->mText;
    a = __this->mLastText;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = System.String::op_Inequality((void *)0x0,a,b,(void *)0x0);
    if ((((!bVar3) && (__this->mLastWidth == __this->mMaxLineWidth)) &&
        ((__this->mLastEncoding != false) == (__this->mEncoding != false))) &&
       (__this->mLastCount == __this->mMaxLineCount)) {
      uVar1._0_1_ = __this->mPassword;
      uVar1._1_1_ = __this->mShowLastChar;
      uVar2._0_1_ = __this->mLastPass;
      uVar2._1_1_ = __this->mLastShow;
      uVar4 = uVar1 & 0xff;
      if ((uVar1 & 0xff) != 0) {
        uVar4 = 1;
      }
      uVar5 = uVar2 & 0xff;
      if ((uVar2 & 0xff) != 0) {
        uVar5 = 1;
      }
      if ((uVar5 == uVar4) && (0xff < uVar2 == 0xff < uVar1)) {
        bVar6 = __this->mLastEffect != __this->mEffectStyle;
      }
    }
  }
  return bVar6;
}
