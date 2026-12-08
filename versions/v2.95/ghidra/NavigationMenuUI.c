// NavigationMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NavigationMenuUI___ctor (NavigationMenuUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1d15f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::_ctor(NavigationMenuUI *__this,UIStateManager *stateMgr,void *method)

{
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}



// void NavigationMenuUI__Create (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1d1604

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::Create(NavigationMenuUI *__this,void *method)

{
  UnityEngine_Color pressedColor;
  UnityEngine_Color pressedColor_00;
  UnityEngine_Color pressedColor_01;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  Res2DManager *pRVar8;
  UIImage *pUVar9;
  int iVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  GameApp *__this_00;
  UserState *__this_01;
  Rank *pRVar11;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  UITextButton *pUVar12;
  void *pvVar13;
  uint uVar14;
  void *pvVar15;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined4 extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  undefined4 extraout_r0_30;
  IAPUI *__this_02;
  int iVar16;
  float fVar17;
  UIPanelX *__this_03;
  void *pvVar18;
  void *method_00;
  undefined1 *puVar19;
  longlong *method_01;
  UIStateManager *stateMgr;
  UnitUI *pUVar20;
  undefined8 uVar21;
  undefined8 extraout_d1;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar24;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_17 [12];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  UnityEngine_Color UVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  UnityEngine_Rect __this_20;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  UnityEngine_Rect __this_21;
  float left;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float left_00;
  float left_01;
  float top;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  float top_00;
  float top_01;
  float width;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float width_00;
  float width_01;
  float height;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float height_00;
  float height_01;
  void *pvVar33;
  float fVar34;
  float fVar35;
  undefined1 auStack_36c [32];
  void *pvStack_34c;
  float fStack_348;
  void *apvStack_344 [4];
  void *pvStack_334;
  float fStack_330;
  void *pvStack_32c;
  float fStack_328;
  void *pvStack_324;
  undefined4 uStack_320;
  void *apvStack_31c [4];
  undefined1 auStack_30c [32];
  undefined1 auStack_2ec [32];
  UnityEngine_Vector2 UStack_2cc;
  float fStack_2c4;
  float fStack_2c0;
  undefined1 auStack_2bc [16];
  undefined1 auStack_2ac [16];
  undefined1 auStack_29c [32];
  UnityEngine_Vector2 UStack_27c;
  float fStack_274;
  float fStack_270;
  UnityEngine_Vector2 UStack_26c;
  void *pvStack_264;
  int iStack_260;
  undefined1 auStack_25c [16];
  undefined1 auStack_24c [16];
  undefined1 auStack_23c [32];
  UnityEngine_Vector2 UStack_21c;
  float fStack_214;
  float fStack_210;
  UnityEngine_Vector2 UStack_20c;
  void *pvStack_204;
  int iStack_200;
  undefined1 auStack_1fc [32];
  undefined1 auStack_1dc [32];
  undefined1 auStack_1bc [32];
  undefined1 auStack_19c [40];
  System_DateTime SStack_174;
  undefined1 auStack_168 [16];
  longlong lStack_158;
  void *pvStack_150;
  float fStack_14c;
  longlong lStack_148;
  void *pvStack_140;
  float fStack_13c;
  longlong lStack_138;
  void *pvStack_130;
  float fStack_12c;
  UnityEngine_Vector2 UStack_128;
  void *pvStack_120;
  float fStack_11c;
  UnityEngine_Vector2 UStack_118;
  void *pvStack_110;
  float fStack_10c;
  UnityEngine_Vector2 UStack_108;
  void *pvStack_100;
  float fStack_fc;
  UnityEngine_Vector2 UStack_f8;
  void *pvStack_f0;
  float fStack_ec;
  UnityEngine_Vector2 UStack_e8;
  void *pvStack_e0;
  float fStack_dc;
  UnityEngine_Vector2 UStack_d8;
  void *pvStack_d0;
  float fStack_cc;
  UnityEngine_Vector2 UStack_c8;
  void *pvStack_c0;
  float fStack_bc;
  UnityEngine_Vector2 UStack_b8;
  void *pvStack_b0;
  float fStack_ac;
  UnityEngine_Vector2 UStack_a8;
  void *pvStack_a0;
  float fStack_9c;
  longlong lStack_98;
  void *pvStack_90;
  float fStack_8c;
  longlong lStack_88;
  void *pvStack_80;
  float fStack_7c;
  longlong lStack_78;
  void *pvStack_70;
  float fStack_6c;
  longlong lStack_68;
  void *pvStack_60;
  float fStack_5c;
  void *pvStack_58;
  float fStack_54;
  void *pvStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  
  puVar19 = auStack_40;
  if (cRam0141e488 == '\0') {
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    uVar7 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4e0);
    *(undefined4 *)PTR_DAT_0127f15c = uVar7;
    uVar7 = func_0x00e8f1d0(0x4c2);
    *(undefined4 *)PTR_DAT_0127f0e4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4a2);
    *(undefined4 *)PTR_DAT_0127f06c = uVar7;
    uVar7 = func_0x00e8f1d0(0x4e1);
    *(undefined4 *)PTR_DAT_0127f160 = uVar7;
    cRam0141e488 = '\x01';
  }
  pvVar18 = (void *)0x0;
  fVar17 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar33 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_58 = (void *)0x0;
  lStack_68 = (ulonglong)(uint)fVar17 << 0x20;
  fStack_5c = fVar34;
  pvStack_60 = pvVar33;
  lStack_78 = (ulonglong)(uint)fVar17 << 0x20;
  fStack_6c = fVar34;
  pvStack_70 = pvVar33;
  lStack_88 = (ulonglong)(uint)fVar17 << 0x20;
  fStack_7c = fVar34;
  pvStack_80 = pvVar33;
  lStack_98 = (ulonglong)(uint)fVar17 << 0x20;
  fStack_8c = fVar34;
  pvStack_90 = pvVar33;
  UStack_a8 = (UnityEngine_Vector2)((ulonglong)(uint)fVar17 << 0x20);
  fStack_9c = fVar34;
  pvStack_a0 = pvVar33;
  UStack_b8 = (UnityEngine_Vector2)((ulonglong)(uint)fVar17 << 0x20);
  fStack_ac = fVar34;
  pvStack_b0 = pvVar33;
  UStack_c8 = (UnityEngine_Vector2)((ulonglong)(uint)fVar17 << 0x20);
  fStack_bc = fVar34;
  pvStack_c0 = pvVar33;
  UStack_d8 = (UnityEngine_Vector2)((ulonglong)(uint)fVar17 << 0x20);
  fStack_cc = fVar34;
  pvStack_d0 = pvVar33;
  UStack_e8 = (UnityEngine_Vector2)((ulonglong)(uint)fVar17 << 0x20);
  fStack_dc = fVar34;
  pvStack_e0 = pvVar33;
  UStack_f8 = (UnityEngine_Vector2)((ulonglong)(uint)fVar17 << 0x20);
  fStack_ec = fVar34;
  pvStack_f0 = pvVar33;
  UStack_108 = (UnityEngine_Vector2)((ulonglong)(uint)fVar17 << 0x20);
  fStack_fc = fVar34;
  pvStack_100 = pvVar33;
  UStack_118 = (UnityEngine_Vector2)((ulonglong)(uint)fVar17 << 0x20);
  fStack_10c = fVar34;
  pvStack_110 = pvVar33;
  UStack_128 = (UnityEngine_Vector2)((ulonglong)(uint)fVar17 << 0x20);
  fStack_11c = fVar34;
  pvStack_120 = pvVar33;
  lStack_138 = (ulonglong)(uint)fVar17 << 0x20;
  fStack_12c = fVar34;
  pvStack_130 = pvVar33;
  lStack_148 = (ulonglong)(uint)fVar17 << 0x20;
  fStack_13c = fVar34;
  pvStack_140 = pvVar33;
  lStack_158 = (ulonglong)(uint)fVar17 << 0x20;
  fStack_14c = fVar34;
  pvStack_150 = pvVar33;
  __this->m_state = 0;
  fStack_54 = fVar17;
  pvStack_50 = pvVar33;
  fStack_4c = fVar34;
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    puVar19 = pRVar8->vUI;
  }
  if (pRVar8 == (Res2DManager *)0x0 || puVar19 == (undefined1 *)0x0) {
LAB_001d6902:
    uVar21 = func_0x00e899f0();
    __this_03 = (UIPanelX *)uVar21;
    if (cRam0141e570 == '\x01') {
      pvVar18 = *(void **)PTR_DAT_0127f198;
    }
    else {
      pvVar18 = (void *)func_0x00e8f1d0(0x4ef);
      *(void **)PTR_DAT_0127f198 = pvVar18;
      cRam0141e570 = '\x01';
    }
    __this_03[2].m_Parent = pvVar18;
    __this_03[1].m_ClipRect.m_Height = 7.56701e-44;
    __this_03[1].m_Controls = (System_Collections_ArrayList *)0x18;
    UIPanelX::_ctor(__this_03,(void *)0x0);
    __this_03[1].klass = (void *)((ulonglong)uVar21 >> 0x20);
    return;
  }
  if (*(uint *)(puVar19 + 0xc) < 0xf) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pUVar20 = *(UnitUI **)(puVar19 + 0x48);
  if (pUVar20 == (UnitUI *)0x0) goto LAB_001d6902;
  UnitUI::GetFramePosition((UnitUI *)(auStack_168 + 8),(int)pUVar20,0,(void *)0x0);
  auVar22._0_8_ = UnitUI::GetFrameSize((UnitUI *)auStack_168,(int)pUVar20,0,(void *)0x0);
  auVar22._8_8_ = extraout_d1;
  auVar23._4_12_ = auVar22._4_12_;
  auVar23._0_4_ = auStack_168._4_4_;
  UVar24._0_8_ = auVar23._0_8_;
  UVar24.m_Width = (float)(int)extraout_d1;
  UVar24.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
  UnityEngine.Rect::_ctor(UVar24,left,top,width,height,&pvStack_58);
  __this->m_interval = 2;
  __this->m_count = 0;
  puVar1 = PTR_DAT_0127c1ec;
  __this->m_time = 255.0;
  __this->m_bIncrease = false;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_174,(void *)0x0,(void *)0x0);
  (__this->m_beginTime).kind = SStack_174.kind;
  puVar1 = PTR_DAT_0127d3a0;
  (__this->m_beginTime).ticks._ticks = SStack_174.ticks._ticks;
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->shadowImg = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
  UIImage::AddObject(pUVar9,pUVar20,1,0,(void *)0x0);
  pUVar9 = __this->shadowImg;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
  value = UIImage::GetObjectRect((UIImage *)(auStack_19c + 0x18),pUVar9);
  UIImage::set_Rect(pUVar9,value,(void *)auStack_19c._24_4_);
  puVar3 = PTR_DAT_0127ccd8;
  pUVar9 = __this->shadowImg;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    value.m_XMin = (float)func_0x00e97f1c();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  auStack_19c._20_4_ = (void *)0x0;
  auStack_19c._16_4_ = (void *)0x0;
  UnityEngine.Vector2::_ctor(value._0_8_,value.m_Width,value.m_Height,auStack_19c + 0x10);
  if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
  UIImage::SetSize(pUVar9,value._0_8_,(void *)auStack_19c._16_4_);
  if (__this->shadowImg == (UIImage *)0x0) goto LAB_001d6902;
  UIControl::set_Visible((UIControl *)__this->shadowImg,false,(void *)0x0);
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->navigationMenuImg = pUVar9;
  puVar2 = PTR_DAT_0127ee64;
  iVar10 = *(int *)PTR_DAT_0127ee64;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar2;
  }
  if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
  UIImage::AddObject(pUVar9,pUVar20,0,**(byte **)(iVar10 + 0x50),(*(byte **)(iVar10 + 0x50))[1],
                     (void *)0x0);
  pUVar9 = __this->navigationMenuImg;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
  UVar24 = UIImage::GetObjectRect((UIImage *)auStack_19c,pUVar9);
  UIImage::set_Rect(pUVar9,UVar24,(void *)auStack_19c._0_4_);
  if (__this->navigationMenuImg == (UIImage *)0x0) goto LAB_001d6902;
  UVar24 = UIImage::get_Rect((UIImage *)(auStack_1bc + 0x10),__this->navigationMenuImg);
  lStack_68 = auStack_1bc._16_8_;
  pvStack_60 = (void *)auStack_1bc._24_4_;
  fStack_5c = (float)auStack_1bc._28_4_;
  __this_04.m_XMin = UnityEngine.Rect::get_x(UVar24,&lStack_68);
  __this_04.m_YMin = (float)extraout_var_00._0_4_;
  __this_04.m_Width = (float)extraout_var_00._4_4_;
  __this_04.m_Height = (float)extraout_var_00._8_4_;
  UnityEngine.Rect::get_x(__this_04,&pvStack_58);
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),
                          2,0x20);
  (__this->navigationOffset).x = (float)uVar21;
  if (__this->navigationMenuImg == (UIImage *)0x0) goto LAB_001d6902;
  UVar24 = UIImage::get_Rect((UIImage *)auStack_1bc,__this->navigationMenuImg);
  lStack_78 = auStack_1bc._0_8_;
  pvStack_70 = (void *)auStack_1bc._8_4_;
  fStack_6c = (float)auStack_1bc._12_4_;
  __this_05.m_XMin = UnityEngine.Rect::get_y(UVar24,&lStack_78);
  __this_05.m_YMin = (float)extraout_var_01._0_4_;
  __this_05.m_Width = (float)extraout_var_01._4_4_;
  __this_05.m_Height = (float)extraout_var_01._8_4_;
  UnityEngine.Rect::get_y(__this_05,&pvStack_58);
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                          CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
  (__this->navigationOffset).y = (float)uVar21;
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->activeMenuImg = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
  UIImage::AddObject(pUVar9,pUVar20,0,3,(void *)0x0);
  pUVar9 = __this->activeMenuImg;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
  UVar24 = UIImage::GetObjectRect((UIImage *)(auStack_1dc + 0x10),pUVar9);
  UIImage::set_Rect(pUVar9,UVar24,(void *)auStack_1dc._16_4_);
  if (__this->activeMenuImg == (UIImage *)0x0) goto LAB_001d6902;
  UIControl::set_Enable((UIControl *)__this->activeMenuImg,true,(void *)0x0);
  if (__this->activeMenuImg == (UIImage *)0x0) goto LAB_001d6902;
  UVar24 = UIImage::get_Rect((UIImage *)auStack_1dc,__this->activeMenuImg);
  lStack_88 = auStack_1dc._0_8_;
  pvStack_80 = (void *)auStack_1dc._8_4_;
  fStack_7c = (float)auStack_1dc._12_4_;
  __this_06.m_XMin = UnityEngine.Rect::get_x(UVar24,&lStack_88);
  __this_06.m_YMin = (float)extraout_var_02._0_4_;
  __this_06.m_Width = (float)extraout_var_02._4_4_;
  __this_06.m_Height = (float)extraout_var_02._8_4_;
  UnityEngine.Rect::get_x(__this_06,&pvStack_58);
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                          CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
  (__this->activeOffset).x = (float)uVar21;
  if (__this->activeMenuImg == (UIImage *)0x0) goto LAB_001d6902;
  UVar24 = UIImage::get_Rect((UIImage *)(auStack_1fc + 0x10),__this->activeMenuImg);
  lStack_98 = auStack_1fc._16_8_;
  pvStack_90 = (void *)auStack_1fc._24_4_;
  fStack_8c = (float)auStack_1fc._28_4_;
  __this_07.m_XMin = UnityEngine.Rect::get_y(UVar24,&lStack_98);
  __this_07.m_YMin = (float)extraout_var_03._0_4_;
  __this_07.m_Width = (float)extraout_var_03._4_4_;
  __this_07.m_Height = (float)extraout_var_03._8_4_;
  UnityEngine.Rect::get_y(__this_07,&pvStack_58);
  puVar2 = PTR_DAT_0127cb14;
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                          CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
  (__this->activeOffset).y = (float)uVar21;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 == (GameApp *)0x0) ||
      (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 == (UserState *)0x0)) ||
     (pRVar11 = UserState::GetRank(__this_01,(void *)0x0), pRVar11 == (Rank *)0x0))
  goto LAB_001d6902;
  __this->m_rank = pRVar11->rankID;
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->rankImg = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
  UIImage::AddObject(pUVar9,pUVar20,0,__this->m_rank + 0x15,(void *)0x0);
  pUVar9 = __this->rankImg;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
  UVar24 = UIImage::GetObjectRect((UIImage *)auStack_1fc,pUVar9);
  UIImage::set_Rect(pUVar9,UVar24,(void *)auStack_1fc._0_4_);
  if (__this->rankImg == (UIImage *)0x0) goto LAB_001d6902;
  UVar24 = UIImage::get_Rect((UIImage *)&UStack_20c,__this->rankImg);
  UStack_a8 = UStack_20c;
  pvStack_a0 = pvStack_204;
  fStack_9c = (float)iStack_200;
  __this_08.m_XMin = UnityEngine.Rect::get_x(UVar24,&UStack_a8);
  __this_08.m_YMin = (float)extraout_var_04._0_4_;
  __this_08.m_Width = (float)extraout_var_04._4_4_;
  __this_08.m_Height = (float)extraout_var_04._8_4_;
  UnityEngine.Rect::get_x(__this_08,&pvStack_58);
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                          CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
  (__this->rankOffset).x = (float)uVar21;
  if (__this->rankImg == (UIImage *)0x0) goto LAB_001d6902;
  UVar24 = UIImage::get_Rect((UIImage *)&UStack_21c,__this->rankImg);
  UStack_b8 = UStack_21c;
  pvStack_b0 = (void *)fStack_214;
  fStack_ac = fStack_210;
  __this_09.m_XMin = UnityEngine.Rect::get_y(UVar24,&UStack_b8);
  __this_09.m_YMin = (float)extraout_var_05._0_4_;
  __this_09.m_Width = (float)extraout_var_05._4_4_;
  __this_09.m_Height = (float)extraout_var_05._8_4_;
  UnityEngine.Rect::get_y(__this_09,&pvStack_58);
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                          CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
  (__this->rankOffset).y = (float)uVar21;
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->IAPImg = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
  UIImage::AddObject(pUVar9,pUVar20,0,4,(void *)0x0);
  pUVar9 = __this->IAPImg;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
  UVar24 = UIImage::GetObjectRect((UIImage *)(auStack_23c + 0x10),pUVar9);
  UIImage::set_Rect(pUVar9,UVar24,(void *)auStack_23c._16_4_);
  if (__this->IAPImg == (UIImage *)0x0) goto LAB_001d6902;
  UIControl::set_Enable((UIControl *)__this->IAPImg,true,(void *)0x0);
  if (__this->IAPImg == (UIImage *)0x0) goto LAB_001d6902;
  UVar24 = UIImage::get_Rect((UIImage *)auStack_23c,__this->IAPImg);
  UStack_c8.x = (float)auStack_23c._0_4_;
  UStack_c8.y = (float)auStack_23c._4_4_;
  pvStack_c0 = (void *)auStack_23c._8_4_;
  fStack_bc = (float)auStack_23c._12_4_;
  __this_10.m_XMin = UnityEngine.Rect::get_x(UVar24,&UStack_c8);
  __this_10.m_YMin = (float)extraout_var_06._0_4_;
  __this_10.m_Width = (float)extraout_var_06._4_4_;
  __this_10.m_Height = (float)extraout_var_06._8_4_;
  UnityEngine.Rect::get_x(__this_10,&pvStack_58);
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),
                          CONCAT44(extraout_r0_12,extraout_r0_12),2,0x20);
  (__this->IAPOffset).x = (float)uVar21;
  if (__this->IAPImg == (UIImage *)0x0) goto LAB_001d6902;
  UVar24 = UIImage::get_Rect((UIImage *)auStack_24c,__this->IAPImg);
  UStack_d8.x = (float)auStack_24c._0_4_;
  UStack_d8.y = (float)auStack_24c._4_4_;
  pvStack_d0 = (void *)auStack_24c._8_4_;
  fStack_cc = (float)auStack_24c._12_4_;
  __this_11.m_XMin = UnityEngine.Rect::get_y(UVar24,&UStack_d8);
  __this_11.m_YMin = (float)extraout_var_07._0_4_;
  __this_11.m_Width = (float)extraout_var_07._4_4_;
  __this_11.m_Height = (float)extraout_var_07._8_4_;
  UnityEngine.Rect::get_y(__this_11,&pvStack_58);
  puVar4 = PTR_DAT_0127d3c8;
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),
                          CONCAT44(extraout_r0_14,extraout_r0_14),2,0x20);
  (__this->IAPOffset).y = (float)uVar21;
  pUVar12 = (UITextButton *)func_0x00e919f4(*(undefined4 *)puVar4);
  UITextButton::_ctor(pUVar12,(void *)0x0);
  __this->optionTxtBtn = pUVar12;
  puVar2 = PTR_DAT_0127ca38;
  uVar7 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar7);
  pvVar13 = (void *)func_0x00e860a0(uVar7,2);
  if (pvVar13 == (void *)0x0) goto LAB_001d6902;
  uVar14 = *(uint *)((int)pvVar13 + 0xc);
  if (uVar14 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar14 = *(uint *)((int)pvVar13 + 0xc);
  }
  *(undefined1 *)((int)pvVar13 + 0x10) = 6;
  if (uVar14 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined1 *)((int)pvVar13 + 0x11) = 8;
  uVar7 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar7);
  pvVar15 = (void *)func_0x00e860a0(uVar7,2);
  if (pvVar15 == (void *)0x0) goto LAB_001d6902;
  uVar14 = *(uint *)((int)pvVar15 + 0xc);
  if (uVar14 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar14 = *(uint *)((int)pvVar15 + 0xc);
  }
  *(undefined1 *)((int)pvVar15 + 0x10) = 5;
  if (uVar14 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined1 *)((int)pvVar15 + 0x11) = 7;
  if (__this->optionTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UIButtonBase::AddObject((UIButtonBase *)__this->optionTxtBtn,0,pUVar20,0,pvVar13,(void *)0x0);
  if (__this->optionTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UIButtonBase::AddObject((UIButtonBase *)__this->optionTxtBtn,1,pUVar20,0,pvVar15,(void *)0x0);
  pUVar12 = __this->optionTxtBtn;
  if (pUVar12 == (UITextButton *)0x0) goto LAB_001d6902;
  UVar24 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_25c,(int)pUVar12,(void *)0x0);
  UITextButton::set_Rect(pUVar12,UVar24,(void *)auStack_25c._0_4_);
  puVar5 = PTR_DAT_0127d408;
  if (__this->optionTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UITextButton::SetText
            (__this->optionTxtBtn,*(System_String **)PTR_DAT_0127d408,
             *(System_String **)PTR_DAT_0127f15c,(UnityEngine_Color)UVar24,
             *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xf4));
  if (__this->optionTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UITextButton::SetTextOffset(__this->optionTxtBtn,UVar24.m_XMin,UVar24.m_YMin,(void *)0x0);
  if (__this->optionTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UVar28.g = (float)extraout_s5;
  UVar28.r = (float)extraout_s4;
  UVar28.b = (float)extraout_s6;
  UVar28.a = extraout_s7;
  UITextButton::SetTextColor
            (__this->optionTxtBtn,(UnityEngine_Color)UVar24,UVar28,
             *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xf4));
  if (__this->optionTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UVar24 = UITextButton::get_Rect((UITextButton *)&UStack_26c,__this->optionTxtBtn);
  UStack_e8 = UStack_26c;
  pvStack_e0 = pvStack_264;
  fStack_dc = (float)iStack_260;
  __this_12.m_XMin = UnityEngine.Rect::get_x(UVar24,&UStack_e8);
  __this_12.m_YMin = (float)extraout_var_08._0_4_;
  __this_12.m_Width = (float)extraout_var_08._4_4_;
  __this_12.m_Height = (float)extraout_var_08._8_4_;
  UnityEngine.Rect::get_x(__this_12,&pvStack_58);
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0_15,extraout_r0_15),
                          CONCAT44(extraout_r0_16,extraout_r0_16),2,0x20);
  (__this->optionOffset).x = (float)uVar21;
  if (__this->optionTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UVar24 = UITextButton::get_Rect((UITextButton *)&UStack_27c,__this->optionTxtBtn);
  UStack_f8 = UStack_27c;
  pvStack_f0 = (void *)fStack_274;
  fStack_ec = fStack_270;
  __this_13.m_XMin = UnityEngine.Rect::get_y(UVar24,&UStack_f8);
  __this_13.m_YMin = (float)extraout_var_09._0_4_;
  __this_13.m_Width = (float)extraout_var_09._4_4_;
  __this_13.m_Height = (float)extraout_var_09._8_4_;
  UnityEngine.Rect::get_y(__this_13,&pvStack_58);
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0_17,extraout_r0_17),
                          CONCAT44(extraout_r0_18,extraout_r0_18),2,0x20);
  (__this->optionOffset).y = (float)uVar21;
  pUVar12 = (UITextButton *)func_0x00e919f4(*(undefined4 *)puVar4);
  UITextButton::_ctor(pUVar12,(void *)0x0);
  __this->extraTxtBtn = pUVar12;
  uVar7 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar7);
  pvVar13 = (void *)func_0x00e860a0(uVar7,2);
  if (pvVar13 == (void *)0x0) goto LAB_001d6902;
  uVar14 = *(uint *)((int)pvVar13 + 0xc);
  if (uVar14 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar14 = *(uint *)((int)pvVar13 + 0xc);
  }
  *(undefined1 *)((int)pvVar13 + 0x10) = 10;
  if (uVar14 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined1 *)((int)pvVar13 + 0x11) = 0xc;
  uVar7 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar7);
  pvVar15 = (void *)func_0x00e860a0(uVar7,2);
  if (pvVar15 == (void *)0x0) goto LAB_001d6902;
  uVar14 = *(uint *)((int)pvVar15 + 0xc);
  if (uVar14 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar14 = *(uint *)((int)pvVar15 + 0xc);
  }
  *(undefined1 *)((int)pvVar15 + 0x10) = 9;
  if (uVar14 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined1 *)((int)pvVar15 + 0x11) = 0xb;
  if (__this->extraTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UIButtonBase::AddObject((UIButtonBase *)__this->extraTxtBtn,0,pUVar20,0,pvVar13,(void *)0x0);
  if (__this->extraTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UIButtonBase::AddObject((UIButtonBase *)__this->extraTxtBtn,1,pUVar20,0,pvVar15,(void *)0x0);
  pUVar12 = __this->extraTxtBtn;
  if (pUVar12 == (UITextButton *)0x0) goto LAB_001d6902;
  UVar24 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_29c + 0x10),(int)pUVar12,(void *)0x0);
  UITextButton::set_Rect(pUVar12,UVar24,(void *)auStack_29c._16_4_);
  if (__this->extraTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UITextButton::SetText
            (__this->extraTxtBtn,*(System_String **)puVar5,*(System_String **)PTR_DAT_0127f0e4,
             (UnityEngine_Color)UVar24,*(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xf4));
  if (__this->extraTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UITextButton::SetTextOffset(__this->extraTxtBtn,UVar24.m_XMin,UVar24.m_YMin,(void *)0x0);
  if (__this->extraTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  pressedColor.g = (float)extraout_s5_00;
  pressedColor.r = (float)extraout_s4_00;
  pressedColor.b = (float)extraout_s6_00;
  pressedColor.a = extraout_s7_00;
  UITextButton::SetTextColor
            (__this->extraTxtBtn,(UnityEngine_Color)UVar24,pressedColor,
             *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xf4));
  if (__this->extraTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UVar24 = UITextButton::get_Rect((UITextButton *)auStack_29c,__this->extraTxtBtn);
  UStack_108.x = (float)auStack_29c._0_4_;
  UStack_108.y = (float)auStack_29c._4_4_;
  pvStack_100 = (void *)auStack_29c._8_4_;
  fStack_fc = (float)auStack_29c._12_4_;
  __this_14.m_XMin = UnityEngine.Rect::get_x(UVar24,&UStack_108);
  __this_14.m_YMin = (float)extraout_var_10._0_4_;
  __this_14.m_Width = (float)extraout_var_10._4_4_;
  __this_14.m_Height = (float)extraout_var_10._8_4_;
  UnityEngine.Rect::get_x(__this_14,&pvStack_58);
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0_19,extraout_r0_19),
                          CONCAT44(extraout_r0_20,extraout_r0_20),2,0x20);
  (__this->extraOffset).x = (float)uVar21;
  if (__this->extraTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UVar24 = UITextButton::get_Rect((UITextButton *)auStack_2ac,__this->extraTxtBtn);
  UStack_118.x = (float)auStack_2ac._0_4_;
  UStack_118.y = (float)auStack_2ac._4_4_;
  pvStack_110 = (void *)auStack_2ac._8_4_;
  fStack_10c = (float)auStack_2ac._12_4_;
  __this_15.m_XMin = UnityEngine.Rect::get_y(UVar24,&UStack_118);
  __this_15.m_YMin = (float)extraout_var_11._0_4_;
  __this_15.m_Width = (float)extraout_var_11._4_4_;
  __this_15.m_Height = (float)extraout_var_11._8_4_;
  UnityEngine.Rect::get_y(__this_15,&pvStack_58);
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0_21,extraout_r0_21),
                          CONCAT44(extraout_r0_22,extraout_r0_22),2,0x20);
  (__this->extraOffset).y = (float)uVar21;
  pUVar12 = (UITextButton *)func_0x00e919f4(*(undefined4 *)puVar4);
  UITextButton::_ctor(pUVar12,(void *)0x0);
  __this->customizeTxtBtn = pUVar12;
  uVar7 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar7);
  pvVar13 = (void *)func_0x00e860a0(uVar7,2);
  if (pvVar13 == (void *)0x0) goto LAB_001d6902;
  uVar14 = *(uint *)((int)pvVar13 + 0xc);
  if (uVar14 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar14 = *(uint *)((int)pvVar13 + 0xc);
  }
  *(undefined1 *)((int)pvVar13 + 0x10) = 0x12;
  if (uVar14 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined1 *)((int)pvVar13 + 0x11) = 0x14;
  uVar7 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar7);
  pvVar15 = (void *)func_0x00e860a0(uVar7,2);
  if (pvVar15 == (void *)0x0) goto LAB_001d6902;
  uVar14 = *(uint *)((int)pvVar15 + 0xc);
  if (uVar14 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar14 = *(uint *)((int)pvVar15 + 0xc);
  }
  *(undefined1 *)((int)pvVar15 + 0x10) = 0x11;
  if (uVar14 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined1 *)((int)pvVar15 + 0x11) = 0x13;
  if (__this->customizeTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UIButtonBase::AddObject((UIButtonBase *)__this->customizeTxtBtn,0,pUVar20,0,pvVar13,(void *)0x0);
  if (__this->customizeTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UIButtonBase::AddObject((UIButtonBase *)__this->customizeTxtBtn,1,pUVar20,0,pvVar15,(void *)0x0);
  pUVar12 = __this->customizeTxtBtn;
  if (pUVar12 == (UITextButton *)0x0) goto LAB_001d6902;
  UVar24 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_2bc,(int)pUVar12,(void *)0x0);
  UITextButton::set_Rect(pUVar12,UVar24,(void *)auStack_2bc._0_4_);
  if (__this->customizeTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UITextButton::SetText
            (__this->customizeTxtBtn,*(System_String **)puVar5,*(System_String **)PTR_DAT_0127f06c,
             (UnityEngine_Color)UVar24,*(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xf4));
  if (__this->customizeTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UITextButton::SetTextOffset(__this->customizeTxtBtn,UVar24.m_XMin,UVar24.m_YMin,(void *)0x0);
  if (__this->customizeTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  pressedColor_00.g = (float)extraout_s5_01;
  pressedColor_00.r = (float)extraout_s4_01;
  pressedColor_00.b = (float)extraout_s6_01;
  pressedColor_00.a = extraout_s7_01;
  UITextButton::SetTextColor
            (__this->customizeTxtBtn,(UnityEngine_Color)UVar24,pressedColor_00,
             *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xf4));
  if (__this->customizeTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UVar24 = UITextButton::get_Rect((UITextButton *)&UStack_2cc,__this->customizeTxtBtn);
  UStack_128 = UStack_2cc;
  pvStack_120 = (void *)fStack_2c4;
  fStack_11c = fStack_2c0;
  __this_16.m_XMin = UnityEngine.Rect::get_x(UVar24,&UStack_128);
  __this_16.m_YMin = (float)extraout_var_12._0_4_;
  __this_16.m_Width = (float)extraout_var_12._4_4_;
  __this_16.m_Height = (float)extraout_var_12._8_4_;
  UnityEngine.Rect::get_x(__this_16,&pvStack_58);
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0_23,extraout_r0_23),
                          CONCAT44(extraout_r0_24,extraout_r0_24),2,0x20);
  (__this->customizeOffset).x = (float)uVar21;
  if (__this->customizeTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UVar24 = UITextButton::get_Rect((UITextButton *)(auStack_2ec + 0x10),__this->customizeTxtBtn);
  lStack_138 = auStack_2ec._16_8_;
  pvStack_130 = (void *)auStack_2ec._24_4_;
  fStack_12c = (float)auStack_2ec._28_4_;
  __this_17.m_XMin = UnityEngine.Rect::get_y(UVar24,&lStack_138);
  __this_17.m_YMin = (float)extraout_var_13._0_4_;
  __this_17.m_Width = (float)extraout_var_13._4_4_;
  __this_17.m_Height = (float)extraout_var_13._8_4_;
  UnityEngine.Rect::get_y(__this_17,&pvStack_58);
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0_25,extraout_r0_25),
                          CONCAT44(extraout_r0_26,extraout_r0_26),2,0x20);
  (__this->customizeOffset).y = (float)uVar21;
  pUVar12 = (UITextButton *)func_0x00e919f4(*(undefined4 *)puVar4);
  UITextButton::_ctor(pUVar12,(void *)0x0);
  __this->shopTxtBtn = pUVar12;
  uVar7 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar7);
  pvVar13 = (void *)func_0x00e860a0(uVar7,2);
  if (pvVar13 == (void *)0x0) goto LAB_001d6902;
  uVar14 = *(uint *)((int)pvVar13 + 0xc);
  if (uVar14 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar14 = *(uint *)((int)pvVar13 + 0xc);
  }
  *(undefined1 *)((int)pvVar13 + 0x10) = 0xe;
  if (uVar14 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined1 *)((int)pvVar13 + 0x11) = 0x10;
  uVar7 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar7);
  pvVar15 = (void *)func_0x00e860a0(uVar7,2);
  if (pvVar15 == (void *)0x0) goto LAB_001d6902;
  uVar14 = *(uint *)((int)pvVar15 + 0xc);
  if (uVar14 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar14 = *(uint *)((int)pvVar15 + 0xc);
  }
  *(undefined1 *)((int)pvVar15 + 0x10) = 0xd;
  if (uVar14 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined1 *)((int)pvVar15 + 0x11) = 0xf;
  if (__this->shopTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UIButtonBase::AddObject((UIButtonBase *)__this->shopTxtBtn,0,pUVar20,0,pvVar13,(void *)0x0);
  if (__this->shopTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UIButtonBase::AddObject((UIButtonBase *)__this->shopTxtBtn,1,pUVar20,0,pvVar15,(void *)0x0);
  pUVar12 = __this->shopTxtBtn;
  if (pUVar12 == (UITextButton *)0x0) goto LAB_001d6902;
  UVar24 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_2ec,(int)pUVar12,(void *)0x0);
  UITextButton::set_Rect(pUVar12,UVar24,(void *)auStack_2ec._0_4_);
  if (__this->shopTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UITextButton::SetText
            (__this->shopTxtBtn,*(System_String **)puVar5,*(System_String **)PTR_DAT_0127f160,
             (UnityEngine_Color)UVar24,*(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xf4));
  if (__this->shopTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UITextButton::SetTextOffset(__this->shopTxtBtn,UVar24.m_XMin,UVar24.m_YMin,(void *)0x0);
  method_01 = &lStack_148;
  if (__this->shopTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  pressedColor_01.g = (float)extraout_s5_02;
  pressedColor_01.r = (float)extraout_s4_02;
  pressedColor_01.b = (float)extraout_s6_02;
  pressedColor_01.a = extraout_s7_02;
  UITextButton::SetTextColor
            (__this->shopTxtBtn,(UnityEngine_Color)UVar24,pressedColor_01,
             *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xf4));
  if (__this->shopTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UVar24 = UITextButton::get_Rect((UITextButton *)(auStack_30c + 0x10),__this->shopTxtBtn);
  lStack_148 = auStack_30c._16_8_;
  pvStack_140 = (void *)auStack_30c._24_4_;
  fStack_13c = (float)auStack_30c._28_4_;
  __this_18.m_XMin = UnityEngine.Rect::get_x(UVar24,method_01);
  __this_18.m_YMin = (float)extraout_var_14._0_4_;
  __this_18.m_Width = (float)extraout_var_14._4_4_;
  __this_18.m_Height = (float)extraout_var_14._8_4_;
  UnityEngine.Rect::get_x(__this_18,&pvStack_58);
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0_27,extraout_r0_27),
                          CONCAT44(extraout_r0_28,extraout_r0_28),2,0x20);
  (__this->shopOffset).x = (float)uVar21;
  if (__this->shopTxtBtn == (UITextButton *)0x0) goto LAB_001d6902;
  UVar24 = UITextButton::get_Rect((UITextButton *)auStack_30c,__this->shopTxtBtn);
  lStack_158 = auStack_30c._0_8_;
  pvStack_150 = (void *)auStack_30c._8_4_;
  fStack_14c = (float)auStack_30c._12_4_;
  __this_19.m_XMin = UnityEngine.Rect::get_y(UVar24,&lStack_158);
  __this_19.m_YMin = (float)extraout_var_15._0_4_;
  __this_19.m_Width = (float)extraout_var_15._4_4_;
  __this_19.m_Height = (float)extraout_var_15._8_4_;
  UnityEngine.Rect::get_y(__this_19,&pvStack_58);
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0_29,extraout_r0_29),
                          CONCAT44(extraout_r0_30,extraout_r0_30),2,0x20);
  (__this->shopOffset).y = (float)uVar21;
  pUVar9 = __this->shadowImg;
  func_0x00e97d5c(&uStack_48,0xf,__this);
  (*(code *)*puStack_44)(uStack_48,pUVar9);
  pUVar9 = __this->navigationMenuImg;
  func_0x00e97d5c(&uStack_48,0xf,__this);
  (*(code *)*puStack_44)(uStack_48,pUVar9);
  pUVar9 = __this->activeMenuImg;
  func_0x00e97d5c(&uStack_48,0xf,__this);
  (*(code *)*puStack_44)(uStack_48,pUVar9);
  pUVar9 = __this->rankImg;
  func_0x00e97d5c(&uStack_48,0xf,__this);
  (*(code *)*puStack_44)(uStack_48,pUVar9);
  pUVar12 = __this->optionTxtBtn;
  func_0x00e97d5c(&uStack_48,0xf,__this);
  (*(code *)*puStack_44)(uStack_48,pUVar12);
  pUVar12 = __this->extraTxtBtn;
  func_0x00e97d5c(&uStack_48,0xf,__this);
  (*(code *)*puStack_44)(uStack_48,pUVar12);
  pUVar12 = __this->customizeTxtBtn;
  func_0x00e97d5c(&uStack_48,0xf,__this);
  (*(code *)*puStack_44)(uStack_48,pUVar12);
  pUVar12 = __this->shopTxtBtn;
  func_0x00e97d5c(&uStack_48,0xf,__this);
  (*(code *)*puStack_44)(uStack_48,pUVar12);
  pUVar9 = __this->IAPImg;
  func_0x00e97d5c(&uStack_48,0xf,__this);
  (*(code *)*puStack_44)(uStack_48,pUVar9);
  stateMgr = __this->stateMgr;
  __this_02 = (IAPUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7d4);
  IAPUI::_ctor(__this_02,stateMgr,method_00);
  __this->iapUI = __this_02;
  func_0x00e97d5c(&uStack_48,0xf,__this);
  value_00.m_XMin = (float)(*(code *)*puStack_44)(uStack_48,__this_02);
  value_00.m_YMin = (float)extraout_var_16._0_4_;
  value_00.m_Width = (float)extraout_var_16._4_4_;
  value_00.m_Height = (float)extraout_var_16._8_4_;
  set_Rect(__this,value_00,pvStack_58);
  bVar6 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    method_01 = pRVar8->vUI;
  }
  if (pRVar8 == (Res2DManager *)0x0 || method_01 == (longlong *)0x0) goto LAB_001d6902;
  if (bVar6) {
    if (*(uint *)((int)method_01 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar20 = *(UnitUI **)(method_01 + 0xd);
    iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    iVar16 = *(int *)puVar3;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar3;
    }
    uVar7 = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 8);
    fVar35 = *(float *)(*(int *)(iVar16 + 0x50) + 0xc);
    iVar16 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
    auVar25._12_4_ = 0;
    auVar25._0_12_ = extraout_var_17;
    auVar25 = auVar25 << 0x20;
    UIImage::_ctor(pUVar9,(void *)0x0);
    __this->ipadImg = pUVar9;
    uVar21 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
    auVar26._8_8_ = auVar25._8_8_;
    auVar26._0_8_ = FloatVectorMult(uVar21,CONCAT44(extraout_r0_29,uVar7),2,0x20);
    uVar21 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
    auVar27._4_12_ = auVar26._4_12_;
    auVar27._0_4_ = (float)auVar26._0_8_ / fVar35;
    uVar21 = FloatVectorSub(auVar27._0_8_,uVar21,2,0x20);
    uVar21 = FloatVectorAbsolute(uVar21,4);
    uVar21 = FPToFixed(uVar21,0,0,3,0x20);
    iVar10 = (int)uVar21 / 2;
    uVar21 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
    if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
    UIImage::AddObject(pUVar9,pUVar20,0,(void *)0x0);
    pUVar9 = __this->ipadImg;
    UVar28 = UnityEngine.Color::get_black(apvStack_31c,(void *)0x0);
    if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
    uVar21 = FloatVectorMult(uVar21,0x3fc000003fc00000,2,0x20);
    UIImage::SetColor(pUVar9,UVar28,apvStack_31c[0]);
    pUVar9 = __this->ipadImg;
    uStack_320 = 0;
    pvStack_324 = (void *)0x0;
    UnityEngine.Vector2::_ctor(UVar28._0_8_,UVar28.b,UVar28.a,&pvStack_324);
    if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
    UIImage::SetSize(pUVar9,UVar28._0_8_,pvStack_324);
    pUVar9 = __this->ipadImg;
    auVar29._0_8_ = UVar28._0_8_;
    auVar29._8_8_ = FloatVectorMult(uVar21,0xbf000000bf000000,2,0x20);
    auVar30._4_12_ = auVar29._4_12_;
    auVar30._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0xc);
    __this_20._0_8_ = FloatVectorMult(auVar30._0_8_,0x3f0000003f000000,2,0x20);
    __this_20.m_Width = (float)(int)auVar29._8_8_;
    __this_20.m_Height = (float)(int)((ulonglong)auVar29._8_8_ >> 0x20);
    pvStack_334 = pvVar18;
    fStack_330 = fVar17;
    pvStack_32c = pvVar33;
    fStack_328 = fVar34;
    UnityEngine.Rect::_ctor(__this_20,left_00,top_00,width_00,height_00,&pvStack_334);
    if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
    fVar35 = fStack_328;
    UIImage::set_Rect(pUVar9,__this_20,pvStack_334);
    pUVar9 = __this->ipadImg;
    func_0x00e97d5c(&uStack_48,0xf,__this);
    (*(code *)*puStack_44)(uStack_48,pUVar9,puStack_44,(code *)*puStack_44,fVar35);
    pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
    UIImage::_ctor(pUVar9,(void *)0x0);
    __this->ipadImg = pUVar9;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
    UIImage::AddObject(pUVar9,pUVar20,0,(void *)0x0);
    pUVar9 = __this->ipadImg;
    UVar28 = UnityEngine.Color::get_black(apvStack_344,(void *)0x0);
    if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
    UIImage::SetColor(pUVar9,UVar28,apvStack_344[0]);
    pUVar9 = __this->ipadImg;
    fStack_348 = 0.0;
    pvStack_34c = (void *)0x0;
    UnityEngine.Vector2::_ctor(UVar28._0_8_,UVar28.b,UVar28.a,&pvStack_34c);
    if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
    UIImage::SetSize(pUVar9,UVar28._0_8_,pvStack_34c);
    pUVar9 = __this->ipadImg;
    uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
    auVar31._4_12_ = UVar28._4_12_;
    auVar31._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 8);
    auVar32._12_4_ = UVar28.a;
    auVar32._0_8_ = auVar31._0_8_;
    auVar32._8_4_ = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0xc);
    __this_21._0_8_ = FloatVectorAdd(uVar21,auVar32._0_8_,2);
    __this_21._8_8_ = FloatVectorMult(auVar32._8_8_,0x3f0000003f000000,2,0x20);
    auStack_36c._16_4_ = pvVar18;
    auStack_36c._20_4_ = fVar17;
    auStack_36c._24_4_ = pvVar33;
    auStack_36c._28_4_ = fVar34;
    UnityEngine.Rect::_ctor(__this_21,left_01,top_01,width_01,height_01,auStack_36c + 0x10);
    if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
    fVar17 = (float)auStack_36c._28_4_;
    auStack_36c._0_4_ = auStack_36c._16_4_;
  }
  else {
    if (*(uint *)((int)method_01 + 0xc) < 0x1b) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar20 = *(UnitUI **)(method_01 + 0xf);
    if (pUVar20 == (UnitUI *)0x0) goto LAB_001d68de;
    pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
    UIImage::_ctor(pUVar9,(void *)0x0);
    __this->ipadImg = pUVar9;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
    UIImage::AddObject(pUVar9,pUVar20,0,(void *)0x0);
    pUVar9 = __this->ipadImg;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001d6902;
    __this_21 = UIImage::GetObjectRect((UIImage *)auStack_36c,pUVar9);
    fVar17 = (float)auStack_36c._12_4_;
  }
  UIImage::set_Rect(pUVar9,__this_21,(void *)auStack_36c._0_4_);
  pUVar9 = __this->ipadImg;
  func_0x00e97d5c(&uStack_48,0xf,__this);
  (*(code *)*puStack_44)(uStack_48,pUVar9,puStack_44,(code *)*puStack_44,fVar17);
