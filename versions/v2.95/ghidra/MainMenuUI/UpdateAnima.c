// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool MainMenuUI__UpdateAnima (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e4930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUI::UpdateAnima(MainMenuUI *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  float extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  int iVar3;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  bool bVar4;
  NavigationMenuUI *pNVar5;
  undefined8 uVar6;
  UnityEngine_Rect UVar7;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar9 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_05 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_02;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar11;
  float left;
  float left_00;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar12;
  float top;
  float top_00;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar13;
  float width;
  float width_00;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar14;
  float height;
  float height_00;
  void *pvVar15;
  void *pvVar16;
  float fVar17;
  void *pvVar18;
  void *pvVar19;
  float fVar20;
  void *pvStack_240;
  float fStack_23c;
  void *pvStack_238;
  float fStack_234;
  undefined1 auStack_230 [32];
  undefined1 auStack_210 [32];
  void *pvStack_1f0;
  float fStack_1ec;
  void *pvStack_1e8;
  float fStack_1e4;
  undefined1 auStack_1e0 [32];
  undefined1 auStack_1c0 [32];
  undefined1 auStack_1a0 [24];
  void *pvStack_188;
  float fStack_184;
  longlong lStack_180;
  void *pvStack_178;
  float fStack_174;
  longlong lStack_170;
  void *pvStack_168;
  float fStack_164;
  longlong lStack_160;
  void *pvStack_158;
  float fStack_154;
  longlong lStack_150;
  void *pvStack_148;
  float fStack_144;
  longlong lStack_140;
  void *pvStack_138;
  float fStack_134;
  longlong lStack_130;
  void *pvStack_128;
  float fStack_124;
  longlong lStack_120;
  void *pvStack_118;
  float fStack_114;
  longlong lStack_110;
  void *pvStack_108;
  float fStack_104;
  void *pvStack_100;
  float fStack_fc;
  void *pvStack_f8;
  float fStack_f4;
  void *pvStack_b0;
  float fStack_ac;
  void *pvStack_a8;
  float fStack_a4;
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [24];
  void *pvStack_58;
  float fStack_54;
  longlong lStack_50;
  void *pvStack_48;
  float fStack_44;
  longlong lStack_40;
  void *pvStack_38;
  float fStack_34;
  
  if (cRam0141e3d0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e3d0 = '\x01';
  }
  pvVar15 = (void *)0x0;
  fVar17 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar18 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar20 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_40 = (ulonglong)(uint)fVar17 << 0x20;
  fStack_34 = fVar20;
  pvStack_38 = pvVar18;
  lStack_50 = (ulonglong)(uint)fVar17 << 0x20;
  fStack_44 = fVar20;
  pvStack_48 = pvVar18;
  auStack_70._16_8_ = (ulonglong)(uint)fVar17 << 0x20;
  fStack_54 = fVar20;
  pvStack_58 = pvVar18;
  if (__this->bgBtn != (UIImage *)0x0) {
    UVar7 = UIImage::get_Rect((UIImage *)auStack_70,__this->bgBtn);
    lStack_40 = auStack_70._0_8_;
    pvStack_38 = (void *)auStack_70._8_4_;
    fStack_34 = (float)auStack_70._12_4_;
    UnityEngine.Rect::get_y(UVar7,&lStack_40);
    if (extraout_r0 < 0.0) {
      if (__this->bgBtn == (UIImage *)0x0) goto LAB_001e8ad4;
      UVar7 = UIImage::get_Rect((UIImage *)(auStack_a0 + 0x20),__this->bgBtn);
      lStack_50 = auStack_a0._32_8_;
      pvStack_48 = (void *)auStack_a0._40_4_;
      fStack_44 = (float)auStack_a0._44_4_;
      UnityEngine.Rect::get_y(UVar7,&lStack_50);
      auVar8._12_4_ = 0;
      auVar8._0_12_ = extraout_var;
      auVar8 = auVar8 << 0x20;
      fVar11 = extraout_s4;
      fVar12 = extraout_s5;
      fVar13 = extraout_s6;
      fVar14 = extraout_s7;
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_00;
        auVar8 = auVar1 << 0x20;
        fVar11 = extraout_s4_00;
        fVar12 = extraout_s5_00;
        fVar13 = extraout_s6_00;
        fVar14 = extraout_s7_00;
      }
      UVar7._8_8_ = auVar8._8_8_;
      UVar7._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x41a0000041a00000,2);
      auStack_a0._16_4_ = pvVar15;
      auStack_a0._20_4_ = fVar17;
      auStack_a0._24_4_ = pvVar18;
      auStack_a0._28_4_ = fVar20;
      UnityEngine.Rect::_ctor(UVar7,fVar11,fVar12,fVar13,fVar14,auStack_a0 + 0x10);
      SetPosition(__this,UVar7,(void *)auStack_a0._16_4_);
    }
    if (__this->bgBtn != (UIImage *)0x0) {
      bVar4 = false;
      UVar7 = UIImage::get_Rect((UIImage *)auStack_a0,__this->bgBtn);
      auStack_70._16_8_ = auStack_a0._0_8_;
      pvStack_58 = (void *)auStack_a0._8_4_;
      fStack_54 = (float)auStack_a0._12_4_;
      UnityEngine.Rect::get_y(UVar7,auStack_70 + 0x10);
      __this_00._8_8_ = extraout_var_01._4_8_;
      __this_00.m_YMin = extraout_r0_01;
      __this_00.m_XMin = extraout_r0_01;
      if (0.0 <= extraout_r0_01) {
        fVar11 = extraout_s4_01;
        fVar12 = extraout_s5_01;
        fVar13 = extraout_s6_01;
        fVar14 = extraout_s7_01;
        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
          __this_00.m_XMin = (float)func_0x00e97f1c();
          __this_00.m_YMin = (float)extraout_var_02._0_4_;
          __this_00.m_Width = (float)extraout_var_02._4_4_;
          __this_00.m_Height = (float)extraout_var_02._8_4_;
          fVar11 = extraout_s4_02;
          fVar12 = extraout_s5_02;
          fVar13 = extraout_s6_02;
          fVar14 = extraout_s7_02;
        }
        pvStack_b0 = pvVar15;
        fStack_ac = fVar17;
        pvStack_a8 = pvVar18;
        fStack_a4 = fVar20;
        UnityEngine.Rect::_ctor(__this_00,fVar11,fVar12,fVar13,fVar14,&pvStack_b0);
        SetPosition(__this,__this_00,pvStack_b0);
        bVar4 = true;
      }
      return bVar4;
    }
  }
