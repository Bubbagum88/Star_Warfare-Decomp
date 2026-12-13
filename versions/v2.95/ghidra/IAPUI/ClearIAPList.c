// IAPUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void IAPUI__ClearIAPList (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1ded60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::ClearIAPList(IAPUI *__this,void *method)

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
  int iVar10;
  UISliderIAP *pUVar11;
  IAPUI *pIVar12;
  undefined4 uVar13;
  Res2DManager *pRVar14;
  UnitUI *ui;
  System_String *pSVar15;
  IAPUI *extraout_r0;
  undefined4 extraout_r0_00;
  void *extraout_r0_01;
  undefined4 extraout_r0_02;
  IAPUI *__this_01;
  void *arg1;
  int iVar16;
  int iVar17;
  UIControl *pUVar18;
  UIImage *__this_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined *puVar19;
  void *extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar20;
  UnitUI *pUVar21;
  undefined4 *puVar22;
  int iVar23;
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
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_12;
  UnityEngine_Rect UVar24;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_18 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_20 [12];
  undefined1 auVar26 [16];
  UnityEngine_Rect __this_15;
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
  undefined1 auVar27 [16];
  undefined8 uVar28;
  undefined8 uVar29;
  UnityEngine_Rect rct_00;
  int iStack_224;
  undefined1 auStack_220 [20];
  void *pvStack_20c;
  IAPUI *pIStack_208;
  Frame *pFStack_204;
  undefined1 auStack_200 [32];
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
  void *pvStack_1b0;
  void *pvStack_1ac;
  IAPUI *pIStack_1a8;
  Frame *pFStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  undefined8 uStack_198;
  UISliderIAP_UIIAPIcon *pUStack_190;
  UnitUI *pUStack_18c;
  UISliderIAP_UIIAPIcon *pUStack_188;
  void *pvStack_184;
  UnitUI *pUStack_180;
  IAPUI *pIStack_17c;
  int **ppiStack_178;
  undefined4 uStack_174;
  int iStack_108;
  undefined1 auStack_104 [36];
  void *pvStack_e0;
  undefined1 auStack_dc [32];
  UnitUI UStack_bc;
  undefined8 uStack_a4;
  undefined1 auStack_9c [20];
  void *pvStack_88;
  Anim *pAStack_84;
  Frame *pFStack_80;
  void *pvStack_7c;
  UnitUI UStack_78;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (__this->swapIAPList != (void *)0x0) {
    pUVar21 = (UnitUI *)0x0;
    do {
      func_0x00e97d5c(&iStack_1c,0x14);
      iVar10 = (*(code *)*puStack_18)(iStack_1c);
      if (__this->swapIAPList == (void *)0x0) {
LAB_001e2dc2:
        uVar29 = func_0x00e899f0();
        puVar19 = (undefined *)((ulonglong)uVar29 >> 0x20);
        pIVar12 = (IAPUI *)uVar29;
        uStack_20 = 0x1e2dc7;
        pvVar20 = (void *)0x141e390;
        piStack_24 = (int *)((int)register0x00000054 + -8);
        if (cRam0141e390 == '\0') {
          uVar13 = func_0x00e8e7f8(0x39c);
          *(undefined4 *)PTR_DAT_0127efc0 = uVar13;
          uVar13 = func_0x00e8e7f8(0x3a1);
          *(undefined4 *)PTR_DAT_0127ef8c = uVar13;
          uVar13 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
          uVar13 = func_0x00e8e7f8(9);
          pUVar21 = (UnitUI *)0x1;
          *(undefined4 *)PTR_DAT_0127c378 = uVar13;
          uVar13 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar13;
          uVar13 = func_0x00e8e7f8(0x105);
          *(undefined4 *)PTR_DAT_0127ca98 = uVar13;
          uVar13 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar13;
          uVar13 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar13;
          uVar13 = func_0x00e8f1d0(0x4b3);
          *(undefined4 *)PTR_DAT_0127f0a8 = uVar13;
          uVar13 = func_0x00e8f1d0(0x4c5);
          *(undefined4 *)PTR_DAT_0127f0f0 = uVar13;
          uVar13 = func_0x00e8f1d0(0x4c7);
          puVar19 = PTR_DAT_0127f0f8;
          cRam0141e390 = '\x01';
          *(undefined4 *)PTR_DAT_0127f0f8 = uVar13;
        }
        auVar27 = (undefined1  [16])0x0;
        UStack_78.klass = (void *)0x0;
        UStack_78.monitor = (void *)0x0;
        UStack_78.vAnim = (Anim *)0x0;
        UStack_78.vFrame = (Frame *)0x0;
        ClearIAPList(pIVar12,puVar19);
        pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar14 != (Res2DManager *)0x0) {
          pvVar20 = pRVar14->vUI;
        }
        arg1_00 = pIVar12;
        if (pRVar14 == (Res2DManager *)0x0 || pvVar20 == (void *)0x0) goto LAB_001e36a8;
        if (*(uint *)((int)pvVar20 + 0xc) < 0x16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ui_00 = *(UnitUI **)((int)pvVar20 + 100);
        pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar14 != (Res2DManager *)0x0) {
          pvVar20 = pRVar14->vUI;
        }
        unaff_r10 = ui_00;
        if (pRVar14 == (Res2DManager *)0x0 || pvVar20 == (void *)0x0) goto LAB_001e36a8;
        if (*(uint *)((int)pvVar20 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar7 = PTR_DAT_0127efc0;
        ui = *(UnitUI **)((int)pvVar20 + 0x54);
        pUVar11 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
        UISliderIAP::_ctor(pUVar11,(void *)0x0);
        puVar9 = PTR_DAT_0127f0f0;
        puVar8 = PTR_DAT_0127f0a8;
        puVar6 = PTR_DAT_0127ef8c;
        puVar5 = PTR_DAT_0127ccd8;
        puVar4 = PTR_DAT_0127cb44;
        puVar3 = PTR_DAT_0127ca98;
        puVar2 = PTR_DAT_0127c380;
        puVar19 = PTR_DAT_0127c378;
        iStack_108 = 0x10;
        unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
        goto LAB_001e2ffa;
      }
      if (iVar10 <= (int)pUVar21) goto LAB_001e2dae;
      func_0x00e97d5c(&iStack_1c,0x1f);
      pUVar11 = (UISliderIAP *)(*(code *)*puStack_18)(iStack_1c,pUVar21);
      if (pUVar11 == (UISliderIAP *)0x0) goto LAB_001e2dc2;
      UISliderIAP::Clear(pUVar11,(void *)0x0);
      pUVar21 = (UnitUI *)((int)&pUVar21->klass + 1);
    } while (__this->swapIAPList != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001e2dae:
  func_0x00e97d5c(&iStack_1c,0x17);
  (*(code *)*puStack_18)(iStack_1c);
  return;
LAB_001e2ffa:
  arg1_00 = (IAPUI *)0x0;
  iVar10 = *(int *)puVar4;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  pvVar20 = *(void **)(*(int *)(iVar10 + 0x50) + 0x9c);
  pUVar21 = (UnitUI *)puVar5;
  unaff_r10 = ui_00;
  if (pvVar20 == (void *)0x0) goto LAB_001e36a8;
  if (*(int *)((int)pvVar20 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar20 + 0x10) <= (int)unaff_r11) {
    if (pIVar12->swapIAPList != (void *)0x0) {
      func_0x00e97d5c(&UStack_78.vModule,0x16);
      (**(code **)UStack_78.sDibInfo)(UStack_78.vModule,pUVar11);
      __this_01 = (IAPUI *)func_0x00e919f4(*(undefined4 *)puVar7);
      UISliderIAP::_ctor((UISliderIAP *)__this_01,(void *)0x0);
      puVar3 = PTR_DAT_0127f0f8;
      puVar19 = PTR_DAT_0127c318;
      iStack_108 = 4;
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
  iVar10 = *(int *)puVar5;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar5;
  }
  iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x18);
  pvVar20 = (void *)0x0;
  if (iVar10 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar10 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvStack_7c = *(void **)(iVar10 + iStack_108);
  pvVar20 = (void *)func_0x00e91990(*(undefined4 *)puVar19,&pvStack_7c);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar15 = System.String::Concat((void *)0x0,*(void **)puVar8,pvVar20,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r8,ui,1,pSVar15,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
  rct = UnitUI::GetModulePositionRect((UnitUI *)(auStack_9c + 0x10),(int)ui_00,0,0,(void *)0x7);
  UStack_78.monitor = pvStack_88;
  UStack_78.klass = (void *)auStack_9c._16_4_;
  UStack_78.vFrame = pFStack_80;
  UStack_78.vAnim = pAStack_84;
  iVar10 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x14);
  pvVar20 = (void *)0x0;
  if (iVar10 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar10 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    rct.m_XMin = (float)func_0x00e89944();
    rct.m_YMin = (float)extraout_var._0_4_;
    rct.m_Width = (float)extraout_var._4_4_;
    rct.m_Height = (float)extraout_var._8_4_;
  }
  if (0 < *(int *)(iVar10 + (int)unaff_r11 * 4 + 0x10)) {
    iVar10 = *(int *)puVar5;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_00._0_4_;
      rct.m_Width = (float)extraout_var_00._4_4_;
      rct.m_Height = (float)extraout_var_00._8_4_;
      iVar10 = *(int *)puVar5;
    }
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x14);
    pvVar20 = (void *)0x0;
    if (iVar10 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar10 + 0xc) <= unaff_r11) {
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
    pSVar15 = System.Convert::ToString
                        ((void *)0x0,*(int *)(iVar10 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_03._0_4_;
      rct.m_Width = (float)extraout_var_03._4_4_;
      rct.m_Height = (float)extraout_var_03._8_4_;
    }
    pSVar15 = System.String::Concat((void *)0x0,*(System_String **)puVar9,pSVar15,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r8,ui,1,pSVar15,rct,UStack_78.klass);
  }
  arg1_00 = (IAPUI *)0x0;
  iVar10 = *(int *)puVar5;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar5;
  }
  pvVar20 = *(void **)(*(int *)(iVar10 + 0x50) + 0x20);
  if (pvVar20 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar20 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar15 = *(System_String **)((int)pvVar20 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar15 == (System_String *)0x0) goto LAB_001e36a8;
  iVar10 = System.String::get_Length(pSVar15,(void *)0x0);
  if ((0 < iVar10) || (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0)) {
    UISliderIAP.UIIAPIcon::SetDecorate(unaff_r8,ui_00,1,(int)unaff_r11,(void *)0x0);
  }
  iVar10 = *(int *)puVar5;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar5;
  }
  pvVar20 = *(void **)(*(int *)(iVar10 + 0x50) + 0x20);
  if (pvVar20 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar20 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar15 = *(System_String **)((int)pvVar20 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar15 == (System_String *)0x0) goto LAB_001e36a8;
  iVar10 = System.String::get_Length(pSVar15,(void *)0x0);
  if (0 < iVar10) {
    __this_03 = UnitUI::GetModulePositionRect((UnitUI *)auStack_9c,(int)ui_00,0,0,(void *)0x6);
    UStack_78.monitor = (void *)auStack_9c._4_4_;
    UStack_78.klass = (void *)auStack_9c._0_4_;
    UStack_78.vFrame = (Frame *)auStack_9c._12_4_;
    UStack_78.vAnim = (Anim *)auStack_9c._8_4_;
    iVar10 = *(int *)puVar5;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      __this_03.m_XMin = (float)func_0x00e97f1c();
      __this_03.m_YMin = (float)extraout_var_04._0_4_;
      __this_03.m_Width = (float)extraout_var_04._4_4_;
      __this_03.m_Height = (float)extraout_var_04._8_4_;
      iVar10 = *(int *)puVar5;
    }
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x1c);
    pvVar20 = (void *)0x0;
    if (iVar10 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar10 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_03.m_XMin = (float)func_0x00e89944();
      __this_03.m_YMin = (float)extraout_var_05._0_4_;
      __this_03.m_Width = (float)extraout_var_05._4_4_;
      __this_03.m_Height = (float)extraout_var_05._8_4_;
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      __this_03.m_XMin = (float)func_0x00e97f1c();
      __this_03.m_YMin = (float)extraout_var_06._0_4_;
      __this_03.m_Width = (float)extraout_var_06._4_4_;
      __this_03.m_Height = (float)extraout_var_06._8_4_;
    }
    pSVar15 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar8,
                         *(System_String **)(iVar10 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_04.m_XMin = UnityEngine.Rect::get_x(__this_03,&UStack_78);
    __this_04.m_YMin = (float)extraout_var_07._0_4_;
    __this_04.m_Width = (float)extraout_var_07._4_4_;
    __this_04.m_Height = (float)extraout_var_07._8_4_;
    __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,&UStack_78);
    __this_05.m_YMin = (float)extraout_var_08._0_4_;
    __this_05.m_Width = (float)extraout_var_08._4_4_;
    __this_05.m_Height = (float)extraout_var_08._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1a00000c1a00000,2);
    __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,&UStack_78);
    __this_06.m_YMin = (float)extraout_var_09._0_4_;
    __this_06.m_Width = (float)extraout_var_09._4_4_;
    __this_06.m_Height = (float)extraout_var_09._8_4_;
    __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,&UStack_78);
    __this_07.m_YMin = (float)extraout_var_10._0_4_;
    __this_07.m_Width = (float)extraout_var_10._4_4_;
    __this_07.m_Height = (float)extraout_var_10._8_4_;
    UStack_bc._16_8_ = auVar27._0_8_;
    uStack_a4 = auVar27._8_8_;
    UnityEngine.Rect::_ctor(__this_07,left,top,width,height,&UStack_bc.vModule);
    UISliderIAP.UIIAPIcon::SetOriginal(unaff_r8,ui,2,pSVar15,__this_07,UStack_bc.vModule);
    __this_08 = UnitUI::GetModulePositionRect(&UStack_bc,(int)ui_00,0,0,(void *)0x5);
    UStack_78.monitor = UStack_bc.monitor;
    UStack_78.klass = UStack_bc.klass;
    UStack_78.vFrame = UStack_bc.vFrame;
    UStack_78.vAnim = UStack_bc.vAnim;
    iVar10 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x20);
    pvVar20 = (void *)0x0;
    pUVar21 = &UStack_78;
    arg1_00 = extraout_r0;
    unaff_r10 = &UStack_78;
    if (iVar10 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar10 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_08.m_XMin = (float)func_0x00e89944();
      __this_08.m_YMin = (float)extraout_var_11._0_4_;
      __this_08.m_Width = (float)extraout_var_11._4_4_;
      __this_08.m_Height = (float)extraout_var_11._8_4_;
    }
    pSVar15 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar8,
                         *(System_String **)(iVar10 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_09.m_XMin = UnityEngine.Rect::get_x(__this_08,&UStack_78);
    __this_09.m_YMin = (float)extraout_var_12._0_4_;
    __this_09.m_Width = (float)extraout_var_12._4_4_;
    __this_09.m_Height = (float)extraout_var_12._8_4_;
    __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,&UStack_78);
    __this_10.m_YMin = (float)extraout_var_13._0_4_;
    __this_10.m_Width = (float)extraout_var_13._4_4_;
    __this_10.m_Height = (float)extraout_var_13._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
    __this_11.m_XMin = UnityEngine.Rect::get_width(__this_10,&UStack_78);
    __this_11.m_YMin = (float)extraout_var_14._0_4_;
    __this_11.m_Width = (float)extraout_var_14._4_4_;
    __this_11.m_Height = (float)extraout_var_14._8_4_;
    __this_12.m_XMin = UnityEngine.Rect::get_height(__this_11,&UStack_78);
    __this_12.m_YMin = (float)extraout_var_15._0_4_;
    __this_12.m_Width = (float)extraout_var_15._4_4_;
    __this_12.m_Height = (float)extraout_var_15._8_4_;
    auStack_dc._16_8_ = auVar27._0_8_;
    auStack_dc._24_8_ = auVar27._8_8_;
    UnityEngine.Rect::_ctor(__this_12,left_00,top_00,width_00,height_00,auStack_dc + 0x10);
    UISliderIAP.UIIAPIcon::SetSaving(unaff_r8,ui,3,pSVar15,__this_12,(void *)auStack_dc._16_4_);
    pvVar20 = extraout_r0_01;
  }
  arg1_00 = (IAPUI *)0x0;
  pUVar21 = (UnitUI *)puVar5;
  unaff_r10 = ui_00;
  if (unaff_r8->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
  UIControl::set_Id((UIControl *)unaff_r8->m_buyBtn,(int)unaff_r11,(void *)0x0);
  UIControl::set_Id((UIControl *)unaff_r8,(int)unaff_r11,(void *)0x0);
  UIControl::set_Enable((UIControl *)unaff_r8,true,(void *)0x0);
  if (unaff_r8->m_background == (UIImage *)0x0) goto LAB_001e36a8;
  UVar24 = UIImage::get_Rect((UIImage *)auStack_dc,unaff_r8->m_background);
  UISliderIAP.UIIAPIcon::set_Rect(unaff_r8,UVar24,(void *)auStack_dc._0_4_);
  if (pUVar11 == (UISliderIAP *)0x0) goto LAB_001e36a8;
  func_0x00e97d5c(&UStack_78.vModule,0x11);
  (**(code **)UStack_78.sDibInfo)(UStack_78.vModule,unaff_r8);
  unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)&unaff_r11->klass + 1);
  iStack_108 = iStack_108 + 4;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar10 = *(int *)puVar4;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  pUVar21 = *(UnitUI **)(*(int *)(iVar10 + 0x50) + 0x9c);
  arg1_00 = __this_01;
  unaff_r8 = (UISliderIAP_UIIAPIcon *)puVar5;
  if (pUVar21 == (UnitUI *)0x0) goto LAB_001e36a8;
  pvVar20 = (void *)(iStack_108 + -4);
  if (pUVar21->vFrame < (Frame *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((int)pvVar20 < (int)pUVar21->sDibInfo) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,(void *)0x0);
    if (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,ui_00,iStack_108 + 7,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,ui_00,0,9,8,(void *)0x0);
    iVar10 = *(int *)puVar5;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar5;
    }
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x24);
    pvVar20 = (void *)0x0;
    pUVar21 = (UnitUI *)puVar5;
    arg1_00 = (IAPUI *)(iStack_108 + 7);
    if (iVar10 == 0) goto LAB_001e36a8;
    unaff_r8 = (UISliderIAP_UIIAPIcon *)(iStack_108 + -4);
    if (*(UISliderIAP_UIIAPIcon **)(iVar10 + 0xc) <= unaff_r8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_e0 = *(void **)(iVar10 + iStack_108 * 4);
    arg1_00 = (IAPUI *)func_0x00e91990(*(undefined4 *)puVar19,&pvStack_e0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar15 = System.String::Concat((void *)0x0,*(void **)puVar9,arg1_00,(void *)0x0);
    pvVar20 = (void *)0x0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,ui,1,pSVar15,(void *)0x0);
    if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_104 + 0x14),(int)ui_00,0,0,(void *)0x7);
    uVar13 = auStack_104._20_4_;
    iVar10 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x28);
    pvVar20 = (void *)0x0;
    if (iVar10 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar10 + 0xc) <= unaff_r8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auStack_104._16_4_ = *(int *)(iVar10 + iStack_108 * 4) / 1000;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar19,auStack_104 + 0x10);
    UVar24.m_YMin = (float)extraout_var_16._0_4_;
    UVar24.m_Width = (float)extraout_var_16._4_4_;
    UVar24.m_Height = (float)extraout_var_16._8_4_;
    UVar24.m_XMin = extraout_s0;
    pvVar20 = (void *)0x0;
    pSVar15 = System.String::Concat((void *)0x0,*(void **)puVar8,arg1,*(void **)puVar3,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,ui,1,pSVar15,UVar24,(void *)uVar13);
    arg1_00 = (IAPUI *)uVar13;
    if (unaff_r11->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
    UIControl::set_Id((UIControl *)unaff_r11->m_buyBtn,(int)unaff_r8,(void *)0x0);
    UIControl::set_Id((UIControl *)unaff_r11,(int)unaff_r8,(void *)0x0);
    UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
    arg1_00 = __this_01;
    if (unaff_r11->m_background == (UIImage *)0x0) goto LAB_001e36a8;
    UVar24 = UIImage::get_Rect((UIImage *)auStack_104,unaff_r11->m_background);
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,UVar24,(void *)auStack_104._0_4_);
    if (__this_01 == (IAPUI *)0x0) goto LAB_001e36a8;
    func_0x00e97d5c(&UStack_78.vModule,0x11,__this_01);
    (**(code **)UStack_78.sDibInfo)(UStack_78.vModule,unaff_r11);
    iStack_108 = iStack_108 + 1;
    goto LAB_001e349e;
  }
  if (pIVar12->swapIAPList != (void *)0x0) {
    func_0x00e97d5c(&UStack_78.vModule,0x16);
    (**(code **)UStack_78.sDibInfo)(UStack_78.vModule,__this_01);
    return;
  }