LAB_001d68de:
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  return;
}



// UnityEngine_Rect_o NavigationMenuUI__get_Rect (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e3790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect NavigationMenuUI::get_Rect(NavigationMenuUI *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControl::get_Rect((UIControl *)__this,method);
  return UVar1;
}



// void NavigationMenuUI__set_Rect (NavigationMenuUI_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x1e379c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::set_Rect(NavigationMenuUI *__this,UnityEngine_Rect value,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UITextButton *extraout_r0_01;
  NavigationMenuUI *extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  NavigationMenuUI *extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  NavigationMenuUI *extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  NavigationMenuUI *extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  NavigationMenuUI *extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  NavigationMenuUI *extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  NavigationMenuUI *extraout_r0_20;
  undefined4 extraout_r0_21;
  undefined4 extraout_r0_22;
  NavigationMenuUI *extraout_r0_23;
  int iVar5;
  GameApp *pGVar6;
  UIControl *pUVar7;
  UserState *__this_00;
  bool value_00;
  UIImage *pUVar8;
  UITextButton *__this_01;
  undefined *puVar9;
  UITextButton *pUVar10;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar13 [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect UVar12;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_17;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float left_06;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float width_07;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  float height_07;
  void *pvVar14;
  float fVar15;
  void *pvVar16;
  NavigationMenuUI *pNVar17;
  float fVar18;
  undefined8 unaff_d10;
  undefined8 uVar19;
  float fVar20;
  undefined8 unaff_d11;
  undefined8 uVar21;
  undefined4 uStack_328;
  undefined4 *puStack_324;
  int iStack_320;
  undefined *puStack_31c;
  void ***pppvStack_318;
  undefined4 uStack_314;
  NavigationMenuUI *pNStack_310;
  UITextButton *pUStack_30c;
  void **ppvStack_308;
  undefined4 uStack_304;
  NavigationMenuUI *pNStack_300;
  undefined4 uStack_2fc;
  void *pvStack_2f0;
  float fStack_2ec;
  void *pvStack_2e8;
  NavigationMenuUI *pNStack_2e4;
  undefined1 auStack_2e0 [16];
  undefined1 auStack_2d0 [32];
  undefined1 auStack_2b0 [32];
  void *pvStack_290;
  float fStack_28c;
  void *pvStack_288;
  NavigationMenuUI *pNStack_284;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [48];
  UnityEngine_Vector2 UStack_240;
  void *pvStack_238;
  int iStack_234;
  void *pvStack_230;
  float fStack_22c;
  void *pvStack_228;
  NavigationMenuUI *pNStack_224;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [48];
  UnityEngine_Vector2 UStack_1e0;
  void *pvStack_1d8;
  int iStack_1d4;
  void *pvStack_1d0;
  float fStack_1cc;
  void *pvStack_1c8;
  NavigationMenuUI *pNStack_1c4;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [48];
  UnityEngine_Vector2 UStack_180;
  void *pvStack_178;
  int iStack_174;
  void *pvStack_170;
  float fStack_16c;
  void *pvStack_168;
  NavigationMenuUI *pNStack_164;
  longlong lStack_160;
  void *pvStack_158;
  NavigationMenuUI *pNStack_154;
  UnityEngine_Vector2 UStack_150;
  void *pvStack_148;
  NavigationMenuUI *pNStack_144;
  UnityEngine_Vector2 UStack_140;
  void *pvStack_138;
  NavigationMenuUI *pNStack_134;
  longlong lStack_130;
  void *pvStack_128;
  NavigationMenuUI *pNStack_124;
  longlong lStack_120;
  void *pvStack_118;
  NavigationMenuUI *pNStack_114;
  UnityEngine_Vector2 UStack_110;
  void *pvStack_108;
  NavigationMenuUI *pNStack_104;
  longlong lStack_100;
  void *pvStack_f8;
  NavigationMenuUI *pNStack_f4;
  UnityEngine_Vector2 UStack_f0;
  void *pvStack_e8;
  NavigationMenuUI *pNStack_e4;
  longlong lStack_e0;
  void *pvStack_d8;
  NavigationMenuUI *pNStack_d4;
  UnityEngine_Vector2 UStack_d0;
  void *pvStack_c8;
  NavigationMenuUI *pNStack_c4;
  longlong lStack_c0;
  void *pvStack_b8;
  NavigationMenuUI *pNStack_b4;
  UnityEngine_Vector2 UStack_b0;
  void *pvStack_a8;
  NavigationMenuUI *pNStack_a4;
  longlong lStack_a0;
  void *pvStack_98;
  NavigationMenuUI *pNStack_94;
  UnityEngine_Vector2 UStack_90;
  void *pvStack_88;
  NavigationMenuUI *pNStack_84;
  longlong lStack_80;
  void *pvStack_78;
  NavigationMenuUI *pNStack_74;
  UnityEngine_Vector2 UStack_70;
  void *pvStack_68;
  NavigationMenuUI *pNStack_64;
  void *apvStack_60 [8];
  
  apvStack_60[0] = method;
  if (cRam0141e48c == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    value.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e48c = '\x01';
  }
  pvVar14 = (void *)0x0;
  fVar15 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar16 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pNVar17 = *(NavigationMenuUI **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_70 = (UnityEngine_Vector2)((ulonglong)(uint)fVar15 << 0x20);
  pNStack_64 = pNVar17;
  pvStack_68 = pvVar16;
  lStack_80 = (ulonglong)(uint)fVar15 << 0x20;
  pNStack_74 = pNVar17;
  pvStack_78 = pvVar16;
  UStack_90 = (UnityEngine_Vector2)((ulonglong)(uint)fVar15 << 0x20);
  pNStack_84 = pNVar17;
  pvStack_88 = pvVar16;
  lStack_a0 = (ulonglong)(uint)fVar15 << 0x20;
  pNStack_94 = pNVar17;
  pvStack_98 = pvVar16;
  UStack_b0 = (UnityEngine_Vector2)((ulonglong)(uint)fVar15 << 0x20);
  pNStack_a4 = pNVar17;
  pvStack_a8 = pvVar16;
  lStack_c0 = (ulonglong)(uint)fVar15 << 0x20;
  pNStack_b4 = pNVar17;
  pvStack_b8 = pvVar16;
  UStack_d0 = (UnityEngine_Vector2)((ulonglong)(uint)fVar15 << 0x20);
  pNStack_c4 = pNVar17;
  pvStack_c8 = pvVar16;
  lStack_e0 = (ulonglong)(uint)fVar15 << 0x20;
  pNStack_d4 = pNVar17;
  pvStack_d8 = pvVar16;
  UStack_f0 = (UnityEngine_Vector2)((ulonglong)(uint)fVar15 << 0x20);
  pNStack_e4 = pNVar17;
  pvStack_e8 = pvVar16;
  lStack_100 = (ulonglong)(uint)fVar15 << 0x20;
  pNStack_f4 = pNVar17;
  pvStack_f8 = pvVar16;
  UStack_110 = (UnityEngine_Vector2)((ulonglong)(uint)fVar15 << 0x20);
  pNStack_104 = pNVar17;
  pvStack_108 = pvVar16;
  lStack_120 = (ulonglong)(uint)fVar15 << 0x20;
  pNStack_114 = pNVar17;
  pvStack_118 = pvVar16;
  lStack_130 = (ulonglong)(uint)fVar15 << 0x20;
  pNStack_124 = pNVar17;
  pvStack_128 = pvVar16;
  UStack_140 = (UnityEngine_Vector2)((ulonglong)(uint)fVar15 << 0x20);
  pNStack_134 = pNVar17;
  pvStack_138 = pvVar16;
  UStack_150 = (UnityEngine_Vector2)((ulonglong)(uint)fVar15 << 0x20);
  pNStack_144 = pNVar17;
  pvStack_148 = pvVar16;
  lStack_160 = (ulonglong)(uint)fVar15 << 0x20;
  pNStack_154 = pNVar17;
  pvStack_158 = pvVar16;
  uStack_2fc = 0;
  UIControl::set_Rect((UIControl *)__this,value,method);
  puVar9 = PTR_DAT_0127ccd8;
  auVar13 = value._4_12_;
  pUVar8 = __this->shadowImg;
  iVar4 = *(int *)PTR_DAT_0127ccd8;
  fVar18 = extraout_s4;
  fVar20 = extraout_s5;
  width = extraout_s6;
  height = extraout_s7;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar9;
    fVar18 = extraout_s4_00;
    fVar20 = extraout_s5_00;
    width = extraout_s6_00;
    height = extraout_s7_00;
    auVar13 = extraout_var_00;
  }
  auVar11._0_4_ = *(NavigationMenuUI **)(*(int *)(iVar4 + 0x50) + 0xc);
  auVar11._4_12_ = auVar13;
  uStack_2fc = 0;
  UVar12._0_8_ = auVar11._0_8_;
  UVar12._8_8_ = auVar13._4_8_;
  pNStack_300 = auVar11._0_4_;
  pvStack_170 = pvVar14;
  fStack_16c = fVar15;
  pvStack_168 = pvVar16;
  pNStack_164 = pNVar17;
  UnityEngine.Rect::_ctor(UVar12,fVar18,fVar20,width,height,&pvStack_170);
  __this_01 = (UITextButton *)0x0;
  if (pUVar8 != (UIImage *)0x0) {
    pNStack_300 = pNStack_164;
    uStack_2fc = 0;
    UIImage::set_Rect(pUVar8,UVar12,pvStack_170);
    __this_01 = (UITextButton *)apvStack_60;
    pUVar8 = __this->navigationMenuImg;
    __this_02.m_XMin = UnityEngine.Rect::get_x(UVar12,__this_01);
    __this_02.m_YMin = (float)extraout_var_01._0_4_;
    __this_02.m_Width = (float)extraout_var_01._4_4_;
    __this_02.m_Height = (float)extraout_var_01._8_4_;
    fVar18 = (__this->navigationOffset).x;
    UnityEngine.Rect::get_y(__this_02,__this_01);
    if (__this->navigationMenuImg != (UIImage *)0x0) {
      fVar20 = (__this->navigationOffset).y;
      UVar12 = UIImage::get_Rect((UIImage *)&UStack_180,__this->navigationMenuImg);
      UStack_70 = UStack_180;
      pvStack_68 = pvStack_178;
      pNStack_64 = (NavigationMenuUI *)iStack_174;
      UnityEngine.Rect::get_width(UVar12,&UStack_70);
      __this_01 = extraout_r0_01;
      if (__this->navigationMenuImg != (UIImage *)0x0) {
        UVar12 = UIImage::get_Rect((UIImage *)(auStack_1b0 + 0x20),__this->navigationMenuImg);
        uVar21 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                                CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar20),2);
        uVar19 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar18),2);
        lStack_80 = auStack_1b0._32_8_;
        pvStack_78 = (void *)auStack_1b0._40_4_;
        pNStack_74 = (NavigationMenuUI *)auStack_1b0._44_4_;
        __this_03.m_XMin = UnityEngine.Rect::get_height(UVar12,&lStack_80);
        __this_03.m_YMin = (float)extraout_var_02._0_4_;
        __this_03.m_Width = (float)extraout_var_02._4_4_;
        __this_03.m_Height = (float)extraout_var_02._8_4_;
        uStack_2fc = 0;
        pNStack_300 = extraout_r0_02;
        auStack_1b0._16_4_ = pvVar14;
        auStack_1b0._20_4_ = fVar15;
        auStack_1b0._24_4_ = pvVar16;
        auStack_1b0._28_4_ = pNVar17;
        UnityEngine.Rect::_ctor(__this_03,left,top,width_00,height_00,auStack_1b0 + 0x10);
        if (pUVar8 != (UIImage *)0x0) {
          pNStack_300 = (NavigationMenuUI *)auStack_1b0._28_4_;
          uStack_2fc = 0;
          UIImage::set_Rect(pUVar8,__this_03,(void *)auStack_1b0._16_4_);
          pUVar8 = __this->activeMenuImg;
          __this_04.m_XMin = UnityEngine.Rect::get_x(__this_03,apvStack_60);
          __this_04.m_YMin = (float)extraout_var_03._0_4_;
          __this_04.m_Width = (float)extraout_var_03._4_4_;
          __this_04.m_Height = (float)extraout_var_03._8_4_;
          fVar18 = (__this->activeOffset).x;
          UnityEngine.Rect::get_y(__this_04,apvStack_60);
          if (__this->activeMenuImg != (UIImage *)0x0) {
            __this_01 = (UITextButton *)auStack_1b0;
            fVar20 = (__this->activeOffset).y;
            UVar12 = UIImage::get_Rect((UIImage *)__this_01,__this->activeMenuImg);
            UStack_90.x = (float)auStack_1b0._0_4_;
            UStack_90.y = (float)auStack_1b0._4_4_;
            pvStack_88 = (void *)auStack_1b0._8_4_;
            pNStack_84 = (NavigationMenuUI *)auStack_1b0._12_4_;
            UnityEngine.Rect::get_width(UVar12,&UStack_90);
            if (__this->activeMenuImg != (UIImage *)0x0) {
              __this_01 = (UITextButton *)auStack_1c0;
              UVar12 = UIImage::get_Rect((UIImage *)__this_01,__this->activeMenuImg);
              uVar21 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                                      CONCAT44((int)((ulonglong)uVar21 >> 0x20),fVar20),2);
              uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                      CONCAT44((int)((ulonglong)uVar19 >> 0x20),fVar18),2);
              lStack_a0 = auStack_1c0._0_8_;
              pvStack_98 = (void *)auStack_1c0._8_4_;
              pNStack_94 = (NavigationMenuUI *)auStack_1c0._12_4_;
              __this_05.m_XMin = UnityEngine.Rect::get_height(UVar12,&lStack_a0);
              __this_05.m_YMin = (float)extraout_var_04._0_4_;
              __this_05.m_Width = (float)extraout_var_04._4_4_;
              __this_05.m_Height = (float)extraout_var_04._8_4_;
              uStack_2fc = 0;
              pNStack_300 = extraout_r0_05;
              pvStack_1d0 = pvVar14;
              fStack_1cc = fVar15;
              pvStack_1c8 = pvVar16;
              pNStack_1c4 = pNVar17;
              UnityEngine.Rect::_ctor(__this_05,left_00,top_00,width_01,height_01,&pvStack_1d0);
              if (pUVar8 != (UIImage *)0x0) {
                pNStack_300 = pNStack_1c4;
                uStack_2fc = 0;
                UIImage::set_Rect(pUVar8,__this_05,pvStack_1d0);
                pUVar8 = __this->IAPImg;
                __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,apvStack_60);
                __this_06.m_YMin = (float)extraout_var_05._0_4_;
                __this_06.m_Width = (float)extraout_var_05._4_4_;
                __this_06.m_Height = (float)extraout_var_05._8_4_;
                fVar18 = (__this->IAPOffset).x;
                UnityEngine.Rect::get_y(__this_06,apvStack_60);
                if (__this->IAPImg != (UIImage *)0x0) {
                  __this_01 = (UITextButton *)&UStack_1e0;
                  fVar20 = (__this->IAPOffset).y;
                  UVar12 = UIImage::get_Rect((UIImage *)__this_01,__this->IAPImg);
                  UStack_b0 = UStack_1e0;
                  pvStack_a8 = pvStack_1d8;
                  pNStack_a4 = (NavigationMenuUI *)iStack_1d4;
                  UnityEngine.Rect::get_width(UVar12,&UStack_b0);
                  if (__this->IAPImg != (UIImage *)0x0) {
                    __this_01 = (UITextButton *)(auStack_210 + 0x20);
                    UVar12 = UIImage::get_Rect((UIImage *)__this_01,__this->IAPImg);
                    uVar21 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),
                                            CONCAT44((int)((ulonglong)uVar21 >> 0x20),fVar20),2);
                    uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),
                                            CONCAT44((int)((ulonglong)uVar19 >> 0x20),fVar18),2);
                    lStack_c0 = auStack_210._32_8_;
                    pvStack_b8 = (void *)auStack_210._40_4_;
                    pNStack_b4 = (NavigationMenuUI *)auStack_210._44_4_;
                    __this_07.m_XMin = UnityEngine.Rect::get_height(UVar12,&lStack_c0);
                    __this_07.m_YMin = (float)extraout_var_06._0_4_;
                    __this_07.m_Width = (float)extraout_var_06._4_4_;
                    __this_07.m_Height = (float)extraout_var_06._8_4_;
                    uStack_2fc = 0;
                    pNStack_300 = extraout_r0_08;
                    auStack_210._16_4_ = pvVar14;
                    auStack_210._20_4_ = fVar15;
                    auStack_210._24_4_ = pvVar16;
                    auStack_210._28_4_ = pNVar17;
                    UnityEngine.Rect::_ctor
                              (__this_07,left_01,top_01,width_02,height_02,auStack_210 + 0x10);
                    if (pUVar8 != (UIImage *)0x0) {
                      pNStack_300 = (NavigationMenuUI *)auStack_210._28_4_;
                      uStack_2fc = 0;
                      UIImage::set_Rect(pUVar8,__this_07,(void *)auStack_210._16_4_);
                      pUVar10 = __this->optionTxtBtn;
                      __this_08.m_XMin = UnityEngine.Rect::get_x(__this_07,apvStack_60);
                      __this_08.m_YMin = (float)extraout_var_07._0_4_;
                      __this_08.m_Width = (float)extraout_var_07._4_4_;
                      __this_08.m_Height = (float)extraout_var_07._8_4_;
                      fVar18 = (__this->optionOffset).x;
                      UnityEngine.Rect::get_y(__this_08,apvStack_60);
                      if (__this->optionTxtBtn != (UITextButton *)0x0) {
                        __this_01 = (UITextButton *)auStack_210;
                        fVar20 = (__this->optionOffset).y;
                        UVar12 = UITextButton::get_Rect(__this_01,__this->optionTxtBtn);
                        UStack_d0.x = (float)auStack_210._0_4_;
                        UStack_d0.y = (float)auStack_210._4_4_;
                        pvStack_c8 = (void *)auStack_210._8_4_;
                        pNStack_c4 = (NavigationMenuUI *)auStack_210._12_4_;
                        UnityEngine.Rect::get_width(UVar12,&UStack_d0);
                        if (__this->optionTxtBtn != (UITextButton *)0x0) {
                          __this_01 = (UITextButton *)auStack_220;
                          UVar12 = UITextButton::get_Rect(__this_01,__this->optionTxtBtn);
                          uVar21 = FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),
                                                  CONCAT44((int)((ulonglong)uVar21 >> 0x20),fVar20),
                                                  2);
                          uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),
                                                  CONCAT44((int)((ulonglong)uVar19 >> 0x20),fVar18),
                                                  2);
                          lStack_e0 = auStack_220._0_8_;
                          pvStack_d8 = (void *)auStack_220._8_4_;
                          pNStack_d4 = (NavigationMenuUI *)auStack_220._12_4_;
                          __this_09.m_XMin = UnityEngine.Rect::get_height(UVar12,&lStack_e0);
                          __this_09.m_YMin = (float)extraout_var_08._0_4_;
                          __this_09.m_Width = (float)extraout_var_08._4_4_;
                          __this_09.m_Height = (float)extraout_var_08._8_4_;
                          uStack_2fc = 0;
                          pNStack_300 = extraout_r0_11;
                          pvStack_230 = pvVar14;
                          fStack_22c = fVar15;
                          pvStack_228 = pvVar16;
                          pNStack_224 = pNVar17;
                          UnityEngine.Rect::_ctor
                                    (__this_09,left_02,top_02,width_03,height_03,&pvStack_230);
                          if (pUVar10 != (UITextButton *)0x0) {
                            pNStack_300 = pNStack_224;
                            uStack_2fc = 0;
                            UITextButton::set_Rect(pUVar10,__this_09,pvStack_230);
                            pUVar10 = __this->extraTxtBtn;
                            __this_10.m_XMin = UnityEngine.Rect::get_x(__this_09,apvStack_60);
                            __this_10.m_YMin = (float)extraout_var_09._0_4_;
                            __this_10.m_Width = (float)extraout_var_09._4_4_;
                            __this_10.m_Height = (float)extraout_var_09._8_4_;
                            fVar18 = (__this->extraOffset).x;
                            UnityEngine.Rect::get_y(__this_10,apvStack_60);
                            if (__this->extraTxtBtn != (UITextButton *)0x0) {
                              __this_01 = (UITextButton *)&UStack_240;
                              fVar20 = (__this->extraOffset).y;
                              UVar12 = UITextButton::get_Rect(__this_01,__this->extraTxtBtn);
                              UStack_f0 = UStack_240;
                              pvStack_e8 = pvStack_238;
                              pNStack_e4 = (NavigationMenuUI *)iStack_234;
                              UnityEngine.Rect::get_width(UVar12,&UStack_f0);
                              if (__this->extraTxtBtn != (UITextButton *)0x0) {
                                __this_01 = (UITextButton *)(auStack_270 + 0x20);
                                UVar12 = UITextButton::get_Rect(__this_01,__this->extraTxtBtn);
                                uVar21 = FloatVectorAdd(CONCAT44(extraout_r0_13,extraout_r0_13),
                                                        CONCAT44((int)((ulonglong)uVar21 >> 0x20),
                                                                 fVar20),2);
                                uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),
                                                        CONCAT44((int)((ulonglong)uVar19 >> 0x20),
                                                                 fVar18),2);
                                lStack_100 = auStack_270._32_8_;
                                pvStack_f8 = (void *)auStack_270._40_4_;
                                pNStack_f4 = (NavigationMenuUI *)auStack_270._44_4_;
                                __this_11.m_XMin = UnityEngine.Rect::get_height(UVar12,&lStack_100);
                                __this_11.m_YMin = (float)extraout_var_10._0_4_;
                                __this_11.m_Width = (float)extraout_var_10._4_4_;
                                __this_11.m_Height = (float)extraout_var_10._8_4_;
                                uStack_2fc = 0;
                                pNStack_300 = extraout_r0_14;
                                auStack_270._16_4_ = pvVar14;
                                auStack_270._20_4_ = fVar15;
                                auStack_270._24_4_ = pvVar16;
                                auStack_270._28_4_ = pNVar17;
                                UnityEngine.Rect::_ctor
                                          (__this_11,left_03,top_03,width_04,height_04,
                                           auStack_270 + 0x10);
                                if (pUVar10 != (UITextButton *)0x0) {
                                  pNStack_300 = (NavigationMenuUI *)auStack_270._28_4_;
                                  uStack_2fc = 0;
                                  UITextButton::set_Rect
                                            (pUVar10,__this_11,(void *)auStack_270._16_4_);
                                  pUVar10 = __this->customizeTxtBtn;
                                  __this_12.m_XMin = UnityEngine.Rect::get_x(__this_11,apvStack_60);
                                  __this_12.m_YMin = (float)extraout_var_11._0_4_;
                                  __this_12.m_Width = (float)extraout_var_11._4_4_;
                                  __this_12.m_Height = (float)extraout_var_11._8_4_;
                                  fVar18 = (__this->customizeOffset).x;
                                  UnityEngine.Rect::get_y(__this_12,apvStack_60);
                                  if (__this->customizeTxtBtn != (UITextButton *)0x0) {
                                    __this_01 = (UITextButton *)auStack_270;
                                    fVar20 = (__this->customizeOffset).y;
                                    UVar12 = UITextButton::get_Rect
                                                       (__this_01,__this->customizeTxtBtn);
                                    UStack_110.x = (float)auStack_270._0_4_;
                                    UStack_110.y = (float)auStack_270._4_4_;
                                    pvStack_108 = (void *)auStack_270._8_4_;
                                    pNStack_104 = (NavigationMenuUI *)auStack_270._12_4_;
                                    UnityEngine.Rect::get_width(UVar12,&UStack_110);
                                    if (__this->customizeTxtBtn != (UITextButton *)0x0) {
                                      __this_01 = (UITextButton *)auStack_280;
                                      UVar12 = UITextButton::get_Rect
                                                         (__this_01,__this->customizeTxtBtn);
                                      uVar21 = FloatVectorAdd(CONCAT44(extraout_r0_16,extraout_r0_16
                                                                      ),
                                                              CONCAT44((int)((ulonglong)uVar21 >>
                                                                            0x20),fVar20),2);
                                      uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_15,extraout_r0_15
                                                                      ),
                                                              CONCAT44((int)((ulonglong)uVar19 >>
                                                                            0x20),fVar18),2);
                                      lStack_120 = auStack_280._0_8_;
                                      pvStack_118 = (void *)auStack_280._8_4_;
                                      pNStack_114 = (NavigationMenuUI *)auStack_280._12_4_;
                                      __this_13.m_XMin =
                                           UnityEngine.Rect::get_height(UVar12,&lStack_120);
                                      __this_13.m_YMin = (float)extraout_var_12._0_4_;
                                      __this_13.m_Width = (float)extraout_var_12._4_4_;
                                      __this_13.m_Height = (float)extraout_var_12._8_4_;
                                      uStack_2fc = 0;
                                      pNStack_300 = extraout_r0_17;
                                      pvStack_290 = pvVar14;
                                      fStack_28c = fVar15;
                                      pvStack_288 = pvVar16;
                                      pNStack_284 = pNVar17;
                                      UnityEngine.Rect::_ctor
                                                (__this_13,left_04,top_04,width_05,height_05,
                                                 &pvStack_290);
                                      if (pUVar10 != (UITextButton *)0x0) {
                                        pNStack_300 = pNStack_284;
                                        uStack_2fc = 0;
                                        UITextButton::set_Rect(pUVar10,__this_13,pvStack_290);
                                        pUVar10 = __this->shopTxtBtn;
                                        __this_14.m_XMin =
                                             UnityEngine.Rect::get_x(__this_13,apvStack_60);
                                        __this_14.m_YMin = (float)extraout_var_13._0_4_;
                                        __this_14.m_Width = (float)extraout_var_13._4_4_;
                                        __this_14.m_Height = (float)extraout_var_13._8_4_;
                                        fVar18 = (__this->shopOffset).x;
                                        UnityEngine.Rect::get_y(__this_14,apvStack_60);
                                        if (__this->shopTxtBtn != (UITextButton *)0x0) {
                                          __this_01 = (UITextButton *)(auStack_2b0 + 0x10);
                                          fVar20 = (__this->shopOffset).y;
                                          UVar12 = UITextButton::get_Rect
                                                             (__this_01,__this->shopTxtBtn);
                                          lStack_130 = auStack_2b0._16_8_;
                                          pvStack_128 = (void *)auStack_2b0._24_4_;
                                          pNStack_124 = (NavigationMenuUI *)auStack_2b0._28_4_;
                                          UnityEngine.Rect::get_width(UVar12,&lStack_130);
                                          if (__this->shopTxtBtn != (UITextButton *)0x0) {
                                            __this_01 = (UITextButton *)auStack_2b0;
                                            UVar12 = UITextButton::get_Rect
                                                               (__this_01,__this->shopTxtBtn);
                                            uVar21 = FloatVectorAdd(CONCAT44(extraout_r0_19,
                                                                             extraout_r0_19),
                                                                    CONCAT44((int)((ulonglong)uVar21
                                                                                  >> 0x20),fVar20),2
                                                                   );
                                            uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_18,
                                                                             extraout_r0_18),
                                                                    CONCAT44((int)((ulonglong)uVar19
                                                                                  >> 0x20),fVar18),2
                                                                   );
                                            UStack_140.x = (float)auStack_2b0._0_4_;
                                            UStack_140.y = (float)auStack_2b0._4_4_;
                                            pvStack_138 = (void *)auStack_2b0._8_4_;
                                            pNStack_134 = (NavigationMenuUI *)auStack_2b0._12_4_;
                                            __this_15.m_XMin =
                                                 UnityEngine.Rect::get_height(UVar12,&UStack_140);
                                            __this_15.m_YMin = (float)extraout_var_14._0_4_;
                                            __this_15.m_Width = (float)extraout_var_14._4_4_;
                                            __this_15.m_Height = (float)extraout_var_14._8_4_;
                                            uStack_2fc = 0;
                                            pNStack_300 = extraout_r0_20;
                                            auStack_2d0._16_4_ = pvVar14;
                                            auStack_2d0._20_4_ = fVar15;
                                            auStack_2d0._24_4_ = pvVar16;
                                            auStack_2d0._28_4_ = pNVar17;
                                            UnityEngine.Rect::_ctor
                                                      (__this_15,left_05,top_05,width_06,height_06,
                                                       auStack_2d0 + 0x10);
                                            if (pUVar10 != (UITextButton *)0x0) {
                                              pNStack_300 = (NavigationMenuUI *)auStack_2d0._28_4_;
                                              uStack_2fc = 0;
                                              UITextButton::set_Rect
                                                        (pUVar10,__this_15,
                                                         (void *)auStack_2d0._16_4_);
                                              pUVar8 = __this->rankImg;
                                              __this_16.m_XMin =
                                                   UnityEngine.Rect::get_x(__this_15,apvStack_60);
                                              __this_16.m_YMin = (float)extraout_var_15._0_4_;
                                              __this_16.m_Width = (float)extraout_var_15._4_4_;
                                              __this_16.m_Height = (float)extraout_var_15._8_4_;
                                              fVar18 = (__this->rankOffset).x;
                                              UnityEngine.Rect::get_y(__this_16,apvStack_60);
                                              if (__this->rankImg != (UIImage *)0x0) {
                                                __this_01 = (UITextButton *)auStack_2d0;
                                                fVar20 = (__this->rankOffset).y;
                                                UVar12 = UIImage::get_Rect((UIImage *)__this_01,
                                                                           __this->rankImg);
                                                UStack_150.x = (float)auStack_2d0._0_4_;
                                                UStack_150.y = (float)auStack_2d0._4_4_;
                                                pvStack_148 = (void *)auStack_2d0._8_4_;
                                                pNStack_144 = (NavigationMenuUI *)auStack_2d0._12_4_
                                                ;
                                                UnityEngine.Rect::get_width(UVar12,&UStack_150);
                                                if (__this->rankImg != (UIImage *)0x0) {
                                                  UVar12 = UIImage::get_Rect((UIImage *)auStack_2e0,
                                                                             __this->rankImg);
                                                  FloatVectorAdd(CONCAT44(extraout_r0_22,
                                                                          extraout_r0_22),
                                                                 CONCAT44((int)((ulonglong)uVar21 >>
                                                                               0x20),fVar20),2);
                                                  FloatVectorAdd(CONCAT44(extraout_r0_21,
                                                                          extraout_r0_21),
                                                                 CONCAT44((int)((ulonglong)uVar19 >>
                                                                               0x20),fVar18),2);
                                                  lStack_160 = auStack_2e0._0_8_;
                                                  pvStack_158 = (void *)auStack_2e0._8_4_;
                                                  pNStack_154 = (NavigationMenuUI *)
                                                                auStack_2e0._12_4_;
                                                  __this_17.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (UVar12,&lStack_160);
                                                  __this_17.m_YMin = (float)extraout_var_16._0_4_;
                                                  __this_17.m_Width = (float)extraout_var_16._4_4_;
                                                  __this_17.m_Height = (float)extraout_var_16._8_4_;
                                                  uStack_2fc = 0;
                                                  pNStack_300 = extraout_r0_23;
                                                  pvStack_2f0 = pvVar14;
                                                  fStack_2ec = fVar15;
                                                  pvStack_2e8 = pvVar16;
                                                  pNStack_2e4 = pNVar17;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_17,left_06,top_06,width_07,
                                                             height_07,&pvStack_2f0);
                                                  __this = extraout_r0_23;
                                                  if (pUVar8 != (UIImage *)0x0) {
                                                    pNStack_300 = pNStack_2e4;
                                                    uStack_2fc = 0;
                                                    UIImage::set_Rect(pUVar8,__this_17,pvStack_2f0);
                                                    return;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_304 = 0x1e7e73;
  puVar9 = (undefined *)0x141e3bc;
  pNStack_310 = __this;
  pUStack_30c = __this_01;
  ppvStack_308 = apvStack_60 + 0x16;
  if (cRam0141e3bc == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e3bc = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puStack_31c = puVar9;
  if (pGVar6 != (GameApp *)0x0) {
    GameApp::GetUserState(pGVar6,(void *)0x0);
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127cb14;
    if (pGVar6 != (GameApp *)0x0) {
      if (pGVar6->openfreemithril != false) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        puStack_31c = puVar1;
        if (pGVar6 == (GameApp *)0x0) goto LAB_001e802a;
        bVar2 = GameApp::get_AppStatus(pGVar6,(void *)0x0);
        pUVar7 = *(UIControl **)(iVar4 + 0x78);
        if (pUVar7 == (UIControl *)0x0) goto LAB_001e802a;
        if (bVar2 == 1) {
          UIControl::set_Visible(pUVar7,true,(void *)0x0);
          if (*(UIControl **)(iVar4 + 0x78) == (UIControl *)0x0) goto LAB_001e802a;
          UIControl::set_Enable(*(UIControl **)(iVar4 + 0x78),true,(void *)0x0);
          if (*(UIControl **)(iVar4 + 0x94) == (UIControl *)0x0) goto LAB_001e802a;
          UIControl::set_Visible(*(UIControl **)(iVar4 + 0x94),true,(void *)0x0);
          pUVar7 = *(UIControl **)(iVar4 + 0x94);
          if (pUVar7 == (UIControl *)0x0) goto LAB_001e802a;
          value_00 = true;
        }
        else {
          UIControl::set_Visible(pUVar7,false,(void *)0x0);
          if (*(UIControl **)(iVar4 + 0x78) == (UIControl *)0x0) goto LAB_001e802a;
          UIControl::set_Enable(*(UIControl **)(iVar4 + 0x78),false,(void *)0x0);
          if (*(UIControl **)(iVar4 + 0x94) == (UIControl *)0x0) goto LAB_001e802a;
          UIControl::set_Visible(*(UIControl **)(iVar4 + 0x94),false,(void *)0x0);
          pUVar7 = *(UIControl **)(iVar4 + 0x94);
          if (pUVar7 == (UIControl *)0x0) goto LAB_001e802a;
          value_00 = false;
        }
        UIControl::set_Enable(pUVar7,value_00,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 == (GameApp *)0x0) ||
           (__this_00 = GameApp::GetUserState(pGVar6,(void *)0x0), __this_00 == (UserState *)0x0))
        goto LAB_001e802a;
        bVar2 = UserState::GetRewardStatus(__this_00,(void *)0x0);
        puVar9 = puVar1;
        if (bVar2 == 2) {
          if (*(UIControl **)(iVar4 + 0x94) == (UIControl *)0x0) goto LAB_001e802a;
          UIControl::set_Visible(*(UIControl **)(iVar4 + 0x94),false,(void *)0x0);
          if (*(UIControl **)(iVar4 + 0x94) == (UIControl *)0x0) goto LAB_001e802a;
          UIControl::set_Enable(*(UIControl **)(iVar4 + 0x94),false,(void *)0x0);
        }
      }
      puStack_31c = puVar9;
      if (*(UIControl **)(iVar4 + 0x80) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)(iVar4 + 0x80),false,(void *)0x0);
        if (*(UIControl **)(iVar4 + 0x80) != (UIControl *)0x0) {
          UIControl::set_Enable(*(UIControl **)(iVar4 + 0x80),false,(void *)0x0);
          if (*(UIControl **)(iVar4 + 0x7c) != (UIControl *)0x0) {
            UIControl::set_Visible(*(UIControl **)(iVar4 + 0x7c),false,(void *)0x0);
            if (*(int *)(iVar4 + 0x7c) != 0) {
              *(undefined1 *)(*(int *)(iVar4 + 0x7c) + 0x21) = 0;
              return;
            }
          }
        }
      }
    }
  }
LAB_001e802a:
  iVar5 = func_0x00e899f0();
  uStack_314 = 0x1e802f;
  iStack_320 = iVar4;
  pppvStack_318 = &ppvStack_308;
  if (cRam0141e3f4 == '\0') {
    uVar3 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar3;
    uVar3 = func_0x00e8f1d0(0x492);
    *(undefined4 *)PTR_DAT_0127f030 = uVar3;
    cRam0141e3f4 = '\x01';
  }
  if (*(UserState **)(iVar5 + 0x10) != (UserState *)0x0) {
    UserState::SetDiscountStatus(*(UserState **)(iVar5 + 0x10),0,(void *)0x0);
    if (*(UserState **)(iVar5 + 0x10) != (UserState *)0x0) {
      UserState::SetDiscountTime
                (*(UserState **)(iVar5 + 0x10),*(System_String **)PTR_DAT_0127e640,(void *)0x0);
      if (*(UserState **)(iVar5 + 0x10) != (UserState *)0x0) {
        UserState::SetShowNotify(*(UserState **)(iVar5 + 0x10),0,(void *)0x0);
        if (*(UserState **)(iVar5 + 0x10) != (UserState *)0x0) {
          UserState::SetDiscountWeapon(*(UserState **)(iVar5 + 0x10),-1,(void *)0x0);
          if (*(UserState **)(iVar5 + 0x10) != (UserState *)0x0) {
            UserState::SetGameTime(*(UserState **)(iVar5 + 0x10),0,(void *)0x0);
            iVar4 = *(int *)PTR_DAT_0127f030;
            if (cRam01424638 == '\0') {
              uVar3 = func_0x00e8f1d0(0x7c5,iVar4,0);
              *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
              cRam01424638 = '\x01';
            }
            if (iVar4 == 0) {
              uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
            }
            else {
              func_0x00e97d5c(&uStack_328,3,iVar4);
              uVar3 = (*(code *)*puStack_324)(uStack_328);
            }
            if (pcRam014249d8 == (code *)0x0) {
              pcRam014249d8 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                          );
            }
            (*pcRam014249d8)(0,uVar3,0);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// bool NavigationMenuUI__IsWorkingIAP (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e5780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NavigationMenuUI::IsWorkingIAP(NavigationMenuUI *__this,void *method)

{
  IAPUI *pIVar1;
  
  pIVar1 = __this->iapUI;
  if (pIVar1 == (IAPUI *)0x0) {
    pIVar1 = (IAPUI *)func_0x00e899f0();
  }
  return pIVar1->m_Visible;
}



// void NavigationMenuUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f3ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e484 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ee64;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x394);
    *(int *)PTR_DAT_0127ee64 = iVar1;
    cRam0141e484 = '\x01';
  }
  iVar1 = *(int *)(iVar1 + 0x50);
  *(undefined1 *)(iVar1 + 1) = 3;
  *(undefined4 *)(iVar1 + 4) = 0x5d;
  return;
}



// void NavigationMenuUI__Update (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1f3b1c

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::Update(NavigationMenuUI *__this,void *method)

{
  byte bVar1;
  System_DateTime d1;
  undefined1 auVar2 [16];
  char cVar3;
  bool bVar4;
  int iVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  undefined4 uVar7;
  Res2DManager *pRVar8;
  GameApp *__this_00;
  UserState *__this_01;
  Rank *pRVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  NavigationMenuUI *extraout_r0_01;
  undefined4 extraout_r0_02;
  UIControl *extraout_r0_03;
  undefined4 extraout_r0_04;
  NavigationMenuUI *extraout_r0_05;
  UIControl *extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  UIControl *extraout_r0_09;
  undefined4 extraout_r0_10;
  int iVar10;
  undefined4 extraout_r0_11;
  UIControl *extraout_r0_12;
  NavigationMenuUI *extraout_r0_13;
  NavigationMenuUI *extraout_r0_14;
  UIControl *pUVar11;
  undefined *extraout_r1;
  undefined *puVar12;
  void *pvVar13;
  int extraout_r1_00;
  UIControl *extraout_r2;
  void *method_00;
  uint uVar14;
  NavigationMenuUI *pNVar15;
  undefined4 uVar16;
  NavigationMenuUI *unaff_r8;
  int extraout_r12;
  uint in_fpscr;
  UnityEngine_Rect __this_02;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_06;
  undefined8 extraout_d1;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  UnityEngine_Rect UVar19;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_04 [12];
  undefined1 auVar20 [16];
  UnityEngine_Color __this_09;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_10;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float top;
  float top_00;
  float top_01;
  float extraout_s5;
  float top_02;
  float top_03;
  float extraout_s5_00;
  float g;
  float top_04;
  float width;
  float width_00;
  float width_01;
  float extraout_s6;
  float width_02;
  float width_03;
  float extraout_s6_00;
  float b;
  float width_04;
  float height;
  float height_00;
  float height_01;
  float extraout_s7;
  float height_02;
  float height_03;
  float extraout_s7_00;
  float a;
  float height_04;
  void *pvVar21;
  void *pvVar22;
  float fVar23;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  double dVar24;
  undefined8 uVar25;
  System_TimeSpan __this_11;
  undefined4 *puStackY_670;
  undefined4 *puStackY_66c;
  undefined4 uStackY_668;
  undefined4 uStackY_664;
  undefined4 uStackY_660;
  undefined4 uStackY_65c;
  undefined4 uStackY_658;
  undefined4 uStackY_654;
  undefined4 uStackY_650;
  undefined4 uStackY_64c;
  undefined4 uStackY_648;
  undefined4 *puStackY_644;
  undefined4 uStackY_640;
  undefined4 *puStackY_63c;
  UIPanelX *pUStackY_638;
  undefined1 auStackY_634 [4];
  undefined4 uStackY_630;
  undefined *puStackY_61c;
  undefined *puStackY_618;
  int ***pppiStackY_614;
  undefined *puStackY_610;
  undefined1 *puStackY_60c;
  void *pvStackY_600;
  void *pvStackY_5fc;
  void *pvStackY_5f8;
  float fStackY_5f4;
  undefined8 uStackY_5f0;
  undefined8 uStackY_5e8;
  int **ppiStackY_5a8;
  undefined4 uStackY_5a4;
  undefined1 auStackY_5a0 [12];
  UIControl *pUStackY_594;
  undefined4 *puStackY_590;
  undefined4 *puStackY_58c;
  undefined4 uStackY_588;
  undefined4 *puStackY_584;
  undefined4 uStackY_580;
  undefined4 *puStackY_57c;
  undefined4 uStackY_578;
  undefined4 *puStackY_574;
  undefined4 uStackY_570;
  undefined4 *puStackY_56c;
  int iStackY_568;
  undefined1 auStackY_564 [4];
  undefined4 uStackY_560;
  undefined *puStackY_54c;
  undefined *puStackY_548;
  int **ppiStackY_544;
  undefined *puStackY_540;
  undefined1 *puStackY_53c;
  void *pvStackY_530;
  void *pvStackY_52c;
  void *pvStackY_528;
  float fStackY_524;
  undefined8 uStackY_520;
  undefined8 uStackY_518;
  int *piStackY_4d8;
  undefined4 uStackY_4d4;
  NavigationMenuUI *pNStackY_4d0;
  UIControl *pUStackY_4cc;
  int aiStackY_4c8 [2];
  System_DateTime SStack_4a0;
  System_TimeSpan SStack_494;
  System_DateTime SStack_48c;
  void *pvStack_480;
  void *pvStack_47c;
  void *pvStack_478;
  float fStack_474;
  undefined1 auStack_470 [20];
  void *pvStack_45c;
  void *pvStack_458;
  float fStack_454;
  undefined1 auStack_450 [20];
  void *pvStack_43c;
  void *pvStack_438;
  float fStack_434;
  void *pvStack_430;
  void *pvStack_42c;
  void *pvStack_428;
  float fStack_424;
  undefined1 auStack_420 [20];
  void *pvStack_40c;
  void *pvStack_408;
  float fStack_404;
  undefined1 auStack_400 [20];
  void *pvStack_3ec;
  void *pvStack_3e8;
  float fStack_3e4;
  undefined1 auStack_3e0 [48];
  undefined1 auStack_3b0 [20];
  void *pvStack_39c;
  void *pvStack_398;
  float fStack_394;
  undefined1 auStack_390 [48];
  undefined1 auStack_360 [20];
  void *pvStack_34c;
  void *pvStack_348;
  float fStack_344;
  undefined1 auStack_340 [20];
  void *pvStack_32c;
  void *pvStack_328;
  float fStack_324;
  void *pvStack_320;
  void *pvStack_31c;
  void *pvStack_318;
  float fStack_314;
  undefined1 auStack_310 [20];
  void *pvStack_2fc;
  void *pvStack_2f8;
  float fStack_2f4;
  undefined1 auStack_2f0 [20];
  void *pvStack_2dc;
  void *pvStack_2d8;
  float fStack_2d4;
  undefined1 auStack_2d0 [20];
  void *pvStack_2bc;
  void *pvStack_2b8;
  float fStack_2b4;
  void *pvStack_2b0;
  void *pvStack_2ac;
  void *pvStack_2a8;
  float fStack_2a4;
  undefined1 auStack_2a0 [20];
  void *pvStack_28c;
  void *pvStack_288;
  float fStack_284;
  undefined1 auStack_280 [20];
  void *pvStack_26c;
  void *pvStack_268;
  float fStack_264;
  undefined1 auStack_260 [20];
  void *pvStack_24c;
  void *pvStack_248;
  float fStack_244;
  longlong lStack_240;
  void *pvStack_238;
  float fStack_234;
  void *pvStack_230;
  void *pvStack_22c;
  void *pvStack_228;
  float fStack_224;
  void *pvStack_220;
  void *pvStack_21c;
  void *pvStack_218;
  float fStack_214;
  void *pvStack_210;
  void *pvStack_20c;
  void *pvStack_208;
  float fStack_204;
  longlong lStack_200;
  void *pvStack_1f8;
  float fStack_1f4;
  void *pvStack_1f0;
  void *pvStack_1ec;
  void *pvStack_1e8;
  float fStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  void *pvStack_1d8;
  float fStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  void *pvStack_1c8;
  float fStack_1c4;
  void *pvStack_1c0;
  void *pvStack_1bc;
  void *pvStack_1b8;
  float fStack_1b4;
  longlong lStack_1b0;
  void *pvStack_1a8;
  float fStack_1a4;
  void *pvStack_1a0;
  void *pvStack_19c;
  void *pvStack_198;
  float fStack_194;
  void *pvStack_190;
  void *pvStack_18c;
  void *pvStack_188;
  float fStack_184;
  void *pvStack_180;
  void *pvStack_17c;
  void *pvStack_178;
  float fStack_174;
  longlong lStack_170;
  void *pvStack_168;
  float fStack_164;
  void *pvStack_160;
  void *pvStack_15c;
  void *pvStack_158;
  float fStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  float fStack_144;
  void *pvStack_140;
  void *pvStack_13c;
  void *pvStack_138;
  float fStack_134;
  undefined1 auStack_130 [32];
  void *pvStack_110;
  void *pvStack_10c;
  void *pvStack_108;
  float fStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  void *pvStack_f8;
  float fStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
  float fStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  void *pvStack_d8;
  float fStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  void *pvStack_c8;
  float fStack_c4;
  longlong lStack_c0;
  void *pvStack_b8;
  float fStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  float fStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  float fStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  float fStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  float fStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  
  if (cRam0141e490 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    cRam0141e490 = '\x01';
  }
  pvVar13 = (void *)0x0;
  pvVar21 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar22 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar23 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4c = 0;
  uStack_50 = 0;
  pUVar11 = (UIControl *)auStack_130;
  pvStack_60 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_b0 = (void *)0x0;
  lStack_c0 = ZEXT48(pvVar21) << 0x20;
  fStack_b4 = fVar23;
  pvStack_b8 = pvVar22;
  pvStack_d0 = (void *)0x0;
  pvStack_e0 = (void *)0x0;
  pvStack_f0 = (void *)0x0;
  pvStack_100 = (void *)0x0;
  pvStack_110 = (void *)0x0;
  auStack_130._16_8_ = ZEXT48(pvVar21) << 0x20;
  auStack_130._28_4_ = fVar23;
  auStack_130._24_4_ = pvVar22;
  pvStack_140 = (void *)0x0;
  pvStack_150 = (void *)0x0;
  pvStack_160 = (void *)0x0;
  lStack_170 = ZEXT48(pvVar21) << 0x20;
  fStack_164 = fVar23;
  pvStack_168 = pvVar22;
  pvStack_180 = (void *)0x0;
  pvStack_190 = (void *)0x0;
  pvStack_1a0 = (void *)0x0;
  lStack_1b0 = ZEXT48(pvVar21) << 0x20;
  fStack_1a4 = fVar23;
  pvStack_1a8 = pvVar22;
  pvStack_1c0 = (void *)0x0;
  pvStack_1d0 = (void *)0x0;
  pvStack_1e0 = (void *)0x0;
  pvStack_1f0 = (void *)0x0;
  lStack_200 = ZEXT48(pvVar21) << 0x20;
  fStack_1f4 = fVar23;
  pvStack_1f8 = pvVar22;
  pvStack_210 = (void *)0x0;
  pvStack_220 = (void *)0x0;
  pvStack_230 = (void *)0x0;
  lStack_240 = ZEXT48(pvVar21) << 0x20;
  fStack_234 = fVar23;
  pvStack_238 = pvVar22;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  auStack_130._0_4_ = (void *)0x0;
  pvStack_22c = pvVar21;
  pvStack_228 = pvVar22;
  fStack_224 = fVar23;
  pvStack_21c = pvVar21;
  pvStack_218 = pvVar22;
  fStack_214 = fVar23;
  pvStack_20c = pvVar21;
  pvStack_208 = pvVar22;
  fStack_204 = fVar23;
  pvStack_1ec = pvVar21;
  pvStack_1e8 = pvVar22;
  fStack_1e4 = fVar23;
  pvStack_1dc = pvVar21;
  pvStack_1d8 = pvVar22;
  fStack_1d4 = fVar23;
  pvStack_1cc = pvVar21;
  pvStack_1c8 = pvVar22;
  fStack_1c4 = fVar23;
  pvStack_1bc = pvVar21;
  pvStack_1b8 = pvVar22;
  fStack_1b4 = fVar23;
  pvStack_19c = pvVar21;
  pvStack_198 = pvVar22;
  fStack_194 = fVar23;
  pvStack_18c = pvVar21;
  pvStack_188 = pvVar22;
  fStack_184 = fVar23;
  pvStack_17c = pvVar21;
  pvStack_178 = pvVar22;
  fStack_174 = fVar23;
  pvStack_15c = pvVar21;
  pvStack_158 = pvVar22;
  fStack_154 = fVar23;
  pvStack_14c = pvVar21;
  pvStack_148 = pvVar22;
  fStack_144 = fVar23;
  pvStack_13c = pvVar21;
  pvStack_138 = pvVar22;
  fStack_134 = fVar23;
  auStack_130._4_4_ = pvVar21;
  auStack_130._8_4_ = pvVar22;
  auStack_130._12_4_ = fVar23;
  pvStack_10c = pvVar21;
  pvStack_108 = pvVar22;
  fStack_104 = fVar23;
  pvStack_fc = pvVar21;
  pvStack_f8 = pvVar22;
  fStack_f4 = fVar23;
  pvStack_ec = pvVar21;
  pvStack_e8 = pvVar22;
  fStack_e4 = fVar23;
  pvStack_dc = pvVar21;
  pvStack_d8 = pvVar22;
  fStack_d4 = fVar23;
  pvStack_cc = pvVar21;
  pvStack_c8 = pvVar22;
  fStack_c4 = fVar23;
  pvStack_ac = pvVar21;
  pvStack_a8 = pvVar22;
  fStack_a4 = fVar23;
  pvStack_9c = pvVar21;
  pvStack_98 = pvVar22;
  fStack_94 = fVar23;
  pvStack_8c = pvVar21;
  pvStack_88 = pvVar22;
  fStack_84 = fVar23;
  pvStack_7c = pvVar21;
  pvStack_78 = pvVar22;
  fStack_74 = fVar23;
  pvStack_6c = pvVar21;
  pvStack_68 = pvVar22;
  fStack_64 = fVar23;
  pvStack_5c = pvVar21;
  pvStack_58 = pvVar22;
  fStack_54 = fVar23;
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pNVar15 = __this;
  if (pRVar8 != (Res2DManager *)0x0) {
    pNVar15 = pRVar8->vUI;
  }
  if (pRVar8 != (Res2DManager *)0x0 && pNVar15 != (NavigationMenuUI *)0x0) {
    if ((uint)pNVar15->m_Id < 0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = (NavigationMenuUI *)pNVar15->navigationMenuImg;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pNVar15 = __this;
    if (((__this_00 != (GameApp *)0x0) &&
        (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0))
       && (pRVar9 = UserState::GetRank(__this_01,(void *)0x0), pRVar9 != (Rank *)0x0)) {
      bVar1 = pRVar9->rankID;
      if ((uint)bVar1 != (uint)__this->m_rank) {
        __this->m_rank = bVar1;
        if (__this->rankImg == (UIImage *)0x0) goto LAB_001f86ea;
        UIImage::SetTexture(__this->rankImg,(UnitUI *)unaff_r8,0,bVar1 + 0x15,(void *)0x0);
      }
      uVar7 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
      switch(__this->m_state) {
      case 0:
code_r0x001f8544:
        __this->m_state = 4;
        break;
      case 1:
        if (__this->shadowImg == (UIImage *)0x0) goto LAB_001f86ea;
        UIControl::set_Visible((UIControl *)__this->shadowImg,true,(void *)0x0);
        break;
      case 2:
        UVar19 = UIControl::get_Rect((UIControl *)(auStack_260 + 0x10),__this);
        pvStack_70 = (void *)auStack_260._16_4_;
        pvStack_6c = pvStack_24c;
        pvStack_68 = pvStack_248;
        fStack_64 = fStack_244;
        UnityEngine.Rect::get_y(UVar19,&pvStack_70);
        UVar19 = UIControl::get_Rect((UIControl *)auStack_260,__this);
        pvStack_80 = (void *)auStack_260._0_4_;
        pvStack_7c = (void *)auStack_260._4_4_;
        pvStack_78 = (void *)auStack_260._8_4_;
        fStack_74 = (float)auStack_260._12_4_;
        UnityEngine.Rect::get_height(UVar19,&pvStack_80);
        puVar12 = PTR_DAT_0127ccd8;
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar12;
        }
        uVar25 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                CONCAT44(extraout_r0_00,extraout_r0_00),2);
        if (*(float *)(*(int *)(iVar5 + 0x50) + 0xc) < (float)uVar25) {
          UVar19 = UIControl::get_Rect((UIControl *)(auStack_280 + 0x10),__this);
          pvStack_90 = (void *)auStack_280._16_4_;
          pvStack_8c = pvStack_26c;
          pvStack_88 = pvStack_268;
          fStack_84 = fStack_264;
          UnityEngine.Rect::get_x(UVar19,&pvStack_90);
          UVar19 = UIControl::get_Rect((UIControl *)auStack_280,__this);
          pvStack_a0 = (void *)auStack_280._0_4_;
          pvStack_9c = (void *)auStack_280._4_4_;
          pvStack_98 = (void *)auStack_280._8_4_;
          fStack_94 = (float)auStack_280._12_4_;
          UnityEngine.Rect::get_y(UVar19,&pvStack_a0);
          UVar19 = UIControl::get_Rect((UIControl *)(auStack_2a0 + 0x10),__this);
          pvStack_b0 = (void *)auStack_2a0._16_4_;
          pvStack_ac = pvStack_28c;
          pvStack_a8 = pvStack_288;
          fStack_a4 = fStack_284;
          UnityEngine.Rect::get_width(UVar19,&pvStack_b0);
          UVar19 = UIControl::get_Rect((UIControl *)auStack_2a0,__this);
          __this_02._4_12_ = UVar19._4_12_;
          __this_02.m_XMin = -45.0;
          unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),__this_02._0_8_,2);
          lStack_c0 = auStack_2a0._0_8_;
          pvStack_b8 = (void *)auStack_2a0._8_4_;
          fStack_b4 = (float)auStack_2a0._12_4_;
          __this_03.m_XMin = UnityEngine.Rect::get_height(__this_02,&lStack_c0);
          __this_03.m_YMin = (float)extraout_var._0_4_;
          __this_03.m_Width = (float)extraout_var._4_4_;
          __this_03.m_Height = (float)extraout_var._8_4_;
          pvStack_2b0 = pvVar13;
          pvStack_2ac = pvVar21;
          pvStack_2a8 = pvVar22;
          fStack_2a4 = fVar23;
          UnityEngine.Rect::_ctor(__this_03,left,top,width,height,&pvStack_2b0);
          set_Rect(__this,__this_03,pvStack_2b0);
          unaff_r8 = extraout_r0_01;
        }
        UVar19 = UIControl::get_Rect((UIControl *)(auStack_2d0 + 0x10),__this);
        pvStack_d0 = (void *)auStack_2d0._16_4_;
        pvStack_cc = pvStack_2bc;
        pvStack_c8 = pvStack_2b8;
        fStack_c4 = fStack_2b4;
        UnityEngine.Rect::get_y(UVar19,&pvStack_d0);
        UVar19 = UIControl::get_Rect((UIControl *)auStack_2d0,__this);
        pvStack_e0 = (void *)auStack_2d0._0_4_;
        pvStack_dc = (void *)auStack_2d0._4_4_;
        pvStack_d8 = (void *)auStack_2d0._8_4_;
        fStack_d4 = (float)auStack_2d0._12_4_;
        UnityEngine.Rect::get_height(UVar19,&pvStack_e0);
        iVar5 = *(int *)puVar12;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar12;
        }
        uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                CONCAT44(extraout_r0_04,extraout_r0_04),2);
        pUVar11 = extraout_r0_03;
        if ((float)uVar25 <= *(float *)(*(int *)(iVar5 + 0x50) + 0xc)) {
          UVar19 = UIControl::get_Rect((UIControl *)(auStack_2f0 + 0x10),__this);
          pvStack_f0 = (void *)auStack_2f0._16_4_;
          pvStack_ec = pvStack_2dc;
          pvStack_e8 = pvStack_2d8;
          fStack_e4 = fStack_2d4;
          UnityEngine.Rect::get_x(UVar19,&pvStack_f0);
          iVar5 = *(int *)puVar12;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar12;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
          UVar19 = UIControl::get_Rect((UIControl *)auStack_2f0,__this);
          pvStack_100 = (void *)auStack_2f0._0_4_;
          pvStack_fc = (void *)auStack_2f0._4_4_;
          pvStack_f8 = (void *)auStack_2f0._8_4_;
          fStack_f4 = (float)auStack_2f0._12_4_;
          UnityEngine.Rect::get_height(UVar19,&pvStack_100);
          UVar19 = UIControl::get_Rect((UIControl *)(auStack_310 + 0x10),__this);
          pvStack_110 = (void *)auStack_310._16_4_;
          pvStack_10c = pvStack_2fc;
          pvStack_108 = pvStack_2f8;
          fStack_104 = fStack_2f4;
          UnityEngine.Rect::get_width(UVar19,&pvStack_110);
          UVar19 = UIControl::get_Rect((UIControl *)auStack_310,__this);
          unaff_d10 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar7),
                                     CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
          auStack_130._16_8_ = auStack_310._0_8_;
          auStack_130._24_8_ = auStack_310._8_8_;
          __this_04.m_XMin = UnityEngine.Rect::get_height(UVar19,auStack_130 + 0x10);
          __this_04.m_YMin = (float)extraout_var_00._0_4_;
          __this_04.m_Width = (float)extraout_var_00._4_4_;
          __this_04.m_Height = (float)extraout_var_00._8_4_;
          pvStack_320 = pvVar13;
          pvStack_31c = pvVar21;
          pvStack_318 = pvVar22;
          fStack_314 = fVar23;
          UnityEngine.Rect::_ctor(__this_04,left_00,top_00,width_00,height_00,&pvStack_320);
          set_Rect(__this,__this_04,pvStack_320);
          __this->m_state = 1;
          pUVar11 = extraout_r0_06;
          unaff_r8 = extraout_r0_05;
        }
        break;
      case 3:
        UVar19 = UIControl::get_Rect((UIControl *)(auStack_340 + 0x10),__this);
        auStack_130._0_4_ = auStack_340._16_4_;
        auStack_130._4_4_ = pvStack_32c;
        auStack_130._8_4_ = pvStack_328;
        auStack_130._12_4_ = fStack_324;
        UnityEngine.Rect::get_y(UVar19,pUVar11);
        puVar12 = PTR_DAT_0127ee64;
        iVar5 = *(int *)PTR_DAT_0127ee64;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar12;
        }
        unaff_r8 = (NavigationMenuUI *)PTR_DAT_0127ccd8;
        iVar10 = *(int *)PTR_DAT_0127ccd8;
        uVar16 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)unaff_r8;
        }
        uVar25 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
        uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar25,2);
        if ((float)uVar25 < *(float *)(*(int *)(iVar10 + 0x50) + 0xc)) {
          UVar19 = UIControl::get_Rect((UIControl *)auStack_340,__this);
          pvStack_140 = (void *)auStack_340._0_4_;
          pvStack_13c = (void *)auStack_340._4_4_;
          pvStack_138 = (void *)auStack_340._8_4_;
          fStack_134 = (float)auStack_340._12_4_;
          UnityEngine.Rect::get_x(UVar19,&pvStack_140);
          UVar19 = UIControl::get_Rect((UIControl *)(auStack_360 + 0x10),__this);
          pvStack_150 = (void *)auStack_360._16_4_;
          pvStack_14c = pvStack_34c;
          pvStack_148 = pvStack_348;
          fStack_144 = fStack_344;
          UnityEngine.Rect::get_y(UVar19,&pvStack_150);
          UVar19 = UIControl::get_Rect((UIControl *)auStack_360,__this);
          pvStack_160 = (void *)auStack_360._0_4_;
          pvStack_15c = (void *)auStack_360._4_4_;
          pvStack_158 = (void *)auStack_360._8_4_;
          fStack_154 = (float)auStack_360._12_4_;
          UnityEngine.Rect::get_width(UVar19,&pvStack_160);
          UVar19 = UIControl::get_Rect((UIControl *)(auStack_390 + 0x20),__this);
          __this_05._4_12_ = UVar19._4_12_;
          __this_05.m_XMin = 60.0;
          unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),__this_05._0_8_,2);
          lStack_170 = auStack_390._32_8_;
          pvStack_168 = (void *)auStack_390._40_4_;
          fStack_164 = (float)auStack_390._44_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_height(__this_05,&lStack_170);
          __this_06.m_YMin = (float)extraout_var_01._0_4_;
          __this_06.m_Width = (float)extraout_var_01._4_4_;
          __this_06.m_Height = (float)extraout_var_01._8_4_;
          auStack_390._16_4_ = pvVar13;
          auStack_390._20_4_ = pvVar21;
          auStack_390._24_4_ = pvVar22;
          auStack_390._28_4_ = fVar23;
          UnityEngine.Rect::_ctor(__this_06,left_01,top_01,width_01,height_01,auStack_390 + 0x10);
          set_Rect(__this,__this_06,(void *)auStack_390._16_4_);
        }
        UVar19 = UIControl::get_Rect((UIControl *)auStack_390,__this);
        pvStack_180 = (void *)auStack_390._0_4_;
        pvStack_17c = (void *)auStack_390._4_4_;
        pvStack_178 = (void *)auStack_390._8_4_;
        fStack_174 = (float)auStack_390._12_4_;
        UnityEngine.Rect::get_y(UVar19,&pvStack_180);
        iVar5 = *(int *)puVar12;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar12;
        }
        iVar10 = *(int *)unaff_r8;
        uVar16 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)unaff_r8;
        }
        uVar25 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
        uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar25,2);
        pUVar11 = extraout_r0_09;
        if (*(float *)(*(int *)(iVar10 + 0x50) + 0xc) <= (float)uVar25) {
          UVar19 = UIControl::get_Rect((UIControl *)(auStack_3b0 + 0x10),__this);
          pvStack_190 = (void *)auStack_3b0._16_4_;
          pvStack_18c = pvStack_39c;
          pvStack_188 = pvStack_398;
          fStack_184 = fStack_394;
          UnityEngine.Rect::get_x(UVar19,&pvStack_190);
          iVar5 = *(int *)unaff_r8;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)unaff_r8;
          }
          iVar10 = *(int *)puVar12;
          uVar16 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar12;
          }
          unaff_d11 = CONCAT44(uVar7,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 4));
          UVar19 = UIControl::get_Rect((UIControl *)auStack_3b0,__this);
          pvStack_1a0 = (void *)auStack_3b0._0_4_;
          pvStack_19c = (void *)auStack_3b0._4_4_;
          pvStack_198 = (void *)auStack_3b0._8_4_;
          fStack_194 = (float)auStack_3b0._12_4_;
          UnityEngine.Rect::get_width(UVar19,&pvStack_1a0);
          pUVar11 = (UIControl *)(auStack_3e0 + 0x20);
          UVar19 = UIControl::get_Rect(pUVar11,__this);
          uVar25 = FixedToFP(unaff_d11,0,0,0,0x20);
          lStack_1b0 = auStack_3e0._32_8_;
          pvStack_1a8 = (void *)auStack_3e0._40_4_;
          fStack_1a4 = (float)auStack_3e0._44_4_;
          unaff_d10 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar16),uVar25,2,
                                     0x20);
          __this_08.m_XMin = UnityEngine.Rect::get_height(UVar19,&lStack_1b0);
          __this_08.m_YMin = (float)extraout_var_03._0_4_;
          __this_08.m_Width = (float)extraout_var_03._4_4_;
          __this_08.m_Height = (float)extraout_var_03._8_4_;
          auStack_3e0._16_4_ = pvVar13;
          auStack_3e0._20_4_ = pvVar21;
          auStack_3e0._24_4_ = pvVar22;
          auStack_3e0._28_4_ = fVar23;
          UnityEngine.Rect::_ctor(__this_08,left_03,top_03,width_03,height_03,auStack_3e0 + 0x10);
          set_Rect(__this,__this_08,(void *)auStack_3e0._16_4_);
          unaff_r8 = extraout_r0_13;
          goto code_r0x001f8544;
        }
        break;
      case 4:
        if (__this->shadowImg == (UIImage *)0x0) goto LAB_001f86ea;
        unaff_r8 = (NavigationMenuUI *)0x0;
        UIControl::set_Visible((UIControl *)__this->shadowImg,false,(void *)0x0);
        puVar12 = PTR_DAT_0127c1ec;
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&SStack_48c,(void *)0x0,(void *)0x0);
        pUVar11 = (UIControl *)&__this->m_beginTime;
        d1.kind = SStack_48c.kind;
        d1.ticks._ticks = SStack_48c.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_494,(void *)0x0,d1,*(System_DateTime *)pUVar11,(void *)0x0);
        uStack_4c = SStack_494._ticks._4_4_;
        uStack_50 = (undefined4)SStack_494._ticks;
        __this_11._ticks._0_4_ = &uStack_50;
        __this_11._ticks._4_4_ = 0;
        System.TimeSpan::get_TotalSeconds(__this_11,method_00);
        uVar14 = CONCAT31(0,__this->m_interval);
        auVar17[4] = __this->m_interval;
        auVar17._0_4_ = uVar14;
        auVar17._5_3_ = 0;
        auVar17._8_8_ = extraout_d1;
        dVar24 = (double)VectorUnsignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
        if (dVar24 <= (double)CONCAT44(__this_11._ticks._4_4_,(undefined4)__this_11._ticks)) {
          auVar18._4_12_ = auVar17._4_12_;
          auVar18._0_4_ = __this->m_time;
          if (__this->m_bIncrease == false) {
            uVar7 = 0x42480000;
            auVar20._0_8_ = FloatVectorAdd(auVar18._0_8_,0xc1200000c1200000,2);
            auVar20._8_8_ = extraout_d1;
            __this->m_time = (float)auVar20._0_8_;
            if ((float)auVar20._0_8_ < 50.0) {
              __this->m_bIncrease = true;
              __this->m_time = 50.0;
              goto code_r0x001f8576;
            }
          }
          else {
            uVar7 = 0x437f0000;
            auVar20._0_8_ = FloatVectorAdd(auVar18._0_8_,0x4120000041200000,2);
            auVar20._8_8_ = extraout_d1;
            __this->m_time = (float)auVar20._0_8_;
            if (255.0 < (float)auVar20._0_8_) {
              __this->m_bIncrease = false;
              __this->m_time = 255.0;
              __this->m_count = __this->m_count + 1;
code_r0x001f8576:
              auVar20._4_4_ = extraout_s5;
              auVar20._0_4_ = uVar7;
            }
          }
          g = extraout_s5;
          b = extraout_s6;
          a = extraout_s7;
          if (4 < __this->m_count) {
            if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar2._12_4_ = 0;
              auVar2._0_12_ = extraout_var_04;
              auVar20 = auVar2 << 0x20;
            }
            System.DateTime::get_Now(&SStack_4a0,(void *)0x0,(void *)0x0);
            (__this->m_beginTime).kind = SStack_4a0.kind;
            auVar20._0_4_ = 0x437f0000;
            (((System_DateTime *)pUVar11)->ticks)._ticks = SStack_4a0.ticks._ticks;
            __this->m_count = 0;
            __this->m_time = 255.0;
            __this->m_bIncrease = false;
            __this->m_interval = 5;
            unaff_r8 = __this;
            g = extraout_s5_00;
            b = extraout_s6_00;
            a = extraout_s7_00;
          }
          pUVar11 = (UIControl *)0x0;
          __this_09._4_12_ = auVar20._4_12_;
          __this_09.r = auVar20._0_4_ / 255.0;
          UnityEngine.Color::_ctor(__this_09,255.0,g,b,a,&pvStack_60);
          if (__this->rankImg == (UIImage *)0x0) goto LAB_001f86ea;
          UIImage::SetColor(__this->rankImg,__this_09,pvStack_60);
        }
        break;
      case 5:
        UVar19 = UIControl::get_Rect((UIControl *)auStack_3e0,__this);
        pvStack_1c0 = (void *)auStack_3e0._0_4_;
        pvStack_1bc = (void *)auStack_3e0._4_4_;
        pvStack_1b8 = (void *)auStack_3e0._8_4_;
        fStack_1b4 = (float)auStack_3e0._12_4_;
        UnityEngine.Rect::get_y(UVar19,&pvStack_1c0);
        puVar12 = PTR_DAT_0127ee64;
        iVar5 = *(int *)PTR_DAT_0127ee64;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar12;
        }
        unaff_r8 = (NavigationMenuUI *)PTR_DAT_0127ccd8;
        iVar10 = *(int *)PTR_DAT_0127ccd8;
        uVar16 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)unaff_r8;
        }
        uVar25 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
        uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),uVar25,2);
        if ((float)uVar25 < *(float *)(*(int *)(iVar10 + 0x50) + 0xc)) {
          UVar19 = UIControl::get_Rect((UIControl *)(auStack_400 + 0x10),__this);
          pvStack_1d0 = (void *)auStack_400._16_4_;
          pvStack_1cc = pvStack_3ec;
          pvStack_1c8 = pvStack_3e8;
          fStack_1c4 = fStack_3e4;
          UnityEngine.Rect::get_x(UVar19,&pvStack_1d0);
          UVar19 = UIControl::get_Rect((UIControl *)auStack_400,__this);
          pvStack_1e0 = (void *)auStack_400._0_4_;
          pvStack_1dc = (void *)auStack_400._4_4_;
          pvStack_1d8 = (void *)auStack_400._8_4_;
          fStack_1d4 = (float)auStack_400._12_4_;
          UnityEngine.Rect::get_y(UVar19,&pvStack_1e0);
          UVar19 = UIControl::get_Rect((UIControl *)(auStack_420 + 0x10),__this);
          pvStack_1f0 = (void *)auStack_420._16_4_;
          pvStack_1ec = pvStack_40c;
          pvStack_1e8 = pvStack_408;
          fStack_1e4 = fStack_404;
          UnityEngine.Rect::get_width(UVar19,&pvStack_1f0);
          UVar19 = UIControl::get_Rect((UIControl *)auStack_420,__this);
          UVar19.m_XMin = 60.0;
          unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),UVar19._0_8_,2);
          lStack_200 = auStack_420._0_8_;
          pvStack_1f8 = (void *)auStack_420._8_4_;
          fStack_1f4 = (float)auStack_420._12_4_;
          __this_07.m_XMin = UnityEngine.Rect::get_height(UVar19,&lStack_200);
          __this_07.m_YMin = (float)extraout_var_02._0_4_;
          __this_07.m_Width = (float)extraout_var_02._4_4_;
          __this_07.m_Height = (float)extraout_var_02._8_4_;
          pvStack_430 = pvVar13;
          pvStack_42c = pvVar21;
          pvStack_428 = pvVar22;
          fStack_424 = fVar23;
          UnityEngine.Rect::_ctor(__this_07,left_02,top_02,width_02,height_02,&pvStack_430);
          set_Rect(__this,__this_07,pvStack_430);
        }
        UVar19 = UIControl::get_Rect((UIControl *)(auStack_450 + 0x10),__this);
        pvStack_210 = (void *)auStack_450._16_4_;
        pvStack_20c = pvStack_43c;
        pvStack_208 = pvStack_438;
        fStack_204 = fStack_434;
        UnityEngine.Rect::get_y(UVar19,&pvStack_210);
        iVar5 = *(int *)puVar12;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar12;
        }
        iVar10 = *(int *)unaff_r8;
        uVar16 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)unaff_r8;
        }
        uVar25 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
        uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),uVar25,2);
        pUVar11 = extraout_r0_12;
        if (*(float *)(*(int *)(iVar10 + 0x50) + 0xc) <= (float)uVar25) {
          UVar19 = UIControl::get_Rect((UIControl *)auStack_450,__this);
          pvStack_220 = (void *)auStack_450._0_4_;
          pvStack_21c = (void *)auStack_450._4_4_;
          pvStack_218 = (void *)auStack_450._8_4_;
          fStack_214 = (float)auStack_450._12_4_;
          UnityEngine.Rect::get_x(UVar19,&pvStack_220);
          iVar5 = *(int *)unaff_r8;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)unaff_r8;
          }
          iVar10 = *(int *)puVar12;
          uVar16 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar12;
          }
          unaff_d11 = CONCAT44(uVar7,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 4));
          UVar19 = UIControl::get_Rect((UIControl *)(auStack_470 + 0x10),__this);
          pvStack_230 = (void *)auStack_470._16_4_;
          pvStack_22c = pvStack_45c;
          pvStack_228 = pvStack_458;
          fStack_224 = fStack_454;
          UnityEngine.Rect::get_width(UVar19,&pvStack_230);
          pUVar11 = (UIControl *)auStack_470;
          UVar19 = UIControl::get_Rect(pUVar11,__this);
          uVar25 = FixedToFP(unaff_d11,0,0,0,0x20);
          lStack_240 = auStack_470._0_8_;
          pvStack_238 = (void *)auStack_470._8_4_;
          fStack_234 = (float)auStack_470._12_4_;
          unaff_d10 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar16),uVar25,2,
                                     0x20);
          __this_10.m_XMin = UnityEngine.Rect::get_height(UVar19,&lStack_240);
          __this_10.m_YMin = (float)extraout_var_05._0_4_;
          __this_10.m_Width = (float)extraout_var_05._4_4_;
          __this_10.m_Height = (float)extraout_var_05._8_4_;
          pvStack_480 = pvVar13;
          pvStack_47c = pvVar21;
          pvStack_478 = pvVar22;
          fStack_474 = fVar23;
          UnityEngine.Rect::_ctor(__this_10,left_04,top_04,width_04,height_04,&pvStack_480);
          set_Rect(__this,__this_10,pvStack_480);
          unaff_r8 = extraout_r0_14;
        }
      }
      if (__this->iapUI != (IAPUI *)0x0) {
        bVar4 = UIControl::get_Visible((UIControl *)__this->iapUI,(void *)0x0);
        if (!bVar4) {
          return;
        }
        if (__this->iapUI != (IAPUI *)0x0) {
          func_0x00e97d5c(&uStack_48,6);
          (*(code *)*puStack_44)(uStack_48);
          return;
        }
      }
    }
  }
