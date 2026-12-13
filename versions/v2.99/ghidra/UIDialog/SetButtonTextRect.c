// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetButtonTextRect (UIDialog_o* __this, int32_t buttonId, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x4a8744

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonTextRect(UIDialog *__this,int buttonId,UnityEngine_Rect rect,void *method)

{
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::SetTextRect(__this->m_ownBtn,buttonId,rect,method);
  }
  return;
}
