// StageChoiseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StageChoiseUI__Create (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x203960

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::Create(StageChoiseUI *__this,void *method)

{
  bool *method_00;
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  bool bVar6;
  undefined4 uVar7;
  UIStateManager *pUVar8;
  UIManager *pUVar9;
  Res2DManager *pRVar10;
  GameApp *pGVar11;
  UserState *pUVar12;
  UIImage *pUVar13;
  int iVar14;
  UnitUI *pUVar15;
  float fVar16;
  NavigationMenuUI *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  NavigationMenuUI *extraout_r0_02;
  NavigationMenuUI *extraout_r0_03;
  UIClickButton *pUVar17;
  NavigationMenuUI *pNVar18;
  NavigationMenuUI *pNVar19;
  int *piVar20;
  UISpriteX *pUVar21;
  NavigationMenuUI *extraout_r0_04;
  NavigationMenuUI *extraout_r0_05;
  undefined4 extraout_r0_06;
  UIButtonBase *pUVar22;
  NavigationBarUI *pNVar23;
  UIControl *pUVar24;
  int iVar25;
  GameMode *__this_00;
  UnityEngine_GameObject *x;
  System_String *name;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined *puVar26;
  int iVar27;
  void *method_05;
  void *method_06;
  void *method_07;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  undefined4 *extraout_r2_06;
  UIImage *extraout_r2_07;
  undefined4 extraout_r3;
  NavigationMenuUI *pNVar28;
  NavigationMenuUI *unaff_r5;
  UISliderStage *pUVar29;
  UITextButton *pUVar30;
  char *pcVar31;
  void *pvVar32;
  UIImage *pUVar33;
  NavigationMenuUI *unaff_r6;
  NavigationMenuUI *pNVar34;
  void *pvVar35;
  uint uVar36;
  char *pcVar37;
  UIImage *pUVar38;
  StageChoiseUI *pSVar39;
  undefined1 *puVar40;
  NavigationMenuUI *unaff_r10;
  Frame *pFVar41;
  NavigationMenuUI *unaff_r11;
  undefined4 *puVar42;
  undefined1 *puVar43;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar44;
  undefined1 auVar50 [12];
  undefined1 extraout_var [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  UnityEngine_Color __this_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_08;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar51;
  undefined1 auVar47 [16];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  UnityEngine_Color __this_09;
  float r;
  float left;
  float left_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float r_00;
  float g;
  float top;
  float top_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar52;
  float g_00;
  float b;
  float width;
  float width_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar53;
  float b_00;
  float a;
  float height;
  float height_00;
  float a_00;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined8 unaff_d10;
  undefined8 uVar56;
  undefined8 uVar57;
  ulonglong uVar58;
  UnityEngine_Rect rct;
  undefined1 auStackY_378 [128];
  undefined1 auStack_2b0 [8];
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [8];
  void *apvStack_288 [3];
  NavigationMenuUI *pNStack_27c;
  int *piStack_230;
  void *apvStack_224 [4];
  UnitUI UStack_214;
  NavigationMenuUI *pNStack_1fc;
  NavigationMenuUI *pNStack_1f8;
  NavigationMenuUI *pNStack_1f4;
  NavigationMenuUI *pNStack_1f0;
  float *pfStack_1ec;
  UISpriteX *pUStack_1e8;
  undefined1 auStack_1b8 [32];
  undefined1 auStack_198 [32];
  UnitUI UStack_178;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  void *pvStack_148;
  undefined4 *puStack_144;
  undefined8 uStack_140;
  UnityEngine_Rect UStack_138;
  NavigationMenuUI *pNStack_128;
  NavigationMenuUI *pNStack_124;
  NavigationMenuUI *pNStack_120;
  NavigationMenuUI *pNStack_11c;
  float fStack_118;
  System_Collections_ArrayList *pSStack_114;
  undefined1 auStack_e0 [28];
  NavigationMenuUI *pNStack_c4;
  UnityEngine_Rect UStack_c0;
  undefined1 auStack_b0 [16];
  UnityEngine_Vector2 UStack_a0;
  undefined8 uStack_98;
  NavigationMenuUI *pNStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  UIImage UStack_88;
  
  pNVar28 = (NavigationMenuUI *)&cRam0141e5d8;
  if (cRam0141e5d8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar7;
    uVar7 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b2);
    *(undefined4 *)PTR_DAT_0127d3bc = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0x39f);
    *(undefined4 *)PTR_DAT_0127ef70 = uVar7;
    uVar7 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar7;
    uVar7 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar7;
    uVar7 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4f3);
    *(undefined4 *)PTR_DAT_0127f1a8 = uVar7;
    cRam0141e5d8 = '\x01';
  }
  auVar54 = (undefined1  [16])0x0;
  UStack_88.m_Visible = false;
  UStack_88.m_Enable = false;
  UStack_88.m_Clip = false;
  UStack_88._35_1_ = 0;
  UStack_88.m_ClipRect.m_XMin = 0.0;
  UStack_88.m_ClipRect.m_YMin = 0.0;
  UStack_88.m_ClipRect.m_Width = 0.0;
  pUVar8 = __this->stateMgr;
  pUVar9 = (UIManager *)0x0;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIManager;
  }
  if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_0020832c;
  UIManager::RemoveAll(pUVar9,(void *)0x0);
  pUVar8 = __this->stateMgr;
  pUVar9 = (UIManager *)0x0;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIPopupManager;
  }
  if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_0020832c;
  UIManager::RemoveAll(pUVar9,(void *)0x0);
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pNVar28 = pRVar10->vUI;
  }
  if (pRVar10 == (Res2DManager *)0x0 || pNVar28 == (NavigationMenuUI *)0x0) goto LAB_0020832c;
  if ((uint)pNVar28->m_Id < 4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pNVar34 = (NavigationMenuUI *)(pNVar28->m_Rect).m_Height;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  unaff_r6 = pNVar34;
  if ((pGVar11 == (GameApp *)0x0) ||
     (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
  goto LAB_0020832c;
  bVar5 = UserState::GetStage(pUVar12,(void *)0x0);
  __this->stageIdx = bVar5;
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 == (GameApp *)0x0) ||
     (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
  goto LAB_0020832c;
  bVar5 = UserState::GetSubStage(pUVar12,(void *)0x0);
  __this->subStageIdx = bVar5;
  puVar26 = PTR_DAT_0127d3a0;
  pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar13,(void *)0x0);
  __this->stageChoiseImg = pUVar13;
  puVar1 = PTR_DAT_0127eedc;
  if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r5 = (NavigationMenuUI *)0x0;
  pNVar28 = (NavigationMenuUI *)puVar1;
  if (pUVar13 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r11 = (NavigationMenuUI *)0x0;
  UIImage::AddObject(pUVar13,(UnitUI *)pNVar34,0,(void *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                     (void *)0x0);
  pUVar13 = __this->stageChoiseImg;
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar13 == (UIImage *)0x0) goto LAB_0020832c;
  UVar44 = UIImage::GetObjectRect((UIImage *)&UStack_88.m_Rect,pUVar13);
  UIImage::set_Rect(pUVar13,UVar44,(void *)UStack_88.m_Rect.m_XMin);
  pNVar28 = (NavigationMenuUI *)__this->stateMgr;
  unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
  UIPanelX::_ctor((UIPanelX *)unaff_r5,(void *)0x0);
  ((UnityEngine_Rect *)&unaff_r5->stateMgr)->m_XMin = (float)pNVar28;
  __this->navigationBar = (NavigationBarUI *)unaff_r5;
  unaff_r10 = (NavigationMenuUI *)UStack_88.m_Rect.m_Height;
  if (unaff_r5 == (NavigationMenuUI *)0x0) goto LAB_0020832c;
  NavigationBarUI::Create((NavigationBarUI *)unaff_r5,method_01);
  if ((__this->navigationBar == (NavigationBarUI *)0x0) ||
     (NavigationBarUI::SetTitle(__this->navigationBar,*(System_String **)PTR_DAT_0127f1a8,method_07)
     , __this->navigationBar == (NavigationBarUI *)0x0)) goto LAB_0020832c;
  func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,0xe);
  (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height);
  pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar26);
  pNVar28 = (NavigationMenuUI *)0x0;
  UIImage::_ctor(pUVar13,(void *)0x0);
  __this->bgStageImg = pUVar13;
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar13 == (UIImage *)0x0) goto LAB_0020832c;
  UIImage::AddObject(pUVar13,(UnitUI *)pNVar34,9,(uint)__this->stageIdx,(void *)0x0);
  pUVar13 = __this->bgStageImg;
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar13 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r11 = (NavigationMenuUI *)0x0;
  UVar44 = UIImage::GetObjectRect(&UStack_88,pUVar13);
  UIImage::set_Rect(pUVar13,UVar44,UStack_88.klass);
  pNVar28 = (NavigationMenuUI *)PTR_DAT_0127ccd8;
  auVar50 = UVar44._4_12_;
  pUVar13 = __this->bgStageImg;
  iVar14 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)pNVar28;
    auVar50 = extraout_var;
  }
  auVar45._0_4_ = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 8);
  auVar45._4_12_ = auVar50;
  auVar46._12_4_ = auVar50._8_4_;
  auVar46._0_8_ = auVar45._0_8_;
  auVar46._8_4_ = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0xc);
  __this_01._0_8_ = (UnityEngine_Vector2)FloatVectorMult(auVar46._0_8_,0x3fc000003fc00000,2,0x20);
  uStack_8c._0_1_ = false;
  uStack_8c._1_3_ = 0;
  __this_01._8_8_ = FloatVectorMult(auVar46._8_8_,0x3fc000003fc00000,2,0x20);
  pvStack_90 = (void *)0x0;
  UnityEngine.Vector2::_ctor
            (__this_01._0_8_,(float)__this_01._8_8_,(float)((ulonglong)__this_01._8_8_ >> 0x20),
             &pvStack_90);
  unaff_r5 = (NavigationMenuUI *)0x0;
  unaff_r10 = (NavigationMenuUI *)UStack_88.m_Id;
  if (pUVar13 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r11 = (NavigationMenuUI *)0x0;
  UIImage::SetSize(pUVar13,__this_01._0_8_,pvStack_90);
  unaff_r10 = (NavigationMenuUI *)0x3e99999a;
  pUVar13 = __this->bgStageImg;
  UStack_a0 = auVar54._0_8_;
  uStack_98 = auVar54._8_8_;
  UnityEngine.Color::_ctor(__this_01,r,g,b,a,&UStack_a0);
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar13 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r10 = pNStack_94;
  UIImage::SetColor(pUVar13,__this_01,(void *)UStack_a0.x);
  unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3bc);
  UISliderStage::_ctor((UISliderStage *)unaff_r5,(void *)0x0);
  __this->swapStage = (UISliderStage *)unaff_r5;
  if (unaff_r5 == (NavigationMenuUI *)0x0) goto LAB_0020832c;
  UISliderStage::Create((UISliderStage *)unaff_r5,(UnitUI *)pNVar34,(void *)0x0);
  ResetUIStage(__this,method_02);
  pUVar8 = __this->stateMgr;
  pUVar9 = extraout_r2;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIManager;
  }
  if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_0020832c;
  unaff_r5 = (NavigationMenuUI *)__this->stageChoiseImg;
  func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6);
  (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,unaff_r5);
  pUVar8 = __this->stateMgr;
  pUVar9 = extraout_r2_00;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIManager;
  }
  if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_0020832c;
  unaff_r5 = (NavigationMenuUI *)__this->bgStageImg;
  func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6);
  (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,unaff_r5);
  pUVar8 = __this->stateMgr;
  pUVar9 = extraout_r2_01;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIManager;
  }
  if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_0020832c;
  unaff_r5 = (NavigationMenuUI *)__this->navigationBar;
  func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6);
  (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,unaff_r5);
  pUVar8 = __this->stateMgr;
  pUVar9 = extraout_r2_02;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIManager;
  }
  if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_0020832c;
  pUVar29 = __this->swapStage;
  func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6);
  (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,pUVar29);
  puVar2 = PTR_DAT_0127cb44;
  iVar14 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar2;
  }
  unaff_r5 = *(NavigationMenuUI **)(*(int *)(iVar14 + 0x50) + 0x54);
  uVar7 = *(undefined4 *)PTR_DAT_0127ef70;
  func_0x00e87108(uVar7);
  unaff_r6 = (NavigationMenuUI *)func_0x00e860a0(uVar7,unaff_r5);
  __this->subStageBtn = unaff_r6;
  puVar3 = PTR_DAT_0127d890;
  pNVar28 = (NavigationMenuUI *)puVar2;
  unaff_r10 = (NavigationMenuUI *)__this;
  if (unaff_r6 != (NavigationMenuUI *)0x0) {
    pNVar28 = (NavigationMenuUI *)0x4;
    unaff_r11 = (NavigationMenuUI *)&UStack_88.m_ClipRect.m_Height;
    pNVar18 = (NavigationMenuUI *)__this;
    do {
      __this = (StageChoiseUI *)&pNVar28[-1].ipadImg;
      unaff_r10 = pNVar18;
      if (unaff_r6->m_Id <= (int)__this) {
        unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar26);
        UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
        *(NavigationMenuUI **)&pNVar18->m_Visible = unaff_r5;
        pNVar28 = pNVar18;
        if ((pNVar18->m_Parent != (UnitUI *)0x0) &&
           (unaff_r10 = (NavigationMenuUI *)puVar2, pNVar18->m_Parent[1].vFrame != (Frame *)0x0)) {
          func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6);
          (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,unaff_r5);
          ResetUISubstage((StageChoiseUI *)pNVar18,method_03);
          iVar14 = *(int *)puVar2;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar2;
          }
          unaff_r5 = *(NavigationMenuUI **)(*(int *)(iVar14 + 0x50) + 0x58);
          uVar7 = *(undefined4 *)PTR_DAT_0127ef94;
          func_0x00e87108(uVar7);
          fVar16 = (float)func_0x00e860a0(uVar7,unaff_r5);
          (pNVar18->m_ClipRect).m_XMin = fVar16;
          unaff_r6 = pNVar18;
          if (pNVar34 != (NavigationMenuUI *)0x0) {
            UVar44 = UnitUI::GetModulePositionRect
                               ((UnitUI *)auStack_b0,(int)pNVar34,0,0,(void *)0x14);
            pNVar28 = (NavigationMenuUI *)&UStack_88.m_Visible;
            UStack_88._32_8_ = auStack_b0._0_8_;
            UStack_88.m_ClipRect._4_8_ = auStack_b0._8_8_;
            UVar44.m_XMin = UnityEngine.Rect::get_x(UVar44,pNVar28);
            UVar44.m_YMin = (float)extraout_var_00._0_4_;
            UVar44.m_Width = (float)extraout_var_00._4_4_;
            UVar44.m_Height = (float)extraout_var_00._8_4_;
            UnityEngine.Rect::get_width(UVar44,pNVar28);
            unaff_r6 = (NavigationMenuUI *)(pNVar18->m_ClipRect).m_XMin;
            unaff_r5 = extraout_r0;
            __this = (StageChoiseUI *)pNVar18;
            if (unaff_r6 != (NavigationMenuUI *)0x0) {
              unaff_r11 = (NavigationMenuUI *)0x4;
              uVar57 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                       0x20);
              uVar57 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar57,2);
              iVar14 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x58) * 0x20 + -0x20;
              uVar56 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
              uVar56 = FloatVectorMult(uVar56,0x3f0000003f000000,2,0x20);
              unaff_d10 = FloatVectorSub(uVar57,uVar56,2,0x20);
              goto LAB_0020801c;
            }
          }
        }
        break;
      }
      unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIClickButton::_ctor((UIClickButton *)unaff_r5,(void *)0x0);
      if ((undefined1 *)unaff_r6->m_Id <= __this) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((unaff_r5 != (NavigationMenuUI *)0x0) &&
         (iVar14 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),unaff_r5->klass),
         iVar14 == 0)) goto LAB_00208324;
      (&unaff_r6->klass)[(int)pNVar28] = unaff_r5;
      pUVar15 = pNVar18->m_Parent;
      if (pUVar15 != (UnitUI *)0x0) {
        unaff_r6 = (NavigationMenuUI *)(pNVar18->m_Rect).m_Height;
        unaff_r5 = pNVar18;
      }
      if (pUVar15 == (UnitUI *)0x0 || unaff_r6 == (NavigationMenuUI *)0x0) break;
      pFVar41 = pUVar15[1].vFrame;
      if ((undefined1 *)unaff_r6->m_Id <= __this) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r10 = (NavigationMenuUI *)0x0;
      if (pFVar41 == (Frame *)0x0) break;
      pvVar35 = (&unaff_r6->klass)[(int)pNVar28];
      func_0x00e97d5c(unaff_r11,6,pFVar41);
      (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,pvVar35);
      unaff_r6 = (NavigationMenuUI *)(unaff_r5->m_Rect).m_Height;
      pNVar28 = (NavigationMenuUI *)((int)&pNVar28->klass + 1);
      unaff_r10 = unaff_r5;
      pNVar18 = unaff_r5;
    } while (unaff_r6 != (NavigationMenuUI *)0x0);
  }
  goto LAB_00208320;
  while( true ) {
    if ((undefined1 *)unaff_r6->m_Id <= unaff_r10) {
      func_0x00e89b48();
      __this_02.m_XMin = (float)func_0x00e89944();
      __this_02.m_YMin = (float)extraout_var_02._0_4_;
      __this_02.m_Width = (float)extraout_var_02._4_4_;
      __this_02.m_Height = (float)extraout_var_02._8_4_;
    }
    if (unaff_r5 != (NavigationMenuUI *)0x0) {
      iVar14 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),unaff_r5->klass);
      __this_02.m_YMin = (float)extraout_var_03._0_4_;
      __this_02.m_Width = (float)extraout_var_03._4_4_;
      __this_02.m_Height = (float)extraout_var_03._8_4_;
      __this_02.m_XMin = extraout_s0_00;
      if (iVar14 == 0) goto LAB_00208324;
    }
    (&unaff_r6->klass)[(int)unaff_r11] = unaff_r5;
    unaff_r5 = (NavigationMenuUI *)(((NavigationMenuUI *)__this)->m_ClipRect).m_XMin;
    if (unaff_r5 == (NavigationMenuUI *)0x0) break;
    if ((undefined1 *)unaff_r5->m_Id <= unaff_r10) {
      func_0x00e89b48();
      __this_02.m_XMin = (float)func_0x00e89944();
      __this_02.m_YMin = (float)extraout_var_04._0_4_;
      __this_02.m_Width = (float)extraout_var_04._4_4_;
      __this_02.m_Height = (float)extraout_var_04._8_4_;
    }
    pNVar28 = pNVar34;
    if ((&unaff_r5->klass)[(int)unaff_r11] == (UIImage *)0x0) break;
    UIImage::AddObject((&unaff_r5->klass)[(int)unaff_r11],(UnitUI *)pNVar34,0,0x14,(void *)0x0);
    unaff_r6 = (NavigationMenuUI *)(((NavigationMenuUI *)__this)->m_ClipRect).m_XMin;
    if (unaff_r6 == (NavigationMenuUI *)0x0) break;
    if ((undefined1 *)unaff_r6->m_Id <= unaff_r10) {
      func_0x00e89b48();
      __this_02.m_XMin = (float)func_0x00e89944();
      __this_02.m_YMin = (float)extraout_var_05._0_4_;
      __this_02.m_Width = (float)extraout_var_05._4_4_;
      __this_02.m_Height = (float)extraout_var_05._8_4_;
    }
    method_00 = &UStack_88.m_Visible;
    __this_03.m_XMin = UnityEngine.Rect::get_width(__this_02,method_00);
    __this_03.m_YMin = (float)extraout_var_06._0_4_;
    __this_03.m_Width = (float)extraout_var_06._4_4_;
    __this_03.m_Height = (float)extraout_var_06._8_4_;
    uVar57 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0xbf000000bf000000,2,0x20);
    FloatVectorAdd(unaff_d10,uVar57,2);
    __this_04.m_XMin = UnityEngine.Rect::get_y(__this_03,method_00);
    __this_04.m_YMin = (float)extraout_var_07._0_4_;
    __this_04.m_Width = (float)extraout_var_07._4_4_;
    __this_04.m_Height = (float)extraout_var_07._8_4_;
    __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,method_00);
    __this_05.m_YMin = (float)extraout_var_08._0_4_;
    __this_05.m_Width = (float)extraout_var_08._4_4_;
    __this_05.m_Height = (float)extraout_var_08._8_4_;
    __this_06.m_XMin = UnityEngine.Rect::get_height(__this_05,method_00);
    __this_06.m_YMin = (float)extraout_var_09._0_4_;
    __this_06.m_Width = (float)extraout_var_09._4_4_;
    __this_06.m_Height = (float)extraout_var_09._8_4_;
    pNVar28 = (NavigationMenuUI *)0x0;
    UStack_c0._0_8_ = auVar54._0_8_;
    UStack_c0._8_8_ = auVar54._8_8_;
    UnityEngine.Rect::_ctor(__this_06,left,top,width,height,&UStack_c0);
    unaff_r5 = extraout_r0_02;
    __this = (StageChoiseUI *)extraout_r0_03;
    if ((&unaff_r6->klass)[(int)unaff_r11] == (UIImage *)0x0) break;
    __this = (StageChoiseUI *)UStack_c0.m_Height;
    UIImage::set_Rect((&unaff_r6->klass)[(int)unaff_r11],__this_06,(void *)UStack_c0.m_XMin);
    pUVar15 = pNVar18->m_Parent;
    if (pUVar15 != (UnitUI *)0x0) {
      unaff_r6 = (NavigationMenuUI *)(pNVar18->m_ClipRect).m_XMin;
      __this = (StageChoiseUI *)pNVar18;
    }
    unaff_r5 = extraout_r0_02;
    if (pUVar15 == (UnitUI *)0x0 || unaff_r6 == (NavigationMenuUI *)0x0) break;
    unaff_r5 = (NavigationMenuUI *)pUVar15[1].vFrame;
    if ((undefined1 *)unaff_r6->m_Id <= unaff_r10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5 == (NavigationMenuUI *)0x0) break;
    unaff_d10 = FloatVectorAdd(unaff_d10,0x4200000042000000,2);
    pNVar28 = (&unaff_r6->klass)[(int)unaff_r11];
    func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6,unaff_r5);
    (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,pNVar28);
    unaff_r6 = (NavigationMenuUI *)(((NavigationMenuUI *)__this)->m_ClipRect).m_XMin;
    unaff_r11 = (NavigationMenuUI *)((int)&unaff_r11->klass + 1);
    if (unaff_r6 == (NavigationMenuUI *)0x0) break;
