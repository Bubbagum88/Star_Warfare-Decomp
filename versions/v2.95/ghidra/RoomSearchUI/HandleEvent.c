// RoomSearchUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RoomSearchUI__HandleEvent (RoomSearchUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x202c04

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::HandleEvent
               (RoomSearchUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined1 *puVar1;
  UITouchInner touch;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  UIControl *pUVar8;
  float extraout_r0;
  UIPanelX *pUVar9;
  UnityEngine_GUILayoutEntry *pUVar10;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  float extraout_r0_10;
  void *method_00;
  float extraout_r0_11;
  FrUIText *__this_00;
  GameApp *pGVar11;
  GameMode *__this_01;
  UITextImage *pUVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  UIComboBox *pUVar16;
  AudioManager *pAVar17;
  uint uVar18;
  UserState *pUVar19;
  Rank *pRVar20;
  System_String *message;
  Res2DManager *pRVar21;
  UIClickButton *pUVar22;
  uint uVar23;
  UIImage *pUVar24;
  UIClickButton *extraout_r0_12;
  undefined *extraout_r1;
  UIScroller *__this_02;
  undefined *puVar25;
  undefined *puVar26;
  UISliderNum *extraout_r1_00;
  UISliderNum *extraout_r1_01;
  UISliderNum *pUVar27;
  UIScroller *pUVar28;
  UIScroller *extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  void *extraout_r2_03;
  void *method_01;
  void *extraout_r2_04;
  void *method_02;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  RoomSearchUI *frame;
  undefined4 extraout_r2_08;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  void *method_03;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  int extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 *unaff_r4;
  void *pvVar29;
  char *module;
  byte *pbVar30;
  void *pvVar31;
  code *pcVar32;
  RoomSearchUI *ui;
  RoomSearchUI *pRVar33;
  undefined4 unaff_r8;
  int unaff_r10;
  UISliderNum_UINumIcon *unaff_r11;
  float value;
  float fVar34;
  float value_00;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s2;
  undefined1 extraout_var [12];
  undefined1 auVar50 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_11 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_15 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float extraout_s1;
  float extraout_s1_00;
  float min;
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_16 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined8 in_d1;
  undefined1 auVar47 [16];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect UVar48;
  undefined1 extraout_var_21 [12];
  undefined1 auVar49 [16];
  float left;
  float top;
  float width;
  float height;
  undefined4 uVar51;
  undefined8 unaff_d8;
  undefined8 uVar52;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar53;
  undefined4 uStackY_3e4;
  undefined4 *puStackY_3e0;
  undefined8 uStackY_3dc;
  undefined8 uStackY_3d4;
  undefined4 uStackY_3cc;
  int iStackY_3c8;
  undefined8 *puStackY_3c4;
  byte *pbStackY_3c0;
  int iStackY_3bc;
  undefined1 ****ppppuStackY_3b8;
  undefined4 uStackY_3b4;
  undefined8 uStack_398;
  int iStack_390;
  int iStack_38c;
  undefined4 uStack_388;
  undefined4 *puStack_384;
  undefined4 uStack_380;
  int iStack_37c;
  UISliderNum_UINumIcon *pUStack_378;
  int iStack_374;
  byte *pbStack_370;
  int iStack_36c;
  undefined1 ***pppuStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 *puStack_354;
  undefined4 *puStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 *puStack_328;
  undefined1 auStack_324 [4];
  uint uStack_320;
  undefined *puStack_30c;
  undefined *puStack_308;
  undefined1 ***pppuStack_304;
  undefined *puStack_300;
  undefined1 *puStack_2fc;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined4 uStack_2b0;
  int iStack_2ac;
  UISliderNum_UINumIcon *pUStack_2a8;
  int iStack_2a4;
  UIControl *pUStack_2a0;
  void *pvStack_29c;
  undefined1 **ppuStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  int iStack_27c;
  undefined8 uStack_278;
  undefined8 uStack_270;
  void *pvStack_268;
  void *pvStack_264;
  void *pvStack_260;
  float fStack_25c;
  UnityEngine_Rect UStack_258;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  undefined1 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  UIPanelX *pUStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  undefined1 *puStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  RoomSearchUI *pRStack_10c;
  undefined *puStack_108;
  UIPanelX *pUStack_104;
  undefined4 *puStack_100;
  UIClickButton *pUStack_fc;
  RoomSearchUI *pRStack_f8;
  int ***pppiStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  char *pcStack_e4;
  int **ppiStack_e0;
  undefined4 uStack_dc;
  undefined4 in_stack_ffffff28;
  undefined4 *in_stack_ffffff2c;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  float fStack_c4;
  float fStack_c0;
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [16];
  void *apvStack_9c [3];
  void *in_stack_ffffff74;
  int *piStack_44;
  undefined4 uStack_40;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  auVar50._4_8_ = in_d1;
  auVar50._0_4_ = lparam;
  pvVar31 = (void *)command;
  if (cRam0141e5b4 == '\0') {
    uVar13 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar13;
    uVar13 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar13;
    uVar13 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar13;
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    uVar13 = func_0x00e8e7f8(0x314);
    *(undefined4 *)PTR_DAT_0127e800 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8f1d0(0x4f2);
    cRam0141e5b4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1a4 = uVar13;
    pvVar31 = extraout_r2_07;
    auVar50 = extraout_var_18;
  }
  auVar3._12_4_ = 0;
  auVar3._0_12_ = auVar50;
  auVar47 = auVar3 << 0x20;
  ProcessCmb(__this,control,pvVar31);
  puVar26 = PTR_DAT_0127eec0;
  if ((UIClickButton *)control == __this->confirmBtn) {
LAB_00206db0:
    pAVar17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar26 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar17 != (AudioManager *)0x0) {
      command = 0;
      AudioManager::PlaySound
                (pAVar17,(System_String *)**(undefined4 **)(*(int *)puVar26 + 0x50),(void *)0x0);
      if (__this->m_Parent != (void *)0x0) {
        func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar13 = 0;
        pcVar32 = (code *)*puStack_2c;
LAB_00206e9e:
        (*pcVar32)(uStack_30,__this,uVar13,0);
        return;
      }
    }
LAB_00207248:
    func_0x00e899f0();
  }
  else {
    if ((UIClickButton *)control == __this->cancelBtn) {
      pAVar17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar26 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar17 != (AudioManager *)0x0) {
        command = 0;
        AudioManager::PlaySound
                  (pAVar17,*(System_String **)(*(int *)(*(int *)puVar26 + 0x50) + 8),(void *)0x0);
        if (__this->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
          uVar13 = 1;
          pcVar32 = (code *)*puStack_2c;
          goto LAB_00206e9e;
        }
      }
      goto LAB_00207248;
    }
    uVar52 = CONCAT44(method,method);
    if ((UIComboBox *)control == __this->gameModeVSCmb) {
      if (command != 3) {
        return;
      }
      uVar52 = FPToFixed(uVar52,0,0,3,0x20);
      uVar23 = (int)uVar52 - 1;
      if (uVar23 < 5) {
        uVar18 = __this->gameMode;
        uVar23 = *(uint *)(&UNK_01199680 + uVar23 * 4);
      }
      else {
        uVar18 = __this->gameMode;
        uVar23 = uVar18;
        if ((int)uVar52 == 6) {
          uVar23 = 9;
        }
      }
      if (uVar18 == uVar23) {
LAB_00207096:
        if ((uVar18 < 10) && ((1 << (uVar18 & 0xff) & 0x360U) != 0)) {
          if (__this->winConditionCmb != (UIComboBox *)0x0) {
            UIControl::set_Enable((UIControl *)__this->winConditionCmb,false,(void *)0x0);
            if (__this->winConditionCmb != (UIComboBox *)0x0) {
              UIComboBox::SetSelection(__this->winConditionCmb,1,(void *)0x0);
              puVar26 = PTR_DAT_0127eec0;
              iVar14 = *(int *)PTR_DAT_0127eec0;
              pvVar31 = extraout_r3_05;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar26;
                pvVar31 = extraout_r3_06;
              }
              puVar26 = PTR_DAT_0127ccd8;
              iVar15 = *(int *)PTR_DAT_0127ccd8;
              pvVar29 = *(void **)(*(int *)(iVar14 + 0x50) + 0x2c);
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *(int *)puVar26;
                pvVar31 = extraout_r3_07;
              }
              ResetUIWinValueCmb(__this,pvVar29,*(void **)(*(int *)(iVar15 + 0x50) + 0xb0),pvVar31);
              pUVar16 = __this->winValueCmb;
              if (pUVar16 == (UIComboBox *)0x0) {
                func_0x00e899f0();
                goto LAB_0020712a;
              }
              goto LAB_00207134;
            }
          }
        }
        else {
LAB_0020712a:
          pUVar16 = __this->winConditionCmb;
          if (pUVar16 != (UIComboBox *)0x0) {
LAB_00207134:
            UIControl::set_Enable((UIControl *)pUVar16,true,(void *)0x0);
            if ((float)method != 0.0) {
LAB_00207158:
              iStack_34 = __this->gameMode;
              pvVar31 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127e800,&iStack_34);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(void **)PTR_DAT_0127f1a4,pvVar31,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
              return;
            }
            if (__this->winConditionCmb != (UIComboBox *)0x0) {
              UIControl::set_Enable((UIControl *)__this->winConditionCmb,true,(void *)0x0);
              goto LAB_00207158;
            }
          }
        }
      }
      else {
        __this->gameMode = uVar23;
        if ((uVar23 < 10) && ((1 << (uVar23 & 0xff) & 0x330U) != 0)) {
          if (__this->balanceSwitch != (UISliderSwitch *)0x0) {
            UIControl::set_Visible((UIControl *)__this->balanceSwitch,true,(void *)0x0);
            pUVar12 = __this->balanceImg;
            if (pUVar12 != (UITextImage *)0x0) {
              bVar7 = true;
              goto LAB_0020708c;
            }
          }
        }
        else if (__this->balanceSwitch != (UISliderSwitch *)0x0) {
          UIControl::set_Visible((UIControl *)__this->balanceSwitch,false,(void *)0x0);
          pUVar12 = __this->balanceImg;
          if (pUVar12 != (UITextImage *)0x0) {
            bVar7 = false;
LAB_0020708c:
            UIControl::set_Visible((UIControl *)pUVar12,bVar7,(void *)0x0);
            uVar18 = __this->gameMode;
            goto LAB_00207096;
          }
        }
      }
      goto LAB_00207248;
    }
    if ((UIComboBox *)control == __this->gameModeCoopCmb) {
      if (command != 3) {
        return;
      }
      uVar52 = FPToFixed(uVar52,0,0,3,0x20);
      iVar14 = (int)uVar52;
      if (iVar14 == 1) {
        iVar14 = 1;
      }
      else if (iVar14 != 2) {
        iVar14 = __this->gameMode;
      }
      if (__this->gameMode == iVar14) {
        return;
      }
      __this->gameMode = iVar14;
      return;
    }
    if ((UISliderNum *)control == __this->rankLower) {
      if (1 < (uint)command) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar47._12_4_ = 0;
        auVar47._0_12_ = extraout_var_19;
        auVar47 = auVar47 << 0x20;
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (pUVar19 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar19 != (UserState *)0x0)) {
        pRVar20 = UserState::GetRank(pUVar19,(void *)0x0);
        pUVar27 = extraout_r1_00;
        if (pRVar20 != (Rank *)0x0) {
          pUVar27 = __this->rankLower;
        }
        if (pRVar20 != (Rank *)0x0 && pUVar27 != (UISliderNum *)0x0) {
          uVar23 = (uint)pRVar20->rankID;
          iVar14 = UISliderNum::GetSelectedIndex(pUVar27,(void *)0x0);
          auVar50 = auVar47._4_12_;
          if (iVar14 <= (int)uVar23) {
            return;
          }
          pUVar27 = __this->rankLower;
          if (pUVar27 != (UISliderNum *)0x0) {
code_r0x00094f2c:
            uVar52 = CONCAT44(uVar23,pUVar27);
            pUVar28 = pUVar27->m_scroller;
            if (pUVar28 == (UIScroller *)0x0) {
              uVar52 = func_0x00e899f0();
              pUVar28 = extraout_r2;
              auVar50 = extraout_var;
            }
            uVar13 = (undefined4)((ulonglong)uVar52 >> 0x20);
            auVar35._0_4_ = pUVar28->m_Spacing;
            auVar35._4_12_ = auVar50;
            uVar53 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
            uVar53 = FloatVectorMult(uVar53,auVar35._0_8_,2,0x20);
            pUVar28->m_ScrollerPos = (float)uVar53;
            if (*(int *)((int)uVar52 + 0x3c) != 0) {
              func_0x00e97d5c(apvStack_9c + 0x21,0x1f);
              pUVar8 = (UIControl *)(*(code *)*unaff_r4)(unaff_r11,uVar13);
              if (pUVar8 != (UIControl *)0x0) {
                UIControl::set_Enable(pUVar8,true,(void *)0x0);
                return;
              }
            }
            iVar14 = func_0x00e899f0();
            if (*(int *)(iVar14 + 0x40) != 0) {
              auVar36._0_4_ =
                   UnityEngine.Mathf::Clamp
                             ((void *)0x0,value,extraout_var_00._0_4_,extraout_var_00._4_4_,
                              *(void **)(*(int *)(iVar14 + 0x40) + 0x58));
              auVar36._4_12_ = extraout_var_01;
              iVar14 = *(int *)(iVar14 + 0x40);
              uVar52 = auVar36._0_8_;
              if (iVar14 != 0) {
                auVar37._8_8_ = extraout_var_01._4_8_;
                auVar37._4_4_ = extraout_r0;
                auVar37._0_4_ = extraout_r0;
                auVar38._4_12_ = auVar37._4_12_;
                auVar38._0_4_ = extraout_r0 / *(float *)(iVar14 + 0x70);
                uVar52 = auVar38._0_8_;
              }
              FPToFixed(uVar52,0,0,3,0x20);
              if (iVar14 != 0) {
                return;
              }
            }
            iVar14 = func_0x00e899f0();
            if (*(int *)(iVar14 + 0x40) != 0) {
              return;
            }
            pUVar9 = (UIPanelX *)func_0x00e899f0(0);
            cVar4 = cRam0141c758;
            func_0x00e0bfbc(&fStack_c4);
            if (cVar4 == '\0') {
              uVar13 = func_0x00e8e7f8(0x47d);
              *(undefined4 *)PTR_DAT_0127d1f4 = uVar13;
              uVar13 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar13;
              uVar13 = func_0x00e8e864(0x8000028a);
              *(undefined4 *)PTR_DAT_0127d2c8 = uVar13;
              uVar13 = func_0x00e8e864(0x8000028b);
              *(undefined4 *)PTR_DAT_0127d1a8 = uVar13;
              uVar13 = func_0x00e8e864(0x8000028c);
              *(undefined4 *)PTR_DAT_0127d15c = uVar13;
              cRam0141c758 = '\x01';
            }
            bVar7 = UIControl::get_Visible((UIControl *)pUVar9,(void *)0x0);
            if (!bVar7) {
LAB_0009521a:
              func_0x00e0bfa4(&fStack_c4);
              return;
            }
            if (pUVar9[1].klass == (void *)0x0) {
              func_0x00e899f0();
            }
            else {
              System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_e8,pUVar9[1].klass);
              while (bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                       (&puStack_e8,(void *)*puStack_100), bVar7) {
                pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&puStack_e8,pUStack_104->klass);
                if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
                  func_0x00e899f0();
                  pUVar10 = extraout_r2_00;
                }
                bVar7 = UIControl::get_Visible((UIControl *)pUVar10,(void *)0x0);
                if (bVar7) {
                  func_0x00e97d5c(auStack_bc + -0x1c,5,pUStack_fc);
                  (*(code *)*in_stack_ffffff2c)(in_stack_ffffff28);
                }
              }
              unaff_r8 = 0;
              iVar14 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
              if (iVar14 != 0) {
                func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
                (*(code *)*puStack_cc)(uStack_d0);
                UIPanelX::Draw(pUVar9,(void *)0xffffffff);
                goto LAB_0009521a;
              }
            }
            func_0x00e899f0();
            func_0x00085808(unaff_r8);
            pUStack_1a8 = (UIPanelX *)func_0x00e0bfa0();
            cVar4 = cRam0141c75c;
            puVar1 = auStack_bc + -0x5c;
            puStack_17c = (undefined1 *)&puStack_1e0;
            puStack_18c = PTR____gxx_personality_sj0_0127c070;
            puStack_188 = &UNK_0125838c;
            puStack_180 = &UNK_000953e3;
            puStack_184 = puVar1;
            func_0x00e0bfbc(auStack_1a4,&UNK_000953e3,&UNK_0125838c,extraout_r3 + 0x56);
            puVar26 = extraout_r1;
            if (cVar4 == '\0') {
              uStack_1a0 = 0xffffffff;
              uVar13 = func_0x00e8e7f8(0x47d);
              *(undefined4 *)PTR_DAT_0127d1f4 = uVar13;
              uStack_1a0 = 0xffffffff;
              uVar13 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar13;
              uStack_1a0 = 0xffffffff;
              uVar13 = func_0x00e8e864(0x8000028a);
              *(undefined4 *)PTR_DAT_0127d2c8 = uVar13;
              uStack_1a0 = 0xffffffff;
              uVar13 = func_0x00e8e864(0x8000028b);
              *(undefined4 *)PTR_DAT_0127d1a8 = uVar13;
              uStack_1a0 = 0xffffffff;
              uVar13 = func_0x00e8e864(0x8000028c);
              puVar26 = PTR_DAT_0127d15c;
              *(undefined4 *)PTR_DAT_0127d15c = uVar13;
              cRam0141c75c = '\x01';
            }
            uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            uStack_1c8 = 0;
            uStack_1a0 = 0xffffffff;
            UIPanelX::Destory(pUStack_1a8,puVar26);
            if (pUStack_1a8[1].klass == (void *)0x0) {
LAB_00095486:
              func_0x00e0bfa4(auStack_1a4);
              return;
            }
            uStack_1a0 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1c8,pUStack_1a8[1].klass)
            ;
            puStack_1dc = (undefined4 *)PTR_DAT_0127d15c;
            puStack_1e0 = (undefined4 *)PTR_DAT_0127d1a8;
            while( true ) {
              uStack_1a0 = 3;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_1c8,(void *)*puStack_1dc);
              if (!bVar7) break;
              uStack_1a0 = 4;
              pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_1c8,(void *)*puStack_1e0);
              if (pUVar10 != (UnityEngine_GUILayoutEntry *)0x0) {
                uStack_1a0 = 1;
                func_0x00e97d5c(&uStack_1b8,7);
                uStack_1a0 = 2;
                (*(code *)*puStack_1b4)(uStack_1b8);
              }
            }
            uVar13 = 0;
            pUVar8 = (UIControl *)0x1;
            pvVar31 = (void *)0xffffffff;
            uStack_1d8 = uStack_1c8;
            uStack_1d4 = uStack_1c4;
            uStack_1d0 = uStack_1c0;
            uStack_1cc = uStack_1bc;
            uStack_1a0 = 0xffffffff;
            iVar14 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
            if (iVar14 == 0) {
              uStack_1a0 = 0xffffffff;
              func_0x00e899f0();
              uStack_1a0 = 0xffffffff;
              func_0x00085808(0);
            }
            else {
              uStack_1a0 = 0xffffffff;
              func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_1a0 = 0xffffffff;
              (*(code *)*puStack_1ac)(uStack_1b0);
              if (pUStack_1a8[1].klass != (void *)0x0) {
                uStack_1a0 = 0xffffffff;
                func_0x00e97d5c(&uStack_1b0,0x17);
                uStack_1a0 = 0xffffffff;
                (*(code *)*puStack_1ac)(uStack_1b0);
                goto LAB_00095486;
              }
            }
            uStack_1a0 = 0xffffffff;
            func_0x00e899f0();
            uStack_1a0 = 0xffffffff;
            iVar14 = func_0x00e0bfa0();
            uStack_1e4 = 0x954d1;
            UStack_258.m_XMin = 0.0;
            UStack_258.m_YMin = 0.0;
            UStack_258.m_Width = 0.0;
            UStack_258.m_Height = 0.0;
            puStack_1e8 = puVar1;
            if (*(int *)(iVar14 + 0x126) != 0) {
              func_0x00e97d5c(&uStack_248,6);
              fVar34 = (float)(*(code *)*puStack_244)(uStack_248);
              if (*(int *)(iVar14 + 0x126) != 0) {
                uStack_290 = 0;
                UVar48.m_XMin =
                     UnityEngine.Mathf::Clamp
                               ((void *)0x0,fVar34,extraout_var_02._0_4_,extraout_var_02._4_4_,
                                *(void **)(*(int *)(iVar14 + 0x126) + 0x58));
                UVar48.m_YMin = (float)extraout_var_03._0_4_;
                UVar48.m_Width = (float)extraout_var_03._4_4_;
                UVar48.m_Height = (float)extraout_var_03._8_4_;
                if (*(int *)(iVar14 + 0x126) != 0) {
                  pvVar31 = (void *)(iVar14 + 0x12a);
                  __this_03.m_XMin = UnityEngine.Rect::get_x(UVar48,pvVar31);
                  __this_03.m_YMin = (float)extraout_var_04._0_4_;
                  __this_03.m_Width = (float)extraout_var_04._4_4_;
                  __this_03.m_Height = (float)extraout_var_04._8_4_;
                  __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,pvVar31);
                  __this_04.m_YMin = (float)extraout_var_05._0_4_;
                  __this_04.m_Width = (float)extraout_var_05._4_4_;
                  __this_04.m_Height = (float)extraout_var_05._8_4_;
                  __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,pvVar31);
                  __this_05.m_YMin = (float)extraout_var_06._0_4_;
                  __this_05.m_Width = (float)extraout_var_06._4_4_;
                  __this_05.m_Height = (float)extraout_var_06._8_4_;
                  unaff_d10 = CONCAT44(extraout_r0_00,extraout_r0_00);
                  UnityEngine.Rect::get_height(__this_05,pvVar31);
                  unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),
                                              0x3f0000003f000000,2,0x20);
                  if (*(int *)(iVar14 + 0x122) != 0) {
                    func_0x00e97d5c(&uStack_248,0x14);
                    iStack_27c = (*(code *)*puStack_244)(uStack_248);
                    if (0 < iStack_27c) {
                      unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
                      unaff_d14 = 0xbf000000bf000000;
                      unaff_d11 = 0x3f0000003f000000;
                      unaff_r10 = 0;
                      unaff_d12 = FixedToFP(CONCAT44(iStack_27c,iStack_27c),0,0,0,0x20);
                      do {
                        uVar13 = 0;
                        if (*(int *)(iVar14 + 0x122) == 0) goto LAB_000957c6;
                        func_0x00e97d5c(&uStack_248,0x1f);
                        unaff_r11 = (UISliderNum_UINumIcon *)
                                    (*(code *)*puStack_244)(uStack_248,unaff_r10);
                        iVar15 = *(int *)(iVar14 + 0x126);
                        if (iVar15 == 0) goto LAB_000957c6;
                        uVar51 = *(undefined4 *)(iVar15 + 0x70);
                        uStack_290 = 0;
                        UnityEngine.Mathf::Clamp
                                  ((void *)0x0,value_00,extraout_var_07._0_4_,extraout_var_07._4_4_,
                                   *(void **)(iVar15 + 0x58));
                        __this_06.m_XMin = *(float *)(iVar14 + 0x13e);
                        __this_06.m_YMin = (float)extraout_var_08._0_4_;
                        __this_06.m_Width = (float)extraout_var_08._4_4_;
                        __this_06.m_Height = (float)extraout_var_08._8_4_;
                        uVar52 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                        uVar52 = FloatVectorMult(uVar52,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                                 uVar51),2,0x20);
                        unaff_d8 = FixedToFP(__this_06._0_8_,0,0,0,0x20);
                        uVar52 = FloatVectorSub(unaff_d10,uVar52,2,0x20);
                        uVar52 = FloatVectorAdd(uVar52,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                        uVar53 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
                        unaff_d13 = FloatVectorAdd(uVar52,uVar53,2);
                        UnityEngine.Rect::get_y(__this_06,pvVar31);
                        __this_07._8_8_ = FloatVectorAdd(unaff_d8,unaff_d13,2);
                        __this_07.m_YMin = extraout_r0_03;
                        __this_07.m_XMin = extraout_r0_03;
                        if (extraout_r0_03 <= (float)__this_07._8_8_) {
                          uVar13 = *(undefined4 *)(iVar14 + 0x13e);
                          UnityEngine.Rect::get_y(__this_07,pvVar31);
                          if (*(int *)(iVar14 + 0x126) == 0) goto LAB_000957c6;
                          auVar39._0_4_ = *(undefined4 *)(*(int *)(iVar14 + 0x126) + 0x70);
                          auVar39._4_12_ = extraout_var_11;
                          uVar52 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                          uVar53 = FloatVectorMult(unaff_d12,auVar39._0_8_,2,0x20);
                          __this_09._8_8_ = FloatVectorAdd(unaff_d13,uVar52,2);
                          __this_09._0_8_ =
                               FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar53,2);
                          if ((float)__this_09._0_8_ < (float)__this_09._8_8_) {
                            pUVar8 = *(UIControl **)(iVar14 + 0x13e);
                            UnityEngine.Rect::get_y(__this_09,pvVar31);
                            uVar13 = 0;
                            if (*(int *)(iVar14 + 0x126) == 0) goto LAB_000957c6;
                            __this_10.m_XMin = *(float *)(*(int *)(iVar14 + 0x126) + 0x70);
                            __this_10.m_YMin = (float)extraout_var_12._0_4_;
                            __this_10.m_Width = (float)extraout_var_12._4_4_;
                            __this_10.m_Height = (float)extraout_var_12._8_4_;
                            uVar52 = FixedToFP(CONCAT44(pUVar8,pUVar8),0,0,0,0x20);
                            uVar53 = FloatVectorMult(unaff_d12,__this_10._0_8_,2,0x20);
                            unaff_d9 = FloatVectorAdd(unaff_d13,uVar52,2);
                            unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar53
                                                      ,2);
                            UnityEngine.Rect::get_y(__this_10,pvVar31);
                            __this_09.m_XMin = *(float *)(iVar14 + 0x13e);
                            __this_09.m_YMin = (float)extraout_var_13._0_4_;
                            __this_09.m_Width = (float)extraout_var_13._4_4_;
                            __this_09.m_Height = (float)extraout_var_13._8_4_;
                            uVar53 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                            uVar52 = FixedToFP(__this_09._0_8_,0,0,0,0x20);
                            uVar52 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar52,2
                                                    ,0x20);
                            unaff_d13 = FloatVectorAdd(uVar53,uVar52,2);
                          }
                        }
                        else {
                          UnityEngine.Rect::get_y(__this_07,pvVar31);
                          if (*(int *)(iVar14 + 0x126) == 0) goto LAB_000957c6;
                          __this_08.m_XMin = *(float *)(*(int *)(iVar14 + 0x126) + 0x70);
                          __this_08.m_YMin = (float)extraout_var_09._0_4_;
                          __this_08.m_Width = (float)extraout_var_09._4_4_;
                          __this_08.m_Height = (float)extraout_var_09._8_4_;
                          unaff_d8 = FloatVectorMult(unaff_d12,__this_08._0_8_,2,0x20);
                          __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,pvVar31);
                          __this_09.m_YMin = (float)extraout_var_10._0_4_;
                          __this_09.m_Width = (float)extraout_var_10._4_4_;
                          __this_09.m_Height = (float)extraout_var_10._8_4_;
                          uVar53 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d8,2
                                                 );
                          uVar52 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d13,
                                                  2,0x20);
                          unaff_d13 = FloatVectorSub(uVar53,uVar52,2,0x20);
                        }
                        uVar13 = 0;
                        if (unaff_r11 == (UISliderNum_UINumIcon *)0x0) goto LAB_000957c6;
                        uVar13 = *(undefined4 *)(iVar14 + 0x13e);
                        UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
                        uVar52 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar13),0,0,0
                                           ,0x20);
                        uVar52 = FloatVectorMult(uVar52,0x3f0000003f000000,2,0x20);
                        uVar52 = FloatVectorAdd(unaff_d13,uVar52,2);
                        uVar52 = FloatVectorSub(unaff_d10,uVar52,2,0x20);
                        unaff_d8 = FloatVectorAbsolute(uVar52,4);
                        UnityEngine.Rect::get_height(__this_09,pvVar31);
                        __this_11._8_8_ = extraout_var_14._4_8_;
                        __this_11.m_YMin = extraout_r0_09;
                        __this_11.m_XMin = extraout_r0_09;
                        if ((float)unaff_d8 <= extraout_r0_09) {
                          pUVar8 = (UIControl *)&pvStack_268;
                          UVar48 = UIControl::get_Rect(pUVar8,unaff_r11);
                          UStack_258.m_YMin = (float)pvStack_264;
                          UStack_258.m_XMin = (float)pvStack_268;
                          UStack_258.m_Height = fStack_25c;
                          UStack_258.m_Width = (float)pvStack_260;
                          UnityEngine.Rect::get_x(UVar48,&UStack_258);
                          auVar40._0_4_ = *(undefined4 *)(iVar14 + 0x13a);
                          auVar40._4_12_ = extraout_var_15;
                          auVar41._12_4_ = extraout_var_15._8_4_;
                          auVar41._0_8_ = auVar40._0_8_;
                          auVar41._8_4_ = *(undefined4 *)(iVar14 + 0x13e);
                          __this_11._8_8_ = auVar41._8_8_;
                          FixedToFP(auVar41._0_8_,0,0,0,0x20);
                          uStack_28c = 0;
                          uStack_278 = 0;
                          uStack_270 = 0;
                          __this_11._0_8_ = FixedToFP(__this_11._8_8_,0,0,0,0x20);
                          uStack_290 = (undefined4)__this_11._0_8_;
                          UnityEngine.Rect::_ctor(__this_11,left,top,width,height,&uStack_278);
                          uStack_290 = uStack_270._4_4_;
                          UISliderNum.UINumIcon::set_Rect(unaff_r11,__this_11,(void *)uStack_278);
                        }
                        else {
                          UIControl::set_Visible((UIControl *)unaff_r11,false,(void *)0x0);
                        }
                        uStack_290 = *(undefined4 *)(iVar14 + 0x136);
                        UISliderNum.UINumIcon::SetClip
                                  (unaff_r11,__this_11,*(void **)(iVar14 + 0x12a));
                        unaff_r10 = unaff_r10 + 1;
                      } while (unaff_r10 < iStack_27c);
                    }
                    return;
                  }
                }
              }
            }
