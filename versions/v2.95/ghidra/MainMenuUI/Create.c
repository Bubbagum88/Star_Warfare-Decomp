// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMenuUI__Create (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e2540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::Create(MainMenuUI *__this,void *method)

{
  System_DateTime value;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  undefined4 uVar5;
  UIStateManager *pUVar6;
  UIManager *pUVar7;
  Res2DManager *pRVar8;
  UIImage *pUVar9;
  UIAnimation *pUVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UIClickButton *pUVar11;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  NavigationMenuUI *pNVar12;
  undefined4 extraout_r0_10;
  GameApp *pGVar13;
  FrUIText *pFVar14;
  int iVar15;
  UIGift *pUVar16;
  MessageBoxUI *pMVar17;
  NetLoadingUI *pNVar18;
  UnityEngine_Object *pUVar19;
  UnityEngine_Transform *pUVar20;
  UserState *__this_00;
  void *method_00;
  NavigationMenuUI *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UIManager *extraout_r2;
  UIManager *pUVar21;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  UIManager *extraout_r2_06;
  UIManager *extraout_r2_07;
  UIManager *extraout_r2_08;
  UIManager *extraout_r2_09;
  UIManager *extraout_r2_10;
  UIManager *extraout_r2_11;
  UIManager *extraout_r2_12;
  void *method_05;
  UIManager *extraout_r2_13;
  System_String *format;
  UnitUI *ui;
  undefined4 uVar22;
  void *pvVar23;
  System_String *pSVar24;
  undefined4 uVar25;
  UIManager *unaff_r11;
  float extraout_s0;
  UnityEngine_Rect UVar26;
  undefined1 extraout_var [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_06 [12];
  undefined1 auVar30 [16];
  undefined1 auVar34 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar31 [16];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar32 [16];
  UnityEngine_Quaternion UVar33;
  float left;
  float extraout_s4;
  float extraout_s4_00;
  float fVar35;
  float width;
  float y;
  undefined4 extraout_s4_01;
  float y_00;
  float y_01;
  float top;
  float extraout_s5;
  float extraout_s5_00;
  float top_00;
  float z;
  undefined4 extraout_s5_01;
  float z_00;
  float z_01;
  float width_00;
  float extraout_s6;
  float extraout_s6_00;
  float width_01;
  undefined4 extraout_s6_01;
  float height;
  float extraout_s7;
  float extraout_s7_00;
  float height_00;
  float fVar36;
  Anim *pAVar37;
  Frame *pFVar38;
  undefined8 uVar39;
  System_TimeSpan __this_06;
  UnityEngine_Quaternion rotation;
  System_DateTime __this_07;
  System_DateTime __this_08;
  Frame *pFVar40;
  void *pvVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  System_TimeSpan SStack_2d0;
  System_DateTime SStack_2c8;
  System_DateTime SStack_2bc;
  System_DateTime SStack_2b0;
  void *pvStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  void *pvStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined1 auStack_28c [4];
  int iStack_288;
  void *pvStack_284;
  void *pvStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  void *pvStack_270;
  float fStack_26c;
  Anim *pAStack_268;
  Frame *pFStack_264;
  undefined1 auStack_260 [28];
  float fStack_244;
  undefined1 auStack_240 [28];
  float fStack_224;
  void *pvStack_220;
  float fStack_21c;
  Anim *pAStack_218;
  Frame *pFStack_214;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [32];
  undefined1 auStack_1e0 [32];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [32];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [32];
  UnityEngine_Vector2 UStack_160;
  void *pvStack_158;
  int iStack_154;
  void *pvStack_150;
  float fStack_14c;
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [32];
  longlong lStack_108;
  float fStack_100;
  longlong lStack_fc;
  UnityEngine_Rect UStack_f4;
  Anim *pAStack_e4;
  Frame *pFStack_e0;
  longlong lStack_dc;
  Anim *pAStack_d4;
  Frame *pFStack_d0;
  longlong lStack_cc;
  Anim *pAStack_c4;
  Frame *pFStack_c0;
  longlong lStack_bc;
  Anim *pAStack_b4;
  Frame *pFStack_b0;
  UnityEngine_Vector2 UStack_ac;
  Anim *pAStack_a4;
  Frame *pFStack_a0;
  UnityEngine_Vector2 UStack_9c;
  Anim *pAStack_94;
  Frame *pFStack_90;
  longlong lStack_8c;
  Anim *pAStack_84;
  Frame *pFStack_80;
  longlong lStack_7c;
  Anim *pAStack_74;
  Frame *pFStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  longlong lStack_64;
  int iStack_5c;
  UnityEngine_Vector2 UStack_58;
  Anim *pAStack_50;
  Frame *pFStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141e3b8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3a3);
    *(undefined4 *)PTR_DAT_0127ef64 = uVar5;
    uVar5 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3a2);
    *(undefined4 *)PTR_DAT_0127ee50 = uVar5;
    uVar5 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3a4);
    *(undefined4 *)PTR_DAT_0127ef84 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uVar5 = func_0x00e8f1d0(0xd);
    *(undefined4 *)PTR_DAT_0127c438 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar5;
    uVar5 = func_0x00e8f1d0(0x4c9);
    *(undefined4 *)PTR_DAT_0127f100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4ca);
    *(undefined4 *)PTR_DAT_0127f104 = uVar5;
    uVar5 = func_0x00e8f1d0(0x491);
    *(undefined4 *)PTR_DAT_0127f02c = uVar5;
    uVar5 = func_0x00e8f1d0(0x4c1);
    cRam0141e3b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0e0 = uVar5;
  }
  pvVar41 = (void *)0x0;
  fVar36 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar37 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar38 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_7c = (ulonglong)(uint)fVar36 << 0x20;
  pFStack_70 = pFVar38;
  pAStack_74 = pAVar37;
  lStack_8c = (ulonglong)(uint)fVar36 << 0x20;
  pFStack_80 = pFVar38;
  pAStack_84 = pAVar37;
  UStack_9c = (UnityEngine_Vector2)((ulonglong)(uint)fVar36 << 0x20);
  pFStack_90 = pFVar38;
  pAStack_94 = pAVar37;
  UStack_ac = (UnityEngine_Vector2)((ulonglong)(uint)fVar36 << 0x20);
  pFStack_a0 = pFVar38;
  pAStack_a4 = pAVar37;
  lStack_bc = (ulonglong)(uint)fVar36 << 0x20;
  pFStack_b0 = pFVar38;
  pAStack_b4 = pAVar37;
  lStack_cc = (ulonglong)(uint)fVar36 << 0x20;
  pFStack_c0 = pFVar38;
  pAStack_c4 = pAVar37;
  lStack_dc = (ulonglong)(uint)fVar36 << 0x20;
  pFStack_d0 = pFVar38;
  pAStack_d4 = pAVar37;
  UStack_f4._8_8_ = (ulonglong)(uint)fVar36 << 0x20;
  pFStack_e0 = pFVar38;
  pAStack_e4 = pAVar37;
  UStack_58 = (UnityEngine_Vector2)((ulonglong)(uint)fVar36 << 0x20);
  pFStack_4c = pFVar38;
  pAStack_50 = pAVar37;
  lStack_64 = 0;
  uStack_68 = 0;
  lStack_108 = 0;
  iStack_5c = 0;
  uStack_6c = 0;
  lStack_fc = (ulonglong)(uint)fVar36 << 0x20;
  UStack_f4.m_YMin = (float)pFVar38;
  UStack_f4.m_XMin = (float)pAVar37;
  fStack_100 = 0.0;
  pUVar6 = __this->stateMgr;
  pUVar7 = (UIManager *)0x0;
  if (pUVar6 != (UIStateManager *)0x0) {
    pUVar7 = pUVar6->m_UIManager;
  }
  if (pUVar6 == (UIStateManager *)0x0 || pUVar7 == (UIManager *)0x0) {
LAB_001e7782:
    func_0x00e899f0();
  }
  else {
    UIManager::RemoveAll(pUVar7,(void *)0x0);
    pUVar6 = __this->stateMgr;
    pUVar7 = (UIManager *)0x0;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar7 = pUVar6->m_UIPopupManager;
    }
    if (pUVar6 == (UIStateManager *)0x0 || pUVar7 == (UIManager *)0x0) goto LAB_001e7782;
    pvVar23 = (void *)0x0;
    UIManager::RemoveAll(pUVar7,(void *)0x0);
    __this->logining = false;
    __this->count = 0;
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      pvVar23 = pRVar8->vUI;
    }
    if (pRVar8 == (Res2DManager *)0x0 || pvVar23 == (void *)0x0) goto LAB_001e7782;
    if (*(uint *)((int)pvVar23 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar7 = *(UIManager **)((int)pvVar23 + 0x14);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      pvVar23 = pRVar8->vUI;
    }
    unaff_r11 = pUVar7;
    if (pRVar8 == (Res2DManager *)0x0 || pvVar23 == (void *)0x0) goto LAB_001e7782;
    if (*(uint *)((int)pvVar23 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar3 = PTR_DAT_0127d3a0;
    ui = *(UnitUI **)((int)pvVar23 + 0x18);
    pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar9,(void *)0x0);
    __this->touchToMenu = pUVar9;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    UIImage::AddObject(pUVar9,(UnitUI *)pUVar7,1,0,(void *)0x0);
    pUVar9 = __this->touchToMenu;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    UVar26 = UIImage::GetObjectRect((UIImage *)(auStack_128 + 0x10),pUVar9);
    UIImage::set_Rect(pUVar9,UVar26,(void *)auStack_128._16_4_);
    if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_001e7782;
    unaff_r11 = __this->stateMgr->m_UIManager;
    pUVar10 = (UIAnimation *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef64);
    fVar35 = extraout_s0;
    UIAnimation::_ctor(pUVar10,unaff_r11,(void *)0x0);
    __this->titleAnima = pUVar10;
    puVar1 = PTR_DAT_0127c438;
    if (pUVar10 == (UIAnimation *)0x0) goto LAB_001e7782;
    UIAnimation::AddAnimation(pUVar10,*(System_String **)PTR_DAT_0127c438,ui,(void *)0x0);
    unaff_r11 = (UIManager *)puVar3;
    if (__this->titleAnima == (UIAnimation *)0x0) goto LAB_001e7782;
    UIAnimation::SetSize(__this->titleAnima,*(System_String **)puVar1,fVar35,(void *)0x3f333333);
    if (__this->titleAnima == (UIAnimation *)0x0) goto LAB_001e7782;
    UIControl::set_Visible((UIControl *)__this->titleAnima,false,(void *)0x0);
    pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
    UIImage::_ctor(pUVar9,(void *)0x0);
    __this->titleImg = pUVar9;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    UIImage::AddObject(pUVar9,(UnitUI *)pUVar7,0,0,8,(void *)0x0);
    pUVar9 = __this->titleImg;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    UVar26 = UIImage::GetObjectRect((UIImage *)auStack_128,pUVar9);
    UIImage::set_Rect(pUVar9,UVar26,(void *)auStack_128._0_4_);
    pUVar9 = __this->titleImg;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    UVar26 = UIImage::get_Rect((UIImage *)(auStack_148 + 0x10),pUVar9);
    lStack_7c = auStack_148._16_8_;
    pAStack_74 = (Anim *)auStack_148._24_4_;
    pFStack_70 = (Frame *)auStack_148._28_4_;
    UnityEngine.Rect::get_width(UVar26,&lStack_7c);
    if (__this->titleImg == (UIImage *)0x0) goto LAB_001e7782;
    UVar26 = UIImage::get_Rect((UIImage *)auStack_148,__this->titleImg);
    lStack_8c = auStack_148._0_8_;
    pAStack_84 = (Anim *)auStack_148._8_4_;
    pFStack_80 = (Frame *)auStack_148._12_4_;
    UnityEngine.Rect::get_height(UVar26,&lStack_8c);
    auVar27._4_12_ = extraout_var;
    auVar27._0_4_ = 0x3f333333;
    auVar28._8_8_ = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar27._0_8_,2,0x20);
    fStack_14c = 0.0;
    auVar28._0_8_ =
         (UnityEngine_Vector2)
         FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar27._0_8_,2,0x20);
    pvStack_150 = (void *)0x0;
    UnityEngine.Vector2::_ctor
              (auVar28._0_8_,(float)auVar28._8_8_,(float)((ulonglong)auVar28._8_8_ >> 0x20),
               &pvStack_150);
    UIImage::SetSize(pUVar9,auVar28._0_8_,pvStack_150);
    if (__this->titleImg == (UIImage *)0x0) goto LAB_001e7782;
    UIControl::set_Visible((UIControl *)__this->titleImg,false,(void *)0x0);
    if (__this->titleImg == (UIImage *)0x0) goto LAB_001e7782;
    UVar26 = UIImage::get_Rect((UIImage *)&UStack_160,__this->titleImg);
    UStack_9c = UStack_160;
    pAStack_94 = pvStack_158;
    pFStack_90 = (Frame *)iStack_154;
    UnityEngine.Rect::get_y(UVar26,&UStack_9c);
    auVar29._4_12_ = extraout_var_00;
    auVar29._0_4_ = 0x43160000;
    uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),auVar29._0_8_,2);
    uVar39 = FPToFixed(uVar39,0,0,3,0x20);
    __this->titlePosY = (int)uVar39;
    pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
    UIImage::_ctor(pUVar9,(void *)0x0);
    __this->titleBGImg = pUVar9;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    UIImage::AddObject(pUVar9,(UnitUI *)pUVar7,2,0,(void *)0x0);
    pUVar9 = __this->titleBGImg;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    UVar26 = UIImage::GetObjectRect((UIImage *)(auStack_180 + 0x10),pUVar9);
    UIImage::set_Rect(pUVar9,UVar26,(void *)auStack_180._16_4_);
    if (pUVar7 == (UIManager *)0x0) goto LAB_001e7782;
    UnitUI::GetModulePositionRect((UnitUI *)auStack_180,(int)pUVar7,0,0,(void *)0x8);
    UStack_58.x = (float)auStack_180._0_4_;
    UStack_58.y = (float)auStack_180._4_4_;
    pAStack_50 = (Anim *)auStack_180._8_4_;
    pFStack_4c = (Frame *)auStack_180._12_4_;
    pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
    UIImage::_ctor(pUVar9,(void *)0x0);
    __this->bgBtn = pUVar9;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    UIImage::AddObject(pUVar9,(UnitUI *)pUVar7,0,8,(void *)0x0);
    pUVar9 = __this->bgBtn;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    UVar26 = UIImage::GetObjectRect((UIImage *)auStack_190,pUVar9);
    UIImage::set_Rect(pUVar9,UVar26,(void *)auStack_190._0_4_);
    puVar1 = PTR_DAT_0127d890;
    pUVar11 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
    UIClickButton::_ctor(pUVar11,(void *)0x0);
    __this->soloBtn = pUVar11;
    unaff_r11 = (UIManager *)PTR_DAT_0127ee50;
    if (((*(byte *)(*(int *)PTR_DAT_0127ee50 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ee50 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar11 == (UIClickButton *)0x0) goto LAB_001e7782;
    UIButtonBase::AddObject
              ((UIButtonBase *)pUVar11,0,(UnitUI *)pUVar7,0,
               (void *)**(undefined4 **)(*(int *)unaff_r11 + 0x50),(void *)0x0);
    if (__this->soloBtn == (UIClickButton *)0x0) goto LAB_001e7782;
    UIButtonBase::AddObject
              ((UIButtonBase *)__this->soloBtn,1,(UnitUI *)pUVar7,0,
               *(void **)(*(int *)(*(int *)unaff_r11 + 0x50) + 4),(void *)0x0);
    pUVar11 = __this->soloBtn;
    if (pUVar11 == (UIClickButton *)0x0) goto LAB_001e7782;
    UVar26 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_1b0 + 0x10),(int)pUVar11,(void *)0x0);
    UIClickButton::set_Rect(pUVar11,UVar26,(void *)auStack_1b0._16_4_);
    if (__this->soloBtn == (UIClickButton *)0x0) goto LAB_001e7782;
    UVar26 = UIClickButton::get_Rect((UIClickButton *)auStack_1b0,__this->soloBtn);
    UStack_ac.x = (float)auStack_1b0._0_4_;
    UStack_ac.y = (float)auStack_1b0._4_4_;
    pAStack_a4 = (Anim *)auStack_1b0._8_4_;
    pFStack_a0 = (Frame *)auStack_1b0._12_4_;
    UVar26.m_XMin = UnityEngine.Rect::get_x(UVar26,&UStack_ac);
    UVar26.m_YMin = (float)extraout_var_01._0_4_;
    UVar26.m_Width = (float)extraout_var_01._4_4_;
    UVar26.m_Height = (float)extraout_var_01._8_4_;
    UnityEngine.Rect::get_x(UVar26,&UStack_58);
    uVar39 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                            CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
    (__this->soloOffset).x = (float)uVar39;
    if (__this->soloBtn == (UIClickButton *)0x0) goto LAB_001e7782;
    UVar26 = UIClickButton::get_Rect((UIClickButton *)auStack_1c0,__this->soloBtn);
    lStack_bc = auStack_1c0._0_8_;
    pAStack_b4 = (Anim *)auStack_1c0._8_4_;
    pFStack_b0 = (Frame *)auStack_1c0._12_4_;
    __this_01.m_XMin = UnityEngine.Rect::get_y(UVar26,&lStack_bc);
    __this_01.m_YMin = (float)extraout_var_02._0_4_;
    __this_01.m_Width = (float)extraout_var_02._4_4_;
    __this_01.m_Height = (float)extraout_var_02._8_4_;
    UnityEngine.Rect::get_y(__this_01,&UStack_58);
    uVar39 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                            CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
    (__this->soloOffset).y = (float)uVar39;
    pUVar11 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar1);
    UIClickButton::_ctor(pUVar11,(void *)0x0);
    __this->coopBtn = pUVar11;
    if (pUVar11 == (UIClickButton *)0x0) goto LAB_001e7782;
    UIButtonBase::AddObject
              ((UIButtonBase *)pUVar11,0,(UnitUI *)pUVar7,0,
               *(void **)(*(int *)(*(int *)unaff_r11 + 0x50) + 8),(void *)0x0);
    if (__this->coopBtn == (UIClickButton *)0x0) goto LAB_001e7782;
    UIButtonBase::AddObject
              ((UIButtonBase *)__this->coopBtn,1,(UnitUI *)pUVar7,0,
               *(void **)(*(int *)(*(int *)unaff_r11 + 0x50) + 0xc),(void *)0x0);
    pUVar11 = __this->coopBtn;
    if (pUVar11 == (UIClickButton *)0x0) goto LAB_001e7782;
    UVar26 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_1e0 + 0x10),(int)pUVar11,(void *)0x0);
    UIClickButton::set_Rect(pUVar11,UVar26,(void *)auStack_1e0._16_4_);
    if (__this->coopBtn == (UIClickButton *)0x0) goto LAB_001e7782;
    UVar26 = UIClickButton::get_Rect((UIClickButton *)auStack_1e0,__this->coopBtn);
    lStack_cc = auStack_1e0._0_8_;
    pAStack_c4 = (Anim *)auStack_1e0._8_4_;
    pFStack_c0 = (Frame *)auStack_1e0._12_4_;
    __this_02.m_XMin = UnityEngine.Rect::get_x(UVar26,&lStack_cc);
    __this_02.m_YMin = (float)extraout_var_03._0_4_;
    __this_02.m_Width = (float)extraout_var_03._4_4_;
    __this_02.m_Height = (float)extraout_var_03._8_4_;
    UnityEngine.Rect::get_x(__this_02,&UStack_58);
    uVar39 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),
                            CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
    (__this->coopOffset).x = (float)uVar39;
    if (__this->coopBtn == (UIClickButton *)0x0) goto LAB_001e7782;
    UVar26 = UIClickButton::get_Rect((UIClickButton *)(auStack_200 + 0x10),__this->coopBtn);
    lStack_dc = auStack_200._16_8_;
    pAStack_d4 = (Anim *)auStack_200._24_4_;
    pFStack_d0 = (Frame *)auStack_200._28_4_;
    __this_03.m_XMin = UnityEngine.Rect::get_y(UVar26,&lStack_dc);
    __this_03.m_YMin = (float)extraout_var_04._0_4_;
    __this_03.m_Width = (float)extraout_var_04._4_4_;
    __this_03.m_Height = (float)extraout_var_04._8_4_;
    UnityEngine.Rect::get_y(__this_03,&UStack_58);
    puVar1 = PTR_DAT_0127ee64;
    uVar39 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),
                            CONCAT44(extraout_r0_09,extraout_r0_09),2,0x20);
    (__this->coopOffset).y = (float)uVar39;
    pUVar6 = __this->stateMgr;
    pNVar12 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar1);
    UIPanelX::_ctor((UIPanelX *)pNVar12,(void *)0x0);
    pNVar12->stateMgr = pUVar6;
    __this->navigationMenu = pNVar12;
    if ((pNVar12 == (NavigationMenuUI *)0x0) ||
       (NavigationMenuUI::Create(pNVar12,method_00),
       __this->navigationMenu == (NavigationMenuUI *)0x0)) goto LAB_001e7782;
    func_0x00e97d5c(&uStack_48,0xe);
    (*(code *)*puStack_44)(uStack_48);
    if (__this->navigationMenu == (NavigationMenuUI *)0x0) goto LAB_001e7782;
    UVar26 = UIControl::get_Rect((UIControl *)auStack_200,__this->navigationMenu);
    UStack_f4.m_Width = (float)auStack_200._0_4_;
    UStack_f4.m_Height = (float)auStack_200._4_4_;
    pAStack_e4 = (Anim *)auStack_200._8_4_;
    pFStack_e0 = (Frame *)auStack_200._12_4_;
    UnityEngine.Rect::get_y(UVar26,&UStack_f4.m_Width);
    puVar1 = PTR_DAT_0127ccd8;
    uVar39 = FPToFixed(CONCAT44(extraout_r0_10,extraout_r0_10),0,0,3,0x20);
    __this->navigationMenuPosY = (int)uVar39;
    pNVar12 = __this->navigationMenu;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) == 0) || (*(int *)(*(int *)puVar1 + 0x60) != 0)) {
      method_01 = pNVar12;
    }
    else {
      func_0x00e97f1c();
      method_01 = __this->navigationMenu;
    }
    if (method_01 == (NavigationMenuUI *)0x0) goto LAB_001e7782;
    UVar26 = UIControl::get_Rect((UIControl *)auStack_210,method_01);
    lStack_fc = auStack_210._0_8_;
    UStack_f4.m_XMin = (float)auStack_210._8_4_;
    UStack_f4.m_YMin = (float)auStack_210._12_4_;
    __this_04.m_XMin = UnityEngine.Rect::get_height(UVar26,&lStack_fc);
    __this_04.m_YMin = (float)extraout_var_05._0_4_;
    __this_04.m_Width = (float)extraout_var_05._4_4_;
    __this_04.m_Height = (float)extraout_var_05._8_4_;
    uVar5 = 0;
    pvStack_220 = pvVar41;
    fStack_21c = fVar36;
    pAStack_218 = pAVar37;
    pFStack_214 = pFVar38;
    UnityEngine.Rect::_ctor(__this_04,left,top,width_00,height,&pvStack_220);
    unaff_r11 = (UIManager *)0x0;
    if (pNVar12 == (NavigationMenuUI *)0x0) goto LAB_001e7782;
    pFVar40 = pFStack_214;
    NavigationMenuUI::set_Rect(pNVar12,__this_04,pvStack_220);
    if ((__this->stateMgr == (UIStateManager *)0x0) ||
       (unaff_r11 = (UIManager *)puVar3, __this->stateMgr->m_UIManager == (UIManager *)0x0))
    goto LAB_001e7782;
    pUVar9 = __this->titleBGImg;
    func_0x00e97d5c(&uStack_48,6);
    (*(code *)*puStack_44)(uStack_48,pUVar9,puStack_44,(code *)*puStack_44,pFVar40,uVar5);
    pUVar6 = __this->stateMgr;
    pUVar21 = extraout_r2;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar21 = pUVar6->m_UIManager;
    }
    if (pUVar6 == (UIStateManager *)0x0 || pUVar21 == (UIManager *)0x0) goto LAB_001e7782;
    pUVar9 = __this->touchToMenu;
    func_0x00e97d5c(&uStack_48,6);
    (*(code *)*puStack_44)(uStack_48,pUVar9);
    pUVar6 = __this->stateMgr;
    pUVar21 = extraout_r2_00;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar21 = pUVar6->m_UIManager;
    }
    if (pUVar6 == (UIStateManager *)0x0 || pUVar21 == (UIManager *)0x0) goto LAB_001e7782;
    pUVar9 = __this->titleImg;
    func_0x00e97d5c(&uStack_48,6);
    (*(code *)*puStack_44)(uStack_48,pUVar9);
    pUVar6 = __this->stateMgr;
    pUVar21 = extraout_r2_01;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar21 = pUVar6->m_UIManager;
    }
    if (pUVar6 == (UIStateManager *)0x0 || pUVar21 == (UIManager *)0x0) goto LAB_001e7782;
    pUVar9 = __this->bgBtn;
    func_0x00e97d5c(&uStack_48,6);
    (*(code *)*puStack_44)(uStack_48,pUVar9);
    pUVar6 = __this->stateMgr;
    pUVar21 = extraout_r2_02;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar21 = pUVar6->m_UIManager;
    }
    if (pUVar6 == (UIStateManager *)0x0 || pUVar21 == (UIManager *)0x0) goto LAB_001e7782;
    pUVar11 = __this->soloBtn;
    func_0x00e97d5c(&uStack_48,6);
    (*(code *)*puStack_44)(uStack_48,pUVar11);
    pUVar6 = __this->stateMgr;
    pUVar21 = extraout_r2_03;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar21 = pUVar6->m_UIManager;
    }
    if (pUVar6 == (UIStateManager *)0x0 || pUVar21 == (UIManager *)0x0) goto LAB_001e7782;
    pUVar11 = __this->coopBtn;
    func_0x00e97d5c(&uStack_48,6);
    (*(code *)*puStack_44)(uStack_48,pUVar11);
    puVar2 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 == (GameApp *)0x0) goto LAB_001e7782;
    if (pGVar13->openfreemithril == false) goto LAB_001e707e;
    pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
    UIImage::_ctor(pUVar9,(void *)0x0);
    __this->freeGotMithrilImg = pUVar9;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    UIImage::AddObject(pUVar9,(UnitUI *)pUVar7,0,0x11,(void *)0x0);
    pUVar9 = __this->freeGotMithrilImg;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    UVar26 = UIImage::GetObjectRect((UIImage *)(auStack_240 + 0x10),pUVar9);
    uVar5 = 0;
    UIImage::set_Rect(pUVar9,UVar26,(void *)auStack_240._16_4_);
    if (__this->freeGotMithrilImg == (UIImage *)0x0) goto LAB_001e7782;
    UIControl::set_Visible((UIControl *)__this->freeGotMithrilImg,true,(void *)0x0);
    pUVar6 = __this->stateMgr;
    pUVar21 = extraout_r2_04;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar21 = pUVar6->m_UIManager;
    }
    if (pUVar6 == (UIStateManager *)0x0 || pUVar21 == (UIManager *)0x0) goto LAB_001e7782;
    pUVar9 = __this->freeGotMithrilImg;
    func_0x00e97d5c(&uStack_48,6);
    (*(code *)*puStack_44)(uStack_48,pUVar9,puStack_44,(code *)*puStack_44,fStack_224,uVar5);
    pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
    UIImage::_ctor(pUVar9,(void *)0x0);
    __this->New = pUVar9;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    UIImage::AddObject(pUVar9,(UnitUI *)pUVar7,0,0x14,(void *)0x0);
    pUVar9 = __this->New;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    UVar26 = UIImage::GetObjectRect((UIImage *)auStack_240,pUVar9);
    uVar5 = 0;
    UIImage::set_Rect(pUVar9,UVar26,(void *)auStack_240._0_4_);
    if (__this->New == (UIImage *)0x0) goto LAB_001e7782;
    UIControl::set_Visible((UIControl *)__this->New,true,(void *)0x0);
    pUVar6 = __this->stateMgr;
    pUVar21 = extraout_r2_05;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar21 = pUVar6->m_UIManager;
    }
    if (pUVar6 == (UIStateManager *)0x0 || pUVar21 == (UIManager *)0x0) goto LAB_001e7782;
    pUVar9 = __this->New;
    func_0x00e97d5c(&uStack_48,6);
    (*(code *)*puStack_44)(uStack_48,pUVar9,puStack_44,(code *)*puStack_44,auStack_240._12_4_,uVar5)
    ;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 == (GameApp *)0x0) goto LAB_001e7782;
    bVar4 = GameApp::get_AppStatus(pGVar13,(void *)0x0);
    if (bVar4 == 1) {
      if (__this->New == (UIImage *)0x0) goto LAB_001e7782;
      UIControl::set_Visible((UIControl *)__this->New,false,(void *)0x0);
    }
