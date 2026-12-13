// IAPUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void IAPUI__Close (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1dec98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Close(IAPUI *__this,void *method)

{
  undefined1 auVar1 [16];
  UIPanelX *__this_00;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  GameApp *__this_01;
  UIStateManager *pUVar11;
  UIManager *__this_02;
  int iVar12;
  int iVar13;
  UISliderIAP *pUVar14;
  IAPUI *pIVar15;
  Res2DManager *pRVar16;
  UnitUI *ui;
  System_String *pSVar17;
  IAPUI *extraout_r0;
  undefined4 extraout_r0_00;
  void *extraout_r0_01;
  undefined4 extraout_r0_02;
  IAPUI *__this_03;
  void *arg1;
  int iVar18;
  UIControl *pUVar19;
  UIImage *__this_04;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  void *method_00;
  undefined *puVar20;
  void *extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar21;
  UnitUI *pUVar22;
  undefined4 *puVar23;
  int iVar24;
  IAPUI *arg1_00;
  UISliderIAP_UIIAPIcon *unaff_r8;
  UnitUI *unaff_r10;
  UnitUI *ui_00;
  UISliderIAP_UIIAPIcon *unaff_r11;
  float extraout_s0;
  UnityEngine_Rect rct;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_14;
  UnityEngine_Rect UVar25;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_18 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_20 [12];
  undefined1 auVar27 [16];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_21 [12];
  float left;
  float left_00;
  float left_01;
  undefined4 extraout_s4;
  float top;
  float top_00;
  float top_01;
  undefined4 extraout_s5;
  float width;
  float width_00;
  float width_01;
  undefined4 extraout_s6;
  float height;
  float height_00;
  float height_01;
  undefined1 auVar28 [16];
  undefined8 uVar29;
  UnityEngine_Rect rct_00;
  undefined8 uVar30;
  int iStack_234;
  undefined1 auStack_230 [20];
  void *pvStack_21c;
  IAPUI *pIStack_218;
  Frame *pFStack_214;
  undefined1 auStack_210 [32];
  void *pvStack_1f0;
  void *pvStack_1ec;
  IAPUI *pIStack_1e8;
  Frame *pFStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  IAPUI *pIStack_1d8;
  Frame *pFStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  IAPUI *pIStack_1c8;
  Frame *pFStack_1c4;
  void *pvStack_1c0;
  void *pvStack_1bc;
  IAPUI *pIStack_1b8;
  Frame *pFStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  undefined8 uStack_1a8;
  UISliderIAP_UIIAPIcon *pUStack_1a0;
  UnitUI *pUStack_19c;
  UISliderIAP_UIIAPIcon *pUStack_198;
  void *pvStack_194;
  UnitUI *pUStack_190;
  IAPUI *pIStack_18c;
  int ***pppiStack_188;
  undefined4 uStack_184;
  int iStack_118;
  undefined1 auStack_114 [36];
  void *pvStack_f0;
  undefined1 auStack_ec [32];
  UnitUI UStack_cc;
  undefined8 uStack_b4;
  undefined1 auStack_ac [20];
  void *pvStack_98;
  Anim *pAStack_94;
  Frame *pFStack_90;
  void *pvStack_8c;
  UnitUI UStack_88;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  IAPUI *pIStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e380 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4c3);
    *(undefined4 *)PTR_DAT_0127f0e8 = uVar10;
    cRam0141e380 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    GameApp::DestoryNetWorkIAP(__this_01,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e8,(void *)0x0);
    pUVar11 = __this->stateMgr;
    __this_02 = (UIManager *)0x0;
    if (pUVar11 != (UIStateManager *)0x0) {
      __this_02 = pUVar11->m_UIManager;
    }
    if (pUVar11 != (UIStateManager *)0x0 && __this_02 != (UIManager *)0x0) {
      UIManager::SetEnable(__this_02,true,(void *)0x0);
      if (__this->swapIAP != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(__this->swapIAP,(void *)0x0);
        ClearIAPList(__this,method_00);
        UIPanelX::Clear((UIPanelX *)__this,(void *)0x0);
        __this->m_Visible = false;
        return;
      }
    }
  }
  iVar12 = func_0x00e899f0();
  iStack_14 = 0x1e2d61;
  uStack_20 = 0x141e380;
  pIStack_24 = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar12 + 100) != 0) {
    pUVar22 = (UnitUI *)0x0;
    do {
      func_0x00e97d5c(&uStack_2c,0x14);
      iVar13 = (*(code *)*puStack_28)(uStack_2c);
      if (*(int *)(iVar12 + 100) == 0) {
LAB_001e2dc2:
        uVar30 = func_0x00e899f0();
        puVar20 = (undefined *)((ulonglong)uVar30 >> 0x20);
        pIVar15 = (IAPUI *)uVar30;
        uStack_30 = 0x1e2dc7;
        pvVar21 = (void *)0x141e390;
        ppiStack_34 = &piStack_18;
        if (cRam0141e390 == '\0') {
          uVar10 = func_0x00e8e7f8(0x39c);
          *(undefined4 *)PTR_DAT_0127efc0 = uVar10;
          uVar10 = func_0x00e8e7f8(0x3a1);
          *(undefined4 *)PTR_DAT_0127ef8c = uVar10;
          uVar10 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
          uVar10 = func_0x00e8e7f8(9);
          pUVar22 = (UnitUI *)0x1;
          *(undefined4 *)PTR_DAT_0127c378 = uVar10;
          uVar10 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar10;
          uVar10 = func_0x00e8e7f8(0x105);
          *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
          uVar10 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
          uVar10 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar10;
          uVar10 = func_0x00e8f1d0(0x4b3);
          *(undefined4 *)PTR_DAT_0127f0a8 = uVar10;
          uVar10 = func_0x00e8f1d0(0x4c5);
          *(undefined4 *)PTR_DAT_0127f0f0 = uVar10;
          uVar10 = func_0x00e8f1d0(0x4c7);
          puVar20 = PTR_DAT_0127f0f8;
          cRam0141e390 = '\x01';
          *(undefined4 *)PTR_DAT_0127f0f8 = uVar10;
        }
        auVar28 = (undefined1  [16])0x0;
        UStack_88.klass = (void *)0x0;
        UStack_88.monitor = (void *)0x0;
        UStack_88.vAnim = (Anim *)0x0;
        UStack_88.vFrame = (Frame *)0x0;
        ClearIAPList(pIVar15,puVar20);
        pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar16 != (Res2DManager *)0x0) {
          pvVar21 = pRVar16->vUI;
        }
        arg1_00 = pIVar15;
        if (pRVar16 == (Res2DManager *)0x0 || pvVar21 == (void *)0x0) goto LAB_001e36a8;
        if (*(uint *)((int)pvVar21 + 0xc) < 0x16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ui_00 = *(UnitUI **)((int)pvVar21 + 100);
        pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar16 != (Res2DManager *)0x0) {
          pvVar21 = pRVar16->vUI;
        }
        unaff_r10 = ui_00;
        if (pRVar16 == (Res2DManager *)0x0 || pvVar21 == (void *)0x0) goto LAB_001e36a8;
        if (*(uint *)((int)pvVar21 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar7 = PTR_DAT_0127efc0;
        ui = *(UnitUI **)((int)pvVar21 + 0x54);
        pUVar14 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
        UISliderIAP::_ctor(pUVar14,(void *)0x0);
        puVar9 = PTR_DAT_0127f0f0;
        puVar8 = PTR_DAT_0127f0a8;
        puVar6 = PTR_DAT_0127ef8c;
        puVar5 = PTR_DAT_0127ccd8;
        puVar4 = PTR_DAT_0127cb44;
        puVar3 = PTR_DAT_0127ca98;
        puVar2 = PTR_DAT_0127c380;
        puVar20 = PTR_DAT_0127c378;
        iStack_118 = 0x10;
        unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
        goto LAB_001e2ffa;
      }
      if (iVar13 <= (int)pUVar22) goto LAB_001e2dae;
      func_0x00e97d5c(&uStack_2c,0x1f);
      pUVar14 = (UISliderIAP *)(*(code *)*puStack_28)(uStack_2c,pUVar22);
      if (pUVar14 == (UISliderIAP *)0x0) goto LAB_001e2dc2;
      UISliderIAP::Clear(pUVar14,(void *)0x0);
      pUVar22 = (UnitUI *)((int)&pUVar22->klass + 1);
    } while (*(int *)(iVar12 + 100) != 0);
  }
  func_0x00e899f0();
LAB_001e2dae:
  func_0x00e97d5c(&uStack_2c,0x17);
  (*(code *)*puStack_28)(uStack_2c);
  return;
LAB_001e2ffa:
  arg1_00 = (IAPUI *)0x0;
  iVar12 = *(int *)puVar4;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar4;
  }
  pvVar21 = *(void **)(*(int *)(iVar12 + 0x50) + 0x9c);
  pUVar22 = (UnitUI *)puVar5;
  unaff_r10 = ui_00;
  if (pvVar21 == (void *)0x0) goto LAB_001e36a8;
  if (*(int *)((int)pvVar21 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar21 + 0x10) <= (int)unaff_r11) {
    if (pIVar15->swapIAPList != (void *)0x0) {
      func_0x00e97d5c(&UStack_88.vModule,0x16);
      (**(code **)UStack_88.sDibInfo)(UStack_88.vModule,pUVar14);
      __this_03 = (IAPUI *)func_0x00e919f4(*(undefined4 *)puVar7);
      UISliderIAP::_ctor((UISliderIAP *)__this_03,(void *)0x0);
      puVar3 = PTR_DAT_0127f0f8;
      puVar20 = PTR_DAT_0127c318;
      iStack_118 = 4;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  unaff_r8 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
  UISliderIAP.UIIAPIcon::_ctor(unaff_r8,(void *)0x0);
  if (unaff_r8 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground(unaff_r8,ui_00,(int)((int)&unaff_r11->klass + 2),(void *)0x0)
  ;
  UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r8,ui_00,0,9,8,(void *)0x0);
  iVar12 = *(int *)puVar5;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar5;
  }
  iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x18);
  pvVar21 = (void *)0x0;
  if (iVar12 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar12 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvStack_8c = *(void **)(iVar12 + iStack_118);
  pvVar21 = (void *)func_0x00e91990(*(undefined4 *)puVar20,&pvStack_8c);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar17 = System.String::Concat((void *)0x0,*(void **)puVar8,pvVar21,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r8,ui,1,pSVar17,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
  rct = UnitUI::GetModulePositionRect((UnitUI *)(auStack_ac + 0x10),(int)ui_00,0,0,(void *)0x7);
  UStack_88.monitor = pvStack_98;
  UStack_88.klass = (void *)auStack_ac._16_4_;
  UStack_88.vFrame = pFStack_90;
  UStack_88.vAnim = pAStack_94;
  iVar12 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x14);
  pvVar21 = (void *)0x0;
  if (iVar12 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar12 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    rct.m_XMin = (float)func_0x00e89944();
    rct.m_YMin = (float)extraout_var._0_4_;
    rct.m_Width = (float)extraout_var._4_4_;
    rct.m_Height = (float)extraout_var._8_4_;
  }
  if (0 < *(int *)(iVar12 + (int)unaff_r11 * 4 + 0x10)) {
    iVar12 = *(int *)puVar5;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_00._0_4_;
      rct.m_Width = (float)extraout_var_00._4_4_;
      rct.m_Height = (float)extraout_var_00._8_4_;
      iVar12 = *(int *)puVar5;
    }
    iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x14);
    pvVar21 = (void *)0x0;
    if (iVar12 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar12 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      rct.m_XMin = (float)func_0x00e89944();
      rct.m_YMin = (float)extraout_var_01._0_4_;
      rct.m_Width = (float)extraout_var_01._4_4_;
      rct.m_Height = (float)extraout_var_01._8_4_;
    }
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_02._0_4_;
      rct.m_Width = (float)extraout_var_02._4_4_;
      rct.m_Height = (float)extraout_var_02._8_4_;
    }
    pSVar17 = System.Convert::ToString
                        ((void *)0x0,*(int *)(iVar12 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_03._0_4_;
      rct.m_Width = (float)extraout_var_03._4_4_;
      rct.m_Height = (float)extraout_var_03._8_4_;
    }
    pSVar17 = System.String::Concat((void *)0x0,*(System_String **)puVar9,pSVar17,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r8,ui,1,pSVar17,rct,UStack_88.klass);
  }
  arg1_00 = (IAPUI *)0x0;
  iVar12 = *(int *)puVar5;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar5;
  }
  pvVar21 = *(void **)(*(int *)(iVar12 + 0x50) + 0x20);
  if (pvVar21 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar21 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar17 = *(System_String **)((int)pvVar21 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar17 == (System_String *)0x0) goto LAB_001e36a8;
  iVar12 = System.String::get_Length(pSVar17,(void *)0x0);
  if ((0 < iVar12) || (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0)) {
    UISliderIAP.UIIAPIcon::SetDecorate(unaff_r8,ui_00,1,(int)unaff_r11,(void *)0x0);
  }
  iVar12 = *(int *)puVar5;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar5;
  }
  pvVar21 = *(void **)(*(int *)(iVar12 + 0x50) + 0x20);
  if (pvVar21 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar21 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar17 = *(System_String **)((int)pvVar21 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar17 == (System_String *)0x0) goto LAB_001e36a8;
  iVar12 = System.String::get_Length(pSVar17,(void *)0x0);
  if (0 < iVar12) {
    __this_05 = UnitUI::GetModulePositionRect((UnitUI *)auStack_ac,(int)ui_00,0,0,(void *)0x6);
    UStack_88.monitor = (void *)auStack_ac._4_4_;
    UStack_88.klass = (void *)auStack_ac._0_4_;
    UStack_88.vFrame = (Frame *)auStack_ac._12_4_;
    UStack_88.vAnim = (Anim *)auStack_ac._8_4_;
    iVar12 = *(int *)puVar5;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      __this_05.m_XMin = (float)func_0x00e97f1c();
      __this_05.m_YMin = (float)extraout_var_04._0_4_;
      __this_05.m_Width = (float)extraout_var_04._4_4_;
      __this_05.m_Height = (float)extraout_var_04._8_4_;
      iVar12 = *(int *)puVar5;
    }
    iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x1c);
    pvVar21 = (void *)0x0;
    if (iVar12 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar12 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_05.m_XMin = (float)func_0x00e89944();
      __this_05.m_YMin = (float)extraout_var_05._0_4_;
      __this_05.m_Width = (float)extraout_var_05._4_4_;
      __this_05.m_Height = (float)extraout_var_05._8_4_;
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      __this_05.m_XMin = (float)func_0x00e97f1c();
      __this_05.m_YMin = (float)extraout_var_06._0_4_;
      __this_05.m_Width = (float)extraout_var_06._4_4_;
      __this_05.m_Height = (float)extraout_var_06._8_4_;
    }
    pSVar17 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar8,
                         *(System_String **)(iVar12 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,&UStack_88);
    __this_06.m_YMin = (float)extraout_var_07._0_4_;
    __this_06.m_Width = (float)extraout_var_07._4_4_;
    __this_06.m_Height = (float)extraout_var_07._8_4_;
    __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,&UStack_88);
    __this_07.m_YMin = (float)extraout_var_08._0_4_;
    __this_07.m_Width = (float)extraout_var_08._4_4_;
    __this_07.m_Height = (float)extraout_var_08._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1a00000c1a00000,2);
    __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&UStack_88);
    __this_08.m_YMin = (float)extraout_var_09._0_4_;
    __this_08.m_Width = (float)extraout_var_09._4_4_;
    __this_08.m_Height = (float)extraout_var_09._8_4_;
    __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,&UStack_88);
    __this_09.m_YMin = (float)extraout_var_10._0_4_;
    __this_09.m_Width = (float)extraout_var_10._4_4_;
    __this_09.m_Height = (float)extraout_var_10._8_4_;
    UStack_cc._16_8_ = auVar28._0_8_;
    uStack_b4 = auVar28._8_8_;
    UnityEngine.Rect::_ctor(__this_09,left,top,width,height,&UStack_cc.vModule);
    UISliderIAP.UIIAPIcon::SetOriginal(unaff_r8,ui,2,pSVar17,__this_09,UStack_cc.vModule);
    __this_10 = UnitUI::GetModulePositionRect(&UStack_cc,(int)ui_00,0,0,(void *)0x5);
    UStack_88.monitor = UStack_cc.monitor;
    UStack_88.klass = UStack_cc.klass;
    UStack_88.vFrame = UStack_cc.vFrame;
    UStack_88.vAnim = UStack_cc.vAnim;
    iVar12 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x20);
    pvVar21 = (void *)0x0;
    pUVar22 = &UStack_88;
    arg1_00 = extraout_r0;
    unaff_r10 = &UStack_88;
    if (iVar12 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar12 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_10.m_XMin = (float)func_0x00e89944();
      __this_10.m_YMin = (float)extraout_var_11._0_4_;
      __this_10.m_Width = (float)extraout_var_11._4_4_;
      __this_10.m_Height = (float)extraout_var_11._8_4_;
    }
    pSVar17 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar8,
                         *(System_String **)(iVar12 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,&UStack_88);
    __this_11.m_YMin = (float)extraout_var_12._0_4_;
    __this_11.m_Width = (float)extraout_var_12._4_4_;
    __this_11.m_Height = (float)extraout_var_12._8_4_;
    __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,&UStack_88);
    __this_12.m_YMin = (float)extraout_var_13._0_4_;
    __this_12.m_Width = (float)extraout_var_13._4_4_;
    __this_12.m_Height = (float)extraout_var_13._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
    __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,&UStack_88);
    __this_13.m_YMin = (float)extraout_var_14._0_4_;
    __this_13.m_Width = (float)extraout_var_14._4_4_;
    __this_13.m_Height = (float)extraout_var_14._8_4_;
    __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,&UStack_88);
    __this_14.m_YMin = (float)extraout_var_15._0_4_;
    __this_14.m_Width = (float)extraout_var_15._4_4_;
    __this_14.m_Height = (float)extraout_var_15._8_4_;
    auStack_ec._16_8_ = auVar28._0_8_;
    auStack_ec._24_8_ = auVar28._8_8_;
    UnityEngine.Rect::_ctor(__this_14,left_00,top_00,width_00,height_00,auStack_ec + 0x10);
    UISliderIAP.UIIAPIcon::SetSaving(unaff_r8,ui,3,pSVar17,__this_14,(void *)auStack_ec._16_4_);
    pvVar21 = extraout_r0_01;
  }
  arg1_00 = (IAPUI *)0x0;
  pUVar22 = (UnitUI *)puVar5;
  unaff_r10 = ui_00;
  if (unaff_r8->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
  UIControl::set_Id((UIControl *)unaff_r8->m_buyBtn,(int)unaff_r11,(void *)0x0);
  UIControl::set_Id((UIControl *)unaff_r8,(int)unaff_r11,(void *)0x0);
  UIControl::set_Enable((UIControl *)unaff_r8,true,(void *)0x0);
  if (unaff_r8->m_background == (UIImage *)0x0) goto LAB_001e36a8;
  UVar25 = UIImage::get_Rect((UIImage *)auStack_ec,unaff_r8->m_background);
  UISliderIAP.UIIAPIcon::set_Rect(unaff_r8,UVar25,(void *)auStack_ec._0_4_);
  if (pUVar14 == (UISliderIAP *)0x0) goto LAB_001e36a8;
  func_0x00e97d5c(&UStack_88.vModule,0x11);
  (**(code **)UStack_88.sDibInfo)(UStack_88.vModule,unaff_r8);
  unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)&unaff_r11->klass + 1);
  iStack_118 = iStack_118 + 4;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar12 = *(int *)puVar4;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar4;
  }
  pUVar22 = *(UnitUI **)(*(int *)(iVar12 + 0x50) + 0x9c);
  arg1_00 = __this_03;
  unaff_r8 = (UISliderIAP_UIIAPIcon *)puVar5;
  if (pUVar22 == (UnitUI *)0x0) goto LAB_001e36a8;
  pvVar21 = (void *)(iStack_118 + -4);
  if (pUVar22->vFrame < (Frame *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((int)pvVar21 < (int)pUVar22->sDibInfo) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,(void *)0x0);
    if (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,ui_00,iStack_118 + 7,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,ui_00,0,9,8,(void *)0x0);
    iVar12 = *(int *)puVar5;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar5;
    }
    iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x24);
    pvVar21 = (void *)0x0;
    pUVar22 = (UnitUI *)puVar5;
    arg1_00 = (IAPUI *)(iStack_118 + 7);
    if (iVar12 == 0) goto LAB_001e36a8;
    unaff_r8 = (UISliderIAP_UIIAPIcon *)(iStack_118 + -4);
    if (*(UISliderIAP_UIIAPIcon **)(iVar12 + 0xc) <= unaff_r8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_f0 = *(void **)(iVar12 + iStack_118 * 4);
    arg1_00 = (IAPUI *)func_0x00e91990(*(undefined4 *)puVar20,&pvStack_f0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar17 = System.String::Concat((void *)0x0,*(void **)puVar9,arg1_00,(void *)0x0);
    pvVar21 = (void *)0x0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,ui,1,pSVar17,(void *)0x0);
    if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_114 + 0x14),(int)ui_00,0,0,(void *)0x7);
    uVar10 = auStack_114._20_4_;
    iVar12 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x28);
    pvVar21 = (void *)0x0;
    if (iVar12 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar12 + 0xc) <= unaff_r8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auStack_114._16_4_ = *(int *)(iVar12 + iStack_118 * 4) / 1000;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar20,auStack_114 + 0x10);
    UVar25.m_YMin = (float)extraout_var_16._0_4_;
    UVar25.m_Width = (float)extraout_var_16._4_4_;
    UVar25.m_Height = (float)extraout_var_16._8_4_;
    UVar25.m_XMin = extraout_s0;
    pvVar21 = (void *)0x0;
    pSVar17 = System.String::Concat((void *)0x0,*(void **)puVar8,arg1,*(void **)puVar3,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,ui,1,pSVar17,UVar25,(void *)uVar10);
    arg1_00 = (IAPUI *)uVar10;
    if (unaff_r11->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
    UIControl::set_Id((UIControl *)unaff_r11->m_buyBtn,(int)unaff_r8,(void *)0x0);
    UIControl::set_Id((UIControl *)unaff_r11,(int)unaff_r8,(void *)0x0);
    UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
    arg1_00 = __this_03;
    if (unaff_r11->m_background == (UIImage *)0x0) goto LAB_001e36a8;
    UVar25 = UIImage::get_Rect((UIImage *)auStack_114,unaff_r11->m_background);
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,UVar25,(void *)auStack_114._0_4_);
    if (__this_03 == (IAPUI *)0x0) goto LAB_001e36a8;
    func_0x00e97d5c(&UStack_88.vModule,0x11,__this_03);
    (**(code **)UStack_88.sDibInfo)(UStack_88.vModule,unaff_r11);
    iStack_118 = iStack_118 + 1;
    goto LAB_001e349e;
  }
  if (pIVar15->swapIAPList != (void *)0x0) {
    func_0x00e97d5c(&UStack_88.vModule,0x16);
    (**(code **)UStack_88.sDibInfo)(UStack_88.vModule,__this_03);
    return;
  }
