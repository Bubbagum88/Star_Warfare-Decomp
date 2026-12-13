// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetExpBar (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x4fdc1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetExpBar(UISliderIAP_UIIAPIcon *__this,UnitUI *ui,void *method)

{
  float fVar1;
  float fVar2;
  UIImage *pUVar3;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  undefined4 uVar4;
  undefined1 auStack_150 [20];
  void *pvStack_13c;
  float fStack_138;
  float fStack_134;
  undefined1 auStack_130 [20];
  void *pvStack_11c;
  float fStack_118;
  float fStack_114;
  undefined1 auStack_110 [20];
  void *pvStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined1 auStack_f0 [20];
  void *pvStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined1 auStack_d0 [28];
  float fStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  float fStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  float fStack_98;
  float fStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  float fStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  float fStack_78;
  float fStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  float fStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  float fStack_48;
  float fStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  float fStack_34;
  
  fStack_34 = 0.0;
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  fStack_44 = 0.0;
  fStack_48 = 0.0;
  pvStack_4c = (void *)0x0;
  fStack_54 = 0.0;
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  fStack_64 = 0.0;
  fStack_68 = 0.0;
  pvStack_6c = (void *)0x0;
  fStack_74 = 0.0;
  fStack_78 = 0.0;
  pvStack_7c = (void *)0x0;
  fStack_84 = 0.0;
  pvStack_88 = (void *)0x0;
  pvStack_8c = (void *)0x0;
  fStack_94 = 0.0;
  fStack_98 = 0.0;
  pvStack_9c = (void *)0x0;
  fStack_a4 = 0.0;
  pvStack_a8 = (void *)0x0;
  pvStack_ac = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_b0 = (void *)0x0;
  pUVar3 = __this->m_expBarImgBG;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar3,ui,0,0x1b,(void *)0x0);
  pUVar3 = __this->m_expBarImgBG;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_d0 + 0x10),(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)(auStack_d0 + 0x10),pUVar3);
  }
  uVar4 = 0;
  UIImage::set_Rect(pUVar3,value,(void *)auStack_d0._16_4_);
  pUVar3 = __this->m_expBarImgBG;
  fVar1 = fStack_b4;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
    fVar1 = fStack_b4;
  }
  UIImage::get_Rect((UIImage *)auStack_d0,pUVar3);
  pvStack_40 = (void *)auStack_d0._0_4_;
  pvStack_3c = (void *)auStack_d0._4_4_;
  pvStack_38 = (void *)auStack_d0._8_4_;
  fStack_34 = (float)auStack_d0._12_4_;
  fVar1 = (float)func_0x00ae9118(&pvStack_40,0,auStack_d0._0_4_,auStack_d0._4_4_,fVar1,uVar4);
  pUVar3 = __this->m_background;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_f0 + 0x10),pUVar3);
  pvStack_50 = (void *)auStack_f0._16_4_;
  pvStack_4c = pvStack_dc;
  fStack_48 = fStack_d8;
  fStack_44 = fStack_d4;
  fVar2 = (float)func_0x00ae9118(&pvStack_50,0);
  (__this->m_expBarImgBGOffset).x = fVar1 - fVar2;
  pUVar3 = __this->m_expBarImgBG;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_f0,pUVar3);
  pvStack_60 = (void *)auStack_f0._0_4_;
  pvStack_5c = (void *)auStack_f0._4_4_;
  pvStack_58 = (void *)auStack_f0._8_4_;
  fStack_54 = (float)auStack_f0._12_4_;
  fVar1 = (float)func_0x00ae9138(&pvStack_60,0);
  pUVar3 = __this->m_background;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_110 + 0x10),pUVar3);
  pvStack_70 = (void *)auStack_110._16_4_;
  pvStack_6c = pvStack_fc;
  fStack_68 = fStack_f8;
  fStack_64 = fStack_f4;
  fVar2 = (float)func_0x00ae9138(&pvStack_70,0);
  (__this->m_expBarImgBGOffset).y = fVar1 - fVar2;
  pUVar3 = __this->m_expBarImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar3,ui,0,0x1c,(void *)0x0);
  pUVar3 = __this->m_expBarImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_110,(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)auStack_110,pUVar3);
  }
  uVar4 = 0;
  UIImage::set_Rect(pUVar3,value_00,(void *)auStack_110._0_4_);
  pUVar3 = __this->m_expBarImg;
  fVar1 = (float)auStack_110._12_4_;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
    fVar1 = (float)auStack_110._12_4_;
  }
  UIImage::get_Rect((UIImage *)(auStack_130 + 0x10),pUVar3);
  pvStack_80 = (void *)auStack_130._16_4_;
  pvStack_7c = pvStack_11c;
  fStack_78 = fStack_118;
  fStack_74 = fStack_114;
  fVar1 = (float)func_0x00ae9118(&pvStack_80,0,auStack_130._16_4_,pvStack_11c,fVar1,uVar4);
  pUVar3 = __this->m_background;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_130,pUVar3);
  pvStack_90 = (void *)auStack_130._0_4_;
  pvStack_8c = (void *)auStack_130._4_4_;
  pvStack_88 = (void *)auStack_130._8_4_;
  fStack_84 = (float)auStack_130._12_4_;
  fVar2 = (float)func_0x00ae9118(&pvStack_90,0);
  (__this->m_expBarImgOffset).x = fVar1 - fVar2;
  pUVar3 = __this->m_expBarImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_150 + 0x10),pUVar3);
  pvStack_a0 = (void *)auStack_150._16_4_;
  pvStack_9c = pvStack_13c;
  fStack_98 = fStack_138;
  fStack_94 = fStack_134;
  fVar1 = (float)func_0x00ae9138(&pvStack_a0,0);
  pUVar3 = __this->m_background;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_150,pUVar3);
  pvStack_b0 = (void *)auStack_150._0_4_;
  pvStack_ac = (void *)auStack_150._4_4_;
  pvStack_a8 = (void *)auStack_150._8_4_;
  fStack_a4 = (float)auStack_150._12_4_;
  fVar2 = (float)func_0x00ae9138(&pvStack_b0,0);
  (__this->m_expBarImgOffset).y = fVar1 - fVar2;
  return;
}