LAB_000957c6:
            uVar52 = func_0x00e899f0();
            uStack_358 = (undefined4)((ulonglong)uVar52 >> 0x20);
            uStack_294 = 0x957cb;
            puStack_2fc = (undefined1 *)&uStack_360;
            pbVar30 = &bRam0141c760;
            uVar23 = (uint)bRam0141c760;
            puStack_30c = PTR____gxx_personality_sj0_0127c070;
            puStack_308 = &UNK_012583a0;
            puStack_300 = &UNK_00095935;
            pppuStack_304 = &ppuStack_298;
            uStack_2f0 = unaff_d8;
            uStack_2e8 = unaff_d9;
            uStack_2e0 = unaff_d10;
            uStack_2d8 = unaff_d11;
            uStack_2d0 = unaff_d12;
            uStack_2c8 = unaff_d13;
            uStack_2c0 = unaff_d14;
            uStack_2b0 = uVar13;
            iStack_2ac = unaff_r10;
            pUStack_2a8 = unaff_r11;
            iStack_2a4 = iVar14 + 0xe6;
            pUStack_2a0 = pUVar8;
            pvStack_29c = pvVar31;
            ppuStack_298 = &puStack_1e8;
            func_0x00e0bfbc(auStack_324);
            if (uVar23 == 0) {
              uVar23 = 0xffffffff;
              uStack_320 = 0xffffffff;
              uVar51 = func_0x00e8e7f8(0x47d);
              *(undefined4 *)PTR_DAT_0127d1f4 = uVar51;
              uStack_320 = 0xffffffff;
              uVar51 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar51;
              uStack_320 = 0xffffffff;
              uVar51 = func_0x00e8e864(0x8000028a);
              *(undefined4 *)PTR_DAT_0127d2c8 = uVar51;
              uStack_320 = 0xffffffff;
              uVar51 = func_0x00e8e864(0x8000028b);
              *(undefined4 *)PTR_DAT_0127d1a8 = uVar51;
              uStack_320 = 0xffffffff;
              uVar51 = func_0x00e8e864(0x8000028c);
              *(undefined4 *)PTR_DAT_0127d15c = uVar51;
              bRam0141c760 = 1;
            }
            uStack_338 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_334 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            uStack_33c = 0;
            pvVar31 = *(void **)((int)uVar52 + 0x3c);
            if (pvVar31 == (void *)0x0) {
              uStack_320 = 0xffffffff;
              func_0x00e899f0();
            }
            else {
              uStack_320 = 0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_33c,pvVar31);
              puStack_350 = (undefined4 *)PTR_DAT_0127d15c;
              puStack_354 = (undefined4 *)PTR_DAT_0127d1a8;
              while( true ) {
                uStack_320 = 3;
                bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_33c,(void *)*puStack_350);
                if (!bVar7) break;
                uStack_320 = 4;
                pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&uStack_33c,(void *)*puStack_354);
                if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
                  uStack_320 = 1;
                  pUVar10 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
                }
                uStack_320 = 2;
                UIControl::set_Enable((UIControl *)pUVar10,SUB41(uStack_358,0),(void *)0x0);
              }
              uVar13 = 0;
              pbVar30 = (byte *)0x1;
              uVar23 = 0xffffffff;
              uStack_34c = uStack_33c;
              uStack_348 = uStack_338;
              uStack_344 = uStack_334;
              uStack_340 = uStack_330;
              uStack_320 = 0xffffffff;
              iVar14 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
              if (iVar14 != 0) {
                uStack_320 = 0xffffffff;
                func_0x00e97d9c(&uStack_32c,0,*(undefined4 *)PTR_DAT_0127c314);
                uStack_320 = 0xffffffff;
                (*(code *)*puStack_328)(uStack_32c);
                func_0x00e0bfa4(auStack_324);
                return;
              }
            }
            uStack_320 = uVar23;
            func_0x00e899f0();
            uStack_320 = 0xffffffff;
            func_0x00085808(uVar13);
            uStack_320 = 0xffffffff;
            uStack_398 = func_0x00e0bfa0();
            puVar6 = puStack_350;
            puVar5 = puStack_354;
            uVar51 = uStack_358;
            iStack_374 = extraout_r3_00 << 4;
            iVar14 = extraout_r2_01 << 4;
            uStack_364 = 0x95a07;
            uStack_380 = uVar13;
            iStack_37c = unaff_r10;
            pUStack_378 = unaff_r11;
            pbStack_370 = pbVar30;
            iStack_36c = iVar14;
            pppuStack_368 = &ppuStack_298;
            if (*(int *)((int)uStack_398 + 0x40) != 0) {
              iStack_390 = extraout_r2_01;
              iStack_38c = extraout_r3_00;
              func_0x00e97d5c(&uStack_388,8);
              iVar14 = (*(code *)*puStack_384)(uStack_388,uStack_398._4_4_,iStack_390,iStack_38c);
              if (iVar14 == 0) {
                touch.position.x = (float)iStack_390;
                touch.fingerId = uStack_398._4_4_;
                touch.position.y = (float)iStack_38c;
                touch.deltaPosition.y = (float)uStack_35c;
                touch.deltaPosition.x = (float)uStack_360;
                touch.deltaTime = (float)uVar51;
                touch.tapCount = (int)puVar5;
                touch.phase = (int)puVar6;
                UIPanelX::HandleInput((UIPanelX *)uStack_398,touch,puStack_384);
              }
              return;
            }
            pUVar27 = (UISliderNum *)func_0x00e899f0();
            uStackY_3b4 = 0x95a7d;
            fVar34 = extraout_s0;
            min = extraout_s1;
            max = extraout_s2;
            uStackY_3dc = unaff_d8;
            uStackY_3d4 = unaff_d10;
            uStackY_3cc = uVar13;
            iStackY_3c8 = unaff_r10;
            puStackY_3c4 = &uStack_398;
            pbStackY_3c0 = pbVar30;
            iStackY_3bc = iVar14;
            ppppuStackY_3b8 = &pppuStack_368;
            if (cRam0141c764 == '\0') {
              uVar13 = func_0x00e8e7f8(0x150);
              *(undefined4 *)PTR_DAT_0127d394 = uVar13;
              cRam0141c764 = '\x01';
              fVar34 = extraout_s0_00;
              min = extraout_s1_00;
              max = extraout_s2_00;
            }
            pUVar28 = pUVar27->m_scroller;
            if (__this_02 == pUVar28) {
              if (extraout_r2_02 == 1) {
                if (pUVar28 != (UIScroller *)0x0) {
                  UnityEngine.Mathf::Clamp
                            ((void *)0x0,fVar34,min,max,(void *)pUVar28->m_ScrollerPos);
                  auVar45._0_4_ = pUVar27->m_maxPos;
                  auVar45._4_12_ = extraout_var_17;
                  auVar46._12_4_ = extraout_var_17._8_4_;
                  auVar46._0_8_ = auVar45._0_8_;
                  auVar46._8_4_ = pUVar27->m_minPos;
                  uVar52 = FixedToFP(auVar46._0_8_,0,0,0,0x20);
                  uVar53 = FixedToFP(auVar46._8_8_,0,0,0,0x20);
                  UnityEngine.Mathf::Clamp
                            ((void *)0x0,(float)uVar52,(float)((ulonglong)uVar52 >> 0x20),
                             (float)uVar53,method_00);
                  pUVar28->m_ScrollerPos = extraout_r0_11;
                  return;
                }
              }
              else if (extraout_r2_02 == 4) {
                if (pUVar28 != (UIScroller *)0x0) {
                  auVar42._0_4_ =
                       UnityEngine.Mathf::Clamp
                                 ((void *)0x0,fVar34,min,max,(void *)pUVar28->m_ScrollerPos);
                  auVar42._4_12_ = extraout_var_16;
                  pUVar28 = pUVar27->m_scroller;
                  uVar52 = auVar42._0_8_;
                  pvVar31 = extraout_r2_03;
                  if (pUVar28 != (UIScroller *)0x0) {
                    auVar43._8_8_ = extraout_var_16._4_8_;
                    auVar43._4_4_ = extraout_r0_10;
                    auVar43._0_4_ = extraout_r0_10;
                    auVar44._4_12_ = auVar43._4_12_;
                    auVar44._0_4_ = extraout_r0_10 / pUVar28->m_Spacing;
                    uVar52 = auVar44._0_8_;
                    pvVar31 = pUVar27->m_numIcons;
                  }
                  if (pUVar28 != (UIScroller *)0x0 && pvVar31 != (void *)0x0) {
                    uVar52 = FPToFixed(uVar52,0,0,3,0x20);
                    bVar7 = pUVar28->m_Loop;
                    iVar14 = (int)uVar52 + 1;
                    func_0x00e97d5c(&uStackY_3e4,0x14);
                    iVar15 = (*(code *)*puStackY_3e0)(uStackY_3e4);
                    if (bVar7 == false) {
                      pvVar31 = method_01;
                      if (iVar15 + -1 <= iVar14) {
                        if (pUVar27->m_numIcons == (void *)0x0) goto LAB_00095cae;
                        func_0x00e97d5c(&uStackY_3e4,0x14);
                        iVar14 = (*(code *)*puStackY_3e0)(uStackY_3e4);
                        iVar14 = iVar14 + -1;
                        pvVar31 = extraout_r2_05;
                      }
                      UISliderNum::SetAllEnable(pUVar27,false,pvVar31);
                      pvVar31 = extraout_r2_06;
                    }
                    else {
                      UISliderNum::SetAllEnable(pUVar27,false,method_01);
                      iVar14 = func_0x00e0c25c(iVar14,iVar15);
                      pvVar31 = extraout_r2_04;
                    }
                    UISliderNum::SetSelection(pUVar27,iVar14,pvVar31);
                    pvVar31 = pUVar27->m_Parent;
                    if (pvVar31 != (void *)0x0) {
                      uVar13 = *(undefined4 *)PTR_DAT_0127d394;
                      goto LAB_00095c78;
                    }
                  }
                }
              }
              else {
                if (extraout_r2_02 != 3) {
                  return;
                }
                if (pUVar27->m_numIcons != (void *)0x0) {
                  func_0x00e97d5c(&uStackY_3e4,0x14);
                  uVar13 = (*(code *)*puStackY_3e0)(uStackY_3e4);
                  uVar52 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                  uVar13 = func_0x00e0bf50(extraout_r3_01,(int)uVar52);
                  if (pUVar27->m_Parent != (void *)0x0) {
                    func_0x00e97d9c(&uStackY_3e4,1,*(undefined4 *)PTR_DAT_0127d394);
                    (*(code *)*puStackY_3e0)(uStackY_3e4,pUVar27,1,uVar13);
                    UISliderNum::SetAllEnable(pUVar27,false,method_02);
                    uVar52 = FPToFixed(CONCAT44(uVar13,uVar13),0,0,3,0x20);
                    UISliderNum::SetEnable(pUVar27,(int)uVar52,true,method_03);
                    return;
                  }
                }
              }
            }
            else if (__this_02 != (UIScroller *)0x0) {
              pvVar31 = pUVar27->m_Parent;
              iVar14 = UIControl::get_Id((UIControl *)__this_02,(void *)0x0);
              if (pvVar31 != (void *)0x0) {
                uVar13 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
                func_0x00e97d9c(&uStackY_3e4,1,uVar13,pvVar31);
                uVar52 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                (*(code *)*puStackY_3e0)(uStackY_3e4,pUVar27,0,(int)uVar52);
                return;
              }
            }
