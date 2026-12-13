// UITextImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextImage__SetTextLineSpacing (UITextImage_o* __this, float lineSpacing, const MethodInfo* method);
// RVA 0x9bb6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetTextLineSpacing(UITextImage *__this,float lineSpacing,void *method)

{
  FrUIText *pFVar1;
  undefined8 uVar2;
  
  pFVar1 = __this->m_Text;
  if (pFVar1 == (FrUIText *)0x0) {
    uVar2 = func_0x00e899f0();
    method = (void *)((ulonglong)uVar2 >> 0x20);
    pFVar1 = (FrUIText *)uVar2;
  }
  pFVar1->m_LineSpacing = (float)method;
  return;
}
