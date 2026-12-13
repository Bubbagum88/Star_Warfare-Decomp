// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialogButton__SetTextColor (UIDialogButton_o* __this, int32_t buttonId, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x2776d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetTextColor
               (UIDialogButton *__this,int buttonId,UnityEngine_Color normalColor,
               UnityEngine_Color pressedColor,void *method)

{
  UITextButton *__this_00;
  int iVar1;
  int buttonId_00;
  void *method_00;
  void *pvVar2;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rect;
  float extraout_s4;
  undefined1 extraout_var_01 [12];
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar2 = __this->mButtons;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      normalColor.r = (float)func_0x00e89944();
      pressedColor.g = (float)extraout_var_01._0_4_;
      pressedColor.b = (float)extraout_var_01._4_4_;
      pressedColor.a = (float)extraout_var_01._8_4_;
      pressedColor.r = extraout_s4;
      normalColor.g = (float)extraout_var._0_4_;
      normalColor.b = (float)extraout_var._4_4_;
      normalColor.a = (float)extraout_var._8_4_;
    }
    __this_00 = *(UITextButton **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (__this_00 != (UITextButton *)0x0) {
      UITextButton::SetTextColor(__this_00,normalColor,pressedColor,method);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  rect.m_YMin = (float)extraout_var_00._0_4_;
  rect.m_Width = (float)extraout_var_00._4_4_;
  rect.m_Height = (float)extraout_var_00._8_4_;
  rect.m_XMin = extraout_s0;
  if (*(UIDialogButton **)(iVar1 + 0x40) != (UIDialogButton *)0x0) {
    SetTextRect(*(UIDialogButton **)(iVar1 + 0x40),buttonId_00,rect,method_00);
  }
  return;
}