LAB_001f86ea:
  func_0x00e899f0();
  aiStackY_4c8[0] = (int)(auStack_40 + 0x38) * (int)(auStack_40 + 0x38);
  iVar5 = -extraout_r1_00;
  aiStackY_4c8[1] = 0x1f86ef;
  pNStackY_4d0 = pNVar15;
  pUStackY_4cc = pUVar11;
  if (*(UIControl **)(iVar5 + 0x58) != (UIControl *)0x0) {
    bVar4 = SUB41(extraout_r1_00,0);
    UIControl::set_Visible(*(UIControl **)(iVar5 + 0x58),bVar4,(void *)0x0);
    if (*(UIControl **)(iVar5 + 0x5c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar5 + 0x5c),bVar4,(void *)0x0);
      if (*(UIControl **)(iVar5 + 0x60) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)(iVar5 + 0x60),bVar4,(void *)0x0);
        if (*(int *)(iVar5 + 100) != 0) {
          *(bool *)(*(int *)(iVar5 + 100) + 0x20) = bVar4;
          return;
        }
      }
    }
  }
  pUVar11 = (UIControl *)func_0x00e899f0();
  cVar3 = cRam0141c690;
  uStackY_4d4 = 0x1f873f;
  puStackY_53c = auStackY_5a0;
  puStackY_54c = PTR____gxx_personality_sj0_0127c070;
  puStackY_548 = &UNK_012580f0;
  puStackY_540 = &UNK_00088745;
  ppiStackY_544 = &piStackY_4d8;
  pvStackY_530 = pvVar13;
  pvStackY_52c = pvVar21;
  pvStackY_528 = pvVar22;
  fStackY_524 = fVar23;
  uStackY_520 = unaff_d10;
  uStackY_518 = unaff_d11;
  piStackY_4d8 = aiStackY_4c8;
  func_0x00e0bfbc(auStackY_564);
  if (cVar3 == '\0') {
    uStackY_560 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStackY_560 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar7;
    uStackY_560 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    cRam0141c690 = '\x01';
  }
  uStackY_560 = 0xffffffff;
  UIControl::Draw(pUVar11,(void *)0x0);
  uStackY_560 = 0xffffffff;
  bVar4 = UIControl::get_Visible(pUVar11,(void *)0x0);
  if (bVar4) {
    if (pUVar11[1].klass == (void *)0x0) {
      uStackY_560 = 0xffffffff;
      func_0x00e899f0();
      uStackY_560 = 0xffffffff;
      func_0x00e0bfa0();
      uStackY_560 = 0xffffffff;
      iVar5 = func_0x00085808(unaff_r8);
      cVar3 = cRam0141c65c;
      pUStackY_638 = (UIPanelX *)((iVar5 - extraout_r12 * extraout_r12) * 0x20);
      uStackY_5a4 = 0x887fb;
      pppiStackY_614 = &ppiStackY_5a8;
      puStackY_60c = (undefined1 *)&puStackY_670;
      puStackY_61c = PTR____gxx_personality_sj0_0127c070;
      puStackY_618 = &UNK_01258110;
      puStackY_610 = &UNK_0008897b;
      pvStackY_600 = pvVar13;
      pvStackY_5fc = pvVar21;
      pvStackY_5f8 = pvVar22;
      fStackY_5f4 = fVar23;
      uStackY_5f0 = unaff_d10;
      uStackY_5e8 = unaff_d11;
      ppiStackY_5a8 = &piStackY_4d8;
      func_0x00e0bfbc(auStackY_634);
      puVar12 = extraout_r1;
      if (cVar3 == '\0') {
        uStackY_630 = 0xffffffff;
        uVar7 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar7;
        uStackY_630 = 0xffffffff;
        uVar7 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar7;
        uStackY_630 = 0xffffffff;
        uVar7 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar7;
        uStackY_630 = 0xffffffff;
        uVar7 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar7;
        uStackY_630 = 0xffffffff;
        uVar7 = func_0x00e8e864(0x80000270);
        puVar12 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar7;
        cRam0141c65c = '\x01';
      }
      uStackY_654 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_650 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_64c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStackY_658 = 0;
      uStackY_630 = 0xffffffff;
      UIPanelX::Destory(pUStackY_638,puVar12);
      pvVar13 = (void *)pUStackY_638[1].m_Rect.m_XMin;
      if (pvVar13 == (void *)0x0) {
LAB_00088a24:
        if (pUStackY_638[1].m_Rect.m_YMin != 0.0) {
          uStackY_630 = 0xffffffff;
          func_0x00e97d5c(&uStackY_640,7);
          uStackY_630 = 0xffffffff;
          (*(code *)*puStackY_63c)(uStackY_640);
        }
        if (pUStackY_638[1].m_Rect.m_Width != 0.0) {
          uStackY_630 = 0xffffffff;
          func_0x00e97d5c(&uStackY_640,7);
          uStackY_630 = 0xffffffff;
          (*(code *)*puStackY_63c)(uStackY_640);
        }
        func_0x00e0bfa4(auStackY_634);
        return;
      }
      uStackY_630 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_658,pvVar13);
      puStackY_66c = (undefined4 *)PTR_DAT_0127d140;
      puStackY_670 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStackY_630 = 3;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStackY_658,(void *)*puStackY_66c);
        if (!bVar4) break;
        uStackY_630 = 4;
        pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStackY_658,(void *)*puStackY_670);
        if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStackY_630 = 1;
          func_0x00e97d5c(&uStackY_648,7);
          uStackY_630 = 2;
          (*(code *)*puStackY_644)(uStackY_648);
        }
      }
      uStackY_668 = uStackY_658;
      uStackY_664 = uStackY_654;
      uStackY_660 = uStackY_650;
      uStackY_65c = uStackY_64c;
      uStackY_630 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar5 == 0) {
        uStackY_630 = 0xffffffff;
        func_0x00e899f0();
        uStackY_630 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStackY_630 = 0xffffffff;
        func_0x00e97d9c(&uStackY_640,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_630 = 0xffffffff;
        (*(code *)*puStackY_63c)(uStackY_640);
        if (pUStackY_638[1].m_Rect.m_XMin != 0.0) {
          uStackY_630 = 0xffffffff;
          func_0x00e97d5c(&uStackY_640,0x17);
          uStackY_630 = 0xffffffff;
          (*(code *)*puStackY_63c)(uStackY_640);
          goto LAB_00088a24;
        }
      }
      uStackY_630 = 0xffffffff;
      func_0x00e899f0();
      uStackY_630 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStackY_560 = 0xffffffff;
    func_0x00e97d5c(&uStackY_570,0x2b);
    uStackY_560 = 0xffffffff;
    iStackY_568 = (*(code *)*puStackY_56c)(uStackY_570);
    if (iStackY_568 == 0) {
      uStackY_560 = 8;
      func_0x00e899f0();
    }
    else {
      puStackY_58c = (undefined4 *)PTR_DAT_0127c754;
      puStackY_590 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStackY_560 = 9;
      func_0x00e97d9c(&uStackY_578,1,*puStackY_58c,iStackY_568);
      uStackY_560 = 10;
      iVar5 = (*(code *)*puStackY_574)(uStackY_578);
      puVar12 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStackY_560 = 1;
      func_0x00e97d9c(&uStackY_588,0,*puStackY_58c,iStackY_568);
      uStackY_560 = 2;
      uVar7 = (*(code *)*puStackY_584)(uStackY_588);
      uStackY_560 = 3;
      pUVar11 = (UIControl *)func_0x0008a690(uVar7,*puStackY_590);
      if (pUVar11 == (UIControl *)0x0) {
        uStackY_560 = 4;
        func_0x00e899f0();
        pUVar11 = extraout_r2;
      }
      uStackY_560 = 5;
      pUStackY_594 = pUVar11;
      bVar4 = UIControl::get_Visible(pUVar11,(void *)0x0);
      if (bVar4) {
        uStackY_560 = 6;
        func_0x00e97d5c(&uStackY_580,5,pUStackY_594);
        uStackY_560 = 7;
        (*(code *)*puStackY_57c)(uStackY_580);
      }
    }
    uStackY_560 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStackY_568,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStackY_560 = 0xffffffff;
      func_0x00e97d9c(&uStackY_570,0,*(undefined4 *)puVar12);
      uStackY_560 = 0xffffffff;
      (*(code *)*puStackY_56c)(uStackY_570);
    }
  }
  func_0x00e0bfa4(auStackY_564);
  return;
}



