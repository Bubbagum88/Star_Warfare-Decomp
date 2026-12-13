// ExtraUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool ExtraUI__Update (ExtraUI_o* __this, const MethodInfo* method);
// RVA 0x1de86c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ExtraUI::Update(ExtraUI *__this,void *method)

{
  byte bVar1;
  UITouchInner touch;
  undefined1 auVar2 [16];
  UIPanelX *__this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auVar7 [12];
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  bool bVar16;
  undefined1 uVar17;
  undefined1 extraout_r0;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  void *pvVar21;
  UIStateManager *pUVar22;
  UIManager *pUVar23;
  int iVar24;
  System_String *pSVar25;
  int extraout_r0_00;
  int extraout_r0_01;
  uint uVar26;
  IAPUI *pIVar27;
  GameApp *__this_01;
  UISliderIAP *pUVar28;
  Res2DManager *pRVar29;
  UnitUI *ui;
  UISliderIAP_UIIAPIcon *__this_02;
  IAPUI *extraout_r0_02;
  undefined4 extraout_r0_03;
  void *extraout_r0_04;
  undefined4 extraout_r0_05;
  IAPUI *__this_03;
  UIControl *pUVar30;
  UIImage *__this_04;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  void *pvVar31;
  void *method_00;
  void *extraout_r1;
  code *extraout_r2;
  UISliderIAP_UIIAPIcon *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  void *extraout_r2_03;
  float fVar32;
  float unaff_r5;
  undefined *puVar33;
  UnitUI *pUVar34;
  undefined4 *puVar35;
  int iVar36;
  int unaff_r6;
  IAPUI *arg1;
  uint unaff_r8;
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
  UnityEngine_Rect UVar37;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_18 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_20 [12];
  undefined1 auVar39 [16];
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
  undefined1 auVar40 [16];
  undefined8 uVar41;
  undefined8 uVar42;
  UnityEngine_Rect rct_00;
  int iStack_2c4;
  undefined1 auStack_2c0 [20];
  void *pvStack_2ac;
  IAPUI *pIStack_2a8;
  Frame *pFStack_2a4;
  undefined1 auStack_2a0 [32];
  void *pvStack_280;
  void *pvStack_27c;
  IAPUI *pIStack_278;
  Frame *pFStack_274;
  void *pvStack_270;
  void *pvStack_26c;
  IAPUI *pIStack_268;
  Frame *pFStack_264;
  void *pvStack_260;
  void *pvStack_25c;
  IAPUI *pIStack_258;
  Frame *pFStack_254;
  void *pvStack_250;
  void *pvStack_24c;
  IAPUI *pIStack_248;
  Frame *pFStack_244;
  undefined4 uStack_240;
  undefined4 *puStack_23c;
  undefined8 uStack_238;
  UISliderIAP_UIIAPIcon *pUStack_230;
  UnitUI *pUStack_22c;
  UISliderIAP_UIIAPIcon *pUStack_228;
  void *pvStack_224;
  UnitUI *pUStack_220;
  IAPUI *pIStack_21c;
  int *****pppppiStack_218;
  undefined4 uStack_214;
  int iStack_1a8;
  undefined1 auStack_1a4 [36];
  void *pvStack_180;
  undefined1 auStack_17c [32];
  UnitUI UStack_15c;
  undefined8 uStack_144;
  undefined1 auStack_13c [20];
  void *pvStack_128;
  Anim *pAStack_124;
  Frame *pFStack_120;
  void *pvStack_11c;
  UnitUI UStack_118;
  int ****ppppiStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  IAPUI *pIStack_b0;
  undefined4 uStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined *puStack_68;
  undefined *puStack_64;
  float fStack_60;
  undefined *puStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uVar43;
  
  fVar32 = 3.561168e-38;
  if (cRam0141e370 == '\0') {
    uVar20 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar20;
    cRam0141e370 = '\x01';
  }
  if (__this->state != 2) {
    if (__this->state == 0) {
      __this->state = 2;
      Create(__this,(void *)0x2);
    }
    return false;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar21 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar21 != (void *)0x0) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)pvVar21 + 0x2c);
    unaff_r8 = 0;
    do {
      if ((int)*(uint *)((int)pvVar21 + 0xc) <= (int)unaff_r8) {
        return false;
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->stateMgr == (UIStateManager *)0x0) break;
      auVar7 = *(undefined1 (*) [12])&unaff_r11[-1].m_originalOffset.y;
      unaff_r10 = (UnitUI *)unaff_r11[-1].m_decorateOffset.x;
      unaff_r6 = unaff_r11[-1].m_TouchFingerId;
      unaff_r5 = unaff_r11[-1].m_size;
      fVar32 = unaff_r11[-1].m_decorateOffset.y;
      uVar3 = unaff_r11[-0xffffffff00000001].m_decorateOffset.x;
      uVar4 = unaff_r11[-0xffffffff00000001].m_decorateOffset.y;
      touch.deltaPosition.y = (float)uVar4;
      touch.deltaPosition.x = (float)uVar3;
      uVar5 = unaff_r11[-0xffffffff00000001].m_size;
      uVar6 = unaff_r11[-0xffffffff00000001].m_TouchFingerId;
      touch.tapCount = uVar6;
      touch.deltaTime = (float)uVar5;
      pvVar31 = unaff_r11->klass;
      bVar16 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar16) {
        pUVar22 = __this->stateMgr;
        pUVar23 = (UIManager *)0x0;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar23 = pUVar22->m_UIManager;
        }
        if (pUVar22 == (UIStateManager *)0x0 || pUVar23 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar31;
        touch._0_12_ = auVar7;
        UIManager::HandleInput(pUVar23,touch,(void *)0x0);
      }
      unaff_r11 = (UISliderIAP_UIIAPIcon *)&unaff_r11->m_Visible;
      unaff_r8 = unaff_r8 + 1;
    } while( true );
  }
  uVar42 = func_0x00e899f0();
  iVar18 = (int)((ulonglong)uVar42 >> 0x20);
  iVar19 = (int)uVar42;
  uStack_54 = HandleEvent + 1;
  puVar33 = (undefined *)0x141e374;
  puStack_68 = (undefined *)unaff_r8;
  puStack_64 = (undefined *)fVar32;
  fStack_60 = unaff_r5;
  puStack_5c = (undefined *)unaff_r6;
  iStack_58 = (int)register0x00000054 + -8;
  if (cRam0141e374 == '\0') {
    uVar20 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
    uVar20 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar20;
    cRam0141e374 = '\x01';
  }
  if (iVar18 == *(int *)(iVar19 + 0x14)) {
    pSVar25 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (pSVar25 == (System_String *)0x0) {
LAB_001e2b00:
      func_0x00e899f0();
      uStack_7c = 0x1e2b05;
      uStack_88 = 0x141e374;
      iStack_8c = iVar19;
      iStack_84 = iVar18;
      piStack_80 = &iStack_58;
      if (cRam0141e37c == '\0') {
        uVar20 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar20;
        uVar20 = func_0x00e8e7f8(0x312);
        *(undefined4 *)PTR_DAT_0127e7d4 = uVar20;
        cRam0141e37c = '\x01';
      }
      puVar8 = PTR_DAT_0127ca38;
      uVar20 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar20);
      iVar19 = func_0x00e860a0(uVar20,1);
      if (iVar19 != 0) {
        if (*(int *)(iVar19 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar33 = PTR_DAT_0127e7d4;
        *(undefined1 *)(iVar19 + 0x10) = 1;
        **(int **)(*(int *)puVar33 + 0x50) = iVar19;
        uVar20 = *(undefined4 *)puVar8;
        func_0x00e87108(uVar20);
        iVar19 = func_0x00e860a0(uVar20,2);
        if (iVar19 != 0) {
          uVar26 = *(uint *)(iVar19 + 0xc);
          if (uVar26 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar26 = *(uint *)(iVar19 + 0xc);
          }
          *(undefined1 *)(iVar19 + 0x10) = 0xb;
          if (uVar26 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar19 + 0x11) = 0x13;
          *(int *)(*(int *)(*(int *)puVar33 + 0x50) + 4) = iVar19;
          uVar20 = *(undefined4 *)puVar8;
          func_0x00e87108(uVar20);
          iVar19 = func_0x00e860a0(uVar20,2);
          if (iVar19 != 0) {
            uVar26 = *(uint *)(iVar19 + 0xc);
            if (uVar26 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar26 = *(uint *)(iVar19 + 0xc);
            }
            *(undefined1 *)(iVar19 + 0x10) = 0xc;
            if (uVar26 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar19 + 0x11) = 0x15;
            *(int *)(*(int *)(*(int *)puVar33 + 0x50) + 8) = iVar19;
            *(undefined1 *)(*(int *)(*(int *)puVar33 + 0x50) + 0xc) = 0xd;
            uVar20 = *(undefined4 *)puVar8;
            func_0x00e87108(uVar20);
            iVar19 = func_0x00e860a0(uVar20,2);
            if (iVar19 != 0) {
              uVar26 = *(uint *)(iVar19 + 0xc);
              if (uVar26 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar26 = *(uint *)(iVar19 + 0xc);
              }
              *(undefined1 *)(iVar19 + 0x10) = 0x10;
              if (uVar26 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar19 + 0x11) = 0x17;
              *(int *)(*(int *)(*(int *)puVar33 + 0x50) + 0x10) = iVar19;
              uVar20 = *(undefined4 *)puVar8;
              func_0x00e87108(uVar20);
              iVar19 = func_0x00e860a0(uVar20,2);
              if (iVar19 != 0) {
                uVar26 = *(uint *)(iVar19 + 0xc);
                if (uVar26 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar26 = *(uint *)(iVar19 + 0xc);
                }
                *(undefined1 *)(iVar19 + 0x10) = 0x10;
                if (uVar26 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar19 + 0x11) = 0x18;
                *(int *)(*(int *)(*(int *)puVar33 + 0x50) + 0x14) = iVar19;
                iVar19 = *(int *)(*(int *)puVar33 + 0x50);
                *(undefined4 *)(iVar19 + 0x18) = 9;
                return SUB41(iVar19,0);
              }
            }
          }
        }
      }
      pIVar27 = (IAPUI *)func_0x00e899f0();
      uStack_90 = 0x1e2c99;
      uStack_9c = 0;
      puStack_98 = puVar33;
      ppiStack_94 = &piStack_80;
      if (cRam0141e380 == '\0') {
        uVar20 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
        uVar20 = func_0x00e8f1d0(0x4c3);
        *(undefined4 *)PTR_DAT_0127f0e8 = uVar20;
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
        pUVar22 = pIVar27->stateMgr;
        pUVar23 = (UIManager *)0x0;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar23 = pUVar22->m_UIManager;
        }
        if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar23,true,(void *)0x0);
          if (pIVar27->swapIAP != (UISliderIAP *)0x0) {
            UISliderIAP::Clear(pIVar27->swapIAP,(void *)0x0);
            IAPUI::ClearIAPList(pIVar27,method_00);
            UIPanelX::Clear((UIPanelX *)pIVar27,(void *)0x0);
            pIVar27->m_Visible = false;
            return SUB41(pIVar27,0);
          }
        }
      }
      iVar19 = func_0x00e899f0();
      uStack_a0 = 0x1e2d61;
      puStack_a8 = puVar8;
      uStack_ac = 0x141e380;
      pIStack_b0 = pIVar27;
      pppiStack_a4 = &ppiStack_94;
      if (*(int *)(iVar19 + 100) != 0) {
        pUVar34 = (UnitUI *)0x0;
        do {
          func_0x00e97d5c(&uStack_b8,0x14);
          iVar18 = (*(code *)*puStack_b4)(uStack_b8);
          if (*(int *)(iVar19 + 100) == 0) {
LAB_001e2dc2:
            uVar42 = func_0x00e899f0();
            puVar33 = (undefined *)((ulonglong)uVar42 >> 0x20);
            pIVar27 = (IAPUI *)uVar42;
            uStack_bc = 0x1e2dc7;
            pvVar21 = (void *)0x141e390;
            ppppiStack_c0 = &pppiStack_a4;
            if (cRam0141e390 == '\0') {
              uVar20 = func_0x00e8e7f8(0x39c);
              *(undefined4 *)PTR_DAT_0127efc0 = uVar20;
              uVar20 = func_0x00e8e7f8(0x3a1);
              *(undefined4 *)PTR_DAT_0127ef8c = uVar20;
              uVar20 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
              uVar20 = func_0x00e8e7f8(9);
              pUVar34 = (UnitUI *)0x1;
              *(undefined4 *)PTR_DAT_0127c378 = uVar20;
              uVar20 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar20;
              uVar20 = func_0x00e8e7f8(0x105);
              *(undefined4 *)PTR_DAT_0127ca98 = uVar20;
              uVar20 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar20;
              uVar20 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar20;
              uVar20 = func_0x00e8f1d0(0x4b3);
              *(undefined4 *)PTR_DAT_0127f0a8 = uVar20;
              uVar20 = func_0x00e8f1d0(0x4c5);
              *(undefined4 *)PTR_DAT_0127f0f0 = uVar20;
              uVar20 = func_0x00e8f1d0(0x4c7);
              puVar33 = PTR_DAT_0127f0f8;
              cRam0141e390 = '\x01';
              *(undefined4 *)PTR_DAT_0127f0f8 = uVar20;
            }
            auVar40 = (undefined1  [16])0x0;
            UStack_118.klass = (void *)0x0;
            UStack_118.monitor = (void *)0x0;
            UStack_118.vAnim = (Anim *)0x0;
            UStack_118.vFrame = (Frame *)0x0;
            IAPUI::ClearIAPList(pIVar27,puVar33);
            pRVar29 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar29 != (Res2DManager *)0x0) {
              pvVar21 = pRVar29->vUI;
            }
            arg1 = pIVar27;
            __this_02 = extraout_r2_00;
            if (pRVar29 == (Res2DManager *)0x0 || pvVar21 == (void *)0x0) goto LAB_001e36a8;
            if (*(uint *)((int)pvVar21 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            ui_00 = *(UnitUI **)((int)pvVar21 + 100);
            pRVar29 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar29 != (Res2DManager *)0x0) {
              pvVar21 = pRVar29->vUI;
            }
            __this_02 = extraout_r2_00;
            unaff_r10 = ui_00;
            if (pRVar29 == (Res2DManager *)0x0 || pvVar21 == (void *)0x0) goto LAB_001e36a8;
            if (*(uint *)((int)pvVar21 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar13 = PTR_DAT_0127efc0;
            ui = *(UnitUI **)((int)pvVar21 + 0x54);
            pUVar28 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
            UISliderIAP::_ctor(pUVar28,(void *)0x0);
            puVar15 = PTR_DAT_0127f0f0;
            puVar14 = PTR_DAT_0127f0a8;
            puVar12 = PTR_DAT_0127ef8c;
            puVar11 = PTR_DAT_0127ccd8;
            puVar10 = PTR_DAT_0127cb44;
            puVar9 = PTR_DAT_0127ca98;
            puVar8 = PTR_DAT_0127c380;
            puVar33 = PTR_DAT_0127c378;
            iStack_1a8 = 0x10;
            unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
            __this_02 = extraout_r2_00;
            goto LAB_001e2ffa;
          }
          if (iVar18 <= (int)pUVar34) goto LAB_001e2dae;
          func_0x00e97d5c(&uStack_b8,0x1f);
          pUVar28 = (UISliderIAP *)(*(code *)*puStack_b4)(uStack_b8,pUVar34);
          if (pUVar28 == (UISliderIAP *)0x0) goto LAB_001e2dc2;
          UISliderIAP::Clear(pUVar28,(void *)0x0);
          pUVar34 = (UnitUI *)((int)&pUVar34->klass + 1);
        } while (*(int *)(iVar19 + 100) != 0);
      }
      func_0x00e899f0();
LAB_001e2dae:
      func_0x00e97d5c(&uStack_b8,0x17);
      uVar17 = (*(code *)*puStack_b4)(uStack_b8);
      return (bool)uVar17;
    }
    bVar16 = System.String::Equals(pSVar25,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
    pUVar22 = *(UIStateManager **)(iVar19 + 8);
    iVar19 = 0;
    if (pUVar22 == (UIStateManager *)0x0) goto LAB_001e2b00;
    if (bVar16) {
      func_0x00e97d5c(&uStack_70,7,pUVar22);
      (*(code *)*puStack_6c)(uStack_70);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
      iVar24 = extraout_r0_00;
      goto LAB_001e2a98;
    }
    iVar19 = UIStateManager::FrGetPreviousPhase(pUVar22,(void *)0x0);
    bVar16 = false;
    goto code_r0x001e2a90;
  }
  iVar24 = *(int *)(iVar19 + 0x18);
  if (iVar18 != iVar24) {
    if (iVar18 == *(int *)(iVar19 + 0x20)) {
      iVar19 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar19 != 8) {
        return SUB41(iVar19,0);
      }
      if (puRam0141bd9c == (undefined *)0x0) {
        puRam0141bd9c = PTR_DAT_0127c3f8;
      }
      iStack_58 = (int)register0x00000054 + -0x50;
      puStack_5c = &DAT_00f99658;
      puStack_68 = (undefined *)0x0;
      uRamffffffe4 = (*extraout_r2)(0,puRam0141bd9c);
      if (iRam00000004 == 0) {
        uVar20 = (*(code *)PTR__objc_msgSend_012873f4)
                           (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,"");
      }
      else {
        uVar20 = (*(code *)PTR__objc_msgSend_012873f4)
                           (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,iRam00000004);
      }
      uVar43 = uRamfffffff4;
      if (iRamfffffffc == 0) {
        puStack_5c = PTR__objc_msgSend_012873f4;
        iStack_58 = (*(code *)PTR__objc_msgSend_012873f4)
                              (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,"");
      }
      else {
        uStack_54 = (code *)PTR__objc_msgSend_012873f4;
        iStack_58 = (*(code *)PTR__objc_msgSend_012873f4)
                              (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,iRamfffffffc);
      }
      fStack_60 = (float)iStack_58;
      puStack_64 = PTR__objc_msgSend_012873f4;
      puStack_68 = (undefined *)iStack_58;
      uVar17 = (*(code *)PTR__objc_msgSend_012873f4)
                         (uRamffffffe4,PTR_s_issueAchievementChallenge_player_0135b294,uVar20,uVar43
                         );
      return (bool)uVar17;
    }
    iVar24 = *(int *)(iVar19 + 0x24);
    if (iVar18 == iVar24) {
      puStack_5c = puStack_64;
      iVar18 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      iVar19 = iStack_58;
      if (iVar18 != 8) {
        return SUB41(iVar18,0);
      }
      if (puRam0141bd74 == (undefined4 *)0x0) {
        puRam0141bd74 = (undefined4 *)PTR_DAT_0127c408;
      }
      iStack_58 = (int)register0x00000054 + -0x50;
      puStack_5c = &DAT_00f98a08;
      puStack_68 = (undefined *)0x8;
      fStack_60 = 1.12104e-44;
      puStack_64 = (undefined *)(*(code *)0x8)(uRam0135daf8,*puRam0141bd74);
      puStack_68 = PTR__objc_msgSend_012873f4;
      puStack_5c = puStack_64;
      uVar17 = (*(code *)PTR__objc_msgSend_012873f4)
                         (*(undefined4 *)(iVar19 + -0xc),PTR_s_retrieveScoresForPlayerId__0135b270,
                          puStack_64);
      return (bool)uVar17;
    }
    goto LAB_001e2a98;
  }
  switch(extraout_r2_00) {
  case (UISliderIAP_UIIAPIcon *)0x0:
    iVar36 = *(int *)(iVar19 + 8);
    iVar24 = 0;
    if (iVar36 != 0) {
      iVar24 = *(int *)(iVar36 + 0x24);
    }
    if (iVar36 == 0 || iVar24 == 0) goto LAB_001e2b00;
    uVar17 = 0;
    goto code_r0x001e2ac0;
  case (UISliderIAP_UIIAPIcon *)0x1:
    iVar36 = *(int *)(iVar19 + 8);
    iVar24 = 0;
    if (iVar36 != 0) {
      iVar24 = *(int *)(iVar36 + 0x24);
    }
    if (iVar36 == 0 || iVar24 == 0) goto LAB_001e2b00;
    uVar17 = 1;
code_r0x001e2ac0:
    *(undefined1 *)(iVar24 + 0x2c) = uVar17;
    return SUB41(iVar24,0);
  case (UISliderIAP_UIIAPIcon *)0x2:
    pUVar22 = *(UIStateManager **)(iVar19 + 8);
    if (pUVar22 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar19 = 4;
    break;
  case (UISliderIAP_UIIAPIcon *)0x3:
    pUVar22 = *(UIStateManager **)(iVar19 + 8);
    if (pUVar22 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar19 = 3;
    break;
  case (UISliderIAP_UIIAPIcon *)0x4:
    pUVar22 = *(UIStateManager **)(iVar19 + 8);
    if (pUVar22 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar19 = 8;
    break;
  default:
    goto LAB_001e2a98;
  }
code_r0x001e2a90:
  UIStateManager::FrGoToPhase(pUVar22,iVar19,false,false,bVar16,(void *)0x0);
  iVar24 = extraout_r0_01;
LAB_001e2a98:
  return SUB41(iVar24,0);
LAB_001e2ffa:
  arg1 = (IAPUI *)0x0;
  iVar19 = *(int *)puVar10;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar10;
  }
  pvVar21 = *(void **)(*(int *)(iVar19 + 0x50) + 0x9c);
  pUVar34 = (UnitUI *)puVar11;
  unaff_r10 = ui_00;
  if (pvVar21 == (void *)0x0) goto LAB_001e36a8;
  if (*(int *)((int)pvVar21 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar21 + 0x10) <= (int)unaff_r11) {
    if (pIVar27->swapIAPList != (void *)0x0) {
      func_0x00e97d5c(&UStack_118.vModule,0x16);
      (**(code **)UStack_118.sDibInfo)(UStack_118.vModule,pUVar28);
      __this_03 = (IAPUI *)func_0x00e919f4(*(undefined4 *)puVar13);
      UISliderIAP::_ctor((UISliderIAP *)__this_03,(void *)0x0);
      puVar9 = PTR_DAT_0127f0f8;
      puVar33 = PTR_DAT_0127c318;
      iStack_1a8 = 4;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  __this_02 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar12);
  UISliderIAP.UIIAPIcon::_ctor(__this_02,(void *)0x0);
  if (__this_02 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground
            (__this_02,ui_00,(int)((int)&unaff_r11->klass + 2),(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtn(__this_02,ui_00,0,9,8,(void *)0x0);
  iVar19 = *(int *)puVar11;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar11;
  }
  iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x18);
  pvVar21 = (void *)0x0;
  if (iVar19 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar19 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvStack_11c = *(void **)(iVar19 + iStack_1a8);
  pvVar21 = (void *)func_0x00e91990(*(undefined4 *)puVar33,&pvStack_11c);
  if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar25 = System.String::Concat((void *)0x0,*(void **)puVar14,pvVar21,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtnText(__this_02,ui,1,pSVar25,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
  rct = UnitUI::GetModulePositionRect((UnitUI *)(auStack_13c + 0x10),(int)ui_00,0,0,(void *)0x7);
  UStack_118.monitor = pvStack_128;
  UStack_118.klass = (void *)auStack_13c._16_4_;
  UStack_118.vFrame = pFStack_120;
  UStack_118.vAnim = pAStack_124;
  iVar19 = *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 0x14);
  pvVar21 = (void *)0x0;
  if (iVar19 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar19 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    rct.m_XMin = (float)func_0x00e89944();
    rct.m_YMin = (float)extraout_var._0_4_;
    rct.m_Width = (float)extraout_var._4_4_;
    rct.m_Height = (float)extraout_var._8_4_;
  }
  if (0 < *(int *)(iVar19 + (int)unaff_r11 * 4 + 0x10)) {
    iVar19 = *(int *)puVar11;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_00._0_4_;
      rct.m_Width = (float)extraout_var_00._4_4_;
      rct.m_Height = (float)extraout_var_00._8_4_;
      iVar19 = *(int *)puVar11;
    }
    iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x14);
    pvVar21 = (void *)0x0;
    if (iVar19 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar19 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      rct.m_XMin = (float)func_0x00e89944();
      rct.m_YMin = (float)extraout_var_01._0_4_;
      rct.m_Width = (float)extraout_var_01._4_4_;
      rct.m_Height = (float)extraout_var_01._8_4_;
    }
    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_02._0_4_;
      rct.m_Width = (float)extraout_var_02._4_4_;
      rct.m_Height = (float)extraout_var_02._8_4_;
    }
    pSVar25 = System.Convert::ToString
                        ((void *)0x0,*(int *)(iVar19 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_03._0_4_;
      rct.m_Width = (float)extraout_var_03._4_4_;
      rct.m_Height = (float)extraout_var_03._8_4_;
    }
    pSVar25 = System.String::Concat((void *)0x0,*(System_String **)puVar15,pSVar25,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(__this_02,ui,1,pSVar25,rct,UStack_118.klass);
  }
  arg1 = (IAPUI *)0x0;
  iVar19 = *(int *)puVar11;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar11;
  }
  pvVar21 = *(void **)(*(int *)(iVar19 + 0x50) + 0x20);
  if (pvVar21 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar21 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar25 = *(System_String **)((int)pvVar21 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar25 == (System_String *)0x0) goto LAB_001e36a8;
  iVar19 = System.String::get_Length(pSVar25,(void *)0x0);
  if ((0 < iVar19) || (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0)) {
    UISliderIAP.UIIAPIcon::SetDecorate(__this_02,ui_00,1,(int)unaff_r11,(void *)0x0);
  }
  iVar19 = *(int *)puVar11;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar11;
  }
  pvVar21 = *(void **)(*(int *)(iVar19 + 0x50) + 0x20);
  if (pvVar21 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar21 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar25 = *(System_String **)((int)pvVar21 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar25 == (System_String *)0x0) goto LAB_001e36a8;
  iVar19 = System.String::get_Length(pSVar25,(void *)0x0);
  if (0 < iVar19) {
    __this_05 = UnitUI::GetModulePositionRect((UnitUI *)auStack_13c,(int)ui_00,0,0,(void *)0x6);
    UStack_118.monitor = (void *)auStack_13c._4_4_;
    UStack_118.klass = (void *)auStack_13c._0_4_;
    UStack_118.vFrame = (Frame *)auStack_13c._12_4_;
    UStack_118.vAnim = (Anim *)auStack_13c._8_4_;
    iVar19 = *(int *)puVar11;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      __this_05.m_XMin = (float)func_0x00e97f1c();
      __this_05.m_YMin = (float)extraout_var_04._0_4_;
      __this_05.m_Width = (float)extraout_var_04._4_4_;
      __this_05.m_Height = (float)extraout_var_04._8_4_;
      iVar19 = *(int *)puVar11;
    }
    iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x1c);
    pvVar21 = (void *)0x0;
    if (iVar19 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar19 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_05.m_XMin = (float)func_0x00e89944();
      __this_05.m_YMin = (float)extraout_var_05._0_4_;
      __this_05.m_Width = (float)extraout_var_05._4_4_;
      __this_05.m_Height = (float)extraout_var_05._8_4_;
    }
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      __this_05.m_XMin = (float)func_0x00e97f1c();
      __this_05.m_YMin = (float)extraout_var_06._0_4_;
      __this_05.m_Width = (float)extraout_var_06._4_4_;
      __this_05.m_Height = (float)extraout_var_06._8_4_;
    }
    pSVar25 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar14,
                         *(System_String **)(iVar19 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,&UStack_118);
    __this_06.m_YMin = (float)extraout_var_07._0_4_;
    __this_06.m_Width = (float)extraout_var_07._4_4_;
    __this_06.m_Height = (float)extraout_var_07._8_4_;
    __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,&UStack_118);
    __this_07.m_YMin = (float)extraout_var_08._0_4_;
    __this_07.m_Width = (float)extraout_var_08._4_4_;
    __this_07.m_Height = (float)extraout_var_08._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0xc1a00000c1a00000,2);
    __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&UStack_118);
    __this_08.m_YMin = (float)extraout_var_09._0_4_;
    __this_08.m_Width = (float)extraout_var_09._4_4_;
    __this_08.m_Height = (float)extraout_var_09._8_4_;
    __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,&UStack_118);
    __this_09.m_YMin = (float)extraout_var_10._0_4_;
    __this_09.m_Width = (float)extraout_var_10._4_4_;
    __this_09.m_Height = (float)extraout_var_10._8_4_;
    UStack_15c._16_8_ = auVar40._0_8_;
    uStack_144 = auVar40._8_8_;
    UnityEngine.Rect::_ctor(__this_09,left,top,width,height,&UStack_15c.vModule);
    UISliderIAP.UIIAPIcon::SetOriginal(__this_02,ui,2,pSVar25,__this_09,UStack_15c.vModule);
    __this_10 = UnitUI::GetModulePositionRect(&UStack_15c,(int)ui_00,0,0,(void *)0x5);
    UStack_118.monitor = UStack_15c.monitor;
    UStack_118.klass = UStack_15c.klass;
    UStack_118.vFrame = UStack_15c.vFrame;
    UStack_118.vAnim = UStack_15c.vAnim;
    iVar19 = *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 0x20);
    pvVar21 = (void *)0x0;
    pUVar34 = &UStack_118;
    arg1 = extraout_r0_02;
    unaff_r10 = &UStack_118;
    if (iVar19 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar19 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_10.m_XMin = (float)func_0x00e89944();
      __this_10.m_YMin = (float)extraout_var_11._0_4_;
      __this_10.m_Width = (float)extraout_var_11._4_4_;
      __this_10.m_Height = (float)extraout_var_11._8_4_;
    }
    pSVar25 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar14,
                         *(System_String **)(iVar19 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,&UStack_118);
    __this_11.m_YMin = (float)extraout_var_12._0_4_;
    __this_11.m_Width = (float)extraout_var_12._4_4_;
    __this_11.m_Height = (float)extraout_var_12._8_4_;
    __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,&UStack_118);
    __this_12.m_YMin = (float)extraout_var_13._0_4_;
    __this_12.m_Width = (float)extraout_var_13._4_4_;
    __this_12.m_Height = (float)extraout_var_13._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),0xc1a00000c1a00000,2);
    __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,&UStack_118);
    __this_13.m_YMin = (float)extraout_var_14._0_4_;
    __this_13.m_Width = (float)extraout_var_14._4_4_;
    __this_13.m_Height = (float)extraout_var_14._8_4_;
    __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,&UStack_118);
    __this_14.m_YMin = (float)extraout_var_15._0_4_;
    __this_14.m_Width = (float)extraout_var_15._4_4_;
    __this_14.m_Height = (float)extraout_var_15._8_4_;
    auStack_17c._16_8_ = auVar40._0_8_;
    auStack_17c._24_8_ = auVar40._8_8_;
    UnityEngine.Rect::_ctor(__this_14,left_00,top_00,width_00,height_00,auStack_17c + 0x10);
    UISliderIAP.UIIAPIcon::SetSaving(__this_02,ui,3,pSVar25,__this_14,(void *)auStack_17c._16_4_);
    pvVar21 = extraout_r0_04;
  }
  arg1 = (IAPUI *)0x0;
  pUVar34 = (UnitUI *)puVar11;
  unaff_r10 = ui_00;
  if (__this_02->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
  UIControl::set_Id((UIControl *)__this_02->m_buyBtn,(int)unaff_r11,(void *)0x0);
  UIControl::set_Id((UIControl *)__this_02,(int)unaff_r11,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this_02,true,(void *)0x0);
  if (__this_02->m_background == (UIImage *)0x0) goto LAB_001e36a8;
  UVar37 = UIImage::get_Rect((UIImage *)auStack_17c,__this_02->m_background);
  UISliderIAP.UIIAPIcon::set_Rect(__this_02,UVar37,(void *)auStack_17c._0_4_);
  if (pUVar28 == (UISliderIAP *)0x0) goto LAB_001e36a8;
  func_0x00e97d5c(&UStack_118.vModule,0x11);
  (**(code **)UStack_118.sDibInfo)(UStack_118.vModule,__this_02);
  unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)&unaff_r11->klass + 1);
  iStack_1a8 = iStack_1a8 + 4;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar19 = *(int *)puVar10;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar10;
  }
  pUVar34 = *(UnitUI **)(*(int *)(iVar19 + 0x50) + 0x9c);
  arg1 = __this_03;
  __this_02 = (UISliderIAP_UIIAPIcon *)puVar11;
  if (pUVar34 == (UnitUI *)0x0) goto LAB_001e36a8;
  pvVar21 = (void *)(iStack_1a8 + -4);
  if (pUVar34->vFrame < (Frame *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((int)pvVar21 < (int)pUVar34->sDibInfo) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar12);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,(void *)0x0);
    if (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,ui_00,iStack_1a8 + 7,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,ui_00,0,9,8,(void *)0x0);
    iVar19 = *(int *)puVar11;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar11;
    }
    iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x24);
    pvVar21 = (void *)0x0;
    pUVar34 = (UnitUI *)puVar11;
    arg1 = (IAPUI *)(iStack_1a8 + 7);
    if (iVar19 == 0) goto LAB_001e36a8;
    __this_02 = (UISliderIAP_UIIAPIcon *)(iStack_1a8 + -4);
    if (*(UISliderIAP_UIIAPIcon **)(iVar19 + 0xc) <= __this_02) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_180 = *(void **)(iVar19 + iStack_1a8 * 4);
    arg1 = (IAPUI *)func_0x00e91990(*(undefined4 *)puVar33,&pvStack_180);
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar25 = System.String::Concat((void *)0x0,*(void **)puVar15,arg1,(void *)0x0);
    pvVar21 = (void *)0x0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,ui,1,pSVar25,(void *)0x0);
    if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_1a4 + 0x14),(int)ui_00,0,0,(void *)0x7);
    uVar20 = auStack_1a4._20_4_;
    iVar19 = *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 0x28);
    pvVar21 = (void *)0x0;
    if (iVar19 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar19 + 0xc) <= __this_02) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auStack_1a4._16_4_ = *(int *)(iVar19 + iStack_1a8 * 4) / 1000;
    pvVar31 = (void *)func_0x00e91990(*(undefined4 *)puVar33,auStack_1a4 + 0x10);
    UVar37.m_YMin = (float)extraout_var_16._0_4_;
    UVar37.m_Width = (float)extraout_var_16._4_4_;
    UVar37.m_Height = (float)extraout_var_16._8_4_;
    UVar37.m_XMin = extraout_s0;
    pvVar21 = (void *)0x0;
    pSVar25 = System.String::Concat
                        ((void *)0x0,*(void **)puVar14,pvVar31,*(void **)puVar9,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,ui,1,pSVar25,UVar37,(void *)uVar20);
    arg1 = (IAPUI *)uVar20;
    if (unaff_r11->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
    UIControl::set_Id((UIControl *)unaff_r11->m_buyBtn,(int)__this_02,(void *)0x0);
    UIControl::set_Id((UIControl *)unaff_r11,(int)__this_02,(void *)0x0);
    UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
    arg1 = __this_03;
    if (unaff_r11->m_background == (UIImage *)0x0) goto LAB_001e36a8;
    UVar37 = UIImage::get_Rect((UIImage *)auStack_1a4,unaff_r11->m_background);
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,UVar37,(void *)auStack_1a4._0_4_);
    if (__this_03 == (IAPUI *)0x0) goto LAB_001e36a8;
    func_0x00e97d5c(&UStack_118.vModule,0x11,__this_03);
    (**(code **)UStack_118.sDibInfo)(UStack_118.vModule,unaff_r11);
    iStack_1a8 = iStack_1a8 + 1;
    goto LAB_001e349e;
  }
  if (pIVar27->swapIAPList != (void *)0x0) {
    func_0x00e97d5c(&UStack_118.vModule,0x16);
    uVar17 = (**(code **)UStack_118.sDibInfo)(UStack_118.vModule,__this_03);
    return (bool)uVar17;
  }
