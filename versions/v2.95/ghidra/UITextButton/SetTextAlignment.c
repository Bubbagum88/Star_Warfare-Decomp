// UITextButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextButton__SetTextAlignment (UITextButton_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x9b25c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextAlignment(UITextButton *__this,int type,void *method)

{
  FrUIText *pFVar1;
  undefined8 uVar2;
  
  pFVar1 = __this->m_Text;
  if (pFVar1 == (FrUIText *)0x0) {
    uVar2 = func_0x00e899f0();
    type = (int)((ulonglong)uVar2 >> 0x20);
    pFVar1 = (FrUIText *)uVar2;
  }
  pFVar1->m_AlignStyle = type;
  return;
}
