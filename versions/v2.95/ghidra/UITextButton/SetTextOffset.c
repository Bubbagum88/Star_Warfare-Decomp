// UITextButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextButton__SetTextOffset (UITextButton_o* __this, float x, float y, const MethodInfo* method);
// RVA 0x9b1d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextOffset(UITextButton *__this,float x,float y,void *method)

{
  UnityEngine_Vector2 __this_00;
  float in_s2;
  float in_s3;
  float fStack_14;
  float fStack_10;
  
  fStack_10 = 0.0;
  fStack_14 = 0.0;
  __this_00.y = y;
  __this_00.x = x;
  UnityEngine.Vector2::_ctor(__this_00,in_s2,in_s3,&fStack_14);
  (__this->m_offset).x = fStack_14;
  (__this->m_offset).y = fStack_10;
  return;
}
