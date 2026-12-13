// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetClip (UISliderIAP_UIIAPIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x4fcdc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetClip
               (UISliderIAP_UIIAPIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  UIImage *pUVar1;
  UINumericButton *__this_00;
  UINumeric *pUVar2;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  
  if (cRam00e730f3 == '\0') {
    clip_rect.m_XMin = (float)func_0x00b9583c(0x2cea);
    clip_rect.m_YMin = (float)extraout_var._0_4_;
    clip_rect.m_Width = (float)extraout_var._4_4_;
    clip_rect.m_Height = (float)extraout_var._8_4_;
    cRam00e730f3 = '\x01';
  }
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var_00._0_4_;
    clip_rect.m_Width = (float)extraout_var_00._4_4_;
    clip_rect.m_Height = (float)extraout_var_00._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)pUVar1,clip_rect,method);
  __this_00 = __this->m_buyBtn;
  if (__this_00 == (UINumericButton *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var_01._0_4_;
    clip_rect.m_Width = (float)extraout_var_01._4_4_;
    clip_rect.m_Height = (float)extraout_var_01._8_4_;
  }
  UINumericButton::SetClip(__this_00,clip_rect,method);
  pUVar2 = __this->m_mithril;
  if (pUVar2 == (UINumeric *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var_02._0_4_;
    clip_rect.m_Width = (float)extraout_var_02._4_4_;
    clip_rect.m_Height = (float)extraout_var_02._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)pUVar2,clip_rect,method);
  pUVar2 = __this->m_original;
  if (pUVar2 == (UINumeric *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var_03._0_4_;
    clip_rect.m_Width = (float)extraout_var_03._4_4_;
    clip_rect.m_Height = (float)extraout_var_03._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)pUVar2,clip_rect,method);
  pUVar2 = __this->m_saving;
  if (pUVar2 == (UINumeric *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var_04._0_4_;
    clip_rect.m_Width = (float)extraout_var_04._4_4_;
    clip_rect.m_Height = (float)extraout_var_04._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)pUVar2,clip_rect,method);
  pUVar1 = __this->m_decorate;
  if (pUVar1 == (UIImage *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var_05._0_4_;
    clip_rect.m_Width = (float)extraout_var_05._4_4_;
    clip_rect.m_Height = (float)extraout_var_05._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)pUVar1,clip_rect,method);
  if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
    clip_rect.m_XMin = (float)func_0x00ba83b8();
    clip_rect.m_YMin = (float)extraout_var_06._0_4_;
    clip_rect.m_Width = (float)extraout_var_06._4_4_;
    clip_rect.m_Height = (float)extraout_var_06._8_4_;
  }
  if (*(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) == 1) {
    pUVar1 = __this->m_rankimg;
    if (pUVar1 == (UIImage *)0x0) {
      clip_rect.m_XMin = (float)func_0x00bbf674();
      clip_rect.m_YMin = (float)extraout_var_07._0_4_;
      clip_rect.m_Width = (float)extraout_var_07._4_4_;
      clip_rect.m_Height = (float)extraout_var_07._8_4_;
    }
    UIControlVisible::SetClip((UIControlVisible *)pUVar1,clip_rect,method);
    pUVar1 = __this->m_expBarImgBG;
    if (pUVar1 == (UIImage *)0x0) {
      clip_rect.m_XMin = (float)func_0x00bbf674();
      clip_rect.m_YMin = (float)extraout_var_08._0_4_;
      clip_rect.m_Width = (float)extraout_var_08._4_4_;
      clip_rect.m_Height = (float)extraout_var_08._8_4_;
    }
    UIControlVisible::SetClip((UIControlVisible *)pUVar1,clip_rect,method);
    pUVar1 = __this->m_rankdes;
    if (pUVar1 == (UIImage *)0x0) {
      clip_rect.m_XMin = (float)func_0x00bbf674();
      clip_rect.m_YMin = (float)extraout_var_09._0_4_;
      clip_rect.m_Width = (float)extraout_var_09._4_4_;
      clip_rect.m_Height = (float)extraout_var_09._8_4_;
    }
    UIControlVisible::SetClip((UIControlVisible *)pUVar1,clip_rect,method);
  }
  return;
}
