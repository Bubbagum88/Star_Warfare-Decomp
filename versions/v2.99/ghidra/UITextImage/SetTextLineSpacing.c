// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextImage__SetTextLineSpacing (UITextImage_o* __this, float lineSpacing, const MethodInfo* method);
// RVA 0x522bec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetTextLineSpacing(UITextImage *__this,float lineSpacing,void *method)

{
  FrUIText *pFVar1;
  
  pFVar1 = __this->m_Text;
  if (pFVar1 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  pFVar1->m_LineSpacing = (float)method;
  return;
}
