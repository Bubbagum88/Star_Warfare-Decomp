// ExtraUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ExtraUI__HandleEvent (ExtraUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1de978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::HandleEvent
               (ExtraUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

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
  bool bVar10;
  int iVar11;
  undefined4 uVar12;
  System_String *pSVar13;
  uint uVar14;
  IAPUI *pIVar15;
  GameApp *__this_01;
  UIManager *pUVar16;
  int iVar17;
  UISliderIAP *pUVar18;
  Res2DManager *pRVar19;
  UnitUI *ui;
  IAPUI *extraout_r0;
  undefined4 extraout_r0_00;
  void *extraout_r0_01;
  undefined4 extraout_r0_02;
  IAPUI *__this_02;
  void *arg1;
  int iVar20;
  UIControl *pUVar21;
  UIImage *__this_03;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  void *method_00;
  void *extraout_r1;
  code *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r2_02;
  UIStateManager *pUVar22;
  void *pvVar23;
  undefined *puVar24;
  UnitUI *pUVar25;
  undefined4 *puVar26;
  int iVar27;
  IAPUI *arg1_00;
  int unaff_r7;
  UnitUI *unaff_r10;
  UnitUI *ui_00;
  UISliderIAP_UIIAPIcon *unaff_r11;
  UnityEngine_Rect rct;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_13;
  float extraout_s0;
  UnityEngine_Rect UVar28;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_18 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_20 [12];
  undefined1 auVar30 [16];
  UnityEngine_Rect __this_16;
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
  undefined1 auVar31 [16];
  undefined8 uVar32;
  undefined8 uVar33;
  UnityEngine_Rect rct_00;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack0000000c;
  int iStack_274;
  undefined1 auStack_270 [20];
  void *pvStack_25c;
  IAPUI *pIStack_258;
  Frame *pFStack_254;
  undefined1 auStack_250 [32];
  void *pvStack_230;
  void *pvStack_22c;
  IAPUI *pIStack_228;
  Frame *pFStack_224;
  void *pvStack_220;
  void *pvStack_21c;
  IAPUI *pIStack_218;
  Frame *pFStack_214;
  void *pvStack_210;
  void *pvStack_20c;
  IAPUI *pIStack_208;
  Frame *pFStack_204;
  void *pvStack_200;
  void *pvStack_1fc;
  IAPUI *pIStack_1f8;
  Frame *pFStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  undefined8 uStack_1e8;
  UISliderIAP_UIIAPIcon *pUStack_1e0;
  UnitUI *pUStack_1dc;
  UISliderIAP_UIIAPIcon *pUStack_1d8;
  void *pvStack_1d4;
  UnitUI *pUStack_1d0;
  IAPUI *pIStack_1cc;
  int *****pppppiStack_1c8;
  undefined4 uStack_1c4;
  int iStack_158;
  undefined1 auStack_154 [36];
  void *pvStack_130;
  undefined1 auStack_12c [32];
  UnitUI UStack_10c;
  undefined8 uStack_f4;
  undefined1 auStack_ec [20];
  void *pvStack_d8;
  Anim *pAStack_d4;
  Frame *pFStack_d0;
  void *pvStack_cc;
  UnitUI UStack_c8;
  int ****ppppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  IAPUI *pIStack_60;
  undefined4 uStack_5c;
  undefined *puStack_58;
  int ***pppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  ExtraUI *pEStack_3c;
  undefined4 uStack_38;
  UIControl *pUStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  puVar24 = (undefined *)0x141e374;
  if (cRam0141e374 == '\0') {
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar12;
    cRam0141e374 = '\x01';
  }
  if ((NavigationBarUI *)control == __this->navigationBar) {
    pSVar13 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (pSVar13 == (System_String *)0x0) {
LAB_001e2b00:
      func_0x00e899f0();
      uStack_2c = 0x1e2b05;
      uStack_38 = 0x141e374;
      pEStack_3c = __this;
      pUStack_34 = control;
      piStack_30 = (int *)((int)register0x00000054 + -8);
      if (cRam0141e37c == '\0') {
        uVar12 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar12;
        uVar12 = func_0x00e8e7f8(0x312);
        *(undefined4 *)PTR_DAT_0127e7d4 = uVar12;
        cRam0141e37c = '\x01';
      }
      puVar2 = PTR_DAT_0127ca38;
      uVar12 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar12);
      iVar11 = func_0x00e860a0(uVar12,1);
      if (iVar11 != 0) {
        if (*(int *)(iVar11 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar24 = PTR_DAT_0127e7d4;
        *(undefined1 *)(iVar11 + 0x10) = 1;
        **(int **)(*(int *)puVar24 + 0x50) = iVar11;
        uVar12 = *(undefined4 *)puVar2;
        func_0x00e87108(uVar12);
        iVar11 = func_0x00e860a0(uVar12,2);
        if (iVar11 != 0) {
          uVar14 = *(uint *)(iVar11 + 0xc);
          if (uVar14 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar14 = *(uint *)(iVar11 + 0xc);
          }
          *(undefined1 *)(iVar11 + 0x10) = 0xb;
          if (uVar14 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar11 + 0x11) = 0x13;
          *(int *)(*(int *)(*(int *)puVar24 + 0x50) + 4) = iVar11;
          uVar12 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar12);
          iVar11 = func_0x00e860a0(uVar12,2);
          if (iVar11 != 0) {
            uVar14 = *(uint *)(iVar11 + 0xc);
            if (uVar14 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar14 = *(uint *)(iVar11 + 0xc);
            }
            *(undefined1 *)(iVar11 + 0x10) = 0xc;
            if (uVar14 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar11 + 0x11) = 0x15;
            *(int *)(*(int *)(*(int *)puVar24 + 0x50) + 8) = iVar11;
            *(undefined1 *)(*(int *)(*(int *)puVar24 + 0x50) + 0xc) = 0xd;
            uVar12 = *(undefined4 *)puVar2;
            func_0x00e87108(uVar12);
            iVar11 = func_0x00e860a0(uVar12,2);
            if (iVar11 != 0) {
              uVar14 = *(uint *)(iVar11 + 0xc);
              if (uVar14 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar14 = *(uint *)(iVar11 + 0xc);
              }
              *(undefined1 *)(iVar11 + 0x10) = 0x10;
              if (uVar14 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar11 + 0x11) = 0x17;
              *(int *)(*(int *)(*(int *)puVar24 + 0x50) + 0x10) = iVar11;
              uVar12 = *(undefined4 *)puVar2;
              func_0x00e87108(uVar12);
              iVar11 = func_0x00e860a0(uVar12,2);
              if (iVar11 != 0) {
                uVar14 = *(uint *)(iVar11 + 0xc);
                if (uVar14 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar14 = *(uint *)(iVar11 + 0xc);
                }
                *(undefined1 *)(iVar11 + 0x10) = 0x10;
                if (uVar14 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar11 + 0x11) = 0x18;
                *(int *)(*(int *)(*(int *)puVar24 + 0x50) + 0x14) = iVar11;
                *(undefined4 *)(*(int *)(*(int *)puVar24 + 0x50) + 0x18) = 9;
                return;
              }
            }
          }
        }
      }
      pIVar15 = (IAPUI *)func_0x00e899f0();
      uStack_40 = 0x1e2c99;
      uStack_4c = 0;
      puStack_48 = puVar24;
      ppiStack_44 = &piStack_30;
      if (cRam0141e380 == '\0') {
        uVar12 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
        uVar12 = func_0x00e8f1d0(0x4c3);
        *(undefined4 *)PTR_DAT_0127f0e8 = uVar12;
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
        pUVar22 = pIVar15->stateMgr;
        pUVar16 = (UIManager *)0x0;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar16 = pUVar22->m_UIManager;
        }
        if (pUVar22 != (UIStateManager *)0x0 && pUVar16 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar16,true,(void *)0x0);
          if (pIVar15->swapIAP != (UISliderIAP *)0x0) {
            UISliderIAP::Clear(pIVar15->swapIAP,(void *)0x0);
            IAPUI::ClearIAPList(pIVar15,method_00);
            UIPanelX::Clear((UIPanelX *)pIVar15,(void *)0x0);
            pIVar15->m_Visible = false;
            return;
          }
        }
      }
      iVar11 = func_0x00e899f0();
      uStack_50 = 0x1e2d61;
      puStack_58 = puVar2;
      uStack_5c = 0x141e380;
      pIStack_60 = pIVar15;
      pppiStack_54 = &ppiStack_44;
      if (*(int *)(iVar11 + 100) != 0) {
        pUVar25 = (UnitUI *)0x0;
        do {
          func_0x00e97d5c(&uStack_68,0x14);
          iVar17 = (*(code *)*puStack_64)(uStack_68);
          if (*(int *)(iVar11 + 100) == 0) {
LAB_001e2dc2:
            uVar33 = func_0x00e899f0();
            puVar24 = (undefined *)((ulonglong)uVar33 >> 0x20);
            pIVar15 = (IAPUI *)uVar33;
            uStack_6c = 0x1e2dc7;
            pvVar23 = (void *)0x141e390;
            ppppiStack_70 = &pppiStack_54;
            if (cRam0141e390 == '\0') {
              uVar12 = func_0x00e8e7f8(0x39c);
              *(undefined4 *)PTR_DAT_0127efc0 = uVar12;
              uVar12 = func_0x00e8e7f8(0x3a1);
              *(undefined4 *)PTR_DAT_0127ef8c = uVar12;
              uVar12 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
              uVar12 = func_0x00e8e7f8(9);
              pUVar25 = (UnitUI *)0x1;
              *(undefined4 *)PTR_DAT_0127c378 = uVar12;
              uVar12 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar12;
              uVar12 = func_0x00e8e7f8(0x105);
              *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
              uVar12 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
              uVar12 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar12;
              uVar12 = func_0x00e8f1d0(0x4b3);
              *(undefined4 *)PTR_DAT_0127f0a8 = uVar12;
              uVar12 = func_0x00e8f1d0(0x4c5);
              *(undefined4 *)PTR_DAT_0127f0f0 = uVar12;
              uVar12 = func_0x00e8f1d0(0x4c7);
              puVar24 = PTR_DAT_0127f0f8;
              cRam0141e390 = '\x01';
              *(undefined4 *)PTR_DAT_0127f0f8 = uVar12;
            }
            auVar31 = (undefined1  [16])0x0;
            UStack_c8.klass = (void *)0x0;
            UStack_c8.monitor = (void *)0x0;
            UStack_c8.vAnim = (Anim *)0x0;
            UStack_c8.vFrame = (Frame *)0x0;
            IAPUI::ClearIAPList(pIVar15,puVar24);
            pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar19 != (Res2DManager *)0x0) {
              pvVar23 = pRVar19->vUI;
            }
            arg1_00 = pIVar15;
            if (pRVar19 == (Res2DManager *)0x0 || pvVar23 == (void *)0x0) goto LAB_001e36a8;
            if (*(uint *)((int)pvVar23 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            ui_00 = *(UnitUI **)((int)pvVar23 + 100);
            pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar19 != (Res2DManager *)0x0) {
              pvVar23 = pRVar19->vUI;
            }
            unaff_r10 = ui_00;
            if (pRVar19 == (Res2DManager *)0x0 || pvVar23 == (void *)0x0) goto LAB_001e36a8;
            if (*(uint *)((int)pvVar23 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar7 = PTR_DAT_0127efc0;
            ui = *(UnitUI **)((int)pvVar23 + 0x54);
            pUVar18 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
            UISliderIAP::_ctor(pUVar18,(void *)0x0);
            puVar9 = PTR_DAT_0127f0f0;
            puVar8 = PTR_DAT_0127f0a8;
            puVar6 = PTR_DAT_0127ef8c;
            puVar5 = PTR_DAT_0127ccd8;
            puVar4 = PTR_DAT_0127cb44;
            puVar3 = PTR_DAT_0127ca98;
            puVar2 = PTR_DAT_0127c380;
            puVar24 = PTR_DAT_0127c378;
            iStack_158 = 0x10;
            unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
            goto LAB_001e2ffa;
          }
          if (iVar17 <= (int)pUVar25) goto LAB_001e2dae;
          func_0x00e97d5c(&uStack_68,0x1f);
          pUVar18 = (UISliderIAP *)(*(code *)*puStack_64)(uStack_68,pUVar25);
          if (pUVar18 == (UISliderIAP *)0x0) goto LAB_001e2dc2;
          UISliderIAP::Clear(pUVar18,(void *)0x0);
          pUVar25 = (UnitUI *)((int)&pUVar25->klass + 1);
        } while (*(int *)(iVar11 + 100) != 0);
      }
      func_0x00e899f0();
LAB_001e2dae:
      func_0x00e97d5c(&uStack_68,0x17);
      (*(code *)*puStack_64)(uStack_68);
      return;
    }
    bVar10 = System.String::Equals(pSVar13,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
    pUVar22 = __this->stateMgr;
    __this = (ExtraUI *)0x0;
    if (pUVar22 == (UIStateManager *)0x0) goto LAB_001e2b00;
    if (bVar10) {
      func_0x00e97d5c(&uStack_20,7,pUVar22);
      (*(code *)*puStack_1c)(uStack_20);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
      return;
    }
    iVar11 = UIStateManager::FrGetPreviousPhase(pUVar22,(void *)0x0);
    bVar10 = false;
    goto code_r0x001e2a90;
  }
  if ((NavigationMenuUI *)control != __this->navigationMenu) {
    if ((UIClickButton *)control == __this->achievementBtn) {
      iVar11 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar11 != 8) {
        return;
      }
      if (puRam0141bd9c == (undefined *)0x0) {
        puRam0141bd9c = PTR_DAT_0127c3f8;
      }
      uRamffffffe4 = (*extraout_r2)(0,puRam0141bd9c);
      if (iRam00000004 == 0) {
        uStack0000000c =
             (*(code *)PTR__objc_msgSend_012873f4)
                       (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,"");
      }
      else {
        uStack0000000c =
             (*(code *)PTR__objc_msgSend_012873f4)
                       (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,iRam00000004);
      }
      uStack00000004 = uStack0000000c;
      uStack00000000 = uRamfffffff4;
      if (iRamfffffffc == 0) {
        (*(code *)PTR__objc_msgSend_012873f4)(uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,"");
      }
      else {
        (*(code *)PTR__objc_msgSend_012873f4)
                  (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,iRamfffffffc);
      }
      (*(code *)PTR__objc_msgSend_012873f4)
                (uRamffffffe4,PTR_s_issueAchievementChallenge_player_0135b294,uStack00000004,
                 uStack00000000);
      return;
    }
    if ((UIClickButton *)control != __this->leadBoardBtn) {
      return;
    }
    iVar11 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar11 != 8) {
      return;
    }
    if (puRam0141bd74 == (undefined4 *)0x0) {
      puRam0141bd74 = (undefined4 *)PTR_DAT_0127c408;
    }
    uVar12 = (*(code *)0x8)(uRam0135daf8,*puRam0141bd74);
    (*(code *)PTR__objc_msgSend_012873f4)
              (*(undefined4 *)(unaff_r7 + -0xc),PTR_s_retrieveScoresForPlayerId__0135b270,uVar12);
    return;
  }
  switch(command) {
  case 0:
    pUVar22 = __this->stateMgr;
    pUVar16 = (UIManager *)0x0;
    if (pUVar22 != (UIStateManager *)0x0) {
      pUVar16 = pUVar22->m_UIManager;
    }
    if (pUVar22 == (UIStateManager *)0x0 || pUVar16 == (UIManager *)0x0) goto LAB_001e2b00;
    bVar10 = false;
    goto code_r0x001e2ac0;
  case 1:
    pUVar22 = __this->stateMgr;
    pUVar16 = (UIManager *)0x0;
    if (pUVar22 != (UIStateManager *)0x0) {
      pUVar16 = pUVar22->m_UIManager;
    }
    if (pUVar22 == (UIStateManager *)0x0 || pUVar16 == (UIManager *)0x0) goto LAB_001e2b00;
    bVar10 = true;
code_r0x001e2ac0:
    pUVar16->m_Enable = bVar10;
    return;
  case 2:
    pUVar22 = __this->stateMgr;
    if (pUVar22 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar10 = true;
    iVar11 = 4;
    break;
  case 3:
    pUVar22 = __this->stateMgr;
    if (pUVar22 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar10 = true;
    iVar11 = 3;
    break;
  case 4:
    pUVar22 = __this->stateMgr;
    if (pUVar22 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar10 = true;
    iVar11 = 8;
    break;
  default:
    goto LAB_001e2a98;
  }
code_r0x001e2a90:
  UIStateManager::FrGoToPhase(pUVar22,iVar11,false,false,bVar10,(void *)0x0);
LAB_001e2a98:
  return;
LAB_001e2ffa:
  arg1_00 = (IAPUI *)0x0;
  iVar11 = *(int *)puVar4;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar4;
  }
  pvVar23 = *(void **)(*(int *)(iVar11 + 0x50) + 0x9c);
  pUVar25 = (UnitUI *)puVar5;
  unaff_r10 = ui_00;
  if (pvVar23 == (void *)0x0) goto LAB_001e36a8;
  if (*(int *)((int)pvVar23 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar23 + 0x10) <= (int)unaff_r11) {
    if (pIVar15->swapIAPList != (void *)0x0) {
      func_0x00e97d5c(&UStack_c8.vModule,0x16);
      (**(code **)UStack_c8.sDibInfo)(UStack_c8.vModule,pUVar18);
      __this_02 = (IAPUI *)func_0x00e919f4(*(undefined4 *)puVar7);
      UISliderIAP::_ctor((UISliderIAP *)__this_02,(void *)0x0);
      puVar3 = PTR_DAT_0127f0f8;
      puVar24 = PTR_DAT_0127c318;
      iStack_158 = 4;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  command = func_0x00e919f4(*(undefined4 *)puVar6);
  UISliderIAP.UIIAPIcon::_ctor((UISliderIAP_UIIAPIcon *)command,(void *)0x0);
  if ((UISliderIAP_UIIAPIcon *)command == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground
            ((UISliderIAP_UIIAPIcon *)command,ui_00,(int)((int)&unaff_r11->klass + 2),(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtn((UISliderIAP_UIIAPIcon *)command,ui_00,0,9,8,(void *)0x0);
  iVar11 = *(int *)puVar5;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar5;
  }
  iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x18);
  pvVar23 = (void *)0x0;
  if (iVar11 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvStack_cc = *(void **)(iVar11 + iStack_158);
  pvVar23 = (void *)func_0x00e91990(*(undefined4 *)puVar24,&pvStack_cc);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar13 = System.String::Concat((void *)0x0,*(void **)puVar8,pvVar23,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtnText((UISliderIAP_UIIAPIcon *)command,ui,1,pSVar13,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
  rct = UnitUI::GetModulePositionRect((UnitUI *)(auStack_ec + 0x10),(int)ui_00,0,0,(void *)0x7);
  UStack_c8.monitor = pvStack_d8;
  UStack_c8.klass = (void *)auStack_ec._16_4_;
  UStack_c8.vFrame = pFStack_d0;
  UStack_c8.vAnim = pAStack_d4;
  iVar11 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x14);
  pvVar23 = (void *)0x0;
  if (iVar11 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    rct.m_XMin = (float)func_0x00e89944();
    rct.m_YMin = (float)extraout_var._0_4_;
    rct.m_Width = (float)extraout_var._4_4_;
    rct.m_Height = (float)extraout_var._8_4_;
  }
  if (0 < *(int *)(iVar11 + (int)unaff_r11 * 4 + 0x10)) {
    iVar11 = *(int *)puVar5;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_00._0_4_;
      rct.m_Width = (float)extraout_var_00._4_4_;
      rct.m_Height = (float)extraout_var_00._8_4_;
      iVar11 = *(int *)puVar5;
    }
    iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x14);
    pvVar23 = (void *)0x0;
    if (iVar11 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r11) {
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
    pSVar13 = System.Convert::ToString
                        ((void *)0x0,*(int *)(iVar11 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_03._0_4_;
      rct.m_Width = (float)extraout_var_03._4_4_;
      rct.m_Height = (float)extraout_var_03._8_4_;
    }
    pSVar13 = System.String::Concat((void *)0x0,*(System_String **)puVar9,pSVar13,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril
              ((UISliderIAP_UIIAPIcon *)command,ui,1,pSVar13,rct,UStack_c8.klass);
  }
  arg1_00 = (IAPUI *)0x0;
  iVar11 = *(int *)puVar5;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar5;
  }
  pvVar23 = *(void **)(*(int *)(iVar11 + 0x50) + 0x20);
  if (pvVar23 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar23 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar13 = *(System_String **)((int)pvVar23 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar13 == (System_String *)0x0) goto LAB_001e36a8;
  iVar11 = System.String::get_Length(pSVar13,(void *)0x0);
  if ((0 < iVar11) || (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0)) {
    UISliderIAP.UIIAPIcon::SetDecorate
              ((UISliderIAP_UIIAPIcon *)command,ui_00,1,(int)unaff_r11,(void *)0x0);
  }
  iVar11 = *(int *)puVar5;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar5;
  }
  pvVar23 = *(void **)(*(int *)(iVar11 + 0x50) + 0x20);
  if (pvVar23 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar23 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar13 = *(System_String **)((int)pvVar23 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar13 == (System_String *)0x0) goto LAB_001e36a8;
  iVar11 = System.String::get_Length(pSVar13,(void *)0x0);
  if (0 < iVar11) {
    __this_04 = UnitUI::GetModulePositionRect((UnitUI *)auStack_ec,(int)ui_00,0,0,(void *)0x6);
    UStack_c8.monitor = (void *)auStack_ec._4_4_;
    UStack_c8.klass = (void *)auStack_ec._0_4_;
    UStack_c8.vFrame = (Frame *)auStack_ec._12_4_;
    UStack_c8.vAnim = (Anim *)auStack_ec._8_4_;
    iVar11 = *(int *)puVar5;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      __this_04.m_XMin = (float)func_0x00e97f1c();
      __this_04.m_YMin = (float)extraout_var_04._0_4_;
      __this_04.m_Width = (float)extraout_var_04._4_4_;
      __this_04.m_Height = (float)extraout_var_04._8_4_;
      iVar11 = *(int *)puVar5;
    }
    iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x1c);
    pvVar23 = (void *)0x0;
    if (iVar11 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_04.m_XMin = (float)func_0x00e89944();
      __this_04.m_YMin = (float)extraout_var_05._0_4_;
      __this_04.m_Width = (float)extraout_var_05._4_4_;
      __this_04.m_Height = (float)extraout_var_05._8_4_;
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      __this_04.m_XMin = (float)func_0x00e97f1c();
      __this_04.m_YMin = (float)extraout_var_06._0_4_;
      __this_04.m_Width = (float)extraout_var_06._4_4_;
      __this_04.m_Height = (float)extraout_var_06._8_4_;
    }
    pSVar13 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar8,
                         *(System_String **)(iVar11 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,&UStack_c8);
    __this_05.m_YMin = (float)extraout_var_07._0_4_;
    __this_05.m_Width = (float)extraout_var_07._4_4_;
    __this_05.m_Height = (float)extraout_var_07._8_4_;
    __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,&UStack_c8);
    __this_06.m_YMin = (float)extraout_var_08._0_4_;
    __this_06.m_Width = (float)extraout_var_08._4_4_;
    __this_06.m_Height = (float)extraout_var_08._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1a00000c1a00000,2);
    __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,&UStack_c8);
    __this_07.m_YMin = (float)extraout_var_09._0_4_;
    __this_07.m_Width = (float)extraout_var_09._4_4_;
    __this_07.m_Height = (float)extraout_var_09._8_4_;
    __this_08.m_XMin = UnityEngine.Rect::get_height(__this_07,&UStack_c8);
    __this_08.m_YMin = (float)extraout_var_10._0_4_;
    __this_08.m_Width = (float)extraout_var_10._4_4_;
    __this_08.m_Height = (float)extraout_var_10._8_4_;
    UStack_10c._16_8_ = auVar31._0_8_;
    uStack_f4 = auVar31._8_8_;
    UnityEngine.Rect::_ctor(__this_08,left,top,width,height,&UStack_10c.vModule);
    UISliderIAP.UIIAPIcon::SetOriginal
              ((UISliderIAP_UIIAPIcon *)command,ui,2,pSVar13,__this_08,UStack_10c.vModule);
    __this_09 = UnitUI::GetModulePositionRect(&UStack_10c,(int)ui_00,0,0,(void *)0x5);
    UStack_c8.monitor = UStack_10c.monitor;
    UStack_c8.klass = UStack_10c.klass;
    UStack_c8.vFrame = UStack_10c.vFrame;
    UStack_c8.vAnim = UStack_10c.vAnim;
    iVar11 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x20);
    pvVar23 = (void *)0x0;
    pUVar25 = &UStack_c8;
    arg1_00 = extraout_r0;
    unaff_r10 = &UStack_c8;
    if (iVar11 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_09.m_XMin = (float)func_0x00e89944();
      __this_09.m_YMin = (float)extraout_var_11._0_4_;
      __this_09.m_Width = (float)extraout_var_11._4_4_;
      __this_09.m_Height = (float)extraout_var_11._8_4_;
    }
    pSVar13 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar8,
                         *(System_String **)(iVar11 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_10.m_XMin = UnityEngine.Rect::get_x(__this_09,&UStack_c8);
    __this_10.m_YMin = (float)extraout_var_12._0_4_;
    __this_10.m_Width = (float)extraout_var_12._4_4_;
    __this_10.m_Height = (float)extraout_var_12._8_4_;
    __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,&UStack_c8);
    __this_11.m_YMin = (float)extraout_var_13._0_4_;
    __this_11.m_Width = (float)extraout_var_13._4_4_;
    __this_11.m_Height = (float)extraout_var_13._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
    __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,&UStack_c8);
    __this_12.m_YMin = (float)extraout_var_14._0_4_;
    __this_12.m_Width = (float)extraout_var_14._4_4_;
    __this_12.m_Height = (float)extraout_var_14._8_4_;
    __this_13.m_XMin = UnityEngine.Rect::get_height(__this_12,&UStack_c8);
    __this_13.m_YMin = (float)extraout_var_15._0_4_;
    __this_13.m_Width = (float)extraout_var_15._4_4_;
    __this_13.m_Height = (float)extraout_var_15._8_4_;
    auStack_12c._16_8_ = auVar31._0_8_;
    auStack_12c._24_8_ = auVar31._8_8_;
    UnityEngine.Rect::_ctor(__this_13,left_00,top_00,width_00,height_00,auStack_12c + 0x10);
    UISliderIAP.UIIAPIcon::SetSaving
              ((UISliderIAP_UIIAPIcon *)command,ui,3,pSVar13,__this_13,(void *)auStack_12c._16_4_);
    pvVar23 = extraout_r0_01;
  }
  arg1_00 = (IAPUI *)0x0;
  pUVar25 = (UnitUI *)puVar5;
  unaff_r10 = ui_00;
  if (((UISliderIAP_UIIAPIcon *)command)->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
  UIControl::set_Id((UIControl *)((UISliderIAP_UIIAPIcon *)command)->m_buyBtn,(int)unaff_r11,
                    (void *)0x0);
  UIControl::set_Id((UIControl *)command,(int)unaff_r11,(void *)0x0);
  UIControl::set_Enable((UIControl *)command,true,(void *)0x0);
  if (((UISliderIAP_UIIAPIcon *)command)->m_background == (UIImage *)0x0) goto LAB_001e36a8;
  UVar28 = UIImage::get_Rect((UIImage *)auStack_12c,((UISliderIAP_UIIAPIcon *)command)->m_background
                            );
  UISliderIAP.UIIAPIcon::set_Rect((UISliderIAP_UIIAPIcon *)command,UVar28,(void *)auStack_12c._0_4_)
  ;
  if (pUVar18 == (UISliderIAP *)0x0) goto LAB_001e36a8;
  func_0x00e97d5c(&UStack_c8.vModule,0x11);
  (**(code **)UStack_c8.sDibInfo)(UStack_c8.vModule,command);
  unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)&unaff_r11->klass + 1);
  iStack_158 = iStack_158 + 4;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar11 = *(int *)puVar4;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar4;
  }
  pUVar25 = *(UnitUI **)(*(int *)(iVar11 + 0x50) + 0x9c);
  arg1_00 = __this_02;
  command = (int)puVar5;
  if (pUVar25 == (UnitUI *)0x0) goto LAB_001e36a8;
  pvVar23 = (void *)(iStack_158 + -4);
  if (pUVar25->vFrame < (Frame *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((int)pvVar23 < (int)pUVar25->sDibInfo) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,(void *)0x0);
    if (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,ui_00,iStack_158 + 7,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,ui_00,0,9,8,(void *)0x0);
    iVar11 = *(int *)puVar5;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar5;
    }
    iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x24);
    pvVar23 = (void *)0x0;
    pUVar25 = (UnitUI *)puVar5;
    arg1_00 = (IAPUI *)(iStack_158 + 7);
    if (iVar11 == 0) goto LAB_001e36a8;
    command = iStack_158 + -4;
    if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= (uint)command) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_130 = *(void **)(iVar11 + iStack_158 * 4);
    arg1_00 = (IAPUI *)func_0x00e91990(*(undefined4 *)puVar24,&pvStack_130);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar13 = System.String::Concat((void *)0x0,*(void **)puVar9,arg1_00,(void *)0x0);
    pvVar23 = (void *)0x0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,ui,1,pSVar13,(void *)0x0);
    if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_154 + 0x14),(int)ui_00,0,0,(void *)0x7);
    uVar12 = auStack_154._20_4_;
    iVar11 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x28);
    pvVar23 = (void *)0x0;
    if (iVar11 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= (uint)command) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auStack_154._16_4_ = *(int *)(iVar11 + iStack_158 * 4) / 1000;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar24,auStack_154 + 0x10);
    UVar28.m_YMin = (float)extraout_var_16._0_4_;
    UVar28.m_Width = (float)extraout_var_16._4_4_;
    UVar28.m_Height = (float)extraout_var_16._8_4_;
    UVar28.m_XMin = extraout_s0;
    pvVar23 = (void *)0x0;
    pSVar13 = System.String::Concat((void *)0x0,*(void **)puVar8,arg1,*(void **)puVar3,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,ui,1,pSVar13,UVar28,(void *)uVar12);
    arg1_00 = (IAPUI *)uVar12;
    if (unaff_r11->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
    UIControl::set_Id((UIControl *)unaff_r11->m_buyBtn,command,(void *)0x0);
    UIControl::set_Id((UIControl *)unaff_r11,command,(void *)0x0);
    UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
    arg1_00 = __this_02;
    if (unaff_r11->m_background == (UIImage *)0x0) goto LAB_001e36a8;
    UVar28 = UIImage::get_Rect((UIImage *)auStack_154,unaff_r11->m_background);
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,UVar28,(void *)auStack_154._0_4_);
    if (__this_02 == (IAPUI *)0x0) goto LAB_001e36a8;
    func_0x00e97d5c(&UStack_c8.vModule,0x11,__this_02);
    (**(code **)UStack_c8.sDibInfo)(UStack_c8.vModule,unaff_r11);
    iStack_158 = iStack_158 + 1;
    goto LAB_001e349e;
  }
  if (pIVar15->swapIAPList != (void *)0x0) {
    func_0x00e97d5c(&UStack_c8.vModule,0x16);
    (**(code **)UStack_c8.sDibInfo)(UStack_c8.vModule,__this_02);
    return;
  }
