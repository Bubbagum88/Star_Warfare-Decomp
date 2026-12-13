// VersusPlayerScoreHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusPlayerScoreHUD__SetIconColor (VersusPlayerScoreHUD_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x2c8960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusPlayerScoreHUD::SetIconColor
               (VersusPlayerScoreHUD *__this,UnityEngine_Color color,void *method)

{
  UIImage *__this_00;
  undefined1 extraout_var [12];
  
  __this_00 = __this->mPlayerImage;
  if (__this_00 == (UIImage *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var._0_4_;
    color.b = (float)extraout_var._4_4_;
    color.a = (float)extraout_var._8_4_;
  }
  UIImage::SetColor(__this_00,color,method);
  return;
}
