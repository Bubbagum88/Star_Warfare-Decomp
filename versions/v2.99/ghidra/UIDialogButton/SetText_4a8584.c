// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton__SetText (UIDialogButton_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x4a8584

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetText
               (UIDialogButton *__this,int buttonId,System_String *font,System_String *text,
               UnityEngine_Color color,float width,void *method)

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
  
  if (buttonId < __this->mButtonNum) {
    pvVar2 = __this->mButtons;
    if (pvVar2 == (void *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var._0_4_;
      color.b = (float)extraout_var._4_4_;
      color.a = (float)extraout_var._8_4_;
      width = extraout_s4;
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      uVar1 = func_0x00bc04b4();
      color.r = (float)func_0x00bbf534(uVar1,0);
      color.g = (float)extraout_var_00._0_4_;
      color.b = (float)extraout_var_00._4_4_;
      color.a = (float)extraout_var_00._8_4_;
      width = extraout_s4_00;
    }
    __this_00 = *(UITextButton **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (__this_00 == (UITextButton *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_01._0_4_;
      color.b = (float)extraout_var_01._4_4_;
      color.a = (float)extraout_var_01._8_4_;
      width = extraout_s4_01;
    }
    UITextButton::SetText(__this_00,font,text,color,width,method);
  }
  return;
}