LAB_001e36a8:
  uVar33 = func_0x00e899f0();
  pIVar15 = (IAPUI *)((ulonglong)uVar33 >> 0x20);
  iVar11 = (int)uVar33;
  uStack_1c4 = 0x1e36ad;
  uStack_1e8 = auVar31._0_8_;
  pUStack_1e0 = (UISliderIAP_UIIAPIcon *)command;
  pUStack_1dc = unaff_r10;
  pUStack_1d8 = unaff_r11;
  pvStack_1d4 = pvVar23;
  pUStack_1d0 = pUVar25;
  pIStack_1cc = arg1_00;
  pppppiStack_1c8 = &ppppiStack_70;
  if (cRam0141e398 == '\0') {
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141e398 = '\x01';
  }
  pvStack_22c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_228 = *(IAPUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_224 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_200 = (void *)0x0;
  pvStack_210 = (void *)0x0;
  pvStack_220 = (void *)0x0;
  pvStack_230 = (void *)0x0;
  *(char *)(iVar11 + 0x6c) = (char)((ulonglong)uVar33 >> 0x20);
  pvStack_21c = pvStack_22c;
  pIStack_218 = pIStack_228;
  pFStack_214 = pFStack_224;
  pvStack_20c = pvStack_22c;
  pIStack_208 = pIStack_228;
  pFStack_204 = pFStack_224;
  pvStack_1fc = pvStack_22c;
  pIStack_1f8 = pIStack_228;
  pFStack_1f4 = pFStack_224;
  if (*(int *)(iVar11 + 0x5c) != 0) {
    arg1_00 = (IAPUI *)0x0;
    puVar26 = &uStack_1f0;
    while( true ) {
      func_0x00e97d5c(puVar26,0x14);
      iVar17 = (*(code *)*puStack_1ec)(uStack_1f0);
      if (iVar17 <= (int)arg1_00) break;
      if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_001e3b42;
      iVar17 = 0;
      while( true ) {
        func_0x00e97d5c(puVar26,0x1f);
        iVar20 = (*(code *)*puStack_1ec)(uStack_1f0,arg1_00);
        if (iVar20 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar26,0x14);
        iVar20 = (*(code *)*puStack_1ec)(uStack_1f0);
        if (iVar20 <= iVar17) break;
        if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar26,0x1f);
        iVar20 = (*(code *)*puStack_1ec)(uStack_1f0,arg1_00);
        if (iVar20 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar26,0x1f);
        pUVar21 = (UIControl *)(*(code *)*puStack_1ec)(uStack_1f0,iVar17);
        if (pUVar21 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar21,false,(void *)0x0);
        if (pIVar15 == arg1_00) {
          if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar26,0x1f);
          iVar20 = (*(code *)*puStack_1ec)(uStack_1f0,pIVar15);
          if (iVar20 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar26,0x1f);
          pUVar21 = (UIControl *)(*(code *)*puStack_1ec)(uStack_1f0,iVar17);
          if (pUVar21 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar21,true,(void *)0x0);
        }
        iVar17 = iVar17 + 1;
        if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_001e3b42;
      }
      arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
      if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar17 = *(int *)(iVar11 + 0x60);
    if (iVar17 != 0) {
      arg1_00 = (IAPUI *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar11 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1f0,0x1f);
    iVar17 = (*(code *)*puStack_1ec)(uStack_1f0,pIVar15);
    if (iVar17 == 0) break;
    func_0x00e97d5c(&uStack_1f0,0x14);
    uVar12 = (*(code *)*puStack_1ec)(uStack_1f0);
    uVar12 = ___modsi3(arg1_00,uVar12);
    iVar17 = *(int *)(iVar11 + 0x60);
    if (iVar17 == 0) break;
    if (*(IAPUI **)(iVar17 + 0xc) <= arg1_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar11 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1f0,0x1f);
    iVar20 = (*(code *)*puStack_1ec)(uStack_1f0,pIVar15);
    if (iVar20 == 0) break;
    func_0x00e97d5c(&uStack_1f0,0x1f);
    pvVar23 = (void *)(*(code *)*puStack_1ec)(uStack_1f0,uVar12);
    if (pvVar23 == (void *)0x0) break;
    UVar28 = UIImage::get_Rect((UIImage *)(auStack_250 + 0x10),pvVar23);
    __this_03 = *(UIImage **)(iVar17 + (int)arg1_00 * 4 + 0x10);
    if (__this_03 == (UIImage *)0x0) break;
    puVar26 = (undefined4 *)0x0;
    UIImage::set_Rect(__this_03,UVar28,(void *)auStack_250._16_4_);
    iVar17 = *(int *)(iVar11 + 0x60);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (iVar17 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar17 + 0xc) <= (int)arg1_00) {
      if (*(UISliderIAP **)(iVar11 + 0x68) != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(*(UISliderIAP **)(iVar11 + 0x68),(void *)0x0);
        pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar19 != (Res2DManager *)0x0) {
          puVar26 = pRVar19->vUI;
        }
        if (pRVar19 != (Res2DManager *)0x0 && puVar26 != (undefined4 *)0x0) {
          if ((uint)puVar26[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar11 + 100) == 0) goto LAB_001e39ac;
          iStack_274 = puVar26[0x19];
          arg1_00 = (IAPUI *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_1f0,0x14);
    iVar17 = (*(code *)*puStack_1ec)(uStack_1f0);
    if (iVar17 <= (int)arg1_00) goto LAB_001e39b0;
    if (*(int *)(iVar11 + 100) == 0) goto LAB_001e3b42;
    iVar27 = *(int *)(iVar11 + 0x68);
    func_0x00e97d5c(&uStack_1f0,0x1f);
    iVar20 = (*(code *)*puStack_1ec)(uStack_1f0,pIVar15);
    iVar17 = extraout_r2_01;
    if (iVar20 != 0) {
      iVar17 = *(int *)(iVar20 + 0x3c);
    }
    if (iVar20 == 0 || iVar17 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1f0,0x1f);
    uVar12 = (*(code *)*puStack_1ec)(uStack_1f0,arg1_00);
    if (iVar27 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1f0,0x11,iVar27);
    (*(code *)*puStack_1ec)(uStack_1f0,uVar12);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (*(int *)(iVar11 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_1f0,0x1f);
    iVar20 = (*(code *)*puStack_1ec)(uStack_1f0,pIVar15);
    iVar17 = extraout_r2_00;
    if (iVar20 != 0) {
      iVar17 = *(int *)(iVar20 + 0x3c);
    }
    if (iVar20 == 0 || iVar17 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_274 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_250,iStack_274,0,0,(void *)0x2);
    pvStack_200 = (void *)auStack_250._0_4_;
    pvStack_1fc = (void *)auStack_250._4_4_;
    pIStack_1f8 = (IAPUI *)auStack_250._8_4_;
    pFStack_1f4 = (Frame *)auStack_250._12_4_;
    if (*(void **)(iVar11 + 0x48) != (void *)0x0) {
      UVar28 = UIImage::get_Rect((UIImage *)(auStack_270 + 0x10),*(void **)(iVar11 + 0x48));
      pvStack_220 = (void *)auStack_270._16_4_;
      pvStack_21c = pvStack_25c;
      pIStack_218 = pIStack_258;
      pFStack_214 = pFStack_254;
      UnityEngine.Rect::get_y(UVar28,&pvStack_220);
      if (*(void **)(iVar11 + 0x48) != (void *)0x0) {
        UVar28 = UIImage::get_Rect((UIImage *)auStack_270,*(void **)(iVar11 + 0x48));
        pvStack_230 = (void *)auStack_270._0_4_;
        pvStack_22c = (void *)auStack_270._4_4_;
        pIStack_228 = (IAPUI *)auStack_270._8_4_;
        pFStack_224 = (Frame *)auStack_270._12_4_;
        __this_14.m_XMin = UnityEngine.Rect::get_height(UVar28,&pvStack_230);
        __this_14.m_YMin = (float)extraout_var_17._0_4_;
        __this_14.m_Width = (float)extraout_var_17._4_4_;
        __this_14.m_Height = (float)extraout_var_17._8_4_;
        UnityEngine.Rect::get_height(__this_14,&pvStack_200);
        puVar24 = PTR_DAT_0127ccd8;
        auVar29._12_4_ = 0;
        auVar29._0_12_ = extraout_var_18;
        auVar29 = auVar29 << 0x20;
        iVar17 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_19;
          auVar29 = auVar1 << 0x20;
          iVar17 = *(int *)puVar24;
        }
        uVar32 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        arg1_00 = *(IAPUI **)(*(int *)(iVar17 + 0x50) + 8);
        uVar33 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
        uVar32 = FloatVectorAdd(uVar32,0x41f0000041f00000,2);
        uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar33,2);
        __this_15._8_8_ = auVar29._8_8_;
        __this_15._0_8_ = FloatVectorSub(uVar33,uVar32,2,0x20);
        UnityEngine.Rect::get_height(__this_15,&pvStack_200);
        auVar30._4_12_ = extraout_var_20;
        auVar30._0_4_ = 0x42700000;
        __this_16._8_8_ = extraout_var_20._4_8_;
        __this_16._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar30._0_8_,2);
        UnityEngine.Rect::_ctor(__this_16,left_01,top_01,width_01,height_01,&pvStack_210);
        if (*(UISliderIAP **)(iVar11 + 0x68) != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(*(UISliderIAP **)(iVar11 + 0x68),__this_16,pvStack_210);
          UnityEngine.Rect::get_width(__this_16,&pvStack_200);
          pUVar18 = *(UISliderIAP **)(iVar11 + 0x68);
          pvVar23 = extraout_r2_02;
          if (pUVar18 != (UISliderIAP *)0x0) {
            pvVar23 = pUVar18->m_IAPIcons;
          }
          if (pUVar18 != (UISliderIAP *)0x0 && pvVar23 != (void *)0x0) {
            auVar31._0_8_ =
                 FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_1f0,0x14);
            uVar12 = (*(code *)*puStack_1ec)(uStack_1f0);
            arg1_00 = pIStack_208;
            uVar33 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
            uVar33 = FloatVectorMult(auVar31._0_8_,uVar33,2,0x20);
            rct_00.m_XMin = extraout_var_21._8_4_;
            rct_00.m_YMin = (float)extraout_s4;
            rct_00.m_Height = (float)extraout_s6;
            rct_00.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar18,(float)uVar33,(float)((ulonglong)uVar33 >> 0x20),
                       extraout_var_21._4_4_,rct_00,(void *)0x0);
            if (*(UISliderIAP **)(iVar11 + 0x68) != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(*(UISliderIAP **)(iVar11 + 0x68),0,(void *)0x0);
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
    uVar12 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar12;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar24 = PTR_DAT_0127ee68;
  iVar11 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar24;
  }
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)**(byte **)(iVar11 + 0x50);
  return;
}
