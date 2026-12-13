// UIImageButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIImageButton__get_isEnabled (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x400e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIImageButton::get_isEnabled(UIImageButton *__this,void *method)

{
  undefined1 extraout_r0;
  uint unaff_r8;
  int unaff_lr;
  
  UIControl::get_Rect((UIControl *)(unaff_lr + (unaff_r8 >> 1 | unaff_r8 << 0x1f)),method);
  return (bool)extraout_r0;
}
