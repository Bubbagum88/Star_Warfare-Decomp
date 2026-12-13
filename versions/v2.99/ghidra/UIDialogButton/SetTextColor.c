// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton__SetTextColor (UIDialogButton_o* __this, int32_t buttonId, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x4a868c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetTextColor
               (UIDialogButton *__this,int buttonId,UnityEngine_Color normalColor,
               UnityEngine_Color pressedColor,void *method)

{
  undefined4 uVar1;
  UITextButton *__this_00;
  void *pvVar2;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  
  if (buttonId < __this->mButtonNum) {
    pvVar2 = __this->mButtons;
    if (pvVar2 == (void *)0x0) {
      normalColor.r = (float)func_0x00bbf674();
      pressedColor.g = (float)extraout_var_02._0_4_;
      pressedColor.b = (float)extraout_var_02._4_4_;
      pressedColor.a = (float)extraout_var_02._8_4_;
      pressedColor.r = extraout_s4;
      normalColor.g = (float)extraout_var._0_4_;
      normalColor.b = (float)extraout_var._4_4_;
      normalColor.a = (float)extraout_var._8_4_;
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      uVar1 = func_0x00bc04b4();
      normalColor.r = (float)func_0x00bbf534(uVar1,0);
      pressedColor.g = (float)extraout_var_03._0_4_;
      pressedColor.b = (float)extraout_var_03._4_4_;
      pressedColor.a = (float)extraout_var_03._8_4_;
      pressedColor.r = extraout_s4_00;
      normalColor.g = (float)extraout_var_00._0_4_;
      normalColor.b = (float)extraout_var_00._4_4_;
      normalColor.a = (float)extraout_var_00._8_4_;
    }
    __this_00 = *(UITextButton **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (__this_00 == (UITextButton *)0x0) {
      normalColor.r = (float)func_0x00bbf674();
      pressedColor.g = (float)extraout_var_04._0_4_;
      pressedColor.b = (float)extraout_var_04._4_4_;
      pressedColor.a = (float)extraout_var_04._8_4_;
      pressedColor.r = extraout_s4_01;
      normalColor.g = (float)extraout_var_01._0_4_;
      normalColor.b = (float)extraout_var_01._4_4_;
      normalColor.a = (float)extraout_var_01._8_4_;
    }
    UITextButton::SetTextColor(__this_00,normalColor,pressedColor,method);
  }
  return;
}
