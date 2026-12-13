// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetButtonTextColor (UIDialog_o* __this, int32_t buttonId, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x4a8638

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonTextColor
               (UIDialog *__this,int buttonId,UnityEngine_Color normalColor,
               UnityEngine_Color pressedColor,void *method)

{
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::SetTextColor(__this->m_ownBtn,buttonId,normalColor,pressedColor,method);
  }
  return;
}