// void NavigationMenuUI__SetNavVisable (NavigationMenuUI_o* __this, bool bVisable, const MethodInfo* method);
// RVA 0x1f46fc

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::SetNavVisable(NavigationMenuUI *__this,bool bVisable,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  UIControl *pUVar6;
  undefined *extraout_r1;
  undefined *puVar7;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  UIPanelX *pUStack_178;
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  undefined1 **ppuStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  UIControl *pUStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined1 auStack_18 [8];
  
  if (__this->optionTxtBtn != (UITextButton *)0x0) {
    UIControl::set_Visible((UIControl *)__this->optionTxtBtn,bVisable,(void *)0x0);
    if (__this->extraTxtBtn != (UITextButton *)0x0) {
      UIControl::set_Visible((UIControl *)__this->extraTxtBtn,bVisable,(void *)0x0);
      if (__this->customizeTxtBtn != (UITextButton *)0x0) {
        UIControl::set_Visible((UIControl *)__this->customizeTxtBtn,bVisable,(void *)0x0);
        if (__this->shopTxtBtn != (UITextButton *)0x0) {
          __this->shopTxtBtn->m_Visible = bVisable;
          return;
        }
      }
    }
  }
  pUVar6 = (UIControl *)func_0x00e899f0();
  cVar1 = cRam0141c690;
  func_0x00e0bfbc(auStack_a4);
  if (cVar1 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_a0 = 0xffffffff;
  UIControl::Draw(pUVar6,(void *)0x0);
  uStack_a0 = 0xffffffff;
  bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
  if (bVar2) {
    if (pUVar6[1].klass == (void *)0x0) {
      uStack_a0 = 0xffffffff;
      func_0x00e899f0();
      uStack_a0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_a0 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_178 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_e4 = 0x887fb;
      ppuStack_154 = &puStack_e8;
      puStack_14c = (undefined1 *)&puStack_1b0;
      puStack_15c = PTR____gxx_personality_sj0_0127c070;
      puStack_158 = &UNK_01258110;
      puStack_150 = &UNK_0008897b;
      puStack_e8 = auStack_18;
      func_0x00e0bfbc(auStack_174);
      puVar7 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        puVar7 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_198 = 0;
      uStack_170 = 0xffffffff;
      UIPanelX::Destory(pUStack_178,puVar7);
      method_00 = (void *)pUStack_178[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_178[1].m_Rect.m_YMin != 0.0) {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_180,7);
          uStack_170 = 0xffffffff;
          (*(code *)*puStack_17c)(uStack_180);
        }
        if (pUStack_178[1].m_Rect.m_Width != 0.0) {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_180,7);
          uStack_170 = 0xffffffff;
          (*(code *)*puStack_17c)(uStack_180);
        }
        func_0x00e0bfa4(auStack_174);
        return;
      }
      uStack_170 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_198,method_00);
      puStack_1ac = (undefined4 *)PTR_DAT_0127d140;
      puStack_1b0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_170 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_198,(void *)*puStack_1ac);
        if (!bVar2) break;
        uStack_170 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_198,(void *)*puStack_1b0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_170 = 1;
          func_0x00e97d5c(&uStack_188,7);
          uStack_170 = 2;
          (*(code *)*puStack_184)(uStack_188);
        }
      }
      uStack_1a8 = uStack_198;
      uStack_1a4 = uStack_194;
      uStack_1a0 = uStack_190;
      uStack_19c = uStack_18c;
      uStack_170 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_170 = 0xffffffff;
        func_0x00e899f0();
        uStack_170 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_170 = 0xffffffff;
        func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_170 = 0xffffffff;
        (*(code *)*puStack_17c)(uStack_180);
        if (pUStack_178[1].m_Rect.m_XMin != 0.0) {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_180,0x17);
          uStack_170 = 0xffffffff;
          (*(code *)*puStack_17c)(uStack_180);
          goto LAB_00088a24;
        }
      }
      uStack_170 = 0xffffffff;
      func_0x00e899f0();
      uStack_170 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x2b);
    uStack_a0 = 0xffffffff;
    iStack_a8 = (*(code *)*puStack_ac)(uStack_b0);
    if (iStack_a8 == 0) {
      uStack_a0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_d0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_a0 = 9;
      func_0x00e97d9c(&uStack_b8,1,*puStack_cc,iStack_a8);
      uStack_a0 = 10;
      iVar4 = (*(code *)*puStack_b4)(uStack_b8);
      puVar7 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_a0 = 1;
      func_0x00e97d9c(&uStack_c8,0,*puStack_cc,iStack_a8);
      uStack_a0 = 2;
      uVar3 = (*(code *)*puStack_c4)(uStack_c8);
      uStack_a0 = 3;
      pUVar6 = (UIControl *)func_0x0008a690(uVar3,*puStack_d0);
      if (pUVar6 == (UIControl *)0x0) {
        uStack_a0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r2;
      }
      uStack_a0 = 5;
      pUStack_d4 = pUVar6;
      bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
      if (bVar2) {
        uStack_a0 = 6;
        func_0x00e97d5c(&uStack_c0,5,pUStack_d4);
        uStack_a0 = 7;
        (*(code *)*puStack_bc)(uStack_c0);
      }
    }
    uStack_a0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)puVar7);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
    }
  }
  func_0x00e0bfa4(auStack_a4);
  return;
}



