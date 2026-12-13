// UITextButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextButton__SetAllSize (UITextButton_o* __this, UnityEngine_Vector2_o size, float zoom, const MethodInfo* method);
// RVA 0x9b538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetAllSize(UITextButton *__this,UnityEngine_Vector2 size,float zoom,void *method)

{
  UnityEngine_Vector2 size_00;
  
  UIButtonBase::SetSize((UIButtonBase *)__this,0,size,method);
  UIButtonBase::SetSize((UIButtonBase *)__this,1,size_00,method);
  return;
}