LAB_0020801c:
    pNVar28 = (NavigationMenuUI *)unaff_r6->m_Id;
    unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar26);
    __this_02.m_YMin = (float)extraout_var_01._0_4_;
    __this_02.m_Width = (float)extraout_var_01._4_4_;
    __this_02.m_Height = (float)extraout_var_01._8_4_;
    __this_02.m_XMin = extraout_s0;
    UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
    unaff_r10 = (NavigationMenuUI *)&unaff_r11[-1].ipadImg;
    if ((int)pNVar28 <= (int)unaff_r10) {
      (((NavigationMenuUI *)__this)->m_ClipRect).m_YMin = (float)unaff_r5;
      if (unaff_r5 != (NavigationMenuUI *)0x0) {
        UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pNVar34,0,0x17,(void *)0x0);
        pNVar28 = (NavigationMenuUI *)(((NavigationMenuUI *)__this)->m_ClipRect).m_XMin;
        if (pNVar28 != (NavigationMenuUI *)0x0) {
          unaff_r5 = (NavigationMenuUI *)(((NavigationMenuUI *)__this)->m_ClipRect).m_YMin;
          unaff_r6 = (NavigationMenuUI *)(uint)*(bool *)&((NavigationMenuUI *)__this)->m_UIHandler;
          if ((NavigationMenuUI *)pNVar28->m_Id <= unaff_r6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pNVar23 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[(int)unaff_r6];
          if (pNVar23 != (NavigationBarUI *)0x0) {
            unaff_r11 = (NavigationMenuUI *)0x0;
            UVar44 = UIImage::get_Rect((UIImage *)(auStack_e0 + 0x10),pNVar23);
            if (unaff_r5 != (NavigationMenuUI *)0x0) {
              UIImage::set_Rect((UIImage *)unaff_r5,UVar44,(void *)auStack_e0._16_4_);
              pUVar8 = ((NavigationMenuUI *)__this)->m_Parent;
              pUVar9 = extraout_r2_03;
              if (pUVar8 != (UIStateManager *)0x0) {
                pUVar9 = pUVar8->m_UIManager;
              }
              unaff_r10 = pNStack_c4;
              if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
                pUVar13 = (UIImage *)(((NavigationMenuUI *)__this)->m_ClipRect).m_YMin;
                func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6);
                (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,pUVar13);
                pUVar17 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar3);
                UIClickButton::_ctor(pUVar17,(void *)0x0);
                (((NavigationMenuUI *)__this)->m_ClipRect).m_Height = (float)pUVar17;
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pNVar28 = (NavigationMenuUI *)puVar1;
                unaff_r5 = (NavigationMenuUI *)0x0;
                unaff_r6 = (NavigationMenuUI *)__this;
                unaff_r10 = pNStack_c4;
                if (pUVar17 != (UIClickButton *)0x0) {
                  unaff_r11 = (NavigationMenuUI *)0x0;
                  unaff_r10 = *(NavigationMenuUI **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10);
                  UIButtonBase::AddObject
                            ((UIButtonBase *)pUVar17,0,(UnitUI *)pNVar34,0,unaff_r10,(void *)0x0);
                  pUVar17 = (UIClickButton *)(((NavigationMenuUI *)__this)->m_ClipRect).m_Height;
                  unaff_r5 = pNVar34;
                  if (pUVar17 != (UIClickButton *)0x0) {
                    unaff_r10 = *(NavigationMenuUI **)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
                    UIButtonBase::AddObject
                              ((UIButtonBase *)pUVar17,1,(UnitUI *)pNVar34,0,unaff_r10,(void *)0x0);
                    unaff_r5 = (NavigationMenuUI *)
                               (((NavigationMenuUI *)__this)->m_ClipRect).m_Height;
                    if (unaff_r5 != (NavigationMenuUI *)0x0) {
                      unaff_r11 = (NavigationMenuUI *)0x0;
                      UVar44 = UIButtonBase::GetObjectRect
                                         ((UIButtonBase *)auStack_e0,(int)unaff_r5,(void *)0x0);
                      UIClickButton::set_Rect
                                ((UIClickButton *)unaff_r5,UVar44,(void *)auStack_e0._0_4_);
                      pUVar8 = ((NavigationMenuUI *)__this)->m_Parent;
                      pUVar9 = extraout_r2_04;
                      if (pUVar8 != (UIStateManager *)0x0) {
                        pUVar9 = pUVar8->m_UIManager;
                      }
                      unaff_r10 = (NavigationMenuUI *)auStack_e0._12_4_;
                      if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
                        pUVar17 = (UIClickButton *)
                                  (((NavigationMenuUI *)__this)->m_ClipRect).m_Height;
                        func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6);
                        (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,pUVar17);
                        pNVar28 = ((NavigationMenuUI *)__this)->m_Parent;
                        unaff_r5 = (NavigationMenuUI *)
                                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                        UIPanelX::_ctor((UIPanelX *)unaff_r5,(void *)0x0);
                        unaff_r5->stateMgr = (UIStateManager *)pNVar28;
                        (((NavigationMenuUI *)__this)->m_Rect).m_YMin = (float)unaff_r5;
                        unaff_r10 = (NavigationMenuUI *)auStack_e0._12_4_;
                        if ((unaff_r5 != (NavigationMenuUI *)0x0) &&
                           (NavigationMenuUI::Create(unaff_r5,method_04),
                           unaff_r10 = (NavigationMenuUI *)auStack_e0._12_4_,
                           (NavigationMenuUI *)(((NavigationMenuUI *)__this)->m_Rect).m_YMin !=
                           (NavigationMenuUI *)0x0)) {
                          func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,0xe);
                          (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height);
                          pUVar8 = ((NavigationMenuUI *)__this)->m_Parent;
                          pUVar9 = extraout_r2_05;
                          if (pUVar8 != (UIStateManager *)0x0) {
                            pUVar9 = pUVar8->m_UIPopupManager;
                          }
                          unaff_r10 = (NavigationMenuUI *)auStack_e0._12_4_;
                          if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
                            pNVar28 = (NavigationMenuUI *)
                                      (((NavigationMenuUI *)__this)->m_Rect).m_YMin;
                            func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6);
                            (**(code **)UStack_88.m_SpriteSet)
                                      (UStack_88.m_ClipRect.m_Height,pNVar28);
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
      break;
    }
  }
LAB_00208320:
  func_0x00e899f0();
LAB_00208324:
  func_0x00e89c8c();
  func_0x001c50f0();
LAB_0020832c:
  pNVar18 = (NavigationMenuUI *)func_0x00e899f0();
  pSStack_114 = (System_Collections_ArrayList *)(ResetUIStage + 1);
  uStack_140 = auVar54._0_8_;
  pNVar34 = (NavigationMenuUI *)&cRam0141e5e0;
  UStack_138._0_8_ = unaff_d10;
  UStack_138.m_Width = (float)__this;
  UStack_138.m_Height = (float)unaff_r10;
  pNStack_128 = unaff_r11;
  pNStack_124 = pNVar28;
  pNStack_120 = unaff_r5;
  pNStack_11c = unaff_r6;
  fStack_118 = (float)((int)register0x00000054 + -8);
  if (cRam0141e5e0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3b3);
    *(undefined4 *)PTR_DAT_0127efe0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e5e0 = '\x01';
  }
  uStack_158 = 0;
  uStack_150 = 0;
  UStack_178.vModule = (void *)0x0;
  UStack_178.sDibInfo = (void *)0x0;
  uStack_160 = 0;
  pUVar29 = (UISliderStage *)(pNVar18->m_ClipRect).m_Width;
  pNVar28 = pNVar18;
  if (pUVar29 != (UISliderStage *)0x0) {
    UISliderStage::Clear(pUVar29,(void *)0x0);
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      pNVar34 = pRVar10->vUI;
    }
    if (pRVar10 != (Res2DManager *)0x0 && pNVar34 != (NavigationMenuUI *)0x0) {
      if ((uint)pNVar34->m_Id < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar4 = PTR_DAT_0127efe0;
      puVar3 = PTR_DAT_0127d890;
      puVar2 = PTR_DAT_0127d3a0;
      puVar1 = PTR_DAT_0127cb44;
      puVar26 = PTR_DAT_0127cb14;
      pNVar19 = (NavigationMenuUI *)(pNVar34->m_Rect).m_Height;
      __this = (StageChoiseUI *)0x0;
      while( true ) {
        unaff_r6 = (NavigationMenuUI *)0x0;
        iVar14 = *(int *)puVar1;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar14 + 0x50) + 0x58) <= (int)__this) break;
        unaff_r10 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar4);
        UISliderStage.UIStageIcon::_ctor((UISliderStage_UIStageIcon *)unaff_r10,(void *)0x0);
        pNVar34 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar3);
        UIClickButton::_ctor((UIClickButton *)pNVar34,(void *)0x0);
        if (unaff_r10 != (NavigationMenuUI *)0x0) {
          unaff_r10->shadowImg = (UIImage *)pNVar34;
        }
        if (unaff_r10 == (NavigationMenuUI *)0x0 || pNVar34 == (NavigationMenuUI *)0x0)
        goto LAB_0020883a;
        UIButtonBase::AddObject
                  ((UIButtonBase *)pNVar34,0,(UnitUI *)pNVar19,8,(int)__this,(void *)0x0);
        pNVar34 = (NavigationMenuUI *)0x0;
        unaff_r6 = pNVar19;
        if (((UITextButton *)unaff_r10->shadowImg == (UITextButton *)0x0) ||
           (UIButtonBase::AddObject
                      ((UIButtonBase *)unaff_r10->shadowImg,1,(UnitUI *)pNVar19,8,(int)__this,
                       (void *)0x0), pNVar19 == (NavigationMenuUI *)0x0)) goto LAB_0020883a;
        unaff_r11 = (NavigationMenuUI *)unaff_r10->shadowImg;
        UVar44 = UnitUI::GetModulePositionRect(&UStack_178,(int)pNVar19,0,0,(void *)0x2);
        if (unaff_r11 == (NavigationMenuUI *)0x0) goto LAB_0020883a;
        UIClickButton::set_Rect((UIClickButton *)unaff_r11,UVar44,UStack_178.klass);
        pNVar34 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor((UIImage *)pNVar34,(void *)0x0);
        ((UnityEngine_Rect *)&unaff_r10->stateMgr)->m_XMin = (float)pNVar34;
        iVar14 = *(int *)puVar1;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar1;
        }
        unaff_r6 = (NavigationMenuUI *)0x0;
        if ((int)__this < *(int *)(*(int *)(iVar14 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar11 == (GameApp *)0x0) ||
              (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
             || (piVar20 = UserState::GetStageState(pUVar12,(void *)0x0), piVar20 == (int *)0x0))
          goto LAB_0020883a;
          if (*(char *)((int)piVar20 +
                       *(int *)(*piVar20 + 0x80) * (int)__this * *(int *)(piVar20[2] + 8) + 0x10) ==
              '\0') {
            pUVar21 = (UISpriteX *)((UnityEngine_Rect *)&unaff_r10->stateMgr)->m_XMin;
            if (pUVar21 == (UISpriteX *)0x0) goto LAB_0020883a;
            UIImage::AddObject((UIImage *)pUVar21,(UnitUI *)pNVar19,0,0x1c,(void *)0x0);
            pUVar21 = (UISpriteX *)((UnityEngine_Rect *)&unaff_r10->stateMgr)->m_XMin;
            pNVar34 = (NavigationMenuUI *)0x0;
            if (pUVar21 == (UISpriteX *)0x0) goto LAB_0020883a;
            UVar44 = UIImage::GetObjectRect((UIImage *)(auStack_198 + 0x10),pUVar21);
            UIImage::set_Rect((UIImage *)pUVar21,UVar44,(void *)auStack_198._16_4_);
            *(undefined1 *)&((UnityEngine_Vector2 *)&unaff_r10->iapUI)->x = 1;
          }
        }
        pNVar34 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor((UIImage *)pNVar34,(void *)0x0);
        unaff_r10->navigationMenuImg = (UIImage *)pNVar34;
        *(undefined1 *)&unaff_r10->activeMenuImg = 0;
        iVar14 = *(int *)puVar1;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar14 + 0x50) + 0x50) <= (int)__this) {
          *(undefined1 *)&unaff_r10->activeMenuImg = 1;
          pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(pUVar13,(void *)0x0);
          unaff_r10->navigationMenuImg = pUVar13;
          pNVar34 = (NavigationMenuUI *)0x0;
          if (pUVar13 == (UIImage *)0x0) goto LAB_0020883a;
          UIImage::AddObject(pUVar13,(UnitUI *)pNVar19,0,0x1f,(void *)0x0);
          pNVar34 = (NavigationMenuUI *)unaff_r10->navigationMenuImg;
          if (pNVar34 == (NavigationMenuUI *)0x0) goto LAB_0020883a;
          UVar44 = UIImage::GetObjectRect((UIImage *)auStack_198,pNVar34);
          UIImage::set_Rect((UIImage *)pNVar34,UVar44,(void *)auStack_198._0_4_);
        }
        UIControl::set_Id((UIControl *)unaff_r10,(int)__this,(void *)0x0);
        if ((UITextButton *)unaff_r10->shadowImg == (UITextButton *)0x0) goto LAB_0020883a;
        UVar44 = UIClickButton::get_Rect
                           ((UIClickButton *)(auStack_1b8 + 0x10),
                            (UITextButton *)unaff_r10->shadowImg);
        UIControl::set_Rect((UIControl *)unaff_r10,UVar44,(void *)auStack_1b8._16_4_);
        pNVar34 = (NavigationMenuUI *)&pvStack_148;
        pUVar30 = (UITextButton *)unaff_r10->shadowImg;
        func_0x00e97d5c(pNVar34,0xf,unaff_r10);
        (*(code *)*puStack_144)(pvStack_148,pUVar30);
        pUVar21 = (UISpriteX *)((UnityEngine_Rect *)&unaff_r10->stateMgr)->m_XMin;
        func_0x00e97d5c(pNVar34,0xf,unaff_r10);
        (*(code *)*puStack_144)(pvStack_148,pUVar21);
        pUVar13 = unaff_r10->navigationMenuImg;
        func_0x00e97d5c(pNVar34,0xf,unaff_r10);
        (*(code *)*puStack_144)(pvStack_148,pUVar13);
        func_0x00e97d5c(pNVar34,0xe,unaff_r10);
        (*(code *)*puStack_144)(pvStack_148);
        unaff_r11 = pNVar34;
        if ((UISliderStage *)(pNVar18->m_ClipRect).m_Width == (UISliderStage *)0x0)
        goto LAB_0020883a;
        func_0x00e97d5c(pNVar34,0x11);
        (*(code *)*puStack_144)(pvStack_148,unaff_r10);
        __this = (StageChoiseUI *)((int)&((NavigationMenuUI *)__this)->klass + 1);
      }
      __this = (StageChoiseUI *)pNVar18;
      if (pNVar19 != (NavigationMenuUI *)0x0) {
        unaff_r11 = (NavigationMenuUI *)0x0;
        UVar44 = UnitUI::GetModulePositionRect((UnitUI *)auStack_1b8,(int)pNVar19,0,0,(void *)0x2);
        uStack_158 = auStack_1b8._0_8_;
        uStack_150 = auStack_1b8._8_8_;
        __this_07.m_XMin = UnityEngine.Rect::get_y(UVar44,&uStack_158);
        pNVar28 = (NavigationMenuUI *)PTR_DAT_0127ccd8;
        __this_07.m_YMin = (float)extraout_var_10._0_4_;
        __this_07.m_Width = (float)extraout_var_10._4_4_;
        __this_07.m_Height = (float)extraout_var_10._8_4_;
        iVar14 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          __this_07.m_XMin = (float)func_0x00e97f1c();
          __this_07.m_YMin = (float)extraout_var_11._0_4_;
          __this_07.m_Width = (float)extraout_var_11._4_4_;
          __this_07.m_Height = (float)extraout_var_11._8_4_;
          iVar14 = *(int *)pNVar28;
        }
        unaff_r6 = *(NavigationMenuUI **)(*(int *)(iVar14 + 0x50) + 8);
        __this_08.m_XMin = UnityEngine.Rect::get_height(__this_07,&uStack_158);
        __this_08.m_YMin = (float)extraout_var_12._0_4_;
        __this_08.m_Width = (float)extraout_var_12._4_4_;
        __this_08.m_Height = (float)extraout_var_12._8_4_;
        UnityEngine.Rect::_ctor(__this_08,left_00,top_00,width_00,height_00,&UStack_178.vModule);
        pUVar29 = (UISliderStage *)(pNVar18->m_ClipRect).m_Width;
        pNVar34 = extraout_r0_04;
        unaff_r10 = extraout_r0_05;
        if (pUVar29 != (UISliderStage *)0x0) {
          pNVar28 = uStack_160._4_4_;
          UISliderStage::SetClipRect(pUVar29,__this_08,UStack_178.vModule);
          UnityEngine.Rect::get_width(__this_08,&uStack_158);
          pNVar34 = (NavigationMenuUI *)(pNVar18->m_ClipRect).m_Width;
          auVar54._0_4_ = 0xc2f00000;
          uVar7 = extraout_s4;
          uVar52 = extraout_s5;
          uVar53 = extraout_s6;
          uVar51 = extraout_s3;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar7 = extraout_s4_00;
            uVar52 = extraout_s5_00;
            uVar53 = extraout_s6_00;
            uVar51 = extraout_s3_00;
          }
          if (pNVar34 != (NavigationMenuUI *)0x0) {
            auVar47._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar54._0_8_,2);
            auVar47._8_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x58);
            auVar47._12_4_ = uVar51;
            unaff_r6 = (NavigationMenuUI *)uStack_160;
            uVar57 = FixedToFP(auVar47._8_8_,0,0,0,0x20);
            pNVar28 = uStack_160._4_4_;
            uVar57 = FloatVectorMult(auVar47._0_8_,uVar57,2,0x20);
            rct.m_XMin = (undefined4)((ulonglong)uVar57 >> 0x20);
            rct.m_YMin = (float)uVar7;
            rct.m_Height = (float)uVar53;
            rct.m_Width = (float)uVar52;
            UISliderStage::SetScroller
                      ((UISliderStage *)pNVar34,(float)auVar47._0_8_,
                       (float)((ulonglong)auVar47._0_8_ >> 0x20),(float)uVar57,rct,(void *)0x0);
            pUVar29 = (UISliderStage *)(pNVar18->m_ClipRect).m_Width;
            if (pUVar29 != (UISliderStage *)0x0) {
              UISliderStage::SetSelection(pUVar29,(uint)*(bool *)&pNVar18->m_UIHandler,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_0020883a:
  uVar57 = func_0x00e899f0();
  pNVar18 = (NavigationMenuUI *)uVar57;
  *extraout_r2_06 = pNVar28;
  extraout_r2_06[1] = pNVar34;
  extraout_r2_06[2] = unaff_r6;
  extraout_r2_06[3] = &fStack_118;
  pUStack_1e8 = (UISpriteX *)0x20883f;
  pcVar31 = &cRam0141e5e4;
  UStack_214.vModule = __this;
  UStack_214.sDibInfo = unaff_r10;
  pNStack_1fc = unaff_r11;
  pNStack_1f8 = pNVar28;
  pNStack_1f4 = pNVar34;
  pNStack_1f0 = unaff_r6;
  pfStack_1ec = &fStack_118;
  if (cRam0141e5e4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd6,(int)((ulonglong)uVar57 >> 0x20),extraout_r2_06 + 4);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar7;
    cRam0141e5e4 = '\x01';
  }
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pcVar31 = pRVar10->vUI;
  }
  pNVar34 = pNVar18;
  if (pRVar10 != (Res2DManager *)0x0 && pcVar31 != (char *)0x0) {
    if (*(uint *)(pcVar31 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar26 = PTR_DAT_0127cb44;
    pNVar19 = *(NavigationMenuUI **)(pcVar31 + 0x1c);
    bVar6 = *(bool *)&pNVar18->m_UIHandler;
    iVar14 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar26;
    }
    puVar3 = PTR_DAT_0127eedc;
    puVar2 = PTR_DAT_0127cb14;
    puVar1 = PTR_DAT_0127ca38;
    pvVar35 = (void *)(pNVar18->m_Rect).m_Height;
    pNVar28 = (NavigationMenuUI *)puVar26;
    unaff_r11 = pNVar19;
    if ((int)(uint)bVar6 < *(int *)(*(int *)(iVar14 + 0x50) + 0x50)) {
      if (pvVar35 != (void *)0x0) {
        uVar36 = 0;
        piStack_230 = (int *)PTR_DAT_0127eedc;
        while( true ) {
          pNVar28 = (NavigationMenuUI *)puVar26;
          unaff_r11 = pNVar19;
          if (*(int *)((int)pvVar35 + 0xc) <= (int)uVar36) goto LAB_00208cb0;
          pNVar34 = pNVar18;
          if (pNVar19 == (NavigationMenuUI *)0x0) break;
          UnitUI::GetModulePositionRect(&UStack_214,(int)pNVar19,0,0,(void *)(uVar36 + 0xc));
          unaff_r11 = UStack_214.monitor;
          pvVar35 = UStack_214.klass;
          uVar7 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar7);
          value.m_XMin = (float)func_0x00e860a0(uVar7,2);
          value.m_YMin = (float)extraout_var_13._0_4_;
          value.m_Width = (float)extraout_var_13._4_4_;
          value.m_Height = (float)extraout_var_13._8_4_;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            value.m_XMin = (float)func_0x00e97f1c();
            value.m_YMin = (float)extraout_var_14._0_4_;
            value.m_Width = (float)extraout_var_14._4_4_;
            value.m_Height = (float)extraout_var_14._8_4_;
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 == (GameApp *)0x0) ||
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
          break;
          bVar5 = UserState::GetStageState
                            (pUVar12,(uint)*(bool *)&pNVar18->m_UIHandler,uVar36,(void *)0x0);
          if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
            value.m_XMin = (float)func_0x00e97f1c();
            value.m_YMin = (float)extraout_var_15._0_4_;
            value.m_Width = (float)extraout_var_15._4_4_;
            value.m_Height = (float)extraout_var_15._8_4_;
          }
          pvVar32 = (void *)(pNVar18->m_Rect).m_Height;
          if (pvVar32 == (void *)0x0) break;
          if (uVar36 == *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x54) - 1U) {
            if (*(uint *)((int)pvVar32 + 0xc) <= uVar36) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_16._0_4_;
              value.m_Width = (float)extraout_var_16._4_4_;
              value.m_Height = (float)extraout_var_16._8_4_;
            }
            pUVar22 = *(UIButtonBase **)((int)pvVar32 + uVar36 * 4 + 0x10);
            if (pUVar22 == (UIButtonBase *)0x0) break;
            iVar14 = uVar36 + 1;
            UIButtonBase::SetTexture(pUVar22,0,(UnitUI *)pNVar19,iVar14,1,(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar18->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar36) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_17._0_4_;
              value.m_Width = (float)extraout_var_17._4_4_;
              value.m_Height = (float)extraout_var_17._8_4_;
            }
            pNVar23 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar36];
            if (pNVar23 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar23,1,(UnitUI *)pNVar19,iVar14,0,(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar18->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar36) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_18._0_4_;
              value.m_Width = (float)extraout_var_18._4_4_;
              value.m_Height = (float)extraout_var_18._8_4_;
            }
            pNVar23 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar36];
            if (pNVar23 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar23,2,(UnitUI *)pNVar19,iVar14,2,(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar18->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar36) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_19._0_4_;
              value.m_Width = (float)extraout_var_19._4_4_;
              value.m_Height = (float)extraout_var_19._8_4_;
            }
            pNVar23 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar36];
            if (pNVar23 == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect((UIClickButton *)pNVar23,value,pvVar35);
          }
          else {
            if (*(uint *)((int)pvVar32 + 0xc) <= uVar36) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_20._0_4_;
              value.m_Width = (float)extraout_var_20._4_4_;
              value.m_Height = (float)extraout_var_20._8_4_;
            }
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              value.m_XMin = (float)func_0x00e97f1c();
              value.m_YMin = (float)extraout_var_21._0_4_;
              value.m_Width = (float)extraout_var_21._4_4_;
              value.m_Height = (float)extraout_var_21._8_4_;
            }
            pUVar22 = *(UIButtonBase **)((int)pvVar32 + uVar36 * 4 + 0x10);
            pNVar34 = pNVar19;
            if (pUVar22 == (UIButtonBase *)0x0) break;
            unaff_r11 = (NavigationMenuUI *)(uVar36 + 1);
            UIButtonBase::SetTexture
                      (pUVar22,0,(UnitUI *)pNVar19,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 8),(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar18->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar36) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_22._0_4_;
              value.m_Width = (float)extraout_var_22._4_4_;
              value.m_Height = (float)extraout_var_22._8_4_;
            }
            pNVar23 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar36];
            if (pNVar23 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar23,1,(UnitUI *)pNVar19,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xc),(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar18->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar36) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_23._0_4_;
              value.m_Width = (float)extraout_var_23._4_4_;
              value.m_Height = (float)extraout_var_23._8_4_;
            }
            pNVar23 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar36];
            if (pNVar23 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar23,2,(UnitUI *)pNVar19,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 4),(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar18->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar36) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_24._0_4_;
              value.m_Width = (float)extraout_var_24._4_4_;
              value.m_Height = (float)extraout_var_24._8_4_;
            }
            pNVar23 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar36];
            unaff_r11 = pNVar19;
            if (pNVar23 == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect((UIClickButton *)pNVar23,value,pvVar35);
          }
          pvVar35 = (void *)(pNVar18->m_Rect).m_Height;
          pNVar28 = pNVar18;
          unaff_r11 = pNVar19;
          if (pvVar35 == (void *)0x0) break;
          if (bVar5 == 1) {
            if (*(uint *)((int)pvVar35 + 0xc) <= uVar36) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar24 = *(UIControl **)((int)pvVar35 + uVar36 * 4 + 0x10);
            if (pUVar24 == (UIControl *)0x0) break;
            bVar6 = true;
          }
          else {
            if (*(uint *)((int)pvVar35 + 0xc) <= uVar36) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar24 = *(UIControl **)((int)pvVar35 + uVar36 * 4 + 0x10);
            if (pUVar24 == (UIControl *)0x0) break;
            bVar6 = false;
          }
          UIControl::set_Enable(pUVar24,bVar6,(void *)0x0);
          pNVar28 = (NavigationMenuUI *)(pNVar18->m_Rect).m_Height;
          if (pNVar28 == (NavigationMenuUI *)0x0) break;
          if ((uint)pNVar28->m_Id <= uVar36) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pNVar23 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar36];
          if (pNVar23 == (NavigationBarUI *)0x0) break;
          UIControl::set_Visible((UIControl *)pNVar23,true,(void *)0x0);
          pvVar35 = (void *)(pNVar18->m_Rect).m_Height;
          uVar36 = uVar36 + 1;
          pNVar28 = (NavigationMenuUI *)puVar26;
          pNVar34 = pNVar18;
          if (pvVar35 == (void *)0x0) break;
        }
      }
    }
    else if (pvVar35 != (void *)0x0) {
      uVar36 = 0;
      do {
        if ((int)*(uint *)((int)pvVar35 + 0xc) <= (int)uVar36) {
          if (*(UIImage **)&pNVar18->m_Visible != (UIImage *)0x0) {
            (*(UIImage **)&pNVar18->m_Visible)->m_Visible = false;
            return;
          }
          break;
        }
        if (*(uint *)((int)pvVar35 + 0xc) <= uVar36) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar24 = *(UIControl **)((int)pvVar35 + uVar36 * 4 + 0x10);
        if (pUVar24 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar24,false,(void *)0x0);
        pvVar35 = (void *)(pNVar18->m_Rect).m_Height;
        uVar36 = uVar36 + 1;
      } while (pvVar35 != (void *)0x0);
    }
  }
