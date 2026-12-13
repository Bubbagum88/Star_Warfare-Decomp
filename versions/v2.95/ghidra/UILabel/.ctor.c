// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabel___ctor (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f30c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::_ctor(UILabel *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uStack_44;
  float fStack_3c;
  undefined8 uStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  
  if (cRam0141c280 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1);
    cRam0141c280 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  __this->mText = (void *)**(undefined4 **)(iVar2 + 0x50);
  __this->mEncoding = true;
  UnityEngine.Color::get_black(&uStack_24,(void *)0x0);
  (__this->mEffectColor).r = (float)(undefined4)uStack_24;
  (__this->mEffectColor).g = (float)uStack_24._4_4_;
  (__this->mEffectColor).b = (float)(undefined4)uStack_1c;
  (__this->mEffectColor).a = (float)uStack_1c._4_4_;
  __this->mSymbols = 1;
  UnityEngine.Vector2::get_one(&fStack_2c,(void *)0x0);
  (__this->mEffectDistance).x = fStack_2c;
  (__this->mEffectDistance).y = fStack_28;
  __this->mMultiline = true;
  __this->mShouldBeProcessed = true;
  UnityEngine.Vector3::get_one(&uStack_38,(void *)0x0);
  (__this->mLastScale).z = fStack_30;
  puVar1 = PTR_DAT_0127c380;
  (__this->mLastScale).x = (float)(undefined4)uStack_38;
  (__this->mLastScale).y = (float)uStack_38._4_4_;
  __this->mLastText = (void *)**(undefined4 **)(*(int *)puVar1 + 0x50);
  __this->mLastEncoding = true;
  UnityEngine.Vector3::get_zero(&uStack_44,(void *)0x0);
  (__this->mSize).z = fStack_3c;
  (__this->mSize).x = (float)(undefined4)uStack_44;
  (__this->mSize).y = (float)uStack_44._4_4_;
  UIWidget::_ctor((UIWidget *)__this,(void *)0x0);
  return;
}
