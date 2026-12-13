// UITextButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextButton__SetTextAlignment (UITextButton_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x521d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextAlignment(UITextButton *__this,int type,void *method)

{
  FrUIText *pFVar1;
  
  pFVar1 = __this->m_Text;
  if (pFVar1 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  pFVar1->m_AlignStyle = type;
  return;
}