LAB_00208cac:
  do {
    func_0x00e899f0();
    pNVar18 = pNVar34;
LAB_00208cb0:
    pvVar35 = pNVar28->klass;
    pNVar19 = (NavigationMenuUI *)(uint)*(byte *)((int)&pNVar18->m_UIHandler + 1);
    if (((*(byte *)((int)pvVar35 + 0xad) & 1) == 0) || (*(int *)((int)pvVar35 + 0x60) != 0)) {
      pNVar34 = pNVar19;
    }
    else {
      func_0x00e97f1c();
      pvVar35 = pNVar28->klass;
      pNVar34 = (NavigationMenuUI *)(uint)*(byte *)((int)&pNVar18->m_UIHandler + 1);
    }
    pUVar13 = *(UIImage **)&pNVar18->m_Visible;
    pNVar28 = pNVar18;
    if (pNVar19 == (NavigationMenuUI *)(*(int *)(*(int *)((int)pvVar35 + 0x50) + 0x54) + -1)) {
      if (pUVar13 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar13,(UnitUI *)unaff_r11,(int)((int)&pNVar34->klass + 1),0,(void *)0x0)
      ;
    }
    else {
      if (((*(byte *)(*piStack_230 + 0xad) & 1) != 0) && (*(int *)(*piStack_230 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar13 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar13,(UnitUI *)unaff_r11,(int)((int)&pNVar34->klass + 1),
                          *(void **)(*(int *)(*piStack_230 + 0x50) + 0xc),(void *)0x0);
    }
    pvVar35 = (void *)(pNVar18->m_Rect).m_Height;
    if (pvVar35 == (void *)0x0) goto LAB_00208cac;
    pUVar13 = *(UIImage **)&pNVar18->m_Visible;
    pNVar28 = (NavigationMenuUI *)(uint)*(byte *)((int)&pNVar18->m_UIHandler + 1);
    if (*(NavigationMenuUI **)((int)pvVar35 + 0xc) <= pNVar28) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar35 = *(void **)((int)pvVar35 + (int)pNVar28 * 4 + 0x10);
    if (pvVar35 == (void *)0x0) goto LAB_00208cac;
    UVar44 = UIClickButton::get_Rect((UIClickButton *)apvStack_224,pvVar35);
    unaff_r11 = (NavigationMenuUI *)0x0;
  } while (pUVar13 == (UIImage *)0x0);
  UIImage::set_Rect(pUVar13,UVar44,apvStack_224[0]);
  if (*(UIImage **)&pNVar18->m_Visible != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)*(UIImage **)&pNVar18->m_Visible,true,(void *)0x0);
    return;
  }
  iVar14 = func_0x00e899f0();
  pUVar13 = (UIImage *)&cRam0141e5dc;
  if (cRam0141e5dc == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e5dc = '\x01';
  }
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pUVar13 = pRVar10->vUI;
  }
  if (pRVar10 != (Res2DManager *)0x0 && pUVar13 != (UIImage *)0x0) {
    if ((uint)pUVar13->m_Id < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UIImage **)(iVar14 + 0x34) != (UIImage *)0x0) {
      UIImage::SetTexture(*(UIImage **)(iVar14 + 0x34),(UnitUI *)(pUVar13->m_Rect).m_Height,9,
                          (uint)*(byte *)(iVar14 + 0x38),(void *)0x0);
      pUVar33 = *(UIImage **)(iVar14 + 0x34);
      pUVar13 = (UIImage *)0x0;
      if (pUVar33 != (UIImage *)0x0) {
        UVar44 = UIImage::GetObjectRect((UIImage *)apvStack_288,pUVar33);
        UIImage::set_Rect(pUVar33,UVar44,apvStack_288[0]);
        puVar26 = PTR_DAT_0127ccd8;
        auVar50 = UVar44._4_12_;
        pUVar13 = *(UIImage **)(iVar14 + 0x34);
        iVar25 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar25 = *(int *)puVar26;
          auVar50 = extraout_var_25;
        }
        auVar48._0_4_ = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 8);
        auVar48._4_12_ = auVar50;
        auVar49._12_4_ = auVar50._8_4_;
        auVar49._0_8_ = auVar48._0_8_;
        auVar49._8_4_ = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 0xc);
        __this_09._0_8_ =
             (UnityEngine_Vector2)FloatVectorMult(auVar49._0_8_,0x3fc000003fc00000,2,0x20);
        __this_09._8_8_ = FloatVectorMult(auVar49._8_8_,0x3fc000003fc00000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (__this_09._0_8_,(float)__this_09._8_8_,
                   (float)((ulonglong)__this_09._8_8_ >> 0x20),auStack_290);
        pNVar34 = pNStack_27c;
        if (pUVar13 != (UIImage *)0x0) {
          UIImage::SetSize(pUVar13,__this_09._0_8_,(void *)0x0);
          pNVar34 = (NavigationMenuUI *)0x3e99999a;
          pUVar33 = *(UIImage **)(iVar14 + 0x34);
          UnityEngine.Color::_ctor(__this_09,r_00,g_00,b_00,a_00,auStack_2a0);
          if (pUVar33 != (UIImage *)0x0) {
            UIImage::SetColor(pUVar33,__this_09,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  uVar57 = func_0x00e899f0();
  puVar26 = (undefined *)((ulonglong)uVar57 >> 0x20);
  pSVar39 = (StageChoiseUI *)uVar57;
  puVar40 = auStack_2b0;
  puVar43 = auStackY_378 + 0x80;
  pcVar31 = &cRam0141e5e8;
  if (cRam0141e5e8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    puVar26 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e5e8 = '\x01';
  }
  if (pSVar39->state != 2) {
    if (pSVar39->state == 0) {
      Create(pSVar39,puVar26);
      pSVar39->state = 2;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar35 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar35 != (void *)0x0) {
    puVar42 = (undefined4 *)((int)pvVar35 + 0x2c);
    for (pNVar18 = (NavigationMenuUI *)0x0;
        (int)pNVar18 < (int)*(NavigationMenuUI **)((int)pvVar35 + 0xc);
        pNVar18 = (NavigationMenuUI *)((int)&pNVar18->klass + 1)) {
      if (*(NavigationMenuUI **)((int)pvVar35 + 0xc) <= pNVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pSVar39->stateMgr == (UIStateManager *)0x0) goto LAB_00209140;
      auVar50 = *(undefined1 (*) [12])(puVar42 + -7);
      uVar7 = *puVar42;
      pNVar34 = *(NavigationMenuUI **)*(undefined1 (*) [16])(puVar42 + -4);
      pcVar31 = (char *)puVar42[-3];
      pUVar13 = (UIImage *)puVar42[-2];
      auVar45 = *(undefined1 (*) [16])(puVar42 + -4);
      bVar6 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pSVar39->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar6) {
        pUVar8 = pSVar39->stateMgr;
        pUVar9 = (UIManager *)0x0;
        if (pUVar8 != (UIStateManager *)0x0) {
          pUVar9 = pUVar8->m_UIManager;
        }
        if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_00209140;
        touch.phase = uVar7;
        touch._12_16_ = auVar45;
        touch._0_12_ = auVar50;
        UIManager::HandleInput(pUVar9,touch,(void *)0x0);
      }
      puVar42 = puVar42 + 8;
    }
    if (pSVar39->swapStage != (UISliderStage *)0x0) {
      bVar6 = UISliderStage::GetScrollerState(pSVar39->swapStage,(void *)0x0);
      puVar26 = PTR_DAT_0127cb44;
      if (bVar6) {
        pUVar13 = pSVar39->subStageBtn;
        if (pUVar13 != (UIImage *)0x0) {
          pcVar31 = (char *)0x0;
          do {
            if (pUVar13->m_Id <= (int)pcVar31) {
              pUVar33 = pSVar39->selectSubStageImg;
              if (pUVar33 != (UIImage *)0x0) {
LAB_002090c4:
                bVar6 = false;
LAB_00209130:
                UIControl::set_Visible((UIControl *)pUVar33,bVar6,(void *)0x0);
                return;
              }
              break;
            }
            if ((char *)pUVar13->m_Id <= pcVar31) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar24 = (UIControl *)(&(pUVar13->m_Rect).m_XMin)[(int)pcVar31];
            if (pUVar24 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar24,false,(void *)0x0);
            pUVar13 = pSVar39->subStageBtn;
            pcVar31 = pcVar31 + 1;
          } while (pUVar13 != (UIImage *)0x0);
        }
      }
      else {
        pcVar31 = (char *)(uint)pSVar39->stageIdx;
        iVar14 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar26;
        }
        if (*(int *)(*(int *)(iVar14 + 0x50) + 0x50) <= (int)pcVar31) {
          return;
        }
        pUVar13 = pSVar39->subStageBtn;
        if (pUVar13 != (UIImage *)0x0) {
          pcVar31 = (char *)0x0;
          do {
            if (pUVar13->m_Id <= (int)pcVar31) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)
                 ) {
                piVar20 = UserState::GetStageState(pUVar12,(void *)0x0);
                pUVar33 = (UIImage *)0x0;
                if (piVar20 != (int *)0x0) {
                  pUVar33 = pSVar39->selectSubStageImg;
                }
                if (piVar20 != (int *)0x0 && pUVar33 != (UIImage *)0x0) {
                  if (*(char *)((int)piVar20 +
                               ((uint)pSVar39->stageIdx * *(int *)(piVar20[2] + 8) +
                               (uint)pSVar39->subStageIdx) * *(int *)(*piVar20 + 0x80) + 0x10) ==
                      '\0') goto LAB_002090c4;
                  bVar6 = true;
                  goto LAB_00209130;
                }
              }
              break;
            }
            if ((char *)pUVar13->m_Id <= pcVar31) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar24 = (UIControl *)(&(pUVar13->m_Rect).m_XMin)[(int)pcVar31];
            if (pUVar24 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar24,true,(void *)0x0);
            pUVar13 = pSVar39->subStageBtn;
            pcVar31 = pcVar31 + 1;
          } while (pUVar13 != (UIImage *)0x0);
        }
      }
    }
  }
