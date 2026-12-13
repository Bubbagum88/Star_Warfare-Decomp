// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetButtonText (UIDialog_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x4a8460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonText
               (UIDialog *__this,int buttonId,System_String *font,System_String *text,
               UnityEngine_Color color,void *method)

{
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::SetText(__this->m_ownBtn,buttonId,font,text,color,method);
  }
  return;
}