LAB_001e36a8:
  uVar29 = func_0x00e899f0();
  pIVar12 = (IAPUI *)((ulonglong)uVar29 >> 0x20);
  iVar10 = (int)uVar29;
  uStack_174 = 0x1e36ad;
  uStack_198 = auVar27._0_8_;
  pUStack_190 = unaff_r8;
  pUStack_18c = unaff_r10;
  pUStack_188 = unaff_r11;
  pvStack_184 = pvVar20;
  pUStack_180 = pUVar21;
  pIStack_17c = arg1_00;
  ppiStack_178 = &piStack_24;
  if (cRam0141e398 == '\0') {
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    cRam0141e398 = '\x01';
  }
  pvStack_1dc = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_1d8 = *(IAPUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_1d4 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1b0 = (void *)0x0;
  pvStack_1c0 = (void *)0x0;
  pvStack_1d0 = (void *)0x0;
  pvStack_1e0 = (void *)0x0;
  *(char *)(iVar10 + 0x6c) = (char)((ulonglong)uVar29 >> 0x20);
  pvStack_1cc = pvStack_1dc;
  pIStack_1c8 = pIStack_1d8;
  pFStack_1c4 = pFStack_1d4;
  pvStack_1bc = pvStack_1dc;
  pIStack_1b8 = pIStack_1d8;
  pFStack_1b4 = pFStack_1d4;
  pvStack_1ac = pvStack_1dc;
  pIStack_1a8 = pIStack_1d8;
  pFStack_1a4 = pFStack_1d4;
  if (*(int *)(iVar10 + 0x5c) != 0) {
    arg1_00 = (IAPUI *)0x0;
    puVar22 = &uStack_1a0;
    while( true ) {
      func_0x00e97d5c(puVar22,0x14);
      iVar16 = (*(code *)*puStack_19c)(uStack_1a0);
      if (iVar16 <= (int)arg1_00) break;
      if (*(int *)(iVar10 + 0x5c) == 0) goto LAB_001e3b42;
      iVar16 = 0;
      while( true ) {
        func_0x00e97d5c(puVar22,0x1f);
        iVar17 = (*(code *)*puStack_19c)(uStack_1a0,arg1_00);
        if (iVar17 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar22,0x14);
        iVar17 = (*(code *)*puStack_19c)(uStack_1a0);
        if (iVar17 <= iVar16) break;
        if (*(int *)(iVar10 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar22,0x1f);
        iVar17 = (*(code *)*puStack_19c)(uStack_1a0,arg1_00);
        if (iVar17 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar22,0x1f);
        pUVar18 = (UIControl *)(*(code *)*puStack_19c)(uStack_1a0,iVar16);
        if (pUVar18 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar18,false,(void *)0x0);
        if (pIVar12 == arg1_00) {
          if (*(int *)(iVar10 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar22,0x1f);
          iVar17 = (*(code *)*puStack_19c)(uStack_1a0,pIVar12);
          if (iVar17 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar22,0x1f);
          pUVar18 = (UIControl *)(*(code *)*puStack_19c)(uStack_1a0,iVar16);
          if (pUVar18 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar18,true,(void *)0x0);
        }
        iVar16 = iVar16 + 1;
        if (*(int *)(iVar10 + 0x5c) == 0) goto LAB_001e3b42;
      }
      arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
      if (*(int *)(iVar10 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar16 = *(int *)(iVar10 + 0x60);
    if (iVar16 != 0) {
      arg1_00 = (IAPUI *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar10 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1a0,0x1f);
    iVar16 = (*(code *)*puStack_19c)(uStack_1a0,pIVar12);
    if (iVar16 == 0) break;
    func_0x00e97d5c(&uStack_1a0,0x14);
    uVar13 = (*(code *)*puStack_19c)(uStack_1a0);
    uVar13 = ___modsi3(arg1_00,uVar13);
    iVar16 = *(int *)(iVar10 + 0x60);
    if (iVar16 == 0) break;
    if (*(IAPUI **)(iVar16 + 0xc) <= arg1_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar10 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1a0,0x1f);
    iVar17 = (*(code *)*puStack_19c)(uStack_1a0,pIVar12);
    if (iVar17 == 0) break;
    func_0x00e97d5c(&uStack_1a0,0x1f);
    pvVar20 = (void *)(*(code *)*puStack_19c)(uStack_1a0,uVar13);
    if (pvVar20 == (void *)0x0) break;
    UVar24 = UIImage::get_Rect((UIImage *)(auStack_200 + 0x10),pvVar20);
    __this_02 = *(UIImage **)(iVar16 + (int)arg1_00 * 4 + 0x10);
    if (__this_02 == (UIImage *)0x0) break;
    puVar22 = (undefined4 *)0x0;
    UIImage::set_Rect(__this_02,UVar24,(void *)auStack_200._16_4_);
    iVar16 = *(int *)(iVar10 + 0x60);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (iVar16 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar16 + 0xc) <= (int)arg1_00) {
      if (*(UISliderIAP **)(iVar10 + 0x68) != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(*(UISliderIAP **)(iVar10 + 0x68),(void *)0x0);
        pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar14 != (Res2DManager *)0x0) {
          puVar22 = pRVar14->vUI;
        }
        if (pRVar14 != (Res2DManager *)0x0 && puVar22 != (undefined4 *)0x0) {
          if ((uint)puVar22[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar10 + 100) == 0) goto LAB_001e39ac;
          iStack_224 = puVar22[0x19];
          arg1_00 = (IAPUI *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_1a0,0x14);
    iVar16 = (*(code *)*puStack_19c)(uStack_1a0);
    if (iVar16 <= (int)arg1_00) goto LAB_001e39b0;
    if (*(int *)(iVar10 + 100) == 0) goto LAB_001e3b42;
    iVar23 = *(int *)(iVar10 + 0x68);
    func_0x00e97d5c(&uStack_1a0,0x1f);
    iVar17 = (*(code *)*puStack_19c)(uStack_1a0,pIVar12);
    iVar16 = extraout_r2_00;
    if (iVar17 != 0) {
      iVar16 = *(int *)(iVar17 + 0x3c);
    }
    if (iVar17 == 0 || iVar16 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1a0,0x1f);
    uVar13 = (*(code *)*puStack_19c)(uStack_1a0,arg1_00);
    if (iVar23 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1a0,0x11,iVar23);
    (*(code *)*puStack_19c)(uStack_1a0,uVar13);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (*(int *)(iVar10 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_1a0,0x1f);
    iVar17 = (*(code *)*puStack_19c)(uStack_1a0,pIVar12);
    iVar16 = extraout_r2;
    if (iVar17 != 0) {
      iVar16 = *(int *)(iVar17 + 0x3c);
    }
    if (iVar17 == 0 || iVar16 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_224 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_200,iStack_224,0,0,(void *)0x2);
    pvStack_1b0 = (void *)auStack_200._0_4_;
    pvStack_1ac = (void *)auStack_200._4_4_;
    pIStack_1a8 = (IAPUI *)auStack_200._8_4_;
    pFStack_1a4 = (Frame *)auStack_200._12_4_;
    if (*(void **)(iVar10 + 0x48) != (void *)0x0) {
      UVar24 = UIImage::get_Rect((UIImage *)(auStack_220 + 0x10),*(void **)(iVar10 + 0x48));
      pvStack_1d0 = (void *)auStack_220._16_4_;
      pvStack_1cc = pvStack_20c;
      pIStack_1c8 = pIStack_208;
      pFStack_1c4 = pFStack_204;
      UnityEngine.Rect::get_y(UVar24,&pvStack_1d0);
      if (*(void **)(iVar10 + 0x48) != (void *)0x0) {
        UVar24 = UIImage::get_Rect((UIImage *)auStack_220,*(void **)(iVar10 + 0x48));
        pvStack_1e0 = (void *)auStack_220._0_4_;
        pvStack_1dc = (void *)auStack_220._4_4_;
        pIStack_1d8 = (IAPUI *)auStack_220._8_4_;
        pFStack_1d4 = (Frame *)auStack_220._12_4_;
        __this_13.m_XMin = UnityEngine.Rect::get_height(UVar24,&pvStack_1e0);
        __this_13.m_YMin = (float)extraout_var_17._0_4_;
        __this_13.m_Width = (float)extraout_var_17._4_4_;
        __this_13.m_Height = (float)extraout_var_17._8_4_;
        UnityEngine.Rect::get_height(__this_13,&pvStack_1b0);
        puVar19 = PTR_DAT_0127ccd8;
        auVar25._12_4_ = 0;
        auVar25._0_12_ = extraout_var_18;
        auVar25 = auVar25 << 0x20;
        iVar16 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_19;
          auVar25 = auVar1 << 0x20;
          iVar16 = *(int *)puVar19;
        }
        uVar28 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        arg1_00 = *(IAPUI **)(*(int *)(iVar16 + 0x50) + 8);
        uVar29 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
        uVar28 = FloatVectorAdd(uVar28,0x41f0000041f00000,2);
        uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar29,2);
        __this_14._8_8_ = auVar25._8_8_;
        __this_14._0_8_ = FloatVectorSub(uVar29,uVar28,2,0x20);
        UnityEngine.Rect::get_height(__this_14,&pvStack_1b0);
        auVar26._4_12_ = extraout_var_20;
        auVar26._0_4_ = 0x42700000;
        __this_15._8_8_ = extraout_var_20._4_8_;
        __this_15._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar26._0_8_,2);
        UnityEngine.Rect::_ctor(__this_15,left_01,top_01,width_01,height_01,&pvStack_1c0);
        if (*(UISliderIAP **)(iVar10 + 0x68) != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(*(UISliderIAP **)(iVar10 + 0x68),__this_15,pvStack_1c0);
          UnityEngine.Rect::get_width(__this_15,&pvStack_1b0);
          pUVar11 = *(UISliderIAP **)(iVar10 + 0x68);
          pvVar20 = extraout_r2_01;
          if (pUVar11 != (UISliderIAP *)0x0) {
            pvVar20 = pUVar11->m_IAPIcons;
          }
          if (pUVar11 != (UISliderIAP *)0x0 && pvVar20 != (void *)0x0) {
            auVar27._0_8_ =
                 FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_1a0,0x14);
            uVar13 = (*(code *)*puStack_19c)(uStack_1a0);
            arg1_00 = pIStack_1b8;
            uVar29 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
            uVar29 = FloatVectorMult(auVar27._0_8_,uVar29,2,0x20);
            rct_00.m_XMin = extraout_var_21._8_4_;
            rct_00.m_YMin = (float)extraout_s4;
            rct_00.m_Height = (float)extraout_s6;
            rct_00.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar11,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),
                       extraout_var_21._4_4_,rct_00,(void *)0x0);
            if (*(UISliderIAP **)(iVar10 + 0x68) != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(*(UISliderIAP **)(iVar10 + 0x68),0,(void *)0x0);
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
    uVar13 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar13;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar19 = PTR_DAT_0127ee68;
  iVar10 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar19;
  }
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)**(byte **)(iVar10 + 0x50);
  return;
}
