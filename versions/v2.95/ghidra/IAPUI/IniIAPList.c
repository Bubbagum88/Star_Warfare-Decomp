// IAPUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void IAPUI__IniIAPList (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1dedc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::IniIAPList(IAPUI *__this,void *method)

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
  undefined *puVar10;
  undefined4 uVar11;
  Res2DManager *pRVar12;
  UnitUI *ui;
  UISliderIAP *pUVar13;
  int iVar14;
  System_String *pSVar15;
  IAPUI *extraout_r0;
  undefined4 extraout_r0_00;
  void *extraout_r0_01;
  undefined4 extraout_r0_02;
  IAPUI *pIVar16;
  void *arg1;
  int iVar17;
  int iVar18;
  UIControl *pUVar19;
  UIImage *__this_01;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  void *extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar20;
  UnitUI *unaff_r5;
  undefined4 *puVar21;
  int iVar22;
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
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_11;
  UnityEngine_Rect UVar23;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_18 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_20 [12];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_14;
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
  undefined1 auVar26 [16];
  undefined8 uVar27;
  undefined8 uVar28;
  UnityEngine_Rect rct_00;
  int iStack_204;
  undefined1 auStack_200 [20];
  void *pvStack_1ec;
  IAPUI *pIStack_1e8;
  Frame *pFStack_1e4;
  undefined1 auStack_1e0 [32];
  void *pvStack_1c0;
  void *pvStack_1bc;
  IAPUI *pIStack_1b8;
  Frame *pFStack_1b4;
  void *pvStack_1b0;
  void *pvStack_1ac;
  IAPUI *pIStack_1a8;
  Frame *pFStack_1a4;
  void *pvStack_1a0;
  void *pvStack_19c;
  IAPUI *pIStack_198;
  Frame *pFStack_194;
  void *pvStack_190;
  void *pvStack_18c;
  IAPUI *pIStack_188;
  Frame *pFStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined8 uStack_178;
  UISliderIAP_UIIAPIcon *pUStack_170;
  UnitUI *pUStack_16c;
  UISliderIAP_UIIAPIcon *pUStack_168;
  void *pvStack_164;
  UnitUI *pUStack_160;
  IAPUI *pIStack_15c;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  int iStack_e8;
  undefined1 auStack_e4 [36];
  void *pvStack_c0;
  undefined1 auStack_bc [32];
  UnitUI UStack_9c;
  undefined8 uStack_84;
  undefined1 auStack_7c [20];
  void *pvStack_68;
  Anim *pAStack_64;
  Frame *pFStack_60;
  void *pvStack_5c;
  UnitUI UStack_58;
  
  pvVar20 = (void *)0x141e390;
  if (cRam0141e390 == '\0') {
    uVar11 = func_0x00e8e7f8(0x39c);
    *(undefined4 *)PTR_DAT_0127efc0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x3a1);
    *(undefined4 *)PTR_DAT_0127ef8c = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8e7f8(9);
    unaff_r5 = (UnitUI *)0x1;
    *(undefined4 *)PTR_DAT_0127c378 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4c7);
    method = PTR_DAT_0127f0f8;
    cRam0141e390 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f8 = uVar11;
  }
  auVar26 = (undefined1  [16])0x0;
  UStack_58.klass = (void *)0x0;
  UStack_58.monitor = (void *)0x0;
  UStack_58.vAnim = (Anim *)0x0;
  UStack_58.vFrame = (Frame *)0x0;
  ClearIAPList(__this,method);
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    pvVar20 = pRVar12->vUI;
  }
  arg1_00 = __this;
  if (pRVar12 != (Res2DManager *)0x0 && pvVar20 != (void *)0x0) {
    if (*(uint *)((int)pvVar20 + 0xc) < 0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui_00 = *(UnitUI **)((int)pvVar20 + 100);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pvVar20 = pRVar12->vUI;
    }
    unaff_r10 = ui_00;
    if (pRVar12 != (Res2DManager *)0x0 && pvVar20 != (void *)0x0) {
      if (*(uint *)((int)pvVar20 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar8 = PTR_DAT_0127efc0;
      ui = *(UnitUI **)((int)pvVar20 + 0x54);
      pUVar13 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
      UISliderIAP::_ctor(pUVar13,(void *)0x0);
      puVar10 = PTR_DAT_0127f0f0;
      puVar9 = PTR_DAT_0127f0a8;
      puVar7 = PTR_DAT_0127ef8c;
      puVar6 = PTR_DAT_0127ccd8;
      puVar5 = PTR_DAT_0127cb44;
      puVar4 = PTR_DAT_0127ca98;
      puVar3 = PTR_DAT_0127c380;
      puVar2 = PTR_DAT_0127c378;
      iStack_e8 = 0x10;
      unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
      while( true ) {
        arg1_00 = (IAPUI *)0x0;
        iVar14 = *(int *)puVar5;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar5;
        }
        pvVar20 = *(void **)(*(int *)(iVar14 + 0x50) + 0x9c);
        unaff_r5 = (UnitUI *)puVar6;
        unaff_r10 = ui_00;
        if (pvVar20 == (void *)0x0) goto LAB_001e36a8;
        if (*(int *)((int)pvVar20 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar20 + 0x10) <= (int)unaff_r11) break;
        unaff_r8 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar7);
        UISliderIAP.UIIAPIcon::_ctor(unaff_r8,(void *)0x0);
        if (unaff_r8 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
        UISliderIAP.UIIAPIcon::SetBackground
                  (unaff_r8,ui_00,(int)((int)&unaff_r11->klass + 2),(void *)0x0);
        UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r8,ui_00,0,9,8,(void *)0x0);
        iVar14 = *(int *)puVar6;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar6;
        }
        iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x18);
        pvVar20 = (void *)0x0;
        if (iVar14 == 0) goto LAB_001e36a8;
        if (*(UISliderIAP_UIIAPIcon **)(iVar14 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvStack_5c = *(void **)(iVar14 + iStack_e8);
        pvVar20 = (void *)func_0x00e91990(*(undefined4 *)puVar2,&pvStack_5c);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar15 = System.String::Concat((void *)0x0,*(void **)puVar9,pvVar20,(void *)0x0);
        UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r8,ui,1,pSVar15,(void *)0x0);
        if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
        rct = UnitUI::GetModulePositionRect
                        ((UnitUI *)(auStack_7c + 0x10),(int)ui_00,0,0,(void *)0x7);
        UStack_58.monitor = pvStack_68;
        UStack_58.klass = (void *)auStack_7c._16_4_;
        UStack_58.vFrame = pFStack_60;
        UStack_58.vAnim = pAStack_64;
        iVar14 = *(int *)(*(int *)(*(int *)puVar6 + 0x50) + 0x14);
        pvVar20 = (void *)0x0;
        if (iVar14 == 0) goto LAB_001e36a8;
        if (*(UISliderIAP_UIIAPIcon **)(iVar14 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          rct.m_XMin = (float)func_0x00e89944();
          rct.m_YMin = (float)extraout_var._0_4_;
          rct.m_Width = (float)extraout_var._4_4_;
          rct.m_Height = (float)extraout_var._8_4_;
        }
        if (0 < *(int *)(iVar14 + (int)unaff_r11 * 4 + 0x10)) {
          iVar14 = *(int *)puVar6;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            rct.m_XMin = (float)func_0x00e97f1c();
            rct.m_YMin = (float)extraout_var_00._0_4_;
            rct.m_Width = (float)extraout_var_00._4_4_;
            rct.m_Height = (float)extraout_var_00._8_4_;
            iVar14 = *(int *)puVar6;
          }
          iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x14);
          pvVar20 = (void *)0x0;
          if (iVar14 == 0) goto LAB_001e36a8;
          if (*(UISliderIAP_UIIAPIcon **)(iVar14 + 0xc) <= unaff_r11) {
            func_0x00e89b48();
            rct.m_XMin = (float)func_0x00e89944();
            rct.m_YMin = (float)extraout_var_01._0_4_;
            rct.m_Width = (float)extraout_var_01._4_4_;
            rct.m_Height = (float)extraout_var_01._8_4_;
          }
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            rct.m_XMin = (float)func_0x00e97f1c();
            rct.m_YMin = (float)extraout_var_02._0_4_;
            rct.m_Width = (float)extraout_var_02._4_4_;
            rct.m_Height = (float)extraout_var_02._8_4_;
          }
          pSVar15 = System.Convert::ToString
                              ((void *)0x0,*(int *)(iVar14 + (int)unaff_r11 * 4 + 0x10),(void *)0x0)
          ;
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            rct.m_XMin = (float)func_0x00e97f1c();
            rct.m_YMin = (float)extraout_var_03._0_4_;
            rct.m_Width = (float)extraout_var_03._4_4_;
            rct.m_Height = (float)extraout_var_03._8_4_;
          }
          pSVar15 = System.String::Concat
                              ((void *)0x0,*(System_String **)puVar10,pSVar15,(void *)0x0);
          UISliderIAP.UIIAPIcon::SetMithril(unaff_r8,ui,1,pSVar15,rct,UStack_58.klass);
        }
        arg1_00 = (IAPUI *)0x0;
        iVar14 = *(int *)puVar6;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar6;
        }
        pvVar20 = *(void **)(*(int *)(iVar14 + 0x50) + 0x20);
        if (pvVar20 == (void *)0x0) goto LAB_001e36a8;
        if (*(UISliderIAP_UIIAPIcon **)((int)pvVar20 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pSVar15 = *(System_String **)((int)pvVar20 + (int)unaff_r11 * 4 + 0x10);
        if (pSVar15 == (System_String *)0x0) goto LAB_001e36a8;
        iVar14 = System.String::get_Length(pSVar15,(void *)0x0);
        if ((0 < iVar14) || (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0)) {
          UISliderIAP.UIIAPIcon::SetDecorate(unaff_r8,ui_00,1,(int)unaff_r11,(void *)0x0);
        }
        iVar14 = *(int *)puVar6;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar6;
        }
        pvVar20 = *(void **)(*(int *)(iVar14 + 0x50) + 0x20);
        if (pvVar20 == (void *)0x0) goto LAB_001e36a8;
        if (*(UISliderIAP_UIIAPIcon **)((int)pvVar20 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pSVar15 = *(System_String **)((int)pvVar20 + (int)unaff_r11 * 4 + 0x10);
        if (pSVar15 == (System_String *)0x0) goto LAB_001e36a8;
        iVar14 = System.String::get_Length(pSVar15,(void *)0x0);
        if (0 < iVar14) {
          __this_02 = UnitUI::GetModulePositionRect((UnitUI *)auStack_7c,(int)ui_00,0,0,(void *)0x6)
          ;
          UStack_58.monitor = (void *)auStack_7c._4_4_;
          UStack_58.klass = (void *)auStack_7c._0_4_;
          UStack_58.vFrame = (Frame *)auStack_7c._12_4_;
          UStack_58.vAnim = (Anim *)auStack_7c._8_4_;
          iVar14 = *(int *)puVar6;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            __this_02.m_XMin = (float)func_0x00e97f1c();
            __this_02.m_YMin = (float)extraout_var_04._0_4_;
            __this_02.m_Width = (float)extraout_var_04._4_4_;
            __this_02.m_Height = (float)extraout_var_04._8_4_;
            iVar14 = *(int *)puVar6;
          }
          iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x1c);
          pvVar20 = (void *)0x0;
          if (iVar14 == 0) goto LAB_001e36a8;
          if (*(UISliderIAP_UIIAPIcon **)(iVar14 + 0xc) <= unaff_r11) {
            func_0x00e89b48();
            __this_02.m_XMin = (float)func_0x00e89944();
            __this_02.m_YMin = (float)extraout_var_05._0_4_;
            __this_02.m_Width = (float)extraout_var_05._4_4_;
            __this_02.m_Height = (float)extraout_var_05._8_4_;
          }
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            __this_02.m_XMin = (float)func_0x00e97f1c();
            __this_02.m_YMin = (float)extraout_var_06._0_4_;
            __this_02.m_Width = (float)extraout_var_06._4_4_;
            __this_02.m_Height = (float)extraout_var_06._8_4_;
          }
          pSVar15 = System.String::Concat
                              ((void *)0x0,*(System_String **)puVar9,
                               *(System_String **)(iVar14 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
          __this_03.m_XMin = UnityEngine.Rect::get_x(__this_02,&UStack_58);
          __this_03.m_YMin = (float)extraout_var_07._0_4_;
          __this_03.m_Width = (float)extraout_var_07._4_4_;
          __this_03.m_Height = (float)extraout_var_07._8_4_;
          __this_04.m_XMin = UnityEngine.Rect::get_y(__this_03,&UStack_58);
          __this_04.m_YMin = (float)extraout_var_08._0_4_;
          __this_04.m_Width = (float)extraout_var_08._4_4_;
          __this_04.m_Height = (float)extraout_var_08._8_4_;
          FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1a00000c1a00000,2);
          __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,&UStack_58);
          __this_05.m_YMin = (float)extraout_var_09._0_4_;
          __this_05.m_Width = (float)extraout_var_09._4_4_;
          __this_05.m_Height = (float)extraout_var_09._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_height(__this_05,&UStack_58);
          __this_06.m_YMin = (float)extraout_var_10._0_4_;
          __this_06.m_Width = (float)extraout_var_10._4_4_;
          __this_06.m_Height = (float)extraout_var_10._8_4_;
          UStack_9c._16_8_ = auVar26._0_8_;
          uStack_84 = auVar26._8_8_;
          UnityEngine.Rect::_ctor(__this_06,left,top,width,height,&UStack_9c.vModule);
          UISliderIAP.UIIAPIcon::SetOriginal(unaff_r8,ui,2,pSVar15,__this_06,UStack_9c.vModule);
          __this_07 = UnitUI::GetModulePositionRect(&UStack_9c,(int)ui_00,0,0,(void *)0x5);
          UStack_58.monitor = UStack_9c.monitor;
          UStack_58.klass = UStack_9c.klass;
          UStack_58.vFrame = UStack_9c.vFrame;
          UStack_58.vAnim = UStack_9c.vAnim;
          iVar14 = *(int *)(*(int *)(*(int *)puVar6 + 0x50) + 0x20);
          pvVar20 = (void *)0x0;
          unaff_r5 = &UStack_58;
          arg1_00 = extraout_r0;
          unaff_r10 = &UStack_58;
          if (iVar14 == 0) goto LAB_001e36a8;
          if (*(UISliderIAP_UIIAPIcon **)(iVar14 + 0xc) <= unaff_r11) {
            func_0x00e89b48();
            __this_07.m_XMin = (float)func_0x00e89944();
            __this_07.m_YMin = (float)extraout_var_11._0_4_;
            __this_07.m_Width = (float)extraout_var_11._4_4_;
            __this_07.m_Height = (float)extraout_var_11._8_4_;
          }
          pSVar15 = System.String::Concat
                              ((void *)0x0,*(System_String **)puVar9,
                               *(System_String **)(iVar14 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
          __this_08.m_XMin = UnityEngine.Rect::get_x(__this_07,&UStack_58);
          __this_08.m_YMin = (float)extraout_var_12._0_4_;
          __this_08.m_Width = (float)extraout_var_12._4_4_;
          __this_08.m_Height = (float)extraout_var_12._8_4_;
          __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,&UStack_58);
          __this_09.m_YMin = (float)extraout_var_13._0_4_;
          __this_09.m_Width = (float)extraout_var_13._4_4_;
          __this_09.m_Height = (float)extraout_var_13._8_4_;
          FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
          __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,&UStack_58);
          __this_10.m_YMin = (float)extraout_var_14._0_4_;
          __this_10.m_Width = (float)extraout_var_14._4_4_;
          __this_10.m_Height = (float)extraout_var_14._8_4_;
          __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,&UStack_58);
          __this_11.m_YMin = (float)extraout_var_15._0_4_;
          __this_11.m_Width = (float)extraout_var_15._4_4_;
          __this_11.m_Height = (float)extraout_var_15._8_4_;
          auStack_bc._16_8_ = auVar26._0_8_;
          auStack_bc._24_8_ = auVar26._8_8_;
          UnityEngine.Rect::_ctor(__this_11,left_00,top_00,width_00,height_00,auStack_bc + 0x10);
          UISliderIAP.UIIAPIcon::SetSaving
                    (unaff_r8,ui,3,pSVar15,__this_11,(void *)auStack_bc._16_4_);
          pvVar20 = extraout_r0_01;
        }
        arg1_00 = (IAPUI *)0x0;
        unaff_r5 = (UnitUI *)puVar6;
        unaff_r10 = ui_00;
        if (unaff_r8->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
        UIControl::set_Id((UIControl *)unaff_r8->m_buyBtn,(int)unaff_r11,(void *)0x0);
        UIControl::set_Id((UIControl *)unaff_r8,(int)unaff_r11,(void *)0x0);
        UIControl::set_Enable((UIControl *)unaff_r8,true,(void *)0x0);
        if (unaff_r8->m_background == (UIImage *)0x0) goto LAB_001e36a8;
        UVar23 = UIImage::get_Rect((UIImage *)auStack_bc,unaff_r8->m_background);
        UISliderIAP.UIIAPIcon::set_Rect(unaff_r8,UVar23,(void *)auStack_bc._0_4_);
        if (pUVar13 == (UISliderIAP *)0x0) goto LAB_001e36a8;
        func_0x00e97d5c(&UStack_58.vModule,0x11);
        (**(code **)UStack_58.sDibInfo)(UStack_58.vModule,unaff_r8);
        unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)&unaff_r11->klass + 1);
        iStack_e8 = iStack_e8 + 4;
      }
      if (__this->swapIAPList != (void *)0x0) {
        func_0x00e97d5c(&UStack_58.vModule,0x16);
        (**(code **)UStack_58.sDibInfo)(UStack_58.vModule,pUVar13);
        pIVar16 = (IAPUI *)func_0x00e919f4(*(undefined4 *)puVar8);
        UISliderIAP::_ctor((UISliderIAP *)pIVar16,(void *)0x0);
        puVar4 = PTR_DAT_0127f0f8;
        puVar2 = PTR_DAT_0127c318;
        iStack_e8 = 4;
        goto LAB_001e349e;
      }
    }
  }