// void NavigationMenuUI__Draw (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1f4740

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::Draw(NavigationMenuUI *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UIControl *__this_00;
  UnityEngine_GUILayoutEntry *pUVar5;
  undefined *extraout_r1;
  undefined *puVar6;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  UIPanelX *pUStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  UIControl *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c690;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012580f0;
  puStack_70 = &UNK_00088745;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_90 = 0xffffffff;
  UIControl::Draw((UIControl *)__this,(void *)0x0);
  uStack_90 = 0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar2) {
    if (__this->m_Controls == (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_168 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      puStack_148 = &UNK_01258110;
      puStack_140 = &UNK_0008897b;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      puVar6 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        puVar6 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      UIPanelX::Destory(pUStack_168,puVar6);
      method_00 = (void *)pUStack_168[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_168[1].m_Rect.m_YMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (pUStack_168[1].m_Rect.m_Width != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        func_0x00e0bfa4(auStack_164);
        return;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_188,method_00);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_160 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_188,(void *)*puStack_19c);
        if (!bVar2) break;
        uStack_160 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_188,(void *)*puStack_1a0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_160 = 1;
          func_0x00e97d5c(&uStack_178,7);
          uStack_160 = 2;
          (*(code *)*puStack_174)(uStack_178);
        }
      }
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_160 = 0xffffffff;
        func_0x00e899f0();
        uStack_160 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        if (pUStack_168[1].m_Rect.m_XMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,0x17);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
          goto LAB_00088a24;
        }
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar6 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      __this_00 = (UIControl *)func_0x0008a690(uVar3,*puStack_c0);
      if (__this_00 == (UIControl *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        __this_00 = extraout_r2;
      }
      uStack_90 = 5;
      pUStack_c4 = __this_00;
      bVar2 = UIControl::get_Visible(__this_00,(void *)0x0);
      if (bVar2) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,pUStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar6);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  func_0x00e0bfa4(auStack_94);
  return;
}



