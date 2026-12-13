// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__ResetDecorate (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4fe5f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::ResetDecorate
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,int module,void *method)

{
  float fVar1;
  float fVar2;
  UIImage *pUVar3;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined4 uVar4;
  undefined1 auStack_b8 [20];
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined1 auStack_98 [20];
  void *pvStack_84;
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
  fStack_54 = 0.0;
  auStack_78._28_4_ = 0.0;
  auStack_78._24_4_ = 0.0;
  auStack_78._20_4_ = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  fStack_58 = 0.0;
  auStack_78._16_4_ = 0.0;
  pUVar3 = __this->m_decorate;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::SetTexture(pUVar3,ui,frame,module,(void *)0x0);
  pUVar3 = __this->m_decorate;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_78,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)auStack_78,pUVar3);
  }
  uVar4 = 0;
  UIImage::set_Rect(pUVar3,value,(void *)auStack_78._0_4_);
  pUVar3 = __this->m_decorate;
  fVar1 = (float)auStack_78._12_4_;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
    fVar1 = (float)auStack_78._12_4_;
  }
  UIImage::get_Rect((UIImage *)(auStack_98 + 0x10),pUVar3);
  pvStack_38 = (void *)auStack_98._16_4_;
  pvStack_34 = pvStack_84;
  fStack_30 = fStack_80;
  fStack_2c = fStack_7c;
  fVar1 = (float)func_0x00ae9118(&pvStack_38,0,auStack_98._16_4_,pvStack_84,fVar1,uVar4);
  pUVar3 = __this->m_background;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_98,pUVar3);
  pvStack_48 = (void *)auStack_98._0_4_;
  pvStack_44 = (void *)auStack_98._4_4_;
  pvStack_40 = (void *)auStack_98._8_4_;
  fStack_3c = (float)auStack_98._12_4_;
  fVar2 = (float)func_0x00ae9118(&pvStack_48,0);
  (__this->m_decorateOffset).x = fVar1 - fVar2;
  pUVar3 = __this->m_decorate;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_b8 + 0x10),pUVar3);
  fStack_58 = (float)auStack_b8._16_4_;
  fStack_54 = fStack_a4;
  fStack_50 = fStack_a0;
  fStack_4c = fStack_9c;
  fVar1 = (float)func_0x00ae9138(&fStack_58,0);
  pUVar3 = __this->m_background;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_b8,pUVar3);
  auStack_78._16_4_ = auStack_b8._0_4_;
  auStack_78._20_4_ = auStack_b8._4_4_;
  auStack_78._24_4_ = auStack_b8._8_4_;
  auStack_78._28_4_ = auStack_b8._12_4_;
  fVar2 = (float)func_0x00ae9138(auStack_78 + 0x10,0);
  (__this->m_decorateOffset).y = fVar1 - fVar2;
  return;
}