LAB_001e36a8:
  uVar28 = func_0x00e899f0();
  pIVar16 = (IAPUI *)((ulonglong)uVar28 >> 0x20);
  iVar14 = (int)uVar28;
  uStack_154 = 0x1e36ad;
  uStack_178 = auVar26._0_8_;
  pUStack_170 = unaff_r8;
  pUStack_16c = unaff_r10;
  pUStack_168 = unaff_r11;
  pvStack_164 = pvVar20;
  pUStack_160 = unaff_r5;
  pIStack_15c = arg1_00;
  puStack_158 = auStack_7c + 0x74;
  if (cRam0141e398 == '\0') {
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141e398 = '\x01';
  }
  pvStack_1bc = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_1b8 = *(IAPUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_1b4 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_190 = (void *)0x0;
  pvStack_1a0 = (void *)0x0;
  pvStack_1b0 = (void *)0x0;
  pvStack_1c0 = (void *)0x0;
  *(char *)(iVar14 + 0x6c) = (char)((ulonglong)uVar28 >> 0x20);
  pvStack_1ac = pvStack_1bc;
  pIStack_1a8 = pIStack_1b8;
  pFStack_1a4 = pFStack_1b4;
  pvStack_19c = pvStack_1bc;
  pIStack_198 = pIStack_1b8;
  pFStack_194 = pFStack_1b4;
  pvStack_18c = pvStack_1bc;
  pIStack_188 = pIStack_1b8;
  pFStack_184 = pFStack_1b4;
  if (*(int *)(iVar14 + 0x5c) != 0) {
    arg1_00 = (IAPUI *)0x0;
    puVar21 = &uStack_180;
    while( true ) {
      func_0x00e97d5c(puVar21,0x14);
      iVar17 = (*(code *)*puStack_17c)(uStack_180);
      if (iVar17 <= (int)arg1_00) break;
      if (*(int *)(iVar14 + 0x5c) == 0) goto LAB_001e3b42;
      iVar17 = 0;
      while( true ) {
        func_0x00e97d5c(puVar21,0x1f);
        iVar18 = (*(code *)*puStack_17c)(uStack_180,arg1_00);
        if (iVar18 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar21,0x14);
        iVar18 = (*(code *)*puStack_17c)(uStack_180);
        if (iVar18 <= iVar17) break;
        if (*(int *)(iVar14 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar21,0x1f);
        iVar18 = (*(code *)*puStack_17c)(uStack_180,arg1_00);
        if (iVar18 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar21,0x1f);
        pUVar19 = (UIControl *)(*(code *)*puStack_17c)(uStack_180,iVar17);
        if (pUVar19 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar19,false,(void *)0x0);
        if (pIVar16 == arg1_00) {
          if (*(int *)(iVar14 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar21,0x1f);
          iVar18 = (*(code *)*puStack_17c)(uStack_180,pIVar16);
          if (iVar18 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar21,0x1f);
          pUVar19 = (UIControl *)(*(code *)*puStack_17c)(uStack_180,iVar17);
          if (pUVar19 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar19,true,(void *)0x0);
        }
        iVar17 = iVar17 + 1;
        if (*(int *)(iVar14 + 0x5c) == 0) goto LAB_001e3b42;
      }
      arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
      if (*(int *)(iVar14 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar17 = *(int *)(iVar14 + 0x60);
    if (iVar17 != 0) {
      arg1_00 = (IAPUI *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
LAB_001e349e:
  iVar14 = *(int *)puVar5;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar5;
  }
  unaff_r5 = *(UnitUI **)(*(int *)(iVar14 + 0x50) + 0x9c);
  arg1_00 = pIVar16;
  unaff_r8 = (UISliderIAP_UIIAPIcon *)puVar6;
  if (unaff_r5 == (UnitUI *)0x0) goto LAB_001e36a8;
  pvVar20 = (void *)(iStack_e8 + -4);
  if (unaff_r5->vFrame < (Frame *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((int)unaff_r5->sDibInfo <= (int)pvVar20) {
    if (__this->swapIAPList != (void *)0x0) {
      func_0x00e97d5c(&UStack_58.vModule,0x16);
      (**(code **)UStack_58.sDibInfo)(UStack_58.vModule,pIVar16);
      return;
    }
    goto LAB_001e36a8;
  }
  unaff_r11 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar7);
  UISliderIAP.UIIAPIcon::_ctor(unaff_r11,(void *)0x0);
  if (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,ui_00,iStack_e8 + 7,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,ui_00,0,9,8,(void *)0x0);
  iVar14 = *(int *)puVar6;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar6;
  }
  iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x24);
  pvVar20 = (void *)0x0;
  unaff_r5 = (UnitUI *)puVar6;
  arg1_00 = (IAPUI *)(iStack_e8 + 7);
  if (iVar14 == 0) goto LAB_001e36a8;
  unaff_r8 = (UISliderIAP_UIIAPIcon *)(iStack_e8 + -4);
  if (*(UISliderIAP_UIIAPIcon **)(iVar14 + 0xc) <= unaff_r8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvStack_c0 = *(void **)(iVar14 + iStack_e8 * 4);
  arg1_00 = (IAPUI *)func_0x00e91990(*(undefined4 *)puVar2,&pvStack_c0);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar15 = System.String::Concat((void *)0x0,*(void **)puVar10,arg1_00,(void *)0x0);
  pvVar20 = (void *)0x0;
  UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,ui,1,pSVar15,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_e4 + 0x14),(int)ui_00,0,0,(void *)0x7);
  uVar11 = auStack_e4._20_4_;
  iVar14 = *(int *)(*(int *)(*(int *)puVar6 + 0x50) + 0x28);
  pvVar20 = (void *)0x0;
  if (iVar14 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar14 + 0xc) <= unaff_r8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  auStack_e4._16_4_ = *(int *)(iVar14 + iStack_e8 * 4) / 1000;
  arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_e4 + 0x10);
  UVar23.m_YMin = (float)extraout_var_16._0_4_;
  UVar23.m_Width = (float)extraout_var_16._4_4_;
  UVar23.m_Height = (float)extraout_var_16._8_4_;
  UVar23.m_XMin = extraout_s0;
  pvVar20 = (void *)0x0;
  pSVar15 = System.String::Concat((void *)0x0,*(void **)puVar9,arg1,*(void **)puVar4,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,ui,1,pSVar15,UVar23,(void *)uVar11);
  arg1_00 = (IAPUI *)uVar11;
  if (unaff_r11->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
  UIControl::set_Id((UIControl *)unaff_r11->m_buyBtn,(int)unaff_r8,(void *)0x0);
  UIControl::set_Id((UIControl *)unaff_r11,(int)unaff_r8,(void *)0x0);
  UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
  arg1_00 = pIVar16;
  if (unaff_r11->m_background == (UIImage *)0x0) goto LAB_001e36a8;
  UVar23 = UIImage::get_Rect((UIImage *)auStack_e4,unaff_r11->m_background);
  UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,UVar23,(void *)auStack_e4._0_4_);
  if (pIVar16 == (IAPUI *)0x0) goto LAB_001e36a8;
  func_0x00e97d5c(&UStack_58.vModule,0x11,pIVar16);
  (**(code **)UStack_58.sDibInfo)(UStack_58.vModule,unaff_r11);
  iStack_e8 = iStack_e8 + 1;
  goto LAB_001e349e;
  while( true ) {
    if (*(int *)(iVar14 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_180,0x1f);
    iVar17 = (*(code *)*puStack_17c)(uStack_180,pIVar16);
    if (iVar17 == 0) break;
    func_0x00e97d5c(&uStack_180,0x14);
    uVar11 = (*(code *)*puStack_17c)(uStack_180);
    uVar11 = ___modsi3(arg1_00,uVar11);
    iVar17 = *(int *)(iVar14 + 0x60);
    if (iVar17 == 0) break;
    if (*(IAPUI **)(iVar17 + 0xc) <= arg1_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar14 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_180,0x1f);
    iVar18 = (*(code *)*puStack_17c)(uStack_180,pIVar16);
    if (iVar18 == 0) break;
    func_0x00e97d5c(&uStack_180,0x1f);
    pvVar20 = (void *)(*(code *)*puStack_17c)(uStack_180,uVar11);
    if (pvVar20 == (void *)0x0) break;
    UVar23 = UIImage::get_Rect((UIImage *)(auStack_1e0 + 0x10),pvVar20);
    __this_01 = *(UIImage **)(iVar17 + (int)arg1_00 * 4 + 0x10);
    if (__this_01 == (UIImage *)0x0) break;
    puVar21 = (undefined4 *)0x0;
    UIImage::set_Rect(__this_01,UVar23,(void *)auStack_1e0._16_4_);
    iVar17 = *(int *)(iVar14 + 0x60);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (iVar17 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar17 + 0xc) <= (int)arg1_00) {
      if (*(UISliderIAP **)(iVar14 + 0x68) != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(*(UISliderIAP **)(iVar14 + 0x68),(void *)0x0);
        pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar12 != (Res2DManager *)0x0) {
          puVar21 = pRVar12->vUI;
        }
        if (pRVar12 != (Res2DManager *)0x0 && puVar21 != (undefined4 *)0x0) {
          if ((uint)puVar21[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar14 + 100) == 0) goto LAB_001e39ac;
          iStack_204 = puVar21[0x19];
          arg1_00 = (IAPUI *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_180,0x14);
    iVar17 = (*(code *)*puStack_17c)(uStack_180);
    if (iVar17 <= (int)arg1_00) goto LAB_001e39b0;
    if (*(int *)(iVar14 + 100) == 0) goto LAB_001e3b42;
    iVar22 = *(int *)(iVar14 + 0x68);
    func_0x00e97d5c(&uStack_180,0x1f);
    iVar18 = (*(code *)*puStack_17c)(uStack_180,pIVar16);
    iVar17 = extraout_r2_00;
    if (iVar18 != 0) {
      iVar17 = *(int *)(iVar18 + 0x3c);
    }
    if (iVar18 == 0 || iVar17 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_180,0x1f);
    uVar11 = (*(code *)*puStack_17c)(uStack_180,arg1_00);
    if (iVar22 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_180,0x11,iVar22);
    (*(code *)*puStack_17c)(uStack_180,uVar11);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (*(int *)(iVar14 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_180,0x1f);
    iVar18 = (*(code *)*puStack_17c)(uStack_180,pIVar16);
    iVar17 = extraout_r2;
    if (iVar18 != 0) {
      iVar17 = *(int *)(iVar18 + 0x3c);
    }
    if (iVar18 == 0 || iVar17 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_204 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_1e0,iStack_204,0,0,(void *)0x2);
    pvStack_190 = (void *)auStack_1e0._0_4_;
    pvStack_18c = (void *)auStack_1e0._4_4_;
    pIStack_188 = (IAPUI *)auStack_1e0._8_4_;
    pFStack_184 = (Frame *)auStack_1e0._12_4_;
    if (*(void **)(iVar14 + 0x48) != (void *)0x0) {
      UVar23 = UIImage::get_Rect((UIImage *)(auStack_200 + 0x10),*(void **)(iVar14 + 0x48));
      pvStack_1b0 = (void *)auStack_200._16_4_;
      pvStack_1ac = pvStack_1ec;
      pIStack_1a8 = pIStack_1e8;
      pFStack_1a4 = pFStack_1e4;
      UnityEngine.Rect::get_y(UVar23,&pvStack_1b0);
      if (*(void **)(iVar14 + 0x48) != (void *)0x0) {
        UVar23 = UIImage::get_Rect((UIImage *)auStack_200,*(void **)(iVar14 + 0x48));
        pvStack_1c0 = (void *)auStack_200._0_4_;
        pvStack_1bc = (void *)auStack_200._4_4_;
        pIStack_1b8 = (IAPUI *)auStack_200._8_4_;
        pFStack_1b4 = (Frame *)auStack_200._12_4_;
        __this_12.m_XMin = UnityEngine.Rect::get_height(UVar23,&pvStack_1c0);
        __this_12.m_YMin = (float)extraout_var_17._0_4_;
        __this_12.m_Width = (float)extraout_var_17._4_4_;
        __this_12.m_Height = (float)extraout_var_17._8_4_;
        UnityEngine.Rect::get_height(__this_12,&pvStack_190);
        puVar2 = PTR_DAT_0127ccd8;
        auVar24._12_4_ = 0;
        auVar24._0_12_ = extraout_var_18;
        auVar24 = auVar24 << 0x20;
        iVar17 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_19;
          auVar24 = auVar1 << 0x20;
          iVar17 = *(int *)puVar2;
        }
        uVar27 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        arg1_00 = *(IAPUI **)(*(int *)(iVar17 + 0x50) + 8);
        uVar28 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
        uVar27 = FloatVectorAdd(uVar27,0x41f0000041f00000,2);
        uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar28,2);
        __this_13._8_8_ = auVar24._8_8_;
        __this_13._0_8_ = FloatVectorSub(uVar28,uVar27,2,0x20);
        UnityEngine.Rect::get_height(__this_13,&pvStack_190);
        auVar25._4_12_ = extraout_var_20;
        auVar25._0_4_ = 0x42700000;
        __this_14._8_8_ = extraout_var_20._4_8_;
        __this_14._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar25._0_8_,2);
        UnityEngine.Rect::_ctor(__this_14,left_01,top_01,width_01,height_01,&pvStack_1a0);
        if (*(UISliderIAP **)(iVar14 + 0x68) != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(*(UISliderIAP **)(iVar14 + 0x68),__this_14,pvStack_1a0);
          UnityEngine.Rect::get_width(__this_14,&pvStack_190);
          pUVar13 = *(UISliderIAP **)(iVar14 + 0x68);
          pvVar20 = extraout_r2_01;
          if (pUVar13 != (UISliderIAP *)0x0) {
            pvVar20 = pUVar13->m_IAPIcons;
          }
          if (pUVar13 != (UISliderIAP *)0x0 && pvVar20 != (void *)0x0) {
            auVar26._0_8_ =
                 FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_180,0x14);
            uVar11 = (*(code *)*puStack_17c)(uStack_180);
            arg1_00 = pIStack_198;
            uVar28 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            uVar28 = FloatVectorMult(auVar26._0_8_,uVar28,2,0x20);
            rct_00.m_XMin = extraout_var_21._8_4_;
            rct_00.m_YMin = (float)extraout_s4;
            rct_00.m_Height = (float)extraout_s6;
            rct_00.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar13,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),
                       extraout_var_21._4_4_,rct_00,(void *)0x0);
            if (*(UISliderIAP **)(iVar14 + 0x68) != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(*(UISliderIAP **)(iVar14 + 0x68),0,(void *)0x0);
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
    uVar11 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar11;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar2 = PTR_DAT_0127ee68;
  iVar14 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar2;
  }
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)**(byte **)(iVar14 + 0x50);
  return;
}
