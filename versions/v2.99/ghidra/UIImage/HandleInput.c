// UIImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIImage__HandleInput (UIImage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x400cc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIImage::HandleInput(UIImage *__this,UITouchInner touch,void *method)

{
  undefined1 extraout_r0;
  uint unaff_r8;
  int unaff_lr;
  
  UIControl::get_Rect((UIControl *)(unaff_lr + (unaff_r8 >> 1 | unaff_r8 << 0x1f)),__this);
  return (bool)extraout_r0;
}