LAB_00095cae:
            uVar52 = func_0x00e899f0();
            puVar25 = (undefined *)((ulonglong)uVar52 >> 0x20);
            pUVar9 = (UIPanelX *)uVar52;
            puVar26 = puVar25;
            if (cRam0141c768 == '\0') {
              uVar13 = func_0x00e8e7f8(0x147);
              *(undefined4 *)PTR_DAT_0127d3a0 = uVar13;
              uVar13 = func_0x00e8e7f8(0x3c7);
              *(undefined4 *)PTR_DAT_0127d3a8 = uVar13;
              uVar13 = func_0x00e8e7f8(0x148);
              puVar26 = PTR_DAT_0127d224;
              *(undefined4 *)PTR_DAT_0127d224 = uVar13;
              cRam0141c768 = '\x01';
            }
            pUVar9[1].m_ClipRect.m_YMin = -NAN;
            UIPanelX::_ctor(pUVar9,puVar26);
            pUVar9[1].klass = puVar25;
            puVar26 = PTR_DAT_0127d3a0;
            pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(pUVar24,(void *)0x0);
            pUVar9[1].monitor = pUVar24;
            pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar26);
            UIImage::_ctor(pUVar24,(void *)0x0);
            pUVar9[1].m_Id = (int)pUVar24;
            pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar26);
            UIImage::_ctor(pUVar24,(void *)0x0);
            pUVar9[1].m_Rect.m_XMin = (float)pUVar24;
            uVar52 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
            UINumericButton::_ctor((UINumericButton *)uVar52,(void *)((ulonglong)uVar52 >> 0x20));
            pUVar9[1].m_Parent = (UINumericButton *)uVar52;
            pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar26);
            UIImage::_ctor(pUVar24,(void *)0x0);
            pUVar9[1].m_Rect.m_YMin = (float)pUVar24;
            __this_00 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
            FrUIText::_ctor(__this_00,(void *)0x0);
            pUVar9[1].m_Rect.m_Width = (float)__this_00;
            return;
          }
        }
      }
      goto LAB_00207248;
    }
    if ((UISliderNum *)control != __this->rankUpper) {
      if ((UISliderTab *)control == __this->vsModeTab) {
        uVar52 = FPToFixed(uVar52,0,0,3,0x20);
        iVar14 = 1;
        if ((int)uVar52 == 0) {
          iVar14 = 5;
        }
        if (__this->gameMode == iVar14) {
          return;
        }
        __this->gameMode = iVar14;
        if (cRam0141e598 == '\x01') {
          iVar14 = *(int *)PTR_DAT_0127cb14;
        }
        else {
          iVar14 = func_0x00e8e7f8(0xcd);
          *(int *)PTR_DAT_0127cb14 = iVar14;
          cRam0141e598 = '\x01';
        }
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (__this_01 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_01 != (GameMode *)0x0)) {
          bVar7 = GameMode::IsCoopMode(__this_01,__this->gameMode,(void *)0x0);
          if (!bVar7) goto LAB_002069f6;
          if (__this->playerNumCmb != (UIComboBox *)0x0) {
            UIControl::set_Visible((UIControl *)__this->playerNumCmb,true,(void *)0x0);
            if (__this->playerNumCmb != (UIComboBox *)0x0) {
              UIControl::set_Enable((UIControl *)__this->playerNumCmb,true,(void *)0x0);
              if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
                UIControl::set_Visible((UIControl *)__this->gameModeCoopCmb,true,(void *)0x0);
                if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
                  UIControl::set_Enable((UIControl *)__this->gameModeCoopCmb,true,(void *)0x0);
                  if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
                    UIControl::set_Visible((UIControl *)__this->gameModeVSCmb,false,(void *)0x0);
                    if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
                      UIControl::set_Enable((UIControl *)__this->gameModeVSCmb,false,(void *)0x0);
                      if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
                        UIComboBox::SetState(__this->gameModeVSCmb,3,(void *)0x0);
                        if (__this->winConditionCmb != (UIComboBox *)0x0) {
                          UIControl::set_Visible
                                    ((UIControl *)__this->winConditionCmb,false,(void *)0x0);
                          if (__this->winValueCmb != (UIComboBox *)0x0) {
                            UIControl::set_Visible
                                      ((UIControl *)__this->winValueCmb,false,(void *)0x0);
                            if (__this->balanceSwitch != (UISliderSwitch *)0x0) {
                              UIControl::set_Visible
                                        ((UIControl *)__this->balanceSwitch,false,(void *)0x0);
                              if (__this->balanceImg != (UITextImage *)0x0) {
                                __this->balanceImg->m_Visible = false;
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
LAB_002069f2:
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          do {
                            do {
                              func_0x00e899f0();
LAB_002069f6:
                            } while (__this->gameModeVSCmb == (UIComboBox *)0x0);
                            UIControl::set_Visible
                                      ((UIControl *)__this->gameModeVSCmb,true,(void *)0x0);
                          } while (__this->gameModeVSCmb == (UIComboBox *)0x0);
                          UIControl::set_Enable((UIControl *)__this->gameModeVSCmb,true,(void *)0x0)
                          ;
                        } while (__this->gameModeCoopCmb == (UIComboBox *)0x0);
                        UIControl::set_Visible
                                  ((UIControl *)__this->gameModeCoopCmb,false,(void *)0x0);
                      } while (__this->gameModeCoopCmb == (UIComboBox *)0x0);
                      UIControl::set_Enable((UIControl *)__this->gameModeCoopCmb,false,(void *)0x0);
                    } while (__this->gameModeCoopCmb == (UIComboBox *)0x0);
                    UIComboBox::SetState(__this->gameModeCoopCmb,3,(void *)0x0);
                  } while (__this->playerNumCmb == (UIComboBox *)0x0);
                  UIControl::set_Visible((UIControl *)__this->playerNumCmb,false,(void *)0x0);
                } while (__this->playerNumCmb == (UIComboBox *)0x0);
                UIControl::set_Enable((UIControl *)__this->playerNumCmb,false,(void *)0x0);
              } while (__this->playerNumCmb == (UIComboBox *)0x0);
              UIComboBox::SetState(__this->playerNumCmb,3,(void *)0x0);
            } while (__this->winConditionCmb == (UIComboBox *)0x0);
            UIControl::set_Visible((UIControl *)__this->winConditionCmb,true,(void *)0x0);
          } while (__this->winValueCmb == (UIComboBox *)0x0);
          UIControl::set_Visible((UIControl *)__this->winValueCmb,true,(void *)0x0);
          if (((uint)__this->gameMode < 10) && ((1 << (__this->gameMode & 0xffU) & 0x330U) != 0)) {
            if (__this->balanceSwitch == (UISliderSwitch *)0x0) goto LAB_002069f2;
            UIControl::set_Visible((UIControl *)__this->balanceSwitch,true,(void *)0x0);
            pUVar12 = __this->balanceImg;
            if (pUVar12 == (UITextImage *)0x0) goto LAB_002069f2;
            bVar7 = true;
          }
          else {
            if (__this->balanceSwitch == (UISliderSwitch *)0x0) goto LAB_002069f2;
            UIControl::set_Visible((UIControl *)__this->balanceSwitch,false,(void *)0x0);
            pUVar12 = __this->balanceImg;
            if (pUVar12 == (UITextImage *)0x0) goto LAB_002069f2;
            bVar7 = false;
          }
          UIControl::set_Visible((UIControl *)pUVar12,bVar7,(void *)0x0);
          if ((9 < (uint)__this->gameMode) || ((1 << (__this->gameMode & 0xffU) & 0x360U) == 0)) {
            pUVar16 = __this->winConditionCmb;
            if (pUVar16 != (UIComboBox *)0x0) {
              bVar7 = true;
              goto code_r0x000ee728;
            }
            goto LAB_002069f2;
          }
          if (__this->winConditionCmb == (UIComboBox *)0x0) goto LAB_002069f2;
          UIComboBox::SetSelection(__this->winConditionCmb,1,(void *)0x0);
          if (__this->winValueCmb == (UIComboBox *)0x0) goto LAB_002069f2;
          UIControl::set_Enable((UIControl *)__this->winValueCmb,true,(void *)0x0);
          pUVar16 = __this->winConditionCmb;
        } while (pUVar16 == (UIComboBox *)0x0);
        bVar7 = false;
        goto code_r0x000ee728;
      }
      if ((UIComboBox *)control != __this->winConditionCmb || command != 3) {
        return;
      }
      uVar52 = FPToFixed(uVar52,0,0,3,0x20);
      if ((int)uVar52 == 2) {
        iVar14 = *(int *)PTR_DAT_0127eec0;
        pvVar31 = extraout_r3_02;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar26;
          pvVar31 = extraout_r3_03;
        }
        puVar26 = PTR_DAT_0127ccd8;
        iVar15 = *(int *)PTR_DAT_0127ccd8;
        pvVar29 = *(void **)(*(int *)(iVar14 + 0x50) + 0x2c);
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar26;
          pvVar31 = extraout_r3_04;
        }
        ResetUIWinValueCmb(__this,pvVar29,*(void **)(*(int *)(iVar15 + 0x50) + 0xb4),pvVar31);
        pUVar16 = __this->winValueCmb;
        if (pUVar16 == (UIComboBox *)0x0) {
          func_0x00e899f0();
          goto LAB_00206db0;
        }
