// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTab__Update (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x50e9e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Update(UISliderTab *__this,void *method)

{
  int iVar1;
  UIImage *pUVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 uVar6;
  undefined4 uVar7;
  float extraout_r0_01;
  UIScroller *pUVar8;
  UIImage *pUVar9;
  void *pvVar10;
  UIImage **ppUVar11;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  void *pvStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [20];
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined1 auStack_110 [20];
  void *pvStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined1 auStack_f0 [32];
  void *pvStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  void *pvStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  float fStack_a8;
  float fStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  float fStack_94;
  void *pvStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  float fStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  float fStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_54;
  
  fStack_54 = 0.0;
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  fStack_64 = 0.0;
  fStack_68 = 0.0;
  pvStack_6c = (void *)0x0;
  fStack_74 = 0.0;
  pvStack_78 = (void *)0x0;
  pvStack_7c = (void *)0x0;
  fStack_84 = 0.0;
  fStack_88 = 0.0;
  fStack_8c = 0.0;
  fStack_94 = 0.0;
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  fStack_a4 = 0.0;
  fStack_a8 = 0.0;
  pvStack_ac = (void *)0x0;
  fStack_b4 = 0.0;
  pvStack_b8 = (void *)0x0;
  pvStack_bc = (void *)0x0;
  fStack_c4 = 0.0;
  fStack_c8 = 0.0;
  fStack_cc = 0.0;
  auStack_f0._28_4_ = 0.0;
  auStack_f0._24_4_ = (void *)0x0;
  auStack_f0._20_4_ = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_b0 = (void *)0x0;
  pvStack_c0 = (void *)0x0;
  pvStack_d0 = (void *)0x0;
  auStack_f0._16_4_ = (void *)0x0;
  pUVar8 = __this->m_scroller;
  if (pUVar8 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  value.m_XMin = (float)(**(code **)((int)pUVar8->klass + 0xe4))
                                  (pUVar8,*(undefined4 *)((int)pUVar8->klass + 0xe8));
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  pUVar8 = __this->m_scroller;
  if (pUVar8 == (UIScroller *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  iVar1 = UIScroller::get_Dir(pUVar8,(void *)0x0);
  if (iVar1 == 0) {
    ppUVar11 = &__this->sliderImg;
    pUVar2 = *ppUVar11;
    pUVar9 = __this->backgroundImg;
    if (pUVar9 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_f0,pUVar9);
    pvStack_60 = (void *)auStack_f0._0_4_;
    pvStack_5c = (void *)auStack_f0._4_4_;
    pvStack_58 = (void *)auStack_f0._8_4_;
    fStack_54 = (float)auStack_f0._12_4_;
    fVar4 = (float)func_0x00ae9118(&pvStack_60,0);
    pUVar8 = __this->m_scroller;
    if (pUVar8 == (UIScroller *)0x0) {
      func_0x00bbf674();
    }
    UIScroller::get_ScrollerPos(pUVar8,(void *)0x0);
    pUVar9 = *ppUVar11;
    if (pUVar9 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_110 + 0x10),pUVar9);
    pvStack_70 = (void *)auStack_110._16_4_;
    pvStack_6c = pvStack_fc;
    fStack_68 = fStack_f8;
    fStack_64 = fStack_f4;
    uVar3 = func_0x00ae9138(&pvStack_70,0);
    pUVar9 = *ppUVar11;
    if (pUVar9 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_110,pUVar9);
    pvStack_80 = (void *)auStack_110._0_4_;
    pvStack_7c = (void *)auStack_110._4_4_;
    pvStack_78 = (void *)auStack_110._8_4_;
    fStack_74 = (float)auStack_110._12_4_;
    uVar6 = func_0x00ae9298(&pvStack_80,0);
    pUVar9 = *ppUVar11;
    if (pUVar9 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_130 + 0x10),pUVar9);
    pvStack_90 = (void *)auStack_130._16_4_;
    fStack_8c = fStack_11c;
    fStack_88 = fStack_118;
    fStack_84 = fStack_114;
    uVar7 = func_0x00ae92b8(&pvStack_90,0);
    auStack_130._12_4_ = 0.0;
    auStack_130._8_4_ = (void *)0x0;
    auStack_130._4_4_ = (void *)0x0;
    auStack_130._0_4_ = (void *)0x0;
    value.m_XMin = (float)func_0x00ae90c0(auStack_130,fVar4 + extraout_r0_01,uVar3,uVar6,uVar7,0);
    value.m_YMin = (float)extraout_var_04._0_4_;
    value.m_Width = (float)extraout_var_04._4_4_;
    value.m_Height = (float)extraout_var_04._8_4_;
    if (pUVar2 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_05._0_4_;
      value.m_Width = (float)extraout_var_05._4_4_;
      value.m_Height = (float)extraout_var_05._8_4_;
    }
    pvVar10 = (void *)auStack_130._0_4_;
  }
  else {
    pUVar8 = __this->m_scroller;
    if (pUVar8 == (UIScroller *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_01._0_4_;
      value.m_Width = (float)extraout_var_01._4_4_;
      value.m_Height = (float)extraout_var_01._8_4_;
    }
    iVar1 = UIScroller::get_Dir(pUVar8,(void *)0x0);
    if (iVar1 != 1) goto LAB_0051ee78;
    pUVar9 = __this->backgroundImg;
    pUVar2 = __this->sliderImg;
    if (pUVar9 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_f0,pUVar9);
    pvStack_a0 = (void *)auStack_f0._0_4_;
    pvStack_9c = (void *)auStack_f0._4_4_;
    pvStack_98 = (void *)auStack_f0._8_4_;
    fStack_94 = (float)auStack_f0._12_4_;
    uVar3 = func_0x00ae9118(&pvStack_a0,0);
    pUVar9 = __this->backgroundImg;
    if (pUVar9 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_110 + 0x10),pUVar9);
    pvStack_b0 = (void *)auStack_110._16_4_;
    pvStack_ac = pvStack_fc;
    fStack_a8 = fStack_f8;
    fStack_a4 = fStack_f4;
    fVar4 = (float)func_0x00ae9138(&pvStack_b0,0);
    pUVar9 = __this->backgroundImg;
    if (pUVar9 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_110,pUVar9);
    pvStack_c0 = (void *)auStack_110._0_4_;
    pvStack_bc = (void *)auStack_110._4_4_;
    pvStack_b8 = (void *)auStack_110._8_4_;
    fStack_b4 = (float)auStack_110._12_4_;
    fVar5 = (float)func_0x00ae92b8(&pvStack_c0,0);
    pUVar8 = __this->m_scroller;
    if (pUVar8 == (UIScroller *)0x0) {
      func_0x00bbf674();
    }
    UIScroller::get_Spacing(pUVar8,(void *)0x0);
    pUVar8 = __this->m_scroller;
    if (pUVar8 == (UIScroller *)0x0) {
      func_0x00bbf674();
    }
    UIScroller::get_ScrollerPos(pUVar8,(void *)0x0);
    pUVar9 = __this->backgroundImg;
    if (pUVar9 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_130 + 0x10),pUVar9);
    pvStack_d0 = (void *)auStack_130._16_4_;
    fStack_cc = fStack_11c;
    fStack_c8 = fStack_118;
    fStack_c4 = fStack_114;
    uVar6 = func_0x00ae9298(&pvStack_d0,0);
    pUVar9 = __this->sliderImg;
    if (pUVar9 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_130,pUVar9);
    auStack_f0._16_4_ = auStack_130._0_4_;
    auStack_f0._20_4_ = auStack_130._4_4_;
    auStack_f0._24_4_ = auStack_130._8_4_;
    auStack_f0._28_4_ = auStack_130._12_4_;
    uVar7 = func_0x00ae92b8(auStack_f0 + 0x10,0);
    uStack_134 = 0;
    uStack_138 = 0;
    uStack_13c = 0;
    pvStack_140 = (void *)0x0;
    value.m_XMin = (float)func_0x00ae90c0(&pvStack_140,uVar3,
                                          ((fVar4 + fVar5) - extraout_r0) - extraout_r0_00,uVar6,
                                          uVar7,0);
    value.m_YMin = (float)extraout_var_02._0_4_;
    value.m_Width = (float)extraout_var_02._4_4_;
    value.m_Height = (float)extraout_var_02._8_4_;
    if (pUVar2 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_03._0_4_;
      value.m_Width = (float)extraout_var_03._4_4_;
      value.m_Height = (float)extraout_var_03._8_4_;
    }
    pvVar10 = pvStack_140;
  }
  UIImage::set_Rect(pUVar2,value,pvVar10);
LAB_0051ee78:
  pvVar10 = (void *)(__this->m_showRect).m_XMin;
  pUVar2 = __this->sliderImg;
  if (pUVar2 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_06._0_4_;
    value.m_Width = (float)extraout_var_06._4_4_;
    value.m_Height = (float)extraout_var_06._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)pUVar2,value,pvVar10);
  return;
}