// bool NavigationMenuUI__HandleInput (NavigationMenuUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1f4748

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NavigationMenuUI::HandleInput(NavigationMenuUI *__this,UITouchInner touch,void *method)

{
  byte bVar1;
  UITouchInner touch_00;
  undefined *puVar2;
  bool bVar3;
  undefined1 extraout_r0;
  NavigationMenuUI *__this_00;
  NavigationMenuUI *__this_01;
  undefined4 uVar4;
  IAPUI *pIVar5;
  AudioManager *pAVar6;
  IAPUI *extraout_r0_00;
  IAPUI *extraout_r0_01;
  IAPUI *extraout_r0_02;
  int iVar7;
  undefined1 *puVar8;
  void *method_00;
  IAPUI *pIVar9;
  System_String *name;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  code *pcVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  float fStack_6c;
  NavigationMenuUI *pNStack_68;
  int **ppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  float fStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  bVar1 = __this->m_state;
  fVar11 = (float)touch.phase;
  fVar13 = touch.deltaPosition.x;
  if (bVar1 == 1) {
    touch_00.position.x = touch.position.x;
    touch_00.fingerId = touch.fingerId;
    touch_00.position.y = touch.position.y;
    touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
    touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
    touch_00.deltaTime = touch.deltaTime;
    touch_00.tapCount = touch.tapCount;
    touch_00.phase = touch.phase;
    bVar3 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,(void *)0x0);
    if (bVar3) {
      return true;
    }
    return false;
  }
  if (bVar1 == 5) {
    fVar11 = fVar13;
    if (__this->iapUI != (IAPUI *)0x0) {
      func_0x00e97d5c(&uStack_28,8);
      (*(code *)*puStack_24)(uStack_28);
      return false;
    }
  }
  else {
    if (bVar1 != 4) {
      return false;
    }
    if (__this->activeMenuImg != (UIImage *)0x0) {
      func_0x00e97d5c(&uStack_28,8);
      (*(code *)*puStack_24)(uStack_28);
      return false;
    }
  }
  __this_00 = (NavigationMenuUI *)func_0x00e899f0();
  uStack_44 = 0x1f8805;
  fStack_4c = fVar13;
  piStack_48 = (int *)((int)register0x00000054 + -8);
  if (__this_00->shadowImg != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this_00->shadowImg,true,(void *)0x0);
    if ((__this_00->iapUI != (IAPUI *)0x0) &&
       (IAPUI::Create(__this_00->iapUI,method_00), __this_00->iapUI != (IAPUI *)0x0)) {
      func_0x00e97d5c(&uStack_54,0xe);
      (*(code *)*puStack_50)(uStack_54);
      __this_00->m_state = 5;
      SetNavVisable(__this_00,false,method_02);
      return (bool)extraout_r0;
    }
  }
  uVar12 = func_0x00e899f0();
  pIVar9 = (IAPUI *)((ulonglong)uVar12 >> 0x20);
  __this_01 = (NavigationMenuUI *)uVar12;
  uStack_58 = 0x1f884b;
  fStack_6c = fVar11;
  pNStack_68 = __this_00;
  ppiStack_5c = &piStack_48;
  if (cRam0141e494 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    uVar4 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4e2);
    *(undefined4 *)PTR_DAT_0127f164 = uVar4;
    cRam0141e494 = '\x01';
  }
  if (pIVar9 == (IAPUI *)__this_01->activeMenuImg) {
    pIVar5 = (IAPUI *)(uint)__this_01->m_state;
    if (pIVar5 == (IAPUI *)0x1) {
      __this_01->m_state = 3;
      if (__this_01->m_Parent == (void *)0x0) {
LAB_001f8ce4:
        func_0x00e899f0();
        if (cRam0141e49c == '\x01') {
          iVar7 = *(int *)PTR_DAT_0127ee68;
        }
        else {
          iVar7 = func_0x00e8e7f8(0x3a0);
          *(int *)PTR_DAT_0127ee68 = iVar7;
          cRam0141e49c = '\x01';
        }
        puVar8 = *(undefined1 **)(iVar7 + 0x50);
        *puVar8 = 5;
        return SUB41(puVar8,0);
      }
      func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_70)(uStack_74,__this_01,1,0,0,puStack_70);
      if (__this_01->shadowImg == (UIImage *)0x0) goto LAB_001f8ce4;
      UIControl::set_Visible((UIControl *)__this_01->shadowImg,true,(void *)0x0);
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar2 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar6 == (AudioManager *)0x0) goto LAB_001f8ce4;
      name = *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
    }
    else {
      if (pIVar5 != (IAPUI *)0x4) goto LAB_001f8c74;
      __this_01->m_state = 2;
      if ((__this_01->shadowImg == (UIImage *)0x0) ||
         (UIControl::set_Visible((UIControl *)__this_01->shadowImg,false,(void *)0x0),
         __this_01->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_70)(uStack_74,__this_01,0,0,0,puStack_70);
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar2 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar6 == (AudioManager *)0x0) goto LAB_001f8ce4;
      name = *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x10);
    }
    AudioManager::PlaySound(pAVar6,name,(void *)0x0);
    pIVar5 = extraout_r0_00;
  }
  else {
    if (pIVar9 == (IAPUI *)__this_01->optionTxtBtn) {
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar2 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pAVar6 == (AudioManager *)0x0) ||
         (AudioManager::PlaySound
                    (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0),
         __this_01->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar4 = 4;
      pcVar10 = (code *)*puStack_70;
    }
    else {
      if (pIVar9 == (IAPUI *)__this_01->extraTxtBtn) {
        if (__this_01->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_70)(uStack_74,__this_01,5,0,0,puStack_70);
          pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar2 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pAVar6 != (AudioManager *)0x0) {
            AudioManager::PlaySound
                      (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0)
            ;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f164,(void *)0x0);
            pIVar5 = extraout_r0_01;
            goto LAB_001f8c74;
          }
        }
        goto LAB_001f8ce4;
      }
      if (pIVar9 == (IAPUI *)__this_01->customizeTxtBtn) {
        pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar2 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar6 == (AudioManager *)0x0) ||
           (AudioManager::PlaySound
                      (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0)
           , __this_01->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar4 = 3;
        pcVar10 = (code *)*puStack_70;
      }
      else if (pIVar9 == (IAPUI *)__this_01->shopTxtBtn) {
        pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar2 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar6 == (AudioManager *)0x0) ||
           (AudioManager::PlaySound
                      (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0)
           , __this_01->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar4 = 2;
        pcVar10 = (code *)*puStack_70;
      }
      else {
        if (pIVar9 == (IAPUI *)__this_01->IAPImg) {
          pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar2 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pAVar6 != (AudioManager *)0x0) {
            AudioManager::PlaySound
                      (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0)
            ;
            if ((__this_01->iapUI != (IAPUI *)0x0) &&
               (IAPUI::Create(__this_01->iapUI,method_01), __this_01->iapUI != (IAPUI *)0x0)) {
              func_0x00e97d5c(&uStack_74,0xe);
              (*(code *)*puStack_70)(uStack_74);
              __this_01->m_state = 5;
              SetNavVisable(__this_01,false,method_04);
              pIVar5 = extraout_r0_02;
              goto LAB_001f8c74;
            }
          }
          goto LAB_001f8ce4;
        }
        pIVar5 = __this_01->iapUI;
        if (pIVar9 != pIVar5) goto LAB_001f8c74;
        pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar2 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar6 == (AudioManager *)0x0) goto LAB_001f8ce4;
        AudioManager::PlaySound
                  (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0);
        __this_01->m_state = 4;
        SetNavVisable(__this_01,true,method_03);
        if (__this_01->m_Parent == (void *)0x0) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar4 = 1;
        pcVar10 = (code *)*puStack_70;
      }
    }
    pIVar5 = (IAPUI *)(*pcVar10)(uStack_74,__this_01,uVar4,0,0,puStack_70);
  }