LAB_0020721a:
        bVar7 = true;
code_r0x000ee728:
        pUVar16->m_Enable = bVar7;
        return;
      }
      if ((int)uVar52 == 1) {
        iVar14 = *(int *)PTR_DAT_0127eec0;
        pvVar31 = extraout_r3_02;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar26;
          pvVar31 = extraout_r3_08;
        }
        puVar26 = PTR_DAT_0127ccd8;
        iVar15 = *(int *)PTR_DAT_0127ccd8;
        pvVar29 = *(void **)(*(int *)(iVar14 + 0x50) + 0x2c);
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar26;
          pvVar31 = extraout_r3_09;
        }
        ResetUIWinValueCmb(__this,pvVar29,*(void **)(*(int *)(iVar15 + 0x50) + 0xb0),pvVar31);
        pUVar16 = __this->winValueCmb;
        if (pUVar16 != (UIComboBox *)0x0) goto LAB_0020721a;
      }
      else if (__this->winValueCmb != (UIComboBox *)0x0) {
        UIComboBox::SetSelection(__this->winValueCmb,0,(void *)0x0);
        pUVar16 = __this->winValueCmb;
        if (pUVar16 != (UIComboBox *)0x0) {
          bVar7 = false;
          goto code_r0x000ee728;
        }
      }
      goto LAB_00207248;
    }
    if (1 < (uint)command) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar2._12_4_ = 0;
      auVar2._0_12_ = extraout_var_20;
      auVar47 = auVar2 << 0x20;
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar19 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar19 == (UserState *)0x0))
    goto LAB_00207248;
    pRVar20 = UserState::GetRank(pUVar19,(void *)0x0);
    pUVar27 = extraout_r1_01;
    if (pRVar20 != (Rank *)0x0) {
      pUVar27 = __this->rankUpper;
    }
    if (pRVar20 == (Rank *)0x0 || pUVar27 == (UISliderNum *)0x0) goto LAB_00207248;
    uVar23 = (uint)pRVar20->rankID;
    iVar14 = UISliderNum::GetSelectedIndex(pUVar27,(void *)0x0);
    auVar50 = auVar47._4_12_;
    if ((int)uVar23 <= iVar14) {
      return;
    }
    pUVar27 = __this->rankUpper;
    if (pUVar27 != (UISliderNum *)0x0) goto code_r0x00094f2c;
  }
  uVar52 = func_0x00e899f0();
  pUVar22 = (UIClickButton *)((ulonglong)uVar52 >> 0x20);
  pUVar9 = (UIPanelX *)uVar52;
  uStack_40 = 0x207251;
  module = &cRam0141e5cc;
  piStack_44 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e5cc == '\0') {
    uVar13 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar13;
    uVar13 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar13;
    uVar13 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar13;
    cRam0141e5cc = '\x01';
  }
  pUVar9[1].m_Id = 0x3f800000;
  UIPanelX::_ctor(pUVar9,(void *)0x0);
  pRVar21 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar21 != (Res2DManager *)0x0) {
    module = pRVar21->vUI;
  }
  pRVar33 = frame;
  if (pRVar21 != (Res2DManager *)0x0 && module != (char *)0x0) {
    if (*(int *)(module + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(RoomSearchUI **)(module + 0x10);
    pUVar9[1].m_Rect.m_Width = (float)pUVar22;
    pUVar22 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
    UIClickButton::_ctor(pUVar22,(void *)0x0);
    pUVar9[1].klass = pUVar22;
    command = (int)PTR_DAT_0127ca38;
    pUVar22 = *(UIClickButton **)PTR_DAT_0127ca38;
    func_0x00e87108(pUVar22);
    __this = (RoomSearchUI *)func_0x00e860a0(pUVar22,2);
    pRVar33 = ui;
    if (__this != (RoomSearchUI *)0x0) {
      uVar23 = __this->m_Id;
      if (uVar23 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar23 = __this->m_Id;
      }
      *(undefined1 *)&(__this->m_Rect).m_XMin = 0x27;
      if (uVar23 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&(__this->m_Rect).m_XMin + 1) = (char)(extraout_r3_10 + 1);
      pUVar22 = *(UIClickButton **)command;
      func_0x00e87108(pUVar22);
      module = (char *)func_0x00e860a0(pUVar22,2);
      if (module != (char *)0x0) {
        uVar23 = *(uint *)(module + 0xc);
        if (uVar23 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar23 = *(uint *)(module + 0xc);
        }
        module[0x10] = '(';
        if (uVar23 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        module[0x11] = (char)extraout_r3_10;
        pUVar22 = *(UIClickButton **)command;
        func_0x00e87108(pUVar22);
        command = func_0x00e860a0(pUVar22,2);
        if ((undefined *)command != (undefined *)0x0) {
          uVar23 = *(uint *)(command + 0xc);
          if (uVar23 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar23 = *(uint *)(command + 0xc);
          }
          *(undefined1 *)(command + 0x10) = 0x28;
          if (uVar23 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(char *)(command + 0x11) = (char)extraout_r3_10;
          if (pUVar9[1].klass != (UIButtonBase *)0x0) {
            pUVar22 = (UIClickButton *)0x0;
            UIButtonBase::AddObject(pUVar9[1].klass,0,(UnitUI *)ui,(int)frame,__this,(void *)0x0);
            pRVar33 = frame;
            __this = ui;
            if (pUVar9[1].klass != (UIButtonBase *)0x0) {
              UIButtonBase::AddObject(pUVar9[1].klass,1,(UnitUI *)ui,(int)frame,module,(void *)0x0);
              if (pUVar9[1].klass != (UIButtonBase *)0x0) {
                module = (char *)0x0;
                UIButtonBase::AddObject
                          (pUVar9[1].klass,2,(UnitUI *)ui,(int)frame,(void *)command,(void *)0x0);
                pUVar22 = pUVar9[1].klass;
                if (pUVar22 != (UIClickButton *)0x0) {
                  UVar48 = UIButtonBase::GetObjectRect
                                     ((UIButtonBase *)(apvStack_9c + 4),(int)pUVar22,(void *)0x0);
                  UIClickButton::set_Rect(pUVar22,UVar48,in_stack_ffffff74);
                  if (pUVar9[1].klass != (UIControl *)0x0) {
                    module = (char *)0x0;
                    UIControl::SetParent(pUVar9[1].klass,pUVar9,(void *)0x0);
                    pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                    UIImage::_ctor(pUVar24,(void *)0x0);
                    pUVar9[1].monitor = pUVar24;
                    pUVar22 = (UIClickButton *)0x0;
                    if (pUVar24 != (UIImage *)0x0) {
                      UIImage::AddObject(pUVar24,(UnitUI *)ui,(int)frame,extraout_r3_10 + 1,
                                         (void *)0x0);
                      pUVar22 = pUVar9[1].monitor;
                      if (pUVar22 != (UIClickButton *)0x0) {
                        module = (char *)0x0;
                        UVar48 = UIImage::GetObjectRect((UIImage *)apvStack_9c,pUVar22);
                        UIImage::set_Rect((UIImage *)pUVar22,UVar48,apvStack_9c[0]);
                        if (pUVar9[1].monitor != (UIControl *)0x0) {
                          UIControl::set_Visible(pUVar9[1].monitor,false,(void *)0x0);
                          if (pUVar9[1].monitor != (UIControl *)0x0) {
                            UIControl::SetParent(pUVar9[1].monitor,pUVar9,(void *)0x0);
                            if (pUVar9[1].monitor != (void *)0x0) {
                              module = (char *)0x0;
                              UVar48 = UIImage::get_Rect((UIImage *)auStack_ac,pUVar9[1].monitor);
                              UnityEngine.Rect::get_width(UVar48,apvStack_9c + 0xc);
                              pUVar22 = extraout_r0_12;
                              if (pUVar9[1].monitor != (void *)0x0) {
                                UVar48 = UIImage::get_Rect((UIImage *)auStack_bc,pUVar9[1].monitor);
                                auVar49._0_4_ = UnityEngine.Rect::get_height(UVar48,apvStack_9c + 8)
                                ;
                                auVar49._4_12_ = extraout_var_21;
                                fStack_c0 = 0.0;
                                fStack_c4 = 0.0;
                                UnityEngine.Vector2::_ctor
                                          (auVar49._0_8_,extraout_var_21._4_4_,extraout_var_21._8_4_
                                           ,&fStack_c4);
                                pUVar9[1].m_Rect.m_XMin = fStack_c4;
                                pUVar9[1].m_Rect.m_YMin = fStack_c0;
                                UIPanelX::SetUIHandler(pUVar9,pUVar9,(void *)0x0);
                                UIPanelX::Show(pUVar9,(void *)0x0);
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
  iVar14 = func_0x00e899f0();
  uStack_dc = 0x207573;
  pcStack_e4 = module;
  ppiStack_e0 = &piStack_44;
  if (*(UIControl **)(iVar14 + 0x3c) != (UIControl *)0x0) {
    bVar7 = UIControl::get_Visible(*(UIControl **)(iVar14 + 0x3c),(void *)0x0);
    if (bVar7) {
      if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_002075c4;
      func_0x00e97d5c(&uStack_ec,5);
      (*(code *)*puStack_e8)(uStack_ec);
    }
    if (*(UIControl **)(iVar14 + 0x40) != (UIControl *)0x0) {
      bVar7 = UIControl::get_Visible(*(UIControl **)(iVar14 + 0x40),(void *)0x0);
      if (bVar7) {
        if (*(int *)(iVar14 + 0x40) == 0) goto LAB_002075c4;
        func_0x00e97d5c(&uStack_ec,5);
        (*(code *)*puStack_e8)(uStack_ec);
      }
      return;
    }
  }
LAB_002075c4:
  uVar52 = func_0x00e899f0();
  uStack_f0 = 0x2075c9;
  pRStack_10c = __this;
  puStack_108 = (undefined *)command;
  pUStack_104 = pUVar9;
  puStack_100 = (undefined4 *)iVar14;
  pUStack_fc = pUVar22;
  pRStack_f8 = pRVar33;
  pppiStack_f4 = &ppiStack_e0;
  if (*(int *)((int)uVar52 + 0x3c) == 0) {
    uVar52 = func_0x00e899f0();
    UIControl::get_Rect((UIControl *)uVar52,(void *)((ulonglong)uVar52 >> 0x20));
    return;
  }
  func_0x00e97d5c(&uStack_114,8);
  (*(code *)*puStack_110)
            (uStack_114,(int)((ulonglong)uVar52 >> 0x20),extraout_r2_08,extraout_r3_11,uStack_ec,
             puStack_e8,pcStack_e4,ppiStack_e0,uStack_dc,puStack_110);
  return;
}
