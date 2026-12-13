// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetExpBarClip (UISliderIAP_UIIAPIcon_o* __this, int32_t width, const MethodInfo* method);
// RVA 0x4fcff4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetExpBarClip(UISliderIAP_UIIAPIcon *__this,int width,void *method)

{
  void *method_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  UIImage *pUVar4;
  uint in_fpscr;
  undefined4 uVar5;
  undefined1 extraout_var [12];
  UnityEngine_Rect clip_rect;
  undefined1 extraout_var_00 [12];
  undefined1 auStack_98 [20];
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined1 auStack_78 [32];
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  fStack_3c = 0.0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  fStack_4c = 0.0;
  fStack_50 = 0.0;
  fStack_54 = 0.0;
  auStack_78._28_4_ = 0.0;
  auStack_78._24_4_ = 0.0;
  auStack_78._20_4_ = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  fStack_58 = 0.0;
  auStack_78._16_4_ = 0.0;
  pUVar4 = __this->m_expBarImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_78,pUVar4);
  pvStack_48 = (void *)auStack_78._0_4_;
  pvStack_44 = (void *)auStack_78._4_4_;
  pvStack_40 = (void *)auStack_78._8_4_;
  fStack_3c = (float)auStack_78._12_4_;
  uVar1 = func_0x00ae9118(&pvStack_48,0);
  pUVar4 = __this->m_expBarImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_98 + 0x10),pUVar4);
  fStack_58 = (float)auStack_98._16_4_;
  fStack_54 = fStack_84;
  fStack_50 = fStack_80;
  fStack_4c = fStack_7c;
  uVar2 = func_0x00ae9138(&fStack_58,0);
  pUVar4 = __this->m_expBarImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_98,pUVar4);
  auStack_78._16_4_ = auStack_98._0_4_;
  auStack_78._20_4_ = auStack_98._4_4_;
  auStack_78._24_4_ = auStack_98._8_4_;
  auStack_78._28_4_ = auStack_98._12_4_;
  uVar3 = func_0x00ae92b8(auStack_78 + 0x10,0);
  uVar5 = VectorSignedToFloat(width,(byte)(in_fpscr >> 0x16) & 3);
  clip_rect.m_XMin = (float)func_0x00ae90c0(&pvStack_38,uVar1,uVar2,uVar5,uVar3,0);
  method_00 = pvStack_38;
  clip_rect.m_YMin = (float)extraout_var._0_4_;
  clip_rect.m_Width = (float)extraout_var._4_4_;
  clip_rect.m_Height = (float)extraout_var._8_4_;
  pUVar4 = __this->m_expBarImg;
  if (pUVar4 == (UIImage *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var_00._0_4_;
    clip_rect.m_Width = (float)extraout_var_00._4_4_;
    clip_rect.m_Height = (float)extraout_var_00._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)pUVar4,clip_rect,method_00);
  return;
}