LAB_001e707e:
    pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
    UIImage::_ctor(pUVar9,(void *)0x0);
    __this->twitterImg = pUVar9;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    UIImage::AddObject(pUVar9,(UnitUI *)pUVar7,0,0x12,(void *)0x0);
    pUVar9 = __this->twitterImg;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    UVar26 = UIImage::GetObjectRect((UIImage *)(auStack_260 + 0x10),pUVar9);
    uVar5 = 0;
    UIImage::set_Rect(pUVar9,UVar26,(void *)auStack_260._16_4_);
    if (__this->twitterImg == (UIImage *)0x0) goto LAB_001e7782;
    UIControl::set_Visible((UIControl *)__this->twitterImg,false,(void *)0x0);
    pUVar6 = __this->stateMgr;
    pUVar21 = extraout_r2_06;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar21 = pUVar6->m_UIManager;
    }
    if (pUVar6 == (UIStateManager *)0x0 || pUVar21 == (UIManager *)0x0) goto LAB_001e7782;
    pUVar9 = __this->twitterImg;
    func_0x00e97d5c(&uStack_48,6);
    (*(code *)*puStack_44)(uStack_48,pUVar9,puStack_44,(code *)*puStack_44,fStack_244,uVar5);
    pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
    UIImage::_ctor(pUVar9,(void *)0x0);
    __this->facebookImg = pUVar9;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    UIImage::AddObject(pUVar9,(UnitUI *)pUVar7,0,0x13,(void *)0x0);
    pUVar9 = __this->facebookImg;
    if (pUVar9 == (UIImage *)0x0) goto LAB_001e7782;
    unaff_r11 = (UIManager *)0x0;
    UVar26 = UIImage::GetObjectRect((UIImage *)auStack_260,pUVar9);
    uVar5 = 0;
    UIImage::set_Rect(pUVar9,UVar26,(void *)auStack_260._0_4_);
    if (__this->facebookImg == (UIImage *)0x0) goto LAB_001e7782;
    UIControl::set_Visible((UIControl *)__this->facebookImg,false,(void *)0x0);
    pUVar6 = __this->stateMgr;
    pUVar7 = extraout_r2_07;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar7 = pUVar6->m_UIManager;
    }
    if (pUVar6 == (UIStateManager *)0x0 || pUVar7 == (UIManager *)0x0) goto LAB_001e7782;
    pUVar9 = __this->facebookImg;
    func_0x00e97d5c(&uStack_48,6);
    (*(code *)*puStack_44)(uStack_48,pUVar9,puStack_44,(code *)*puStack_44,auStack_260._12_4_,uVar5)
    ;
    InitFreeGotMithril(__this,method_02);
    pFVar14 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
    auVar30._12_4_ = 0;
    auVar30._0_12_ = extraout_var_06;
    auVar30 = auVar30 << 0x20;
    FrUIText::_ctor(pFVar14,(void *)0x0);
    auVar34 = auVar30._4_12_;
    __this->versionTxt = pFVar14;
    iVar15 = *(int *)puVar1;
    fVar35 = extraout_s4;
    top_00 = extraout_s5;
    width_01 = extraout_s6;
    height_00 = extraout_s7;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar1;
      fVar35 = extraout_s4_00;
      top_00 = extraout_s5_00;
      width_01 = extraout_s6_00;
      height_00 = extraout_s7_00;
      auVar34 = extraout_var_07;
    }
    auVar31._0_4_ = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0xc);
    auVar31._4_12_ = auVar34;
    __this_05._8_8_ = auVar34._4_8_;
    __this_05._0_8_ = FloatVectorAdd(auVar31._0_8_,0xc1a00000c1a00000,2);
    pvStack_270 = pvVar41;
    fStack_26c = fVar36;
    pAStack_268 = pAVar37;
    pFStack_264 = pFVar38;
    UnityEngine.Rect::_ctor(__this_05,fVar35,top_00,width_01,height_00,&pvStack_270);
    if (pFVar14 == (FrUIText *)0x0) goto LAB_001e7782;
    FrUIText::set_Rect(pFVar14,__this_05,pvStack_270);
    if (__this->userState == (UserState *)0x0) goto LAB_001e7782;
    pFVar14 = __this->versionTxt;
    pSVar24 = __this->userState->displayVersion;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      __this_05.m_XMin = (float)func_0x00e97f1c();
      __this_05.m_YMin = (float)extraout_var_08._0_4_;
      __this_05.m_Width = (float)extraout_var_08._4_4_;
      __this_05.m_Height = (float)extraout_var_08._8_4_;
    }
    unaff_r11 = (UIManager *)0x0;
    pSVar24 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f100,pSVar24,(void *)0x0);
    if (pFVar14 == (FrUIText *)0x0) goto LAB_001e7782;
    iVar15 = *(int *)(*(int *)puVar1 + 0x50);
    uVar25 = *(undefined4 *)(iVar15 + 0x118);
    uVar22 = *(undefined4 *)(iVar15 + 0x11c);
    uVar5 = *(undefined4 *)(iVar15 + 0x120);
    uVar42 = 0x42c80000;
    uVar43 = 0;
    FrUIText::Set(pFVar14,*(System_String **)PTR_DAT_0127f07c,pSVar24,(UnityEngine_Color)__this_05,
                  width,*(void **)(iVar15 + 0x114));
    pUVar6 = __this->stateMgr;
    pUVar7 = extraout_r2_08;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar7 = pUVar6->m_UIManager;
    }
    if (pUVar6 == (UIStateManager *)0x0 || pUVar7 == (UIManager *)0x0) goto LAB_001e7782;
    pFVar14 = __this->versionTxt;
    func_0x00e97d5c(&uStack_48,6);
    (*(code *)*puStack_44)
              (uStack_48,pFVar14,puStack_44,(code *)*puStack_44,uVar25,uVar22,uVar5,uVar42,uVar43);
    pUVar6 = __this->stateMgr;
    pUVar7 = extraout_r2_09;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar7 = pUVar6->m_UIManager;
    }
    if (pUVar6 == (UIStateManager *)0x0 || pUVar7 == (UIManager *)0x0) goto LAB_001e7782;
    pUVar10 = __this->titleAnima;
    func_0x00e97d5c(&uStack_48,6);
    (*(code *)*puStack_44)(uStack_48,pUVar10);
    pUVar6 = __this->stateMgr;
    pUVar7 = extraout_r2_10;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar7 = pUVar6->m_UIPopupManager;
    }
    if (pUVar6 == (UIStateManager *)0x0 || pUVar7 == (UIManager *)0x0) goto LAB_001e7782;
    pNVar12 = __this->navigationMenu;
    func_0x00e97d5c(&uStack_48,6);
    (*(code *)*puStack_44)(uStack_48,pNVar12);
    pUVar6 = __this->stateMgr;
    pUVar16 = (UIGift *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef84);
    UIGift::_ctor(pUVar16,pUVar6,(void *)0x0);
    __this->giftUI = pUVar16;
    if ((pUVar16 == (UIGift *)0x0) ||
       (UIGift::Create(pUVar16,(void *)0x0), __this->giftUI == (UIGift *)0x0)) goto LAB_001e7782;
    func_0x00e97d5c(&uStack_48,0xd);
    (*(code *)*puStack_44)(uStack_48);
    pUVar6 = __this->stateMgr;
    pUVar7 = extraout_r2_11;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar7 = pUVar6->m_UIPopupManager;
    }
    if (pUVar6 == (UIStateManager *)0x0 || pUVar7 == (UIManager *)0x0) goto LAB_001e7782;
    pUVar16 = __this->giftUI;
    func_0x00e97d5c(&uStack_48,6);
    (*(code *)*puStack_44)(uStack_48,pUVar16);
    pUVar6 = __this->stateMgr;
    pMVar17 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
    UIPanelX::_ctor((UIPanelX *)pMVar17,(void *)0x0);
    pMVar17->stateMgr = pUVar6;
    __this->msgUI = pMVar17;
    if ((pMVar17 == (MessageBoxUI *)0x0) ||
       (MessageBoxUI::Create(pMVar17,method_03), __this->msgUI == (MessageBoxUI *)0x0))
    goto LAB_001e7782;
    func_0x00e97d5c(&uStack_48,0xd);
    (*(code *)*puStack_44)(uStack_48);
    pUVar6 = __this->stateMgr;
    pUVar7 = extraout_r2_12;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar7 = pUVar6->m_UIPopupManager;
    }
    if (pUVar6 == (UIStateManager *)0x0 || pUVar7 == (UIManager *)0x0) goto LAB_001e7782;
    pMVar17 = __this->msgUI;
    func_0x00e97d5c(&uStack_48,6);
    (*(code *)*puStack_44)(uStack_48,pMVar17);
    pUVar6 = __this->stateMgr;
    pNVar18 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee68);
    NetLoadingUI::_ctor(pNVar18,pUVar6,method_05);
    __this->netLoadingUI = pNVar18;
    if ((pNVar18 == (NetLoadingUI *)0x0) ||
       (NetLoadingUI::Create(pNVar18,method_04), __this->netLoadingUI == (NetLoadingUI *)0x0))
    goto LAB_001e7782;
    func_0x00e97d5c(&uStack_48,0xd);
    (*(code *)*puStack_44)(uStack_48);
    pUVar6 = __this->stateMgr;
    pUVar7 = extraout_r2_13;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar7 = pUVar6->m_UIPopupManager;
    }
    if (pUVar6 == (UIStateManager *)0x0 || pUVar7 == (UIManager *)0x0) goto LAB_001e7782;
    pNVar18 = __this->netLoadingUI;
    func_0x00e97d5c(&uStack_48,6);
    auVar32._0_4_ = (*(code *)*puStack_44)(uStack_48,pNVar18);
    auVar32._4_12_ = extraout_var_09;
    unaff_r11 = (UIManager *)0x0;
    pUVar19 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f104,(void *)0x0);
    uStack_278 = 0;
    pvStack_27c = (void *)0x0;
    uStack_274 = 0;
    UnityEngine.Vector3::_ctor(auVar32._0_12_,auVar32._12_4_,y,z,&pvStack_27c);
    UVar33 = UnityEngine.Quaternion::get_identity(auStack_28c,(void *)0x0);
    rotation.x = UVar33.w;
    rotation.y = (float)extraout_s4_01;
    rotation.w = (float)extraout_s6_01;
    rotation.z = (float)extraout_s5_01;
    pUVar19 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar19,UVar33._0_12_,rotation,pvStack_27c);
    if ((pUVar19 != (UnityEngine_Object *)0x0) && (pUVar19->klass == *(void **)PTR_DAT_0127c750)) {
      __this->blink = (UnityEngine_GameObject *)pUVar19;
      if (pUVar19 == (UnityEngine_Object *)0x0) goto LAB_001e778a;
      pUVar20 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar19,(void *)0x0)
      ;
      uStack_294 = 0;
      pvStack_298 = (void *)0x0;
      uStack_290 = 0;
      UnityEngine.Vector3::_ctor(UVar33._0_12_,UVar33.w,y_00,z_00,&pvStack_298);
      if (pUVar20 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::Rotate(pUVar20,UVar33._0_12_,pvStack_298);
        if (__this->blink != (UnityEngine_GameObject *)0x0) {
          pUVar20 = UnityEngine.GameObject::get_transform(__this->blink,(void *)0x0);
          uStack_2a0 = 0;
          pvStack_2a4 = (void *)0x0;
          uStack_29c = 0;
          UnityEngine.Vector3::_ctor(UVar33._0_12_,UVar33.w,y_01,z_01,&pvStack_2a4);
          if (pUVar20 != (UnityEngine_Transform *)0x0) {
            pvVar41 = (void *)0x0;
            UnityEngine.Transform::set_localScale(pUVar20,UVar33._0_12_,pvStack_2a4);
            if (__this->userState != (UserState *)0x0) {
              iVar15 = UserState::GetDiscountStatus(__this->userState,(void *)0x0);
              if (iVar15 == 2) {
                if (__this->userState == (UserState *)0x0) goto LAB_001e7782;
                unaff_r11 = (UIManager *)0x0;
                pSVar24 = UserState::GetDiscountTime(__this->userState,(void *)0x0);
                iVar15 = iStack_288;
                pvVar23 = pvStack_284;
                if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar15 = iStack_288;
                  pvVar23 = pvStack_284;
                }
                System.DateTime::Parse(&SStack_2b0,(void *)0x0,pSVar24,(void *)0x0);
                System.DateTime::get_Now(&SStack_2bc,(void *)0x0,(void *)0x0);
                fStack_100 = (float)SStack_2bc.kind;
                lStack_108 = SStack_2bc.ticks._ticks;
                __this_08.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f02c;
                __this_08.ticks._ticks._0_4_ = &lStack_108;
                __this_08.kind = 0;
                pSVar24 = System.DateTime::ToString(__this_08,format,pvVar41);
                System.DateTime::Parse(&SStack_2c8,(void *)0x0,pSVar24,(void *)0x0);
                iStack_5c = SStack_2c8.kind;
                lStack_64 = SStack_2c8.ticks._ticks;
                value.ticks._ticks._4_4_ = 0;
                value.ticks._ticks._0_4_ = SStack_2b0.kind;
                value.kind = iVar15;
                __this_07.ticks._ticks._4_4_ = (undefined4)SStack_2b0.ticks._ticks;
                __this_07.ticks._ticks._0_4_ = &lStack_64;
                __this_07.kind = SStack_2b0.ticks._ticks._4_4_;
                System.DateTime::Subtract(&SStack_2d0,__this_07,value,pvVar23);
                uStack_68 = SStack_2d0._ticks._4_4_;
                uStack_6c = (undefined4)SStack_2d0._ticks;
                __this_06._ticks._4_4_ = 0;
                __this_06._ticks._0_4_ = &uStack_6c;
                iVar15 = System.TimeSpan::get_Days(__this_06,__this_07.ticks._ticks._4_4_);
                if (iVar15 != 0) {
                  ClearDisCount(__this,__this_06._ticks._4_4_);
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar13 == (GameApp *)0x0) goto LAB_001e7782;
                  GameApp::Save(pGVar13,(void *)0x0);
                }
              }
              unaff_r11 = (UIManager *)0x0;
              if (__this->userState != (UserState *)0x0) {
                iVar15 = UserState::GetShowNotify(__this->userState,(void *)0x0);
                if (iVar15 == 1) {
                  if (__this->userState == (UserState *)0x0) goto LAB_001e7782;
                  iVar15 = UserState::GetDiscountStatus(__this->userState,(void *)0x0);
                  if (iVar15 == 1) {
                    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
                    if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_001e7782;
                    UIStateManager::FrGoToPhase(__this->stateMgr,4,false,false,false,(void *)0x0);
                  }
                }
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar13 != (GameApp *)0x0) {
                  GameApp::SetGameStart(pGVar13,(void *)0x0);
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar13 != (GameApp *)0x0) {
                    iVar15 = GameApp::GetMithrilFromTapjoy(pGVar13,(void *)0x0);
                    if (iVar15 < 1) {
LAB_001e7764:
                      FlurryScript::CheckAdsRewards((void *)0x0,(void *)0x0);
                      return;
                    }
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar13 != (GameApp *)0x0) {
                      __this_00 = GameApp::GetUserState(pGVar13,(void *)0x0);
                      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar13 != (GameApp *)0x0) &&
                         (iVar15 = GameApp::GetMithrilFromTapjoy(pGVar13,(void *)0x0),
                         __this_00 != (UserState *)0x0)) {
                        UserState::AddMithril(__this_00,iVar15,(void *)0x0);
                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar13 != (GameApp *)0x0) {
                          GameApp::SetMithrilFromTapjoy(pGVar13,0,(void *)0x0);
                          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar13 != (GameApp *)0x0) {
                            GameApp::Save(pGVar13,(void *)0x0);
                            goto LAB_001e7764;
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
      goto LAB_001e7782;
    }
  }
  __this->blink = (UnityEngine_GameObject *)unaff_r11;
LAB_001e778a:
  uVar39 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar39,(void *)((ulonglong)uVar39 >> 0x20));
  return;
}