LAB_001e8ad4:
  iVar3 = func_0x00e899f0();
  pvVar16 = (void *)0x0;
  fVar11 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar19 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar12 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_130 = (ulonglong)(uint)fVar11 << 0x20;
  fStack_124 = fVar12;
  pvStack_128 = pvVar19;
  lStack_140 = (ulonglong)(uint)fVar11 << 0x20;
  fStack_134 = fVar12;
  pvStack_138 = pvVar19;
  lStack_150 = (ulonglong)(uint)fVar11 << 0x20;
  fStack_144 = fVar12;
  pvStack_148 = pvVar19;
  lStack_180 = (ulonglong)(uint)fVar11 << 0x20;
  fStack_174 = fVar12;
  pvStack_178 = pvVar19;
  lStack_110 = (ulonglong)(uint)fVar11 << 0x20;
  fStack_104 = fVar12;
  pvStack_108 = pvVar19;
  lStack_120 = (ulonglong)(uint)fVar11 << 0x20;
  fStack_114 = fVar12;
  pvStack_118 = pvVar19;
  lStack_160 = (ulonglong)(uint)fVar11 << 0x20;
  fStack_154 = fVar12;
  pvStack_158 = pvVar19;
  lStack_170 = (ulonglong)(uint)fVar11 << 0x20;
  fStack_164 = fVar12;
  pvStack_168 = pvVar19;
  auStack_1a0._16_8_ = (ulonglong)(uint)fVar11 << 0x20;
  fStack_184 = fVar12;
  pvStack_188 = pvVar19;
  pvStack_100 = pvVar15;
  fStack_fc = fVar17;
  pvStack_f8 = pvVar18;
  fStack_f4 = fVar20;
  if (*(void **)(iVar3 + 0x54) == (void *)0x0) goto LAB_001e8d36;
  UVar7 = UIControl::get_Rect((UIControl *)auStack_1a0,*(void **)(iVar3 + 0x54));
  lStack_110 = auStack_1a0._0_8_;
  pvStack_108 = (void *)auStack_1a0._8_4_;
  fStack_104 = (float)auStack_1a0._12_4_;
  UnityEngine.Rect::get_y(UVar7,&lStack_110);
  auVar9._0_4_ = *(undefined4 *)(iVar3 + 0x28);
  auVar9._4_12_ = extraout_var_03;
  uVar6 = FixedToFP(auVar9._0_8_,0,0,0,0x20);
  if ((float)uVar6 < extraout_r0_02) {
    pNVar5 = *(NavigationMenuUI **)(iVar3 + 0x54);
    if (pNVar5 == (NavigationMenuUI *)0x0) goto LAB_001e8d36;
    UVar7 = UIControl::get_Rect((UIControl *)(auStack_1c0 + 0x10),pNVar5);
    lStack_120 = auStack_1c0._16_8_;
    pvStack_118 = (void *)auStack_1c0._24_4_;
    fStack_114 = (float)auStack_1c0._28_4_;
    UnityEngine.Rect::get_x(UVar7,&lStack_120);
    if (*(void **)(iVar3 + 0x54) == (void *)0x0) goto LAB_001e8d36;
    UVar7 = UIControl::get_Rect((UIControl *)auStack_1c0,*(void **)(iVar3 + 0x54));
    lStack_130 = auStack_1c0._0_8_;
    pvStack_128 = (void *)auStack_1c0._8_4_;
    fStack_124 = (float)auStack_1c0._12_4_;
    UnityEngine.Rect::get_y(UVar7,&lStack_130);
    if (*(void **)(iVar3 + 0x54) == (void *)0x0) goto LAB_001e8d36;
    UVar7 = UIControl::get_Rect((UIControl *)(auStack_1e0 + 0x10),*(void **)(iVar3 + 0x54));
    lStack_140 = auStack_1e0._16_8_;
    pvStack_138 = (void *)auStack_1e0._24_4_;
    fStack_134 = (float)auStack_1e0._28_4_;
    UnityEngine.Rect::get_width(UVar7,&lStack_140);
    if (*(void **)(iVar3 + 0x54) == (void *)0x0) goto LAB_001e8d36;
    UVar7 = UIControl::get_Rect((UIControl *)auStack_1e0,*(void **)(iVar3 + 0x54));
    FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0xc1a00000c1a00000,2);
    lStack_150 = auStack_1e0._0_8_;
    pvStack_148 = (void *)auStack_1e0._8_4_;
    fStack_144 = (float)auStack_1e0._12_4_;
    __this_01.m_XMin = UnityEngine.Rect::get_height(UVar7,&lStack_150);
    __this_01.m_YMin = (float)extraout_var_04._0_4_;
    __this_01.m_Width = (float)extraout_var_04._4_4_;
    __this_01.m_Height = (float)extraout_var_04._8_4_;
    pvStack_1f0 = pvVar16;
    fStack_1ec = fVar11;
    pvStack_1e8 = pvVar19;
    fStack_1e4 = fVar12;
    UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pvStack_1f0);
    NavigationMenuUI::set_Rect(pNVar5,__this_01,pvStack_1f0);
  }
  if (*(void **)(iVar3 + 0x54) != (void *)0x0) {
    UVar7 = UIControl::get_Rect((UIControl *)(auStack_210 + 0x10),*(void **)(iVar3 + 0x54));
    lStack_160 = auStack_210._16_8_;
    pvStack_158 = (void *)auStack_210._24_4_;
    fStack_154 = (float)auStack_210._28_4_;
    UnityEngine.Rect::get_y(UVar7,&lStack_160);
    auVar10._0_4_ = *(undefined4 *)(iVar3 + 0x28);
    auVar10._4_12_ = extraout_var_05;
    uVar6 = FixedToFP(auVar10._0_8_,0,0,0,0x20);
    if ((float)uVar6 < extraout_r0_04) {
      return false;
    }
    pNVar5 = *(NavigationMenuUI **)(iVar3 + 0x54);
    if (pNVar5 != (NavigationMenuUI *)0x0) {
      UVar7 = UIControl::get_Rect((UIControl *)auStack_210,pNVar5);
      lStack_170 = auStack_210._0_8_;
      pvStack_168 = (void *)auStack_210._8_4_;
      fStack_164 = (float)auStack_210._12_4_;
      UnityEngine.Rect::get_x(UVar7,&lStack_170);
      if (*(void **)(iVar3 + 0x54) != (void *)0x0) {
        uVar2 = *(undefined4 *)(iVar3 + 0x28);
        UVar7 = UIControl::get_Rect((UIControl *)(auStack_230 + 0x10),*(void **)(iVar3 + 0x54));
        lStack_180 = auStack_230._16_8_;
        pvStack_178 = (void *)auStack_230._24_4_;
        fStack_174 = (float)auStack_230._28_4_;
        UnityEngine.Rect::get_width(UVar7,&lStack_180);
        if (*(void **)(iVar3 + 0x54) != (void *)0x0) {
          UVar7 = UIControl::get_Rect((UIControl *)auStack_230,*(void **)(iVar3 + 0x54));
          auStack_1a0._16_8_ = auStack_230._0_8_;
          pvStack_188 = (void *)auStack_230._8_4_;
          fStack_184 = (float)auStack_230._12_4_;
          UnityEngine.Rect::get_height(UVar7,auStack_1a0 + 0x10);
          __this_02._8_8_ = extraout_var_06._4_8_;
          __this_02._0_8_ = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
          pvStack_240 = pvVar16;
          fStack_23c = fVar11;
          pvStack_238 = pvVar19;
          fStack_234 = fVar12;
          UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pvStack_240);
          NavigationMenuUI::set_Rect(pNVar5,__this_02,pvStack_240);
          return true;
        }
      }
    }
  }
LAB_001e8d36:
  iVar3 = func_0x00e899f0();
  iVar3 = *(int *)(iVar3 + 100);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  return (bool)*(undefined1 *)(iVar3 + 0x20);
}