LAB_001e36a8:
  uVar42 = func_0x00e899f0();
  pIVar27 = (IAPUI *)((ulonglong)uVar42 >> 0x20);
  iVar19 = (int)uVar42;
  uStack_214 = 0x1e36ad;
  uStack_238 = auVar40._0_8_;
  pUStack_230 = __this_02;
  pUStack_22c = unaff_r10;
  pUStack_228 = unaff_r11;
  pvStack_224 = pvVar21;
  pUStack_220 = pUVar34;
  pIStack_21c = arg1;
  pppppiStack_218 = &ppppiStack_c0;
  if (cRam0141e398 == '\0') {
    uVar20 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
    cRam0141e398 = '\x01';
  }
  pvStack_27c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_278 = *(IAPUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_274 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_250 = (void *)0x0;
  pvStack_260 = (void *)0x0;
  pvStack_270 = (void *)0x0;
  pvStack_280 = (void *)0x0;
  *(char *)(iVar19 + 0x6c) = (char)((ulonglong)uVar42 >> 0x20);
  pvStack_26c = pvStack_27c;
  pIStack_268 = pIStack_278;
  pFStack_264 = pFStack_274;
  pvStack_25c = pvStack_27c;
  pIStack_258 = pIStack_278;
  pFStack_254 = pFStack_274;
  pvStack_24c = pvStack_27c;
  pIStack_248 = pIStack_278;
  pFStack_244 = pFStack_274;
  if (*(int *)(iVar19 + 0x5c) != 0) {
    arg1 = (IAPUI *)0x0;
    puVar35 = &uStack_240;
    while( true ) {
      func_0x00e97d5c(puVar35,0x14);
      iVar18 = (*(code *)*puStack_23c)(uStack_240);
      if (iVar18 <= (int)arg1) break;
      if (*(int *)(iVar19 + 0x5c) == 0) goto LAB_001e3b42;
      iVar18 = 0;
      while( true ) {
        func_0x00e97d5c(puVar35,0x1f);
        iVar24 = (*(code *)*puStack_23c)(uStack_240,arg1);
        if (iVar24 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar35,0x14);
        iVar24 = (*(code *)*puStack_23c)(uStack_240);
        if (iVar24 <= iVar18) break;
        if (*(int *)(iVar19 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar35,0x1f);
        iVar24 = (*(code *)*puStack_23c)(uStack_240,arg1);
        if (iVar24 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar35,0x1f);
        pUVar30 = (UIControl *)(*(code *)*puStack_23c)(uStack_240,iVar18);
        if (pUVar30 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar30,false,(void *)0x0);
        if (pIVar27 == arg1) {
          if (*(int *)(iVar19 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar35,0x1f);
          iVar24 = (*(code *)*puStack_23c)(uStack_240,pIVar27);
          if (iVar24 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar35,0x1f);
          pUVar30 = (UIControl *)(*(code *)*puStack_23c)(uStack_240,iVar18);
          if (pUVar30 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar30,true,(void *)0x0);
        }
        iVar18 = iVar18 + 1;
        if (*(int *)(iVar19 + 0x5c) == 0) goto LAB_001e3b42;
      }
      arg1 = (IAPUI *)((int)&arg1->klass + 1);
      if (*(int *)(iVar19 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar18 = *(int *)(iVar19 + 0x60);
    if (iVar18 != 0) {
      arg1 = (IAPUI *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar19 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_240,0x1f);
    iVar18 = (*(code *)*puStack_23c)(uStack_240,pIVar27);
    if (iVar18 == 0) break;
    func_0x00e97d5c(&uStack_240,0x14);
    uVar20 = (*(code *)*puStack_23c)(uStack_240);
    uVar20 = ___modsi3(arg1,uVar20);
    iVar18 = *(int *)(iVar19 + 0x60);
    if (iVar18 == 0) break;
    if (*(IAPUI **)(iVar18 + 0xc) <= arg1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar19 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_240,0x1f);
    iVar24 = (*(code *)*puStack_23c)(uStack_240,pIVar27);
    if (iVar24 == 0) break;
    func_0x00e97d5c(&uStack_240,0x1f);
    pvVar21 = (void *)(*(code *)*puStack_23c)(uStack_240,uVar20);
    if (pvVar21 == (void *)0x0) break;
    UVar37 = UIImage::get_Rect((UIImage *)(auStack_2a0 + 0x10),pvVar21);
    __this_04 = *(UIImage **)(iVar18 + (int)arg1 * 4 + 0x10);
    if (__this_04 == (UIImage *)0x0) break;
    puVar35 = (undefined4 *)0x0;
    UIImage::set_Rect(__this_04,UVar37,(void *)auStack_2a0._16_4_);
    iVar18 = *(int *)(iVar19 + 0x60);
    arg1 = (IAPUI *)((int)&arg1->klass + 1);
    if (iVar18 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar18 + 0xc) <= (int)arg1) {
      if (*(UISliderIAP **)(iVar19 + 0x68) != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(*(UISliderIAP **)(iVar19 + 0x68),(void *)0x0);
        pRVar29 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar29 != (Res2DManager *)0x0) {
          puVar35 = pRVar29->vUI;
        }
        if (pRVar29 != (Res2DManager *)0x0 && puVar35 != (undefined4 *)0x0) {
          if ((uint)puVar35[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar19 + 100) == 0) goto LAB_001e39ac;
          iStack_2c4 = puVar35[0x19];
          arg1 = (IAPUI *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_240,0x14);
    iVar18 = (*(code *)*puStack_23c)(uStack_240);
    if (iVar18 <= (int)arg1) goto LAB_001e39b0;
    if (*(int *)(iVar19 + 100) == 0) goto LAB_001e3b42;
    iVar36 = *(int *)(iVar19 + 0x68);
    func_0x00e97d5c(&uStack_240,0x1f);
    iVar24 = (*(code *)*puStack_23c)(uStack_240,pIVar27);
    iVar18 = extraout_r2_02;
    if (iVar24 != 0) {
      iVar18 = *(int *)(iVar24 + 0x3c);
    }
    if (iVar24 == 0 || iVar18 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_240,0x1f);
    uVar20 = (*(code *)*puStack_23c)(uStack_240,arg1);
    if (iVar36 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_240,0x11,iVar36);
    (*(code *)*puStack_23c)(uStack_240,uVar20);
    arg1 = (IAPUI *)((int)&arg1->klass + 1);
    if (*(int *)(iVar19 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_240,0x1f);
    iVar24 = (*(code *)*puStack_23c)(uStack_240,pIVar27);
    iVar18 = extraout_r2_01;
    if (iVar24 != 0) {
      iVar18 = *(int *)(iVar24 + 0x3c);
    }
    if (iVar24 == 0 || iVar18 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_2c4 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_2a0,iStack_2c4,0,0,(void *)0x2);
    pvStack_250 = (void *)auStack_2a0._0_4_;
    pvStack_24c = (void *)auStack_2a0._4_4_;
    pIStack_248 = (IAPUI *)auStack_2a0._8_4_;
    pFStack_244 = (Frame *)auStack_2a0._12_4_;
    if (*(void **)(iVar19 + 0x48) != (void *)0x0) {
      UVar37 = UIImage::get_Rect((UIImage *)(auStack_2c0 + 0x10),*(void **)(iVar19 + 0x48));
      pvStack_270 = (void *)auStack_2c0._16_4_;
      pvStack_26c = pvStack_2ac;
      pIStack_268 = pIStack_2a8;
      pFStack_264 = pFStack_2a4;
      UnityEngine.Rect::get_y(UVar37,&pvStack_270);
      if (*(void **)(iVar19 + 0x48) != (void *)0x0) {
        UVar37 = UIImage::get_Rect((UIImage *)auStack_2c0,*(void **)(iVar19 + 0x48));
        pvStack_280 = (void *)auStack_2c0._0_4_;
        pvStack_27c = (void *)auStack_2c0._4_4_;
        pIStack_278 = (IAPUI *)auStack_2c0._8_4_;
        pFStack_274 = (Frame *)auStack_2c0._12_4_;
        __this_15.m_XMin = UnityEngine.Rect::get_height(UVar37,&pvStack_280);
        __this_15.m_YMin = (float)extraout_var_17._0_4_;
        __this_15.m_Width = (float)extraout_var_17._4_4_;
        __this_15.m_Height = (float)extraout_var_17._8_4_;
        UnityEngine.Rect::get_height(__this_15,&pvStack_250);
        puVar33 = PTR_DAT_0127ccd8;
        auVar38._12_4_ = 0;
        auVar38._0_12_ = extraout_var_18;
        auVar38 = auVar38 << 0x20;
        iVar18 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var_19;
          auVar38 = auVar2 << 0x20;
          iVar18 = *(int *)puVar33;
        }
        uVar41 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),0x3f0000003f000000,2,0x20);
        arg1 = *(IAPUI **)(*(int *)(iVar18 + 0x50) + 8);
        uVar42 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),0x3f0000003f000000,2,0x20);
        uVar41 = FloatVectorAdd(uVar41,0x41f0000041f00000,2);
        uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar42,2);
        __this_16._8_8_ = auVar38._8_8_;
        __this_16._0_8_ = FloatVectorSub(uVar42,uVar41,2,0x20);
        UnityEngine.Rect::get_height(__this_16,&pvStack_250);
        auVar39._4_12_ = extraout_var_20;
        auVar39._0_4_ = 0x42700000;
        __this_17._8_8_ = extraout_var_20._4_8_;
        __this_17._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),auVar39._0_8_,2);
        UnityEngine.Rect::_ctor(__this_17,left_01,top_01,width_01,height_01,&pvStack_260);
        if (*(UISliderIAP **)(iVar19 + 0x68) != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(*(UISliderIAP **)(iVar19 + 0x68),__this_17,pvStack_260);
          UnityEngine.Rect::get_width(__this_17,&pvStack_250);
          pUVar28 = *(UISliderIAP **)(iVar19 + 0x68);
          pvVar21 = extraout_r2_03;
          if (pUVar28 != (UISliderIAP *)0x0) {
            pvVar21 = pUVar28->m_IAPIcons;
          }
          if (pUVar28 != (UISliderIAP *)0x0 && pvVar21 != (void *)0x0) {
            auVar40._0_8_ =
                 FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_240,0x14);
            uVar20 = (*(code *)*puStack_23c)(uStack_240);
            arg1 = pIStack_258;
            uVar42 = FixedToFP(CONCAT44(uVar20,uVar20),0,0,0,0x20);
            uVar42 = FloatVectorMult(auVar40._0_8_,uVar42,2,0x20);
            rct_00.m_XMin = extraout_var_21._8_4_;
            rct_00.m_YMin = (float)extraout_s4;
            rct_00.m_Height = (float)extraout_s6;
            rct_00.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar28,(float)uVar42,(float)((ulonglong)uVar42 >> 0x20),
                       extraout_var_21._4_4_,rct_00,(void *)0x0);
            if (*(UISliderIAP **)(iVar19 + 0x68) != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(*(UISliderIAP **)(iVar19 + 0x68),0,(void *)0x0);
              return (bool)extraout_r0;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  __this_00 = (UIPanelX *)-(int)arg1;
  if (cRam0141e498 == '\0') {
    uVar20 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar20;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar33 = PTR_DAT_0127ee68;
  iVar19 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar33;
  }
  bVar1 = **(byte **)(iVar19 + 0x50);
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)bVar1;
  return (bool)bVar1;
}
