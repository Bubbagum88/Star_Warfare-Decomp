// UIImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIImage__SetTexture (UIImage_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4007d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::SetTexture(UIImage *__this,UnitUI *ui,int frame,void *method)

{
  UnityEngine_Vector2 position;
  UIControlVisible *__this_00;
  float unaff_r7;
  float in_s0;
  float in_s2;
  float in_s4;
  
  __this_00 = SetTexture;
  position = (UnityEngine_Vector2)
             func_0x00ae916c(SetTexture,in_s4 + in_s2,unaff_r7 + in_s0,method,SetTexture,frame);
  UIControlVisible::SetSpritePosition(__this_00,0,position,method);
  return;
}
