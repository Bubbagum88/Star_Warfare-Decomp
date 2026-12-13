// UITextButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextButton__SetTextOffset (UITextButton_o* __this, float x, float y, const MethodInfo* method);
// RVA 0x521c88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextOffset(UITextButton *__this,float x,float y,void *method)

{
  undefined4 in_r2;
  float fStack_18;
  float fStack_14;
  
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  func_0x00ae916c(&fStack_18,method,in_r2,0);
  (__this->m_offset).x = fStack_18;
  (__this->m_offset).y = fStack_14;
  return;
}
