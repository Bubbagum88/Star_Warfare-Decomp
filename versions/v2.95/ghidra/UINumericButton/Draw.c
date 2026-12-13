// UINumericButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumericButton__Draw (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x86338

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::Draw(UINumericButton *__this,void *method)

{
  UINumeric *__this_00;
  UIButtonBase *__this_01;
  void *method_00;
  UINumericButton *pUVar1;
  UINumeric **ppUVar2;
  UnityEngine_Color in_q0;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  UINumericButton *pUStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  UINumericButton *pUStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  UIButtonBase::Draw((UIButtonBase *)__this,(void *)0x0);
  if (__this->m_State == 0) {
    __this_00 = __this->m_num;
    if (__this_00 == (UINumeric *)0x0) goto LAB_0008a39e;
    method_00 = (void *)(__this->m_NormalColor).r;
    fStack_24 = (__this->m_NormalColor).b;
    pUVar1 = (UINumericButton *)(__this->m_NormalColor).a;
LAB_0008a372:
    uStack_1c = 0;
    pUStack_20 = pUVar1;
    UIControlVisible::SetSpriteColor((UIControlVisible *)__this_00,0,in_q0,method_00);
  }
  else {
    pUVar1 = __this;
    if (__this->m_State == 1) {
      __this_00 = __this->m_num;
      if (__this_00 == (UINumeric *)0x0) goto LAB_0008a39e;
      method_00 = (void *)(__this->m_PressedColor).r;
      fStack_24 = (__this->m_PressedColor).b;
      pUVar1 = (UINumericButton *)(__this->m_PressedColor).a;
      goto LAB_0008a372;
    }
  }
  ppUVar2 = &__this->m_num;
  __this = pUVar1;
  if (*ppUVar2 != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_18,5);
    (*(code *)*uStack_14)(uStack_18);
    return;
  }
LAB_0008a39e:
  __this_01 = (UIButtonBase *)func_0x00e899f0();
  uStack_28 = 0x8a3a3;
  pUStack_30 = __this;
  iStack_2c = (int)register0x00000054 + -8;
  UIButtonBase::Destory(__this_01,(void *)0x0);
  if (__this_01[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_38,7);
    (*(code *)*puStack_34)(uStack_38);
  }
  return;
}
