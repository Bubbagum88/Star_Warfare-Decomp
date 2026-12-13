// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialogButton__SetText (UIDialogButton_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x2775a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetText
               (UIDialogButton *__this,int buttonId,System_String *font,System_String *text,
               UnityEngine_Color color,void *method)

{
  UnityEngine_Color color_00;
  UnityEngine_Color color_01;
  UITextButton *__this_00;
  int iVar1;
  int buttonId_00;
  System_String *font_00;
  System_String *text_00;
  void *pvVar2;
  undefined4 unaff_r8;
  float fVar3;
  float extraout_s0;
  float fVar4;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined8 uVar5;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float width;
  void *pvStack_28;
  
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
      func_0x00e89944();
      uVar5 = CONCAT44(extraout_s3,extraout_s2);
      fVar3 = extraout_s0;
      fVar4 = extraout_s1;
    }
    __this_00 = *(UITextButton **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (__this_00 != (UITextButton *)0x0) {
      color_01.g = fVar4;
      color_01.r = fVar3;
      color_01.b = (float)(int)uVar5;
      color_01.a = (float)(int)((ulonglong)uVar5 >> 0x20);
      UITextButton::SetText(__this_00,font,text,color_01,method);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  color_00.a = (float)extraout_s3_00;
  color_00.b = (float)extraout_s2_00;
  if (*(UIDialogButton **)(iVar1 + 0x40) != (UIDialogButton *)0x0) {
    color_00.g = (float)extraout_s1_00;
    color_00.r = (float)unaff_r8;
    SetText(*(UIDialogButton **)(iVar1 + 0x40),buttonId_00,font_00,text_00,color_00,width,pvStack_28
           );
  }
  return;
}
