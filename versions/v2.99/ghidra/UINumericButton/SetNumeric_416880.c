// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton__SetNumeric (UINumericButton_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* numeric, float spacingOffset, const MethodInfo* method);
// RVA 0x416880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetNumeric
               (UINumericButton *__this,UnitUI *ui,int frame,System_String *numeric,
               float spacingOffset,void *method)

{
  UINumeric *pUVar1;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *in_stack_ffffffc0;
  void *apvStack_38 [4];
  
  pUVar1 = __this->m_num;
  if (pUVar1 == (UINumeric *)0x0) {
    spacingOffset = (float)func_0x00bbf674(spacingOffset);
  }
  pUVar1->m_spacingOffsetX = (float)method;
  pUVar1 = __this->m_num;
  if (pUVar1 == (UINumeric *)0x0) {
    func_0x00bbf674(spacingOffset);
  }
  UINumeric::Set(pUVar1,ui,frame,numeric,in_stack_ffffffc0);
  pUVar1 = __this->m_num;
  if (pUVar1 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_AlignStyle = 1;
  pUVar1 = __this->m_num;
  value = UIClickButton::get_Rect((UIClickButton *)apvStack_38,__this);
  if (pUVar1 == (UINumeric *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UINumeric::set_Rect(pUVar1,value,apvStack_38[0]);
  pUVar1 = __this->m_num;
  if (pUVar1 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,__this,(void *)0x0);
  return;
}
