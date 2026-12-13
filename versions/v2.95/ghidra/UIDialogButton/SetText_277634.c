// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialogButton__SetText (UIDialogButton_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x277634

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetText
               (UIDialogButton *__this,int buttonId,System_String *font,System_String *text,
               UnityEngine_Color color,float width,void *method)

{
  UnityEngine_Color normalColor;
  UnityEngine_Color color_00;
  UnityEngine_Color pressedColor;
  UITextButton *__this_00;
  int iVar1;
  int buttonId_00;
  void *method_00;
  void *pvVar2;
  float fVar3;
  undefined4 extraout_s0;
  float fVar4;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined8 uVar5;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s5;
  undefined8 extraout_d3;
  undefined4 in_stack_00000010;
  
  fVar3 = color.r;
  fVar4 = color.g;
  uVar5 = color._8_8_;
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar2 = __this->mButtons;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      fVar3 = (float)func_0x00e89944();
      uVar5 = CONCAT44(extraout_s3,extraout_s2);
      fVar4 = extraout_s1;
      width = extraout_s4;
    }
    __this_00 = *(UITextButton **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (__this_00 != (UITextButton *)0x0) {
      color_00.g = fVar4;
      color_00.r = (float)in_stack_00000010;
      color_00.b = (float)(int)uVar5;
      color_00.a = (float)(int)((ulonglong)uVar5 >> 0x20);
      UITextButton::SetText(__this_00,font,text,color_00,width,method);
      return;
    }
  }
  iVar1 = func_0x00e899f0(fVar3,fVar4,(int)uVar5);
  pressedColor.b = (float)(int)extraout_d3;
  pressedColor.a = (float)(int)((ulonglong)extraout_d3 >> 0x20);
  pressedColor.g = (float)extraout_s5;
  normalColor.a = (float)extraout_s3_00;
  normalColor.b = (float)extraout_s2_00;
  if (*(UIDialogButton **)(iVar1 + 0x40) != (UIDialogButton *)0x0) {
    normalColor.g = (float)extraout_s1_00;
    normalColor.r = (float)extraout_s0;
    pressedColor.r = extraout_s4_00;
    SetTextColor(*(UIDialogButton **)(iVar1 + 0x40),buttonId_00,normalColor,pressedColor,method_00);
  }
  return;
}