LAB_001f8c74:
  return SUB41(pIVar5,0);
}



// void NavigationMenuUI__ShowIAP (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1f4804

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::ShowIAP(NavigationMenuUI *__this,void *method)

{
  undefined *puVar1;
  NavigationMenuUI *__this_00;
  undefined4 uVar2;
  AudioManager *pAVar3;
  int iVar4;
  void *method_00;
  IAPUI *pIVar5;
  System_String *name;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  code *pcVar6;
  undefined8 uVar7;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->shadowImg != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->shadowImg,true,(void *)0x0);
    if ((__this->iapUI != (IAPUI *)0x0) &&
       (IAPUI::Create(__this->iapUI,method_00), __this->iapUI != (IAPUI *)0x0)) {
      func_0x00e97d5c(&uStack_14,0xe);
      (*(code *)*puStack_10)(uStack_14);
      __this->m_state = 5;
      SetNavVisable(__this,false,method_02);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  pIVar5 = (IAPUI *)((ulonglong)uVar7 >> 0x20);
  __this_00 = (NavigationMenuUI *)uVar7;
  if (cRam0141e494 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4e2);
    *(undefined4 *)PTR_DAT_0127f164 = uVar2;
    cRam0141e494 = '\x01';
  }
  if (pIVar5 == (IAPUI *)__this_00->activeMenuImg) {
    if (__this_00->m_state == 1) {
      __this_00->m_state = 3;
      if (__this_00->m_Parent == (void *)0x0) {
LAB_001f8ce4:
        func_0x00e899f0();
        if (cRam0141e49c == '\x01') {
          iVar4 = *(int *)PTR_DAT_0127ee68;
        }
        else {
          iVar4 = func_0x00e8e7f8(0x3a0);
          *(int *)PTR_DAT_0127ee68 = iVar4;
          cRam0141e49c = '\x01';
        }
        **(undefined1 **)(iVar4 + 0x50) = 5;
        return;
      }
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_30)(uStack_34,__this_00,1,0,0,puStack_30);
      if (__this_00->shadowImg == (UIImage *)0x0) goto LAB_001f8ce4;
      UIControl::set_Visible((UIControl *)__this_00->shadowImg,true,(void *)0x0);
      pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar3 == (AudioManager *)0x0) goto LAB_001f8ce4;
      name = *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
    }
    else {
      if (__this_00->m_state != 4) {
        return;
      }
      __this_00->m_state = 2;
      if ((__this_00->shadowImg == (UIImage *)0x0) ||
         (UIControl::set_Visible((UIControl *)__this_00->shadowImg,false,(void *)0x0),
         __this_00->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_30)(uStack_34,__this_00,0,0,0,puStack_30);
      pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar3 == (AudioManager *)0x0) goto LAB_001f8ce4;
      name = *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10);
    }
    AudioManager::PlaySound(pAVar3,name,(void *)0x0);
  }
  else {
    if (pIVar5 == (IAPUI *)__this_00->optionTxtBtn) {
      pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pAVar3 == (AudioManager *)0x0) ||
         (AudioManager::PlaySound
                    (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0),
         __this_00->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar2 = 4;
      pcVar6 = (code *)*puStack_30;
    }
    else {
      if (pIVar5 == (IAPUI *)__this_00->extraTxtBtn) {
        if (__this_00->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_30)(uStack_34,__this_00,5,0,0,puStack_30);
          pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar1 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pAVar3 != (AudioManager *)0x0) {
            AudioManager::PlaySound
                      (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0)
            ;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f164,(void *)0x0);
            return;
          }
        }
        goto LAB_001f8ce4;
      }
      if (pIVar5 == (IAPUI *)__this_00->customizeTxtBtn) {
        pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar3 == (AudioManager *)0x0) ||
           (AudioManager::PlaySound
                      (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0)
           , __this_00->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 3;
        pcVar6 = (code *)*puStack_30;
      }
      else if (pIVar5 == (IAPUI *)__this_00->shopTxtBtn) {
        pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar3 == (AudioManager *)0x0) ||
           (AudioManager::PlaySound
                      (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0)
           , __this_00->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 2;
        pcVar6 = (code *)*puStack_30;
      }
      else {
        if (pIVar5 == (IAPUI *)__this_00->IAPImg) {
          pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar1 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pAVar3 != (AudioManager *)0x0) {
            AudioManager::PlaySound
                      (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0)
            ;
            if ((__this_00->iapUI != (IAPUI *)0x0) &&
               (IAPUI::Create(__this_00->iapUI,method_01), __this_00->iapUI != (IAPUI *)0x0)) {
              func_0x00e97d5c(&uStack_34,0xe);
              (*(code *)*puStack_30)(uStack_34);
              __this_00->m_state = 5;
              SetNavVisable(__this_00,false,method_04);
              return;
            }
          }
          goto LAB_001f8ce4;
        }
        if (pIVar5 != __this_00->iapUI) {
          return;
        }
        pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar3 == (AudioManager *)0x0) goto LAB_001f8ce4;
        AudioManager::PlaySound
                  (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
        __this_00->m_state = 4;
        SetNavVisable(__this_00,true,method_03);
        if (__this_00->m_Parent == (void *)0x0) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 1;
        pcVar6 = (code *)*puStack_30;
      }
    }
    (*pcVar6)(uStack_34,__this_00,uVar2,0,0,puStack_30);
  }
  return;
}



