// UINumericButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumericButton__SetNumeric (UINumericButton_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* numeric, const MethodInfo* method);
// RVA 0x86220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetNumeric
               (UINumericButton *__this,UnitUI *ui,int frame,System_String *numeric,void *method)

{
  UINumeric *__this_00;
  UnityEngine_Rect value;
  undefined8 uVar1;
  void *in_stack_ffffffd8;
  void *apvStack_20 [4];
  
  if (__this->m_num != (UINumeric *)0x0) {
    UINumeric::Set(__this->m_num,ui,frame,numeric,in_stack_ffffffd8);
    __this_00 = __this->m_num;
    if (__this_00 != (UINumeric *)0x0) {
      __this_00->m_AlignStyle = 1;
      value = UIClickButton::get_Rect((UIClickButton *)apvStack_20,__this);
      UINumeric::set_Rect(__this_00,value,apvStack_20[0]);
      if (__this->m_num != (UINumeric *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_num,__this,(void *)0x0);
        return;
      }
    }
  }
  uVar1 = func_0x00e899f0();
  UIClickButton::get_Rect((UIClickButton *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  return;
}
