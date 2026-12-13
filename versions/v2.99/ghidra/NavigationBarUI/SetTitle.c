// NavigationBarUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationBarUI__SetTitle (NavigationBarUI_o* __this, System_String_o* strTitle, const MethodInfo* method);
// RVA 0x433190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::SetTitle(NavigationBarUI *__this,System_String *strTitle,void *method)

{
  void *method_00;
  FrUIText *__this_00;
  UIImage *method_01;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  float extraout_s4;
  float extraout_s4_00;
  float width;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  float fStack_34;
  
  if (cRam00e72e5d == '\0') {
    func_0x00b9583c(0x1c5b);
    cRam00e72e5d = '\x01';
  }
  fStack_34 = 0.0;
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  __this_00 = __this->titleTxt;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  method_01 = __this->titleImg;
  method_00 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (method_01 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)&pvStack_50,method_01);
  pvStack_40 = pvStack_50;
  pvStack_3c = pvStack_4c;
  pvStack_38 = pvStack_48;
  fStack_34 = fStack_44;
  color.r = (float)func_0x00ae9298(&pvStack_40,0);
  color.g = (float)extraout_var._0_4_;
  color.b = (float)extraout_var._4_4_;
  color.a = (float)extraout_var._8_4_;
  width = extraout_s4;
  if (__this_00 == (FrUIText *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
    width = extraout_s4_00;
  }
  FrUIText::Set(__this_00,_DAT_00e71798,strTitle,color,width,method_00);
  return;
}
