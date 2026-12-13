// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__ResetBuyBtn (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t normalModule, int32_t pressedModule, const MethodInfo* method);
// RVA 0x4feb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::ResetBuyBtn
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,int normalModule,
               int pressedModule,void *method)

{
  float fVar1;
  float fVar2;
  UIImage *pUVar3;
  UINumericButton *pUVar4;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined4 uVar5;
  undefined1 auStack_c0 [20];
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  UISpriteX *pUStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  float fStack_38;
  float fStack_34;
  
  fStack_34 = 0.0;
  fStack_38 = 0.0;
  pvStack_3c = (void *)0x0;
  pUStack_44 = (UISpriteX *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  fStack_54 = 0.0;
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  auStack_80._28_4_ = 0.0;
  auStack_80._24_4_ = 0.0;
  auStack_80._20_4_ = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  fStack_60 = 0.0;
  auStack_80._16_4_ = 0.0;
  pUVar4 = __this->m_buyBtn;
  if (pUVar4 == (UINumericButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::SetTexture((UIButtonBase *)pUVar4,0,ui,frame,normalModule,(void *)0x0);
  pUVar4 = __this->m_buyBtn;
  if (pUVar4 == (UINumericButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::SetTexture((UIButtonBase *)pUVar4,1,ui,frame,pressedModule,(void *)0x0);
  pUVar4 = __this->m_buyBtn;
  if (pUVar4 == (UINumericButton *)0x0) {
    func_0x00bbf674();
  }
  value = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_80,(int)pUVar4,(void *)0x0);
  if (pUVar4 == (UINumericButton *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  uVar5 = 0;
  UINumericButton::set_Rect(pUVar4,value,(void *)auStack_80._0_4_);
  pUVar4 = __this->m_buyBtn;
  fVar1 = (float)auStack_80._12_4_;
  if (pUVar4 == (UINumericButton *)0x0) {
    func_0x00bbf674();
    fVar1 = (float)auStack_80._12_4_;
  }
  UINumericButton::get_Rect((UINumericButton *)(auStack_a0 + 0x10),pUVar4);
  pvStack_40 = (void *)auStack_a0._16_4_;
  pvStack_3c = (void *)auStack_a0._20_4_;
  fStack_38 = (float)auStack_a0._24_4_;
  fStack_34 = (float)auStack_a0._28_4_;
  fVar1 = (float)func_0x00ae9118(&pvStack_40,0,auStack_a0._16_4_,auStack_a0._20_4_,fVar1,uVar5);
  pUVar3 = __this->m_background;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_a0,pUVar3);
  pvStack_50 = (void *)auStack_a0._0_4_;
  pvStack_4c = (void *)auStack_a0._4_4_;
  pvStack_48 = (void *)auStack_a0._8_4_;
  pUStack_44 = (UISpriteX *)auStack_a0._12_4_;
  fVar2 = (float)func_0x00ae9118(&pvStack_50,0);
  (__this->m_buyBtnOffset).x = fVar1 - fVar2;
  pUVar4 = __this->m_buyBtn;
  if (pUVar4 == (UINumericButton *)0x0) {
    func_0x00bbf674();
  }
  UINumericButton::get_Rect((UINumericButton *)(auStack_c0 + 0x10),pUVar4);
  fStack_60 = (float)auStack_c0._16_4_;
  fStack_5c = fStack_ac;
  fStack_58 = fStack_a8;
  fStack_54 = fStack_a4;
  fVar1 = (float)func_0x00ae9138(&fStack_60,0);
  pUVar3 = __this->m_background;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_c0,pUVar3);
  auStack_80._16_4_ = auStack_c0._0_4_;
  auStack_80._20_4_ = auStack_c0._4_4_;
  auStack_80._24_4_ = auStack_c0._8_4_;
  auStack_80._28_4_ = auStack_c0._12_4_;
  fVar2 = (float)func_0x00ae9138(auStack_80 + 0x10,0);
  (__this->m_buyBtnOffset).y = fVar1 - fVar2;
  return;
}