LAB_001e36a8:
  uVar30 = func_0x00e899f0();
  pIVar15 = (IAPUI *)((ulonglong)uVar30 >> 0x20);
  iVar12 = (int)uVar30;
  uStack_184 = 0x1e36ad;
  uStack_1a8 = auVar28._0_8_;
  pUStack_1a0 = unaff_r8;
  pUStack_19c = unaff_r10;
  pUStack_198 = unaff_r11;
  pvStack_194 = pvVar21;
  pUStack_190 = pUVar22;
  pIStack_18c = arg1_00;
  pppiStack_188 = &ppiStack_34;
  if (cRam0141e398 == '\0') {
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    cRam0141e398 = '\x01';
  }
  pvStack_1ec = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_1e8 = *(IAPUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_1e4 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1c0 = (void *)0x0;
  pvStack_1d0 = (void *)0x0;
  pvStack_1e0 = (void *)0x0;
  pvStack_1f0 = (void *)0x0;
  *(char *)(iVar12 + 0x6c) = (char)((ulonglong)uVar30 >> 0x20);
  pvStack_1dc = pvStack_1ec;
  pIStack_1d8 = pIStack_1e8;
  pFStack_1d4 = pFStack_1e4;
  pvStack_1cc = pvStack_1ec;
  pIStack_1c8 = pIStack_1e8;
  pFStack_1c4 = pFStack_1e4;
  pvStack_1bc = pvStack_1ec;
  pIStack_1b8 = pIStack_1e8;
  pFStack_1b4 = pFStack_1e4;
  if (*(int *)(iVar12 + 0x5c) != 0) {
    arg1_00 = (IAPUI *)0x0;
    puVar23 = &uStack_1b0;
    while( true ) {
      func_0x00e97d5c(puVar23,0x14);
      iVar13 = (*(code *)*puStack_1ac)(uStack_1b0);
      if (iVar13 <= (int)arg1_00) break;
      if (*(int *)(iVar12 + 0x5c) == 0) goto LAB_001e3b42;
      iVar13 = 0;
      while( true ) {
        func_0x00e97d5c(puVar23,0x1f);
        iVar18 = (*(code *)*puStack_1ac)(uStack_1b0,arg1_00);
        if (iVar18 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar23,0x14);
        iVar18 = (*(code *)*puStack_1ac)(uStack_1b0);
        if (iVar18 <= iVar13) break;
        if (*(int *)(iVar12 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar23,0x1f);
        iVar18 = (*(code *)*puStack_1ac)(uStack_1b0,arg1_00);
        if (iVar18 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar23,0x1f);
        pUVar19 = (UIControl *)(*(code *)*puStack_1ac)(uStack_1b0,iVar13);
        if (pUVar19 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar19,false,(void *)0x0);
        if (pIVar15 == arg1_00) {
          if (*(int *)(iVar12 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar23,0x1f);
          iVar18 = (*(code *)*puStack_1ac)(uStack_1b0,pIVar15);
          if (iVar18 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar23,0x1f);
          pUVar19 = (UIControl *)(*(code *)*puStack_1ac)(uStack_1b0,iVar13);
          if (pUVar19 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar19,true,(void *)0x0);
        }
        iVar13 = iVar13 + 1;
        if (*(int *)(iVar12 + 0x5c) == 0) goto LAB_001e3b42;
      }
      arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
      if (*(int *)(iVar12 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar13 = *(int *)(iVar12 + 0x60);
    if (iVar13 != 0) {
      arg1_00 = (IAPUI *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar12 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1b0,0x1f);
    iVar13 = (*(code *)*puStack_1ac)(uStack_1b0,pIVar15);
    if (iVar13 == 0) break;
    func_0x00e97d5c(&uStack_1b0,0x14);
    uVar10 = (*(code *)*puStack_1ac)(uStack_1b0);
    uVar10 = ___modsi3(arg1_00,uVar10);
    iVar13 = *(int *)(iVar12 + 0x60);
    if (iVar13 == 0) break;
    if (*(IAPUI **)(iVar13 + 0xc) <= arg1_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar12 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1b0,0x1f);
    iVar18 = (*(code *)*puStack_1ac)(uStack_1b0,pIVar15);
    if (iVar18 == 0) break;
    func_0x00e97d5c(&uStack_1b0,0x1f);
    pvVar21 = (void *)(*(code *)*puStack_1ac)(uStack_1b0,uVar10);
    if (pvVar21 == (void *)0x0) break;
    UVar25 = UIImage::get_Rect((UIImage *)(auStack_210 + 0x10),pvVar21);
    __this_04 = *(UIImage **)(iVar13 + (int)arg1_00 * 4 + 0x10);
    if (__this_04 == (UIImage *)0x0) break;
    puVar23 = (undefined4 *)0x0;
    UIImage::set_Rect(__this_04,UVar25,(void *)auStack_210._16_4_);
    iVar13 = *(int *)(iVar12 + 0x60);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (iVar13 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar13 + 0xc) <= (int)arg1_00) {
      if (*(UISliderIAP **)(iVar12 + 0x68) != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(*(UISliderIAP **)(iVar12 + 0x68),(void *)0x0);
        pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar16 != (Res2DManager *)0x0) {
          puVar23 = pRVar16->vUI;
        }
        if (pRVar16 != (Res2DManager *)0x0 && puVar23 != (undefined4 *)0x0) {
          if ((uint)puVar23[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar12 + 100) == 0) goto LAB_001e39ac;
          iStack_234 = puVar23[0x19];
          arg1_00 = (IAPUI *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_1b0,0x14);
    iVar13 = (*(code *)*puStack_1ac)(uStack_1b0);
    if (iVar13 <= (int)arg1_00) goto LAB_001e39b0;
    if (*(int *)(iVar12 + 100) == 0) goto LAB_001e3b42;
    iVar24 = *(int *)(iVar12 + 0x68);
    func_0x00e97d5c(&uStack_1b0,0x1f);
    iVar18 = (*(code *)*puStack_1ac)(uStack_1b0,pIVar15);
    iVar13 = extraout_r2_00;
    if (iVar18 != 0) {
      iVar13 = *(int *)(iVar18 + 0x3c);
    }
    if (iVar18 == 0 || iVar13 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1b0,0x1f);
    uVar10 = (*(code *)*puStack_1ac)(uStack_1b0,arg1_00);
    if (iVar24 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1b0,0x11,iVar24);
    (*(code *)*puStack_1ac)(uStack_1b0,uVar10);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (*(int *)(iVar12 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_1b0,0x1f);
    iVar18 = (*(code *)*puStack_1ac)(uStack_1b0,pIVar15);
    iVar13 = extraout_r2;
    if (iVar18 != 0) {
      iVar13 = *(int *)(iVar18 + 0x3c);
    }
    if (iVar18 == 0 || iVar13 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_234 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_210,iStack_234,0,0,(void *)0x2);
    pvStack_1c0 = (void *)auStack_210._0_4_;
    pvStack_1bc = (void *)auStack_210._4_4_;
    pIStack_1b8 = (IAPUI *)auStack_210._8_4_;
    pFStack_1b4 = (Frame *)auStack_210._12_4_;
    if (*(void **)(iVar12 + 0x48) != (void *)0x0) {
      UVar25 = UIImage::get_Rect((UIImage *)(auStack_230 + 0x10),*(void **)(iVar12 + 0x48));
      pvStack_1e0 = (void *)auStack_230._16_4_;
      pvStack_1dc = pvStack_21c;
      pIStack_1d8 = pIStack_218;
      pFStack_1d4 = pFStack_214;
      UnityEngine.Rect::get_y(UVar25,&pvStack_1e0);
      if (*(void **)(iVar12 + 0x48) != (void *)0x0) {
        UVar25 = UIImage::get_Rect((UIImage *)auStack_230,*(void **)(iVar12 + 0x48));
        pvStack_1f0 = (void *)auStack_230._0_4_;
        pvStack_1ec = (void *)auStack_230._4_4_;
        pIStack_1e8 = (IAPUI *)auStack_230._8_4_;
        pFStack_1e4 = (Frame *)auStack_230._12_4_;
        __this_15.m_XMin = UnityEngine.Rect::get_height(UVar25,&pvStack_1f0);
        __this_15.m_YMin = (float)extraout_var_17._0_4_;
        __this_15.m_Width = (float)extraout_var_17._4_4_;
        __this_15.m_Height = (float)extraout_var_17._8_4_;
        UnityEngine.Rect::get_height(__this_15,&pvStack_1c0);
        puVar20 = PTR_DAT_0127ccd8;
        auVar26._12_4_ = 0;
        auVar26._0_12_ = extraout_var_18;
        auVar26 = auVar26 << 0x20;
        iVar13 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_19;
          auVar26 = auVar1 << 0x20;
          iVar13 = *(int *)puVar20;
        }
        uVar29 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        arg1_00 = *(IAPUI **)(*(int *)(iVar13 + 0x50) + 8);
        uVar30 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
        uVar29 = FloatVectorAdd(uVar29,0x41f0000041f00000,2);
        uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar30,2);
        __this_16._8_8_ = auVar26._8_8_;
        __this_16._0_8_ = FloatVectorSub(uVar30,uVar29,2,0x20);
        UnityEngine.Rect::get_height(__this_16,&pvStack_1c0);
        auVar27._4_12_ = extraout_var_20;
        auVar27._0_4_ = 0x42700000;
        __this_17._8_8_ = extraout_var_20._4_8_;
        __this_17._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar27._0_8_,2);
        UnityEngine.Rect::_ctor(__this_17,left_01,top_01,width_01,height_01,&pvStack_1d0);
        if (*(UISliderIAP **)(iVar12 + 0x68) != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(*(UISliderIAP **)(iVar12 + 0x68),__this_17,pvStack_1d0);
          UnityEngine.Rect::get_width(__this_17,&pvStack_1c0);
          pUVar14 = *(UISliderIAP **)(iVar12 + 0x68);
          pvVar21 = extraout_r2_01;
          if (pUVar14 != (UISliderIAP *)0x0) {
            pvVar21 = pUVar14->m_IAPIcons;
          }
          if (pUVar14 != (UISliderIAP *)0x0 && pvVar21 != (void *)0x0) {
            auVar28._0_8_ =
                 FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_1b0,0x14);
            uVar10 = (*(code *)*puStack_1ac)(uStack_1b0);
            arg1_00 = pIStack_1c8;
            uVar30 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
            uVar30 = FloatVectorMult(auVar28._0_8_,uVar30,2,0x20);
            rct_00.m_XMin = extraout_var_21._8_4_;
            rct_00.m_YMin = (float)extraout_s4;
            rct_00.m_Height = (float)extraout_s6;
            rct_00.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar14,(float)uVar30,(float)((ulonglong)uVar30 >> 0x20),
                       extraout_var_21._4_4_,rct_00,(void *)0x0);
            if (*(UISliderIAP **)(iVar12 + 0x68) != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(*(UISliderIAP **)(iVar12 + 0x68),0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  __this_00 = (UIPanelX *)-(int)arg1_00;
  if (cRam0141e498 == '\0') {
    uVar10 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar10;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar20 = PTR_DAT_0127ee68;
  iVar12 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar20;
  }
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)**(byte **)(iVar12 + 0x50);
  return;
}
