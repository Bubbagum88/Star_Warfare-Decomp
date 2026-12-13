// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__ResetRank (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4fda78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::ResetRank
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

{
  float fVar1;
  float fVar2;
  UIImage *pUVar3;
  undefined1 auStack_a8 [20];
  void *pvStack_94;
  float fStack_90;
  float fStack_8c;
  undefined1 auStack_88 [20];
  void *pvStack_74;
  float fStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  float fStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  float fStack_30;
  float fStack_2c;
  
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  pvStack_34 = (void *)0x0;
  fStack_3c = 0.0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  fStack_4c = 0.0;
  fStack_50 = 0.0;
  pvStack_54 = (void *)0x0;
  fStack_5c = 0.0;
  pvStack_60 = (void *)0x0;
  pvStack_64 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pUVar3 = __this->m_rankimg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::SetTexture(pUVar3,ui,0,frame,(void *)0x0);
  pUVar3 = __this->m_rankimg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_88 + 0x10),pUVar3);
  pvStack_38 = (void *)auStack_88._16_4_;
  pvStack_34 = pvStack_74;
  fStack_30 = fStack_70;
  fStack_2c = fStack_6c;
  fVar1 = (float)func_0x00ae9118(&pvStack_38,0);
  pUVar3 = __this->m_background;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_88,pUVar3);
  pvStack_48 = (void *)auStack_88._0_4_;
  pvStack_44 = (void *)auStack_88._4_4_;
  pvStack_40 = (void *)auStack_88._8_4_;
  fStack_3c = (float)auStack_88._12_4_;
  fVar2 = (float)func_0x00ae9118(&pvStack_48,0);
  (__this->m_rankimgOffset).x = fVar1 - fVar2;
  pUVar3 = __this->m_rankimg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_a8 + 0x10),pUVar3);
  pvStack_58 = (void *)auStack_a8._16_4_;
  pvStack_54 = pvStack_94;
  fStack_50 = fStack_90;
  fStack_4c = fStack_8c;
  fVar1 = (float)func_0x00ae9138(&pvStack_58,0);
  pUVar3 = __this->m_background;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_a8,pUVar3);
  pvStack_68 = (void *)auStack_a8._0_4_;
  pvStack_64 = (void *)auStack_a8._4_4_;
  pvStack_60 = (void *)auStack_a8._8_4_;
  fStack_5c = (float)auStack_a8._12_4_;
  fVar2 = (float)func_0x00ae9138(&pvStack_68,0);
  (__this->m_rankimgOffset).y = fVar1 - fVar2;
  return;
}
