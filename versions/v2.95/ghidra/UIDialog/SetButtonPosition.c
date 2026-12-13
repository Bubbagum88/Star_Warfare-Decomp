// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__SetButtonPosition (UIDialog_o* __this, int32_t buttonId, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x2774b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonPosition(UIDialog *__this,int buttonId,UnityEngine_Rect pos,void *method)

{
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::SetButtonPosition(__this->m_ownBtn,buttonId,pos,method);
  }
  return;
}
