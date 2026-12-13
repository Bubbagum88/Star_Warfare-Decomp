// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderCustomize__Update (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x42f054

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Update(UISliderCustomize *__this,void *method)

{
  UIImage *pUVar1;
  float extraout_r0;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  UIScroller *pUVar7;
  UIImage *pUVar8;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect clip_rect;
  undefined1 extraout_var_02 [12];
  float fVar9;
  float fVar10;
  void *pvStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [20];
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  undefined1 auStack_158 [20];
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined1 auStack_138 [20];
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  void *pvStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined1 auStack_108 [20];
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined1 auStack_e8 [32];
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  float fStack_ac;
  void *pvStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  void *pvStack_90;
  float fStack_8c;
  void *pvStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  int iStack_6c;
  void *pvStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  
  fStack_4c = 0.0;
  pvStack_50 = (void *)0x0;
  pvStack_54 = (void *)0x0;
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  fStack_64 = 0.0;
  iStack_6c = 0;
  pvStack_70 = (void *)0x0;
  pvStack_74 = (void *)0x0;
  fStack_7c = 0.0;
  fStack_80 = 0.0;
  fStack_84 = 0.0;
  fStack_8c = 0.0;
  pvStack_90 = (void *)0x0;
  pvStack_94 = (void *)0x0;
  fStack_9c = 0.0;
  fStack_a0 = 0.0;
  fStack_a4 = 0.0;
  fStack_ac = 0.0;
  pvStack_b0 = (void *)0x0;
  pvStack_b4 = (void *)0x0;
  fStack_bc = 0.0;
  fStack_c0 = 0.0;
  fStack_c4 = 0.0;
  auStack_e8._28_4_ = 0.0;
  auStack_e8._24_4_ = 0.0;
  auStack_e8._20_4_ = 0.0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  fStack_c8 = 0.0;
  auStack_e8._16_4_ = 0.0;
  pUVar7 = __this->m_scroller;
  if (pUVar7 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar7->klass + 0xe4))(pUVar7,*(undefined4 *)((int)pUVar7->klass + 0xe8));
  pUVar7 = __this->m_scroller;
  fVar9 = __this->sliderPos;
  pUVar1 = __this->sliderImg;
  method_00 = extraout_r1;
  if (pUVar7 == (UIScroller *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r1_00;
  }
  UIScroller::get_ScrollerPos(pUVar7,method_00);
  pUVar8 = __this->sliderImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_e8,pUVar8);
  pvStack_58 = (void *)auStack_e8._0_4_;
  pvStack_54 = (void *)auStack_e8._4_4_;
  pvStack_50 = (void *)auStack_e8._8_4_;
  fStack_4c = (float)auStack_e8._12_4_;
  uVar2 = func_0x00ae9138(&pvStack_58,0);
  pUVar8 = __this->sliderImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_108 + 0x10),pUVar8);
  pvStack_68 = (void *)auStack_108._16_4_;
  fStack_64 = fStack_f4;
  fStack_60 = fStack_f0;
  fStack_5c = fStack_ec;
  uVar3 = func_0x00ae9298(&pvStack_68,0);
  pUVar8 = __this->sliderImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_108,pUVar8);
  pvStack_78 = (void *)auStack_108._0_4_;
  pvStack_74 = (void *)auStack_108._4_4_;
  pvStack_70 = (void *)auStack_108._8_4_;
  iStack_6c = auStack_108._12_4_;
  uVar4 = func_0x00ae92b8(&pvStack_78,0);
  fStack_10c = 0.0;
  fStack_110 = 0.0;
  fStack_114 = 0.0;
  pvStack_118 = (void *)0x0;
  value.m_XMin = (float)func_0x00ae90c0(&pvStack_118,fVar9 + extraout_r0,uVar2,uVar3,uVar4,0);
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  if (pUVar1 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  fVar9 = fStack_10c;
  UIImage::set_Rect(pUVar1,value,pvStack_118);
  pUVar1 = __this->sliderImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_138 + 0x10),pUVar1);
  pvStack_88 = (void *)auStack_138._16_4_;
  fStack_84 = fStack_124;
  fStack_80 = fStack_120;
  fStack_7c = fStack_11c;
  fVar9 = (float)func_0x00ae9118(&pvStack_88,0,auStack_138._16_4_,fStack_124,fVar9);
  pUVar1 = __this->sliderImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_138,pUVar1);
  pvStack_98 = (void *)auStack_138._0_4_;
  pvStack_94 = (void *)auStack_138._4_4_;
  pvStack_90 = (void *)auStack_138._8_4_;
  fStack_8c = (float)auStack_138._12_4_;
  fVar5 = (float)func_0x00ae9298(&pvStack_98,0);
  pUVar1 = __this->sliderScaleFGImg;
  fVar10 = __this->sliderWidthFactor;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_158 + 0x10),pUVar1);
  pvStack_a8 = (void *)auStack_158._16_4_;
  fStack_a4 = fStack_144;
  fStack_a0 = fStack_140;
  fStack_9c = fStack_13c;
  fVar6 = (float)func_0x00ae9118(&pvStack_a8,0);
  pUVar1 = __this->sliderScaleFGImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_158,pUVar1);
  pvStack_b8 = (void *)auStack_158._0_4_;
  pvStack_b4 = (void *)auStack_158._4_4_;
  pvStack_b0 = (void *)auStack_158._8_4_;
  fStack_ac = (float)auStack_158._12_4_;
  uVar2 = func_0x00ae9118(&pvStack_b8,0);
  pUVar8 = __this->sliderScaleFGImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_178 + 0x10),pUVar8);
  fStack_c8 = (float)auStack_178._16_4_;
  fStack_c4 = fStack_164;
  fStack_c0 = fStack_160;
  fStack_bc = fStack_15c;
  uVar3 = func_0x00ae9138(&fStack_c8,0);
  pUVar8 = __this->sliderScaleFGImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_178,pUVar8);
  auStack_e8._16_4_ = auStack_178._0_4_;
  auStack_e8._20_4_ = auStack_178._4_4_;
  auStack_e8._24_4_ = auStack_178._8_4_;
  auStack_e8._28_4_ = auStack_178._12_4_;
  uVar4 = func_0x00ae92b8(auStack_e8 + 0x10,0);
  uStack_17c = 0;
  uStack_180 = 0;
  uStack_184 = 0;
  pvStack_188 = (void *)0x0;
  clip_rect.m_XMin =
       (float)func_0x00ae90c0(&pvStack_188,uVar2,uVar3,(fVar9 + fVar5 * fVar10) - fVar6,uVar4,0);
  clip_rect.m_YMin = (float)extraout_var_01._0_4_;
  clip_rect.m_Width = (float)extraout_var_01._4_4_;
  clip_rect.m_Height = (float)extraout_var_01._8_4_;
  if (pUVar1 == (UIImage *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var_02._0_4_;
    clip_rect.m_Width = (float)extraout_var_02._4_4_;
    clip_rect.m_Height = (float)extraout_var_02._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)pUVar1,clip_rect,pvStack_188);
  return;
}