// void NavigationMenuUI__HandleEvent (NavigationMenuUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f484c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::HandleEvent
               (NavigationMenuUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  AudioManager *pAVar3;
  int iVar4;
  System_String *name;
  void *method_00;
  void *method_01;
  void *method_02;
  code *pcVar5;
  float extraout_s0;
  float extraout_s1;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e494 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4e2);
    *(undefined4 *)PTR_DAT_0127f164 = uVar2;
    cRam0141e494 = '\x01';
    wparam = extraout_s0;
    lparam = extraout_s1;
  }
  if ((UIImage *)control == __this->activeMenuImg) {
    if (__this->m_state == 1) {
      __this->m_state = 3;
      if (__this->m_Parent == (void *)0x0) {
LAB_001f8ce4:
        func_0x00e899f0();
        if (cRam0141e49c == '\x01') {
          iVar4 = *(int *)PTR_DAT_0127ee68;
        }
        else {
          iVar4 = func_0x00e8e7f8(0x3a0);
          *(int *)PTR_DAT_0127ee68 = iVar4;
          cRam0141e49c = '\x01';
        }
        **(undefined1 **)(iVar4 + 0x50) = 5;
        return;
      }
      func_0x00e97d9c(wparam,lparam,&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_1c)(uStack_20,__this,1,0,0,puStack_1c);
      if (__this->shadowImg == (UIImage *)0x0) goto LAB_001f8ce4;
      UIControl::set_Visible((UIControl *)__this->shadowImg,true,(void *)0x0);
      pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar3 == (AudioManager *)0x0) goto LAB_001f8ce4;
      name = *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
    }
    else {
      if (__this->m_state != 4) {
        return;
      }
      __this->m_state = 2;
      if ((__this->shadowImg == (UIImage *)0x0) ||
         (UIControl::set_Visible((UIControl *)__this->shadowImg,false,(void *)0x0),
         __this->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_1c)(uStack_20,__this,0,0,0,puStack_1c);
      pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar3 == (AudioManager *)0x0) goto LAB_001f8ce4;
      name = *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10);
    }
    AudioManager::PlaySound(pAVar3,name,(void *)0x0);
  }
  else {
    if ((UITextButton *)control == __this->optionTxtBtn) {
      pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pAVar3 == (AudioManager *)0x0) ||
         (AudioManager::PlaySound
                    (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0),
         __this->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar2 = 4;
      pcVar5 = (code *)*puStack_1c;
    }
    else {
      if ((UITextButton *)control == __this->extraTxtBtn) {
        if (__this->m_Parent != (void *)0x0) {
          func_0x00e97d9c(wparam,lparam,&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_1c)(uStack_20,__this,5,0,0,puStack_1c);
          pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar1 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pAVar3 != (AudioManager *)0x0) {
            AudioManager::PlaySound
                      (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0)
            ;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f164,(void *)0x0);
            return;
          }
        }
        goto LAB_001f8ce4;
      }
      if ((UITextButton *)control == __this->customizeTxtBtn) {
        pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar3 == (AudioManager *)0x0) ||
           (AudioManager::PlaySound
                      (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0)
           , __this->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 3;
        pcVar5 = (code *)*puStack_1c;
      }
      else if ((UITextButton *)control == __this->shopTxtBtn) {
        pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar3 == (AudioManager *)0x0) ||
           (AudioManager::PlaySound
                      (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0)
           , __this->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 2;
        pcVar5 = (code *)*puStack_1c;
      }
      else {
        if ((UIImage *)control == __this->IAPImg) {
          pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar1 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pAVar3 != (AudioManager *)0x0) {
            AudioManager::PlaySound
                      (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0)
            ;
            if ((__this->iapUI != (IAPUI *)0x0) &&
               (IAPUI::Create(__this->iapUI,method_00), __this->iapUI != (IAPUI *)0x0)) {
              func_0x00e97d5c(&uStack_20,0xe);
              (*(code *)*puStack_1c)(uStack_20);
              __this->m_state = 5;
              SetNavVisable(__this,false,method_02);
              return;
            }
          }
          goto LAB_001f8ce4;
        }
        if ((IAPUI *)control != __this->iapUI) {
          return;
        }
        pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar3 == (AudioManager *)0x0) goto LAB_001f8ce4;
        AudioManager::PlaySound
                  (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
        __this->m_state = 4;
        SetNavVisable(__this,true,method_01);
        if (__this->m_Parent == (void *)0x0) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 1;
        pcVar5 = (code *)*puStack_1c;
      }
    }
    (*pcVar5)(uStack_20,__this,uVar2,0,0,puStack_1c);
  }
  return;
}