LAB_00209140:
  uVar7 = 0x209145;
  uVar58 = func_0x00e899f0();
  do {
    iVar14 = (int)(uVar58 >> 0x20);
    uVar36 = (uint)uVar58;
    *(undefined4 *)(puVar43 + -4) = uVar7;
    *(undefined1 **)(puVar43 + -8) = puVar40;
    *(StageChoiseUI **)(puVar43 + -0xc) = pSVar39;
    *(UIImage **)(puVar43 + -0x10) = pUVar13;
    *(char **)(puVar43 + -0x14) = pcVar31;
    *(NavigationMenuUI **)(puVar43 + -0x18) = pNVar18;
    pcVar37 = &cRam0141e5ec;
    if (cRam0141e5ec == '\0') {
      uVar7 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0xd);
      pcVar31 = (char *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar7;
      uVar7 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar7;
      uVar7 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar7;
      uVar7 = func_0x00e8f1d0(0x32c);
      cRam0141e5ec = '\x01';
      *(undefined4 *)PTR_DAT_0127e4c0 = uVar7;
    }
    if (*(int *)(uVar36 + 8) != 0) {
      func_0x00e97d5c(puVar43 + -0x20,7);
      (*(code *)**(undefined4 **)(puVar43 + -0x1c))(*(undefined4 *)(puVar43 + -0x20));
      pcVar37 = PTR_DAT_0127cb44;
      iVar25 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar25 = *(int *)pcVar37;
      }
      iVar27 = *(int *)(iVar25 + 0x50);
      if (iVar14 < *(int *)(iVar27 + 0x50)) {
        uVar36 = (uint)*(byte *)(uVar36 + 0x39);
        if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar27 = *(int *)(*(int *)pcVar37 + 0x50);
        }
        iVar25 = *(int *)PTR_DAT_0127cb14;
        if (uVar36 == *(int *)(iVar27 + 0x54) - 1U) {
          if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0))
          {
            iVar25 = 1;
LAB_002092fa:
            GameMode::set_ModePlay(__this_00,iVar25,(void *)0x0);
            iVar25 = *(int *)pcVar37;
            if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar25 = *(int *)pcVar37;
            }
            iVar27 = *(int *)(*(int *)(iVar25 + 0x50) + 0x50);
            if (iVar27 == iVar14) {
              iVar25 = 3;
            }
            else {
              if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar25 = *(int *)pcVar37;
                iVar27 = *(int *)(*(int *)(iVar25 + 0x50) + 0x50);
              }
              if (iVar27 + 1 == iVar14) {
                iVar25 = 5;
              }
              else {
                if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar25 = *(int *)pcVar37;
                  iVar27 = *(int *)(*(int *)(iVar25 + 0x50) + 0x50);
                }
                if (iVar27 + 2 == iVar14) {
                  iVar25 = 4;
                }
                else {
                  if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar27 = *(int *)(*(int *)(*(int *)pcVar37 + 0x50) + 0x50);
                  }
                  iVar25 = iVar14 + 1;
                  if (iVar27 + 3 == iVar14) {
                    iVar25 = 6;
                  }
                }
              }
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar6 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar6) {
              UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
            }
            *(int *)(puVar43 + -0x24) = iVar25;
            pvVar35 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar43 + -0x24);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar35,(void *)0x0)
            ;
            UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
            return;
          }
        }
        else {
          if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0))
          {
            iVar25 = 0;
            goto LAB_002092fa;
          }
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0)) {
          iVar25 = 2;
          goto LAB_002092fa;
        }
      }
    }
    uVar57 = func_0x00e899f0();
    pNVar28 = (NavigationMenuUI *)((ulonglong)uVar57 >> 0x20);
    pSVar39 = (StageChoiseUI *)uVar57;
    *(undefined4 *)(puVar43 + -0x28) = 0x209425;
    *(undefined1 **)(puVar43 + -0x2c) = puVar43 + -8;
    *(char **)(puVar43 + -0x30) = pcVar37;
    *(uint *)(puVar43 + -0x34) = uVar36;
    *(char **)(puVar43 + -0x38) = pcVar31;
    *(NavigationMenuUI **)(puVar43 + -0x3c) = pNVar34;
    *(int *)(puVar43 + -0x40) = iVar14;
    *(longlong *)(puVar43 + -0x48) = auVar54._0_8_;
    pUVar13 = (UIImage *)&cRam0141e5f0;
    if (cRam0141e5f0 == '\0') {
      uVar7 = func_0x00e8e7f8(0x3c3);
      *(undefined4 *)PTR_DAT_0127eed8 = uVar7;
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      uVar7 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x3c2);
      *(undefined4 *)PTR_DAT_0127eedc = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      cRam0141e5f0 = '\x01';
    }
    puVar1 = PTR_DAT_0127eed8;
    puVar26 = PTR_DAT_0127cb44;
    if (pNVar28 == (NavigationMenuUI *)pSVar39->navigationBar) {
      pUVar33 = (UIImage *)pSVar39->stateMgr;
      iVar14 = func_0x001ce94c(pUVar33,*(undefined4 *)PTR_DAT_0127eed8);
      pNVar28 = (NavigationMenuUI *)puVar1;
      if (iVar14 != 0) {
        uVar7 = func_0x001ce94c(pUVar33,*(undefined4 *)puVar1);
        func_0x00e97d5c(puVar43 + -0x50,7,uVar7);
        (*(code *)**(undefined4 **)(puVar43 + -0x4c))(*(undefined4 *)(puVar43 + -0x50));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
      goto LAB_00209bda;
    }
    if (pNVar28 == pSVar39->navigationMenu) {
      pUVar33 = extraout_r2_07;
      switch(extraout_r2_07) {
      case (UIImage *)0x0:
        pUVar8 = pSVar39->stateMgr;
        pUVar9 = (UIManager *)0x0;
        if (pUVar8 != (UIStateManager *)0x0) {
          pUVar9 = pUVar8->m_UIManager;
        }
        if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
          bVar6 = false;
          goto code_r0x00209ab4;
        }
        goto LAB_00209bda;
      case (UIImage *)0x1:
        pUVar8 = pSVar39->stateMgr;
        pUVar9 = (UIManager *)0x0;
        if (pUVar8 != (UIStateManager *)0x0) {
          pUVar9 = pUVar8->m_UIManager;
        }
        if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
          bVar6 = true;
code_r0x00209ab4:
          pUVar9->m_Enable = bVar6;
          return;
        }
        goto LAB_00209bda;
      case (UIImage *)0x2:
        pUVar8 = pSVar39->stateMgr;
        if (pUVar8 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        *(undefined4 *)(puVar43 + -0x74) = 0;
        iVar14 = 4;
        break;
      case (UIImage *)0x3:
        pUVar8 = pSVar39->stateMgr;
        if (pUVar8 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        *(undefined4 *)(puVar43 + -0x74) = 0;
        iVar14 = 3;
        break;
      case (UIImage *)0x4:
        pUVar8 = pSVar39->stateMgr;
        if (pUVar8 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        *(undefined4 *)(puVar43 + -0x74) = 0;
        iVar14 = 8;
        break;
      case (UIImage *)0x5:
        pUVar8 = pSVar39->stateMgr;
        if (pUVar8 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        *(undefined4 *)(puVar43 + -0x74) = 0;
        iVar14 = 0xb;
        break;
      default:
        goto LAB_00209bce;
      }
      UIStateManager::FrGoToPhase
                (pUVar8,iVar14,false,false,(bool)puVar43[-0x78],*(void **)(puVar43 + -0x74));
LAB_00209bce:
      return;
    }
    if (pNVar28 != (NavigationMenuUI *)pSVar39->swapStage) {
      if (pNVar28 == (NavigationMenuUI *)pSVar39->confirmBtn) {
        pUVar33 = (UIImage *)(uint)pSVar39->stageIdx;
        iVar14 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar26;
        }
        if ((int)pUVar33 < *(int *)(*(int *)(iVar14 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar28 = (NavigationMenuUI *)puVar26;
          if (((pGVar11 == (GameApp *)0x0) ||
              (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
             || (piVar20 = UserState::GetStageState(pUVar12,(void *)0x0), piVar20 == (int *)0x0))
          goto LAB_00209bda;
          pUVar13 = (UIImage *)(uint)pSVar39->subStageIdx;
          if (*(char *)((int)piVar20 +
                       (int)((int)&pUVar13->klass +
                            *(int *)(piVar20[2] + 8) * (uint)pSVar39->stageIdx) *
                       *(int *)(*piVar20 + 0x80) + 0x10) != '\x01') {
            return;
          }
        }
        pUVar33 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar28 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar33 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar33,
                     (System_String *)**(undefined4 **)(*(int *)pNVar28 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
            UserState::SetStage(pUVar12,pSVar39->stageIdx,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar12,pSVar39->subStageIdx,(void *)0x0);
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 != (GameApp *)0x0) goto LAB_00209848;
              goto LAB_00209bde;
            }
          }
        }
        goto LAB_00209bda;
      }
      pvVar35 = pSVar39->subStageBtn;
      pUVar33 = (UIImage *)0x0;
      if (pvVar35 == (void *)0x0) goto LAB_00209bda;
      pUVar38 = (UIImage *)0x0;
      while( true ) {
        if ((int)*(UIImage **)((int)pvVar35 + 0xc) <= (int)pUVar38) {
          return;
        }
        if (*(UIImage **)((int)pvVar35 + 0xc) <= pUVar38) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar26 = PTR_DAT_0127cb44;
        if (*(NavigationMenuUI **)((int)pvVar35 + (int)pUVar38 * 4 + 0x10) == pNVar28) break;
        pvVar35 = pSVar39->subStageBtn;
        pUVar38 = (UIImage *)((int)&pUVar38->klass + 1);
        if (pvVar35 == (void *)0x0) {
          pUVar33 = (UIImage *)0x0;
          pUVar13 = pUVar38;
          goto LAB_00209bda;
        }
      }
      pUVar33 = (UIImage *)(uint)pSVar39->stageIdx;
      iVar14 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar26;
      }
      pNVar28 = (NavigationMenuUI *)puVar26;
      pUVar13 = pUVar38;
      if ((int)pUVar33 < *(int *)(*(int *)(iVar14 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar11 == (GameApp *)0x0) ||
            (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0)) ||
           (piVar20 = UserState::GetStageState(pUVar12,(void *)0x0), piVar20 == (int *)0x0))
        goto LAB_00209bda;
        if (*(char *)((int)piVar20 +
                     (int)pUVar38 * *(int *)(*piVar20 + 0x80) +
                     *(int *)(*piVar20 + 0x80) * *(int *)(piVar20[2] + 8) * (uint)pSVar39->stageIdx
                     + 0x10) != '\x01') {
          return;
        }
      }
      if ((UIImage *)(uint)pSVar39->subStageIdx == pUVar38) {
        pUVar33 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar28 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar33 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar33,
                     (System_String *)**(undefined4 **)(*(int *)pNVar28 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
            UserState::SetStage(pUVar12,pSVar39->stageIdx,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar12,pSVar39->subStageIdx,(void *)0x0);
              goto LAB_0020999a;
            }
          }
        }
        goto LAB_00209bda;
      }
      pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar10 != (Res2DManager *)0x0) {
        pUVar33 = pRVar10->vUI;
      }
      if (pRVar10 == (Res2DManager *)0x0 || pUVar33 == (UIImage *)0x0) goto LAB_00209bda;
      if ((void *)pUVar33->m_Id < (void *)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar15 = (UnitUI *)(pUVar33->m_Rect).m_Height;
      pSVar39->subStageIdx = (byte)pUVar38;
      iVar14 = *(int *)puVar26;
      if (((*(byte *)(iVar14 + 0xad) & 1) == 0) || (*(int *)(iVar14 + 0x60) != 0)) {
        pUVar33 = pUVar38;
      }
      else {
        func_0x00e97f1c();
        pUVar33 = (UIImage *)(uint)pSVar39->subStageIdx;
        iVar14 = *(int *)puVar26;
      }
      pUVar13 = (UIImage *)PTR_DAT_0127eedc;
      pNVar28 = (NavigationMenuUI *)pSVar39->selectSubStageImg;
      if (((uint)pUVar38 & 0xff) == *(int *)(*(int *)(iVar14 + 0x50) + 0x54) - 1U) {
        pUVar13 = pUVar38;
        if (pNVar28 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar28,pUVar15,((uint)pUVar33 & 0xff) + 1,0,
                            *(void **)(puVar43 + -0x78));
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pNVar28 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        pvVar35 = *(void **)(*(int *)(*(int *)pUVar13 + 0x50) + 0xc);
        *(undefined4 *)(puVar43 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar28,pUVar15,((uint)pUVar33 & 0xff) + 1,pvVar35,
                            *(void **)(puVar43 + -0x78));
      }
      pNVar28 = pSVar39->subStageBtn;
      if (pNVar28 != (NavigationMenuUI *)0x0) {
        pUVar33 = pSVar39->selectSubStageImg;
        pUVar13 = (UIImage *)(uint)pSVar39->subStageIdx;
        if ((UIImage *)pNVar28->m_Id <= pUVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar35 = (void *)(&(pNVar28->m_Rect).m_XMin)[(int)pUVar13];
        if (pvVar35 != (void *)0x0) {
          UVar44 = UIClickButton::get_Rect((UIClickButton *)(puVar43 + -0x70),pvVar35);
          pNVar28 = (NavigationMenuUI *)0x0;
          if (pUVar33 != (UIImage *)0x0) {
            *(undefined4 *)(puVar43 + -0x78) = *(undefined4 *)(puVar43 + -100);
            *(undefined4 *)(puVar43 + -0x74) = 0;
            UIImage::set_Rect(pUVar33,UVar44,*(void **)(puVar43 + -0x70));
            return;
          }
        }
      }
LAB_00209bda:
      func_0x00e899f0();
LAB_00209bde:
      uVar57 = func_0x00e899f0();
      pvVar35 = (void *)uVar57;
      *(undefined4 *)(puVar43 + -0x7c) = 0x209be3;
      *(undefined1 **)(puVar43 + -0x80) = puVar43 + -0x2c;
      *(UIImage **)(puVar43 + -0x84) = pUVar13;
      *(NavigationMenuUI **)(puVar43 + -0x88) = pNVar28;
      *(UIImage **)(puVar43 + -0x8c) = pUVar33;
      if (cRam0141e5f4 == '\0') {
        uVar7 = func_0x00e8e7f8(0x83);
        *(undefined4 *)PTR_DAT_0127c75c = uVar7;
        uVar7 = func_0x00e8e7f8(0x388);
        *(undefined4 *)PTR_DAT_0127ee28 = uVar7;
        uVar7 = func_0x00e8e864(0x800001d9);
        *(undefined4 *)PTR_DAT_0127ee08 = uVar7;
        cRam0141e5f4 = '\x01';
      }
      *(undefined2 *)((int)pvVar35 + 0x51) = 0x505;
      uVar7 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar7);
      uVar7 = func_0x00e860a0(uVar7,6);
      *(undefined4 *)((int)pvVar35 + 0x54) = uVar7;
      pvVar32 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar32,*(void **)PTR_DAT_0127ee08);
      *(void **)((int)pvVar35 + 0x84) = pvVar32;
      *(undefined1 *)((int)pvVar35 + 0xa4) = 1;
      System.Object::_ctor(pvVar35,(void *)0x0);
      *(int *)((int)pvVar35 + 8) = (int)((ulonglong)uVar57 >> 0x20);
      *(undefined1 *)((int)pvVar35 + 0x50) = 0;
      return;
    }
    if (extraout_r2_07 != (UIImage *)0x0) {
      if (extraout_r2_07 != (UIImage *)0x1) {
        return;
      }
      pUVar33 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar28 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar33 != (UIImage *)0x0) {
        auVar55._8_8_ = auVar54._8_8_;
        auVar55._4_4_ = extraout_r3;
        auVar55._0_4_ = extraout_r3;
        AudioManager::PlaySound
                  ((AudioManager *)pUVar33,
                   *(System_String **)(*(int *)(*(int *)pNVar28 + 0x50) + 0x14),(void *)0x0);
        uVar57 = FPToFixed(auVar55._0_8_,0,0,3,0x20);
        pSVar39->stageIdx = (byte)uVar57;
        ResetUISubstage(pSVar39,method_05);
        pNVar28 = pSVar39->pageNavImg;
        if (pNVar28 != (NavigationMenuUI *)0x0) {
          pUVar33 = pSVar39->selectStagePageImg;
          pUVar13 = (UIImage *)(uint)pSVar39->stageIdx;
          if ((UIImage *)pNVar28->m_Id <= pUVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar35 = (void *)(&(pNVar28->m_Rect).m_XMin)[(int)pUVar13];
          if (pvVar35 != (void *)0x0) {
            UVar44 = UIImage::get_Rect((UIImage *)(puVar43 + -0x60),pvVar35);
            pNVar28 = (NavigationMenuUI *)0x0;
            if (pUVar33 != (UIImage *)0x0) {
              *(undefined4 *)(puVar43 + -0x78) = *(undefined4 *)(puVar43 + -0x54);
              *(undefined4 *)(puVar43 + -0x74) = 0;
              UIImage::set_Rect(pUVar33,UVar44,*(void **)(puVar43 + -0x60));
              ResetBGStage(pSVar39,method_06);
              return;
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    pUVar33 = (UIImage *)(uint)pSVar39->stageIdx;
    iVar14 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar26;
    }
    if ((int)pUVar33 < *(int *)(*(int *)(iVar14 + 0x50) + 0x50)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pNVar28 = (NavigationMenuUI *)puVar26;
      if (((pGVar11 == (GameApp *)0x0) ||
          (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0)) ||
         (piVar20 = UserState::GetStageState(pUVar12,(void *)0x0), piVar20 == (int *)0x0))
      goto LAB_00209bda;
      pUVar13 = (UIImage *)(uint)pSVar39->subStageIdx;
      if (*(char *)((int)piVar20 +
                   (int)((int)&pUVar13->klass + *(int *)(piVar20[2] + 8) * (uint)pSVar39->stageIdx)
                   * *(int *)(*piVar20 + 0x80) + 0x10) != '\x01') {
        return;
      }
    }
    pUVar33 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar28 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar33 == (UIImage *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)pUVar33,(System_String *)**(undefined4 **)(*(int *)pNVar28 + 0x50),
               (void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetStage(pUVar12,pSVar39->stageIdx,(void *)0x0);
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetSubStage(pUVar12,pSVar39->subStageIdx,(void *)0x0);
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_00209bda;
LAB_00209848:
    GameApp::Save(pGVar11,(void *)0x0);
LAB_0020999a:
    uVar58 = (ulonglong)CONCAT14(pSVar39->stageIdx,pSVar39);
    auVar54._0_8_ = *(undefined8 *)(puVar43 + -0x48);
    pNVar18 = *(NavigationMenuUI **)(puVar43 + -0x40);
    pNVar34 = *(NavigationMenuUI **)(puVar43 + -0x3c);
    pcVar31 = *(char **)(puVar43 + -0x38);
    pUVar13 = *(UIImage **)(puVar43 + -0x34);
    pSVar39 = *(StageChoiseUI **)(puVar43 + -0x30);
    puVar40 = *(undefined1 **)(puVar43 + -0x2c);
    uVar7 = *(undefined4 *)(puVar43 + -0x28);
    puVar43 = puVar43 + -0x24;
  } while( true );
}
