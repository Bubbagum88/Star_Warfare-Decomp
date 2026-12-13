// UINumericButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumericButton__SetNumRect (UINumericButton_o* __this, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x862e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetNumRect(UINumericButton *__this,UnityEngine_Rect rect,void *method)

{
  UIButtonBase *pUVar1;
  UIButtonBase *__this_00;
  UIControlVisible *__this_01;
  void *method_00;
  UINumeric *__this_02;
  UIButtonBase *pUVar2;
  float extraout_s0;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined8 uVar3;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  UIButtonBase *pUStack_64;
  undefined1 ***pppuStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  UIButtonBase *pUStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UINumeric *pUStack_44;
  undefined1 **ppuStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  void *apvStack_2c [3];
  int iStack_20;
  undefined1 *puStack_18;
  float fStack_14;
  undefined1 auStack_10 [8];
  
  if (__this->m_num != (UINumeric *)0x0) {
    UINumeric::set_Rect(__this->m_num,rect,method);
    return;
  }
  uVar3 = func_0x00e899f0();
  fStack_14 = 7.93167e-40;
  __this_02 = *(UINumeric **)((int)(void *)uVar3 + 0x4c);
  puStack_18 = auStack_10 + 8;
  if (__this_02 != (UINumeric *)0x0) {
    __this_02->m_AlignStyle = (int)((ulonglong)uVar3 >> 0x20);
    value = UIClickButton::get_Rect((UIClickButton *)apvStack_2c,(void *)uVar3);
    iStack_34 = iStack_20;
    UINumeric::set_Rect(__this_02,value,apvStack_2c[0]);
    return;
  }
  __this_00 = (UIButtonBase *)func_0x00e899f0();
  color.g = (float)extraout_var._0_4_;
  color.b = (float)extraout_var._4_4_;
  color.a = (float)extraout_var._8_4_;
  color.r = extraout_s0;
  uStack_38 = 0x8a337;
  pUStack_44 = __this_02;
  ppuStack_3c = &puStack_18;
  UIButtonBase::Draw(__this_00,(void *)0x0);
  if (__this_00->m_State == 0) {
    __this_01 = __this_00[1].monitor;
    if (__this_01 == (UIControlVisible *)0x0) goto LAB_0008a39e;
    method_00 = __this_00[1].m_Parent;
    fStack_58 = __this_00[1].m_Rect.m_XMin;
    pUVar2 = (UIButtonBase *)__this_00[1].m_Rect.m_YMin;
LAB_0008a372:
    uStack_50 = 0;
    pUStack_54 = pUVar2;
    UIControlVisible::SetSpriteColor(__this_01,0,color,method_00);
  }
  else {
    pUVar2 = __this_00;
    if (__this_00->m_State == 1) {
      __this_01 = __this_00[1].monitor;
      if (__this_01 == (UIControlVisible *)0x0) goto LAB_0008a39e;
      method_00 = (void *)__this_00[1].m_Rect.m_Width;
      fStack_58 = *(float *)&__this_00[1].m_Visible;
      pUVar2 = (UIButtonBase *)__this_00[1].m_ClipRect.m_XMin;
      goto LAB_0008a372;
    }
  }
  pUVar1 = __this_00 + 1;
  __this_00 = pUVar2;
  if (pUVar1->monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_4c,5);
    (*(code *)*puStack_48)(uStack_4c);
    return;
  }
LAB_0008a39e:
  pUVar2 = (UIButtonBase *)func_0x00e899f0();
  uStack_5c = 0x8a3a3;
  pUStack_64 = __this_00;
  pppuStack_60 = &ppuStack_3c;
  UIButtonBase::Destory(pUVar2,(void *)0x0);
  if (pUVar2[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_6c,7);
    (*(code *)*puStack_68)(uStack_6c);
  }
  return;
}
