// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel___ctor (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::_ctor(UILabel *__this,void *method)

{
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e72d70 == '\0') {
    func_0x00b9583c(0x2d16);
    cRam00e72d70 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->mText = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  __this->mEncoding = true;
  UnityEngine.Color::get_black(&fStack_28,(void *)0x0);
  (__this->mEffectColor).r = fStack_28;
  (__this->mEffectColor).g = fStack_24;
  (__this->mEffectColor).b = fStack_20;
  (__this->mEffectColor).a = fStack_1c;
  __this->mSymbols = 1;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_one(&fStack_30,(void *)0x0);
  (__this->mEffectDistance).x = fStack_30;
  (__this->mEffectDistance).y = fStack_2c;
  __this->mMultiline = true;
  __this->mShouldBeProcessed = true;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_one(&fStack_3c,(void *)0x0);
  (__this->mLastScale).x = fStack_3c;
  (__this->mLastScale).y = fStack_38;
  (__this->mLastScale).z = fStack_34;
  __this->mLastText = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  __this->mLastEncoding = true;
  UnityEngine.Vector3::get_zero(&fStack_48,(void *)0x0);
  (__this->mSize).x = fStack_48;
  (__this->mSize).y = fStack_44;
  (__this->mSize).z = fStack_40;
  UIWidget::_ctor((UIWidget *)__this,(void *)0x0);
  return;
}
