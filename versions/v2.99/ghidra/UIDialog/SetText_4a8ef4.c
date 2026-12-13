// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, int32_t alignment, const MethodInfo* method);
// RVA 0x4a8ef4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetText(UIDialog *__this,System_String *font,System_String *text,
                      UnityEngine_Color color,int alignment,void *method)

{
  undefined1 extraout_var [12];
  UnityEngine_Color color_00;
  float width;
  
  color_00.r = (float)func_0x00ae9298(color.r,&__this->m_textShowRect,0);
  color_00.g = (float)extraout_var._0_4_;
  color_00.b = (float)extraout_var._4_4_;
  color_00.a = (float)extraout_var._8_4_;
  SetText(__this,font,text,color_00,width,alignment,method);
  return;
}
