// UINumericButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumericButton__SetTextAlignment (UINumericButton_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x86308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetTextAlignment(UINumericButton *__this,int type,void *method)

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
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  UIButtonBase *pUStack_54;
  void ***pppvStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  UIButtonBase *pUStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  UINumeric *pUStack_34;
  void **ppvStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  void *apvStack_1c [3];
  void *pvStack_10;
  
  __this_02 = __this->m_num;
  if (__this_02 != (UINumeric *)0x0) {
    __this_02->m_AlignStyle = type;
    value = UIClickButton::get_Rect((UIClickButton *)apvStack_1c,__this);
    iStack_24 = (int)pvStack_10;
    UINumeric::set_Rect(__this_02,value,apvStack_1c[0]);
    return;
  }
  __this_00 = (UIButtonBase *)func_0x00e899f0();
  color.g = (float)extraout_var._0_4_;
  color.b = (float)extraout_var._4_4_;
  color.a = (float)extraout_var._8_4_;
  color.r = extraout_s0;
  uStack_28 = 0x8a337;
  pUStack_34 = __this_02;
  ppvStack_2c = apvStack_1c + 5;
  UIButtonBase::Draw(__this_00,(void *)0x0);
  if (__this_00->m_State == 0) {
    __this_01 = __this_00[1].monitor;
    if (__this_01 == (UIControlVisible *)0x0) goto LAB_0008a39e;
    method_00 = __this_00[1].m_Parent;
    fStack_48 = __this_00[1].m_Rect.m_XMin;
    pUVar2 = (UIButtonBase *)__this_00[1].m_Rect.m_YMin;
LAB_0008a372:
    uStack_40 = 0;
    pUStack_44 = pUVar2;
    UIControlVisible::SetSpriteColor(__this_01,0,color,method_00);
  }
  else {
    pUVar2 = __this_00;
    if (__this_00->m_State == 1) {
      __this_01 = __this_00[1].monitor;
      if (__this_01 == (UIControlVisible *)0x0) goto LAB_0008a39e;
      method_00 = (void *)__this_00[1].m_Rect.m_Width;
      fStack_48 = *(float *)&__this_00[1].m_Visible;
      pUVar2 = (UIButtonBase *)__this_00[1].m_ClipRect.m_XMin;
      goto LAB_0008a372;
    }
  }
  pUVar1 = __this_00 + 1;
  __this_00 = pUVar2;
  if (pUVar1->monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_3c,5);
    (*(code *)*puStack_38)(uStack_3c);
    return;
  }
LAB_0008a39e:
  pUVar2 = (UIButtonBase *)func_0x00e899f0();
  uStack_4c = 0x8a3a3;
  pUStack_54 = __this_00;
  pppvStack_50 = &ppvStack_2c;
  UIButtonBase::Destory(pUVar2,(void *)0x0);
  if (pUVar2[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_5c,7);
    (*(code *)*puStack_58)(uStack_5c);
  }
  return;
}
