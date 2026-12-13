// UINumericButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumericButton__SetNumeric (UINumericButton_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* numeric, float spacingOffset, const MethodInfo* method);
// RVA 0x86270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetNumeric
               (UINumericButton *__this,UnitUI *ui,int frame,System_String *numeric,
               float spacingOffset,void *method)

{
  UINumeric *pUVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  UnityEngine_Rect value;
  undefined8 uVar3;
  void *in_stack_ffffffd8;
  undefined4 uStack_24;
  void *pvStack_20;
  void *pvStack_1c;
  void *pvStack_18;
  void *pvStack_14;
  
  pUVar1 = __this->m_num;
  if (pUVar1 != (UINumeric *)0x0) {
    pUVar1->m_spacingOffsetX = (float)method;
    UINumeric::Set(pUVar1,ui,frame,numeric,in_stack_ffffffd8);
    pUVar1 = __this->m_num;
    if (pUVar1 != (UINumeric *)0x0) {
      pUVar1->m_AlignStyle = 1;
      value = UIClickButton::get_Rect((UIClickButton *)&pvStack_20,__this);
      UINumeric::set_Rect(pUVar1,value,pvStack_20);
      in_stack_ffffffd8 = pvStack_14;
      if (__this->m_num != (UINumeric *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_num,__this,(void *)0x0);
        return;
      }
    }
  }
  uVar3 = func_0x00e899f0();
  iVar2 = (int)uVar3;
  *(int *)(iVar2 + 0x50) = (int)((ulonglong)uVar3 >> 0x20);
  *(undefined4 *)(iVar2 + 0x54) = extraout_r2;
  *(undefined4 *)(iVar2 + 0x58) = extraout_r3;
  *(void **)(iVar2 + 0x5c) = in_stack_ffffffd8;
  *(undefined4 *)(iVar2 + 0x60) = uStack_24;
  *(void **)(iVar2 + 100) = pvStack_20;
  *(void **)(iVar2 + 0x68) = pvStack_1c;
  *(void **)(iVar2 + 0x6c) = pvStack_18;
  return;
}
