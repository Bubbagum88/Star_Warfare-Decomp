// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__SetButtonText (UIDialog_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x2775fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonText
               (UIDialog *__this,int buttonId,System_String *font,System_String *text,
               UnityEngine_Color color,float width,void *method)

{
  UnityEngine_Color color_00;
  undefined4 in_stack_00000010;
  
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    color_00.g = color.g;
    color_00.r = (float)in_stack_00000010;
    color_00.b = color.b;
    color_00.a = color.a;
    UIDialogButton::SetText(__this->m_ownBtn,buttonId,font,text,color_00,width,method);
  }
  return;
}
