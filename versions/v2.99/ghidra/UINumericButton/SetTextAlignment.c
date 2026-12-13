// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton__SetTextAlignment (UINumericButton_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x4169dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetTextAlignment(UINumericButton *__this,int type,void *method)

{
  UINumeric *pUVar1;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_28 [4];
  
  pUVar1 = __this->m_num;
  if (pUVar1 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_AlignStyle = type;
  pUVar1 = __this->m_num;
  value = UIClickButton::get_Rect((UIClickButton *)apvStack_28,__this);
  if (pUVar1 == (UINumeric *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UINumeric::set_Rect(pUVar1,value,apvStack_28[0]);
  return;
}
