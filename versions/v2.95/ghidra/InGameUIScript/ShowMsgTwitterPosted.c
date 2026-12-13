// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__ShowMsgTwitterPosted (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x226e24

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::ShowMsgTwitterPosted(InGameUIScript *__this,void *method)

{
  char cVar1;
  byte bVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  GameApp *pGVar7;
  GameMode *pGVar8;
  NetStatisticsUIBase *pNVar9;
  InGameUIScript *pIVar10;
  UIStateManager *__this_00;
  NetworkManager *__this_01;
  GameWorld *pGVar11;
  Lobby *__this_02;
  Res2DManager *pRVar12;
  UserStateUI *pUVar13;
  void *pvVar14;
  int iVar15;
  VersusBattleHUD *__this_03;
  int *piVar16;
  Timer *__this_04;
  undefined4 uVar17;
  void *pvVar18;
  System_String *pSVar19;
  NetStatisticsUIBase *pNVar20;
  MessageBoxUI *pMVar21;
  AudioManager *pAVar22;
  MessageBoxUI *pMVar23;
  void *__this_05;
  UIManager *pUVar24;
  InGameUIScript *extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  int action;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  int extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  int extraout_r2_13;
  int killedID;
  code *pcVar25;
  UIImage *__this_06;
  uint uVar26;
  undefined *puVar27;
  NetStatisticsUIBase *pNVar28;
  MessageBoxUI *unaff_r6;
  UIManager *ui;
  NetStatisticsUIBase *unaff_r8;
  NetStatisticsUIBase *unaff_r10;
  NetStatisticsUIBase **ppNVar29;
  void **ppvVar30;
  NetStatisticsUIBase **ppNVar31;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  ulonglong uVar32;
  undefined8 uVar33;
  undefined4 uStackY_124;
  undefined4 *puStackY_120;
  int iStackY_11c;
  uint uStackY_118;
  undefined4 ******ppppppuStackY_114;
  undefined4 uStackY_110;
  undefined4 uStackY_10c;
  undefined4 *puStackY_108;
  int iStackY_104;
  uint uStackY_100;
  void *******pppppppvStackY_fc;
  undefined4 uStackY_f8;
  undefined4 uStackY_f4;
  undefined4 *puStackY_f0;
  int iStackY_ec;
  undefined4 uStackY_e8;
  void ******ppppppvStackY_e4;
  undefined4 uStackY_e0;
  undefined4 uStackY_dc;
  undefined4 *puStackY_d8;
  code *pcStackY_d4;
  void *****pppppvStackY_cc;
  undefined4 uStackY_c8;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  UIStateManager *pUStack_b8;
  int iStack_b0;
  UIImage *pUStack_ac;
  UIManager *pUStack_a8;
  void ****ppppvStack_a4;
  undefined4 uStack_a0;
  void *pvStack_94;
  undefined4 uStack_90;
  void *apvStack_8c [4];
  void *apvStack_7c [4];
  float fStack_6c;
  undefined4 *puStack_68;
  void ***pppvStack_50;
  float fStack_4c;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  NetStatisticsUIBase *pNStack_34;
  undefined *puStack_30;
  void **ppvStack_28;
  InGameUIScript *pIStack_20;
  NetStatisticsUIBase *pNStack_1c;
  NetStatisticsUIBase *pNStack_14;
  
  pNVar28 = (NetStatisticsUIBase *)(apvStack_7c + 0x1d);
  if (cRam0141e81c == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar6;
    cRam0141e81c = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0)) {
    pNVar9 = (NetStatisticsUIBase *)func_0x00e899f0();
    pNStack_14 = (NetStatisticsUIBase *)0x22aecb;
    pNStack_1c = (NetStatisticsUIBase *)0x141e81c;
    pIStack_20 = __this;
    if (cRam0141e820 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127cb14;
    }
    else {
      iVar6 = func_0x00e8e7f8(0xcd);
      *(int *)PTR_DAT_0127cb14 = iVar6;
      cRam0141e820 = '\x01';
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0)) {
      uVar33 = func_0x00e899f0();
      ui = (UIManager *)((ulonglong)uVar33 >> 0x20);
      __this_00 = (UIStateManager *)uVar33;
      puStack_30 = (undefined *)0x141e820;
      pNStack_34 = pNVar9;
      ppvStack_28 = apvStack_7c + 0x19;
      if (cRam0141e824 == '\0') {
        uVar17 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
        uVar17 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
        uVar17 = func_0x00e8e7f8(0xdc);
        *(undefined4 *)PTR_DAT_0127cbe4 = uVar17;
        cRam0141e824 = '\x01';
      }
      puVar27 = PTR_DAT_0127e7f0;
      pUVar24 = __this_00[1].m_UIManager;
      if (ui != pUVar24) {
        return;
      }
      if (pUVar24 != (UIManager *)0x0) {
        cVar1 = *(char *)((int)&pUVar24[1].m_UIMesh + 3);
        iVar6 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar27;
        }
        puVar3 = PTR_DAT_0127cb14;
        if (cVar1 != *(char *)(*(int *)(iVar6 + 0x50) + 8) || extraout_r2_01 != 9) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        ui = (UIManager *)puVar27;
        if (pGVar7 != (GameApp *)0x0) {
          __this_01 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
          __this_00[1].klass = __this_01;
          if (__this_01 != (NetworkManager *)0x0) {
            NetworkManager::CloseConnection(__this_01,(void *)0x0);
            if (__this_00[1].klass == (NetworkManager *)0x0) goto LAB_0022b130;
            NetworkManager::set_IsDisplayErrorBox(__this_00[1].klass,false,(void *)0x0);
          }
          if (__this_00[1].m_UIManager != (UIManager *)0x0) {
            func_0x00e97d5c(&uStack_40,0xd);
            (*(code *)*puStack_3c)(uStack_40);
            iVar6 = *(int *)puVar3;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar7 != (GameApp *)0x0) {
              pGVar11 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
              if (pGVar11 != (GameWorld *)0x0) {
                GameWorld::set_Exit(pGVar11,true,(void *)0x0);
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (__this_02 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(__this_02,false,(void *)0x0);
                iVar6 = *(int *)puVar3;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar7 != (GameApp *)0x0) &&
                   (pGVar11 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar11 != (GameWorld *)0x0
                   )) {
                  GameWorld::SubmitBattleScores(pGVar11,(void *)0x0);
                  UIStateManager::FrGoToPhase(__this_00,0x10,false,false,false,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
LAB_0022b130:
      iVar6 = func_0x00e899f0();
      fStack_4c = 3.185977e-39;
      __this_06 = (UIImage *)0x141e828;
      pppvStack_50 = &ppvStack_28;
      if (cRam0141e828 == '\0') {
        uVar17 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
        uVar17 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
        cRam0141e828 = '\x01';
      }
      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar12 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar12,0,true,(void *)0x0);
        pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar12 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar12,0xf,true,(void *)0x0);
          pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar12 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar12,0x11,true,(void *)0x0);
            pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar12 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar12,9,true,(void *)0x0);
              pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar12 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar12,0x1b,true,(void *)0x0);
                pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar12 != (Res2DManager *)0x0) {
                  Res2DManager::FreeDataTable(pRVar12,*(int *)(iVar6 + 0x4c),(void *)0x0);
                  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar12 != (Res2DManager *)0x0) {
                    Res2DManager::FreeDataTable(pRVar12,0,(void *)0x0);
                    __this_06 = (UIImage *)0x1;
                    do {
                      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                      if (pRVar12 == (Res2DManager *)0x0) goto LAB_0022b368;
                      Res2DManager::FreeDataTable(pRVar12,(int)__this_06,(void *)0x0);
                      __this_06 = (UIImage *)((int)&__this_06->klass + 1);
                    } while ((int)__this_06 < 0xd);
                    if (*(UIManager **)(iVar6 + 0x24) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar6 + 0x24),(void *)0x0);
                      if (*(UIManager **)(iVar6 + 0x24) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar6 + 0x24),(void *)0x0);
                        if (*(UIManager **)(iVar6 + 0x28) != (UIManager *)0x0) {
                          UIManager::Destory(*(UIManager **)(iVar6 + 0x28),(void *)0x0);
                          if (*(UIManager **)(iVar6 + 0x28) != (UIManager *)0x0) {
                            UIManager::RemoveAll(*(UIManager **)(iVar6 + 0x28),(void *)0x0);
                            pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                            if (pRVar12 != (Res2DManager *)0x0) {
                              __this_06 = pRVar12->vUI;
                            }
                            if (pRVar12 != (Res2DManager *)0x0 && __this_06 != (UIImage *)0x0) {
                              if ((uint)__this_06->m_Id < 0x17) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              ui = (UIManager *)__this_06[1].m_ClipRect.m_Width;
                              __this_06 = (UIImage *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                              UIImage::_ctor(__this_06,(void *)0x0);
                              if (__this_06 != (UIImage *)0x0) {
                                UIImage::AddObject(__this_06,(UnitUI *)ui,0,0,(void *)0x0);
                                value = UIImage::GetObjectRect((UIImage *)apvStack_7c,__this_06);
                                UIImage::set_Rect(__this_06,value,apvStack_7c[0]);
                                color = UnityEngine.Color::get_black(apvStack_8c,(void *)0x0);
                                UIImage::SetColor(__this_06,color,apvStack_8c[0]);
                                ui = (UIManager *)PTR_DAT_0127ccd8;
                                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                                  color.r = (float)func_0x00e97f1c();
                                  color.g = (float)extraout_var._0_4_;
                                  color.b = (float)extraout_var._4_4_;
                                  color.a = (float)extraout_var._8_4_;
                                }
                                uStack_90 = 0;
                                pvStack_94 = (void *)0x0;
                                UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_94);
                                UIImage::SetSize(__this_06,color._0_8_,pvStack_94);
                                if (*(int *)(iVar6 + 0x24) != 0) {
                                  func_0x00e97d5c(&fStack_6c,6);
                                  (*(code *)*puStack_68)(fStack_6c,__this_06);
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
LAB_0022b368:
      uVar33 = func_0x00e899f0();
      iVar15 = (int)((ulonglong)uVar33 >> 0x20);
      uStack_a0 = 0x22b36d;
      if (*(int *)((int)uVar33 + 0x38) != 0) {
        pUStack_b8 = __this_00;
        iStack_b0 = iVar6;
        pUStack_ac = __this_06;
        pUStack_a8 = ui;
        ppppvStack_a4 = &pppvStack_50;
        func_0x00e97d5c(&uStack_c0,0x14);
        pcVar25 = (code *)*puStack_bc;
        (*pcVar25)(uStack_c0,iVar15,action,killedID);
        pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar13 == (UserStateUI *)0x0) {
          iVar6 = func_0x00e899f0();
          uStackY_c8 = 0x22b3c1;
          pcStackY_d4 = pcVar25;
          pppppvStackY_cc = &ppppvStack_a4;
          if (cRam0141e82c == '\0') {
            uVar17 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar17;
            cRam0141e82c = '\x01';
          }
          if (*(int *)(iVar6 + 0x38) != 0) {
            pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pUVar13 == (UserStateUI *)0x0) ||
               (pvVar14 = UserStateUI::GetWaitVSRebirth(pUVar13,(void *)0x0), pvVar14 == (void *)0x0
               )) {
              iVar15 = func_0x00e899f0();
              uStackY_e0 = 0x22b42f;
              uStackY_e8 = 0x141e82c;
              iStackY_ec = iVar6;
              ppppppvStackY_e4 = &pppppvStackY_cc;
              if (cRam0141e830 == '\0') {
                uVar17 = func_0x00e8e7f8(0x3ed);
                *(undefined4 *)PTR_DAT_0127f004 = uVar17;
                uVar17 = func_0x00e8e7f8(0x3ec);
                *(undefined4 *)PTR_DAT_0127edc8 = uVar17;
                cRam0141e830 = '\x01';
              }
              __this_03 = *(VersusBattleHUD **)(iVar15 + 0x38);
              if (__this_03 != (VersusBattleHUD *)0x0) {
                uVar26 = (uint)*(byte *)((int)__this_03->klass + 0xa8);
                pvVar14 = *(void **)PTR_DAT_0127f004;
                if ((*(byte *)((int)pvVar14 + 0xa8) <= uVar26) &&
                   (*(void **)(*(int *)((int)__this_03->klass + 0x58) +
                               (uint)*(byte *)((int)pvVar14 + 0xa8) * 4 + -4) == pvVar14)) {
                  VersusBattleHUD::WaitVSRebirthStart(__this_03,pvVar14);
                }
                pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pUVar13 == (UserStateUI *)0x0) ||
                   (pvVar14 = UserStateUI::GetWaitVSRebirth(pUVar13,(void *)0x0),
                   pvVar14 == (void *)0x0)) {
                  iVar6 = func_0x00e899f0();
                  uStackY_f8 = 0x22b4e3;
                  iStackY_104 = iVar15;
                  uStackY_100 = uVar26;
                  pppppppvStackY_fc = &ppppppvStackY_e4;
                  if (cRam0141e834 == '\0') {
                    uVar17 = func_0x00e8e7f8(0x3ed);
                    *(undefined4 *)PTR_DAT_0127f004 = uVar17;
                    uVar17 = func_0x00e8e7f8(0x3ec);
                    *(undefined4 *)PTR_DAT_0127edc8 = uVar17;
                    cRam0141e834 = '\x01';
                  }
                  piVar16 = *(int **)(iVar6 + 0x38);
                  if (piVar16 != (int *)0x0) {
                    uVar26 = (uint)*(byte *)(*piVar16 + 0xa8);
                    pvVar14 = *(void **)PTR_DAT_0127f004;
                    if (((*(byte *)((int)pvVar14 + 0xa8) <= uVar26) &&
                        (*(void **)(*(int *)(*piVar16 + 0x58) +
                                    (uint)*(byte *)((int)pvVar14 + 0xa8) * 4 + -4) == pvVar14)) &&
                       ((WaitVSRebirthHUD *)piVar16[0x26] != (WaitVSRebirthHUD *)0x0)) {
                      WaitVSRebirthHUD::Hide((WaitVSRebirthHUD *)piVar16[0x26],pvVar14);
                    }
                    pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if ((pUVar13 == (UserStateUI *)0x0) ||
                       (pvVar14 = UserStateUI::GetWaitVSRebirth(pUVar13,(void *)0x0),
                       pvVar14 == (void *)0x0)) {
                      iVar15 = func_0x00e899f0();
                      uStackY_110 = 0x22b59f;
                      iStackY_11c = iVar6;
                      uStackY_118 = uVar26;
                      ppppppuStackY_114 = &pppppppvStackY_fc;
                      if (cRam0141e838 == '\0') {
                        uVar17 = func_0x00e8e7f8(0x3ed);
                        *(undefined4 *)PTR_DAT_0127f004 = uVar17;
                        uVar17 = func_0x00e8e7f8(0x3ec);
                        *(undefined4 *)PTR_DAT_0127edc8 = uVar17;
                        cRam0141e838 = '\x01';
                      }
                      piVar16 = *(int **)(iVar15 + 0x38);
                      if (piVar16 != (int *)0x0) {
                        pvVar14 = *(void **)PTR_DAT_0127f004;
                        if ((((uint)*(byte *)((int)pvVar14 + 0xa8) <=
                              (uint)*(byte *)(*piVar16 + 0xa8)) &&
                            (*(void **)(*(int *)(*piVar16 + 0x58) +
                                        (uint)*(byte *)((int)pvVar14 + 0xa8) * 4 + -4) == pvVar14))
                           && ((WaitVSRebirthHUD *)piVar16[0x26] != (WaitVSRebirthHUD *)0x0)) {
                          WaitVSRebirthHUD::OnRebirth((WaitVSRebirthHUD *)piVar16[0x26],pvVar14);
                        }
                        pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                        if ((pUVar13 == (UserStateUI *)0x0) ||
                           (pvVar14 = UserStateUI::GetWaitVSRebirth(pUVar13,(void *)0x0),
                           pvVar14 == (void *)0x0)) {
                          iVar6 = func_0x00e899f0();
                          if (cRam0141e83c == '\x01') {
                            uVar17 = *(undefined4 *)PTR_DAT_0127ccb4;
                          }
                          else {
                            uVar17 = func_0x00e8e7f8(0xda);
                            *(undefined4 *)PTR_DAT_0127ccb4 = uVar17;
                            cRam0141e83c = '\x01';
                          }
                          __this_04 = (Timer *)func_0x00e919f4(uVar17);
                          Timer::_ctor(__this_04,(void *)0x0);
                          *(Timer **)(iVar6 + 0x5c) = __this_04;
                          *(undefined4 *)(iVar6 + 0x10) = 0xffffffff;
                          *(undefined4 *)(iVar6 + 0x14) = 0xffffffff;
                          *(undefined4 *)(iVar6 + 0x18) = 0xffffffff;
                          if (pcRam014249f4 == (code *)0x0) {
                            pcRam014249f4 =
                                 (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*pcRam014249f4)(iVar6);
                          return;
                        }
                        func_0x00e97d9c(&uStackY_124,2,*(undefined4 *)PTR_DAT_0127edc8);
                        (*(code *)*puStackY_120)(uStackY_124);
                      }
                      return;
                    }
                    func_0x00e97d9c(&uStackY_10c,1,*(undefined4 *)PTR_DAT_0127edc8);
                    (*(code *)*puStackY_108)(uStackY_10c);
                  }
                  return;
                }
                func_0x00e97d9c(&uStackY_f4,0,*(undefined4 *)PTR_DAT_0127edc8);
                (*(code *)*puStackY_f0)(uStackY_f4);
              }
              return;
            }
            func_0x00e97d9c(&uStackY_dc,3,*(undefined4 *)PTR_DAT_0127edc8);
            (*(code *)*puStackY_d8)(uStackY_dc);
          }
          return;
        }
        UserStateUI::PushKillInfo(pUVar13,iVar15,action,killedID,(void *)0x0);
      }
      return;
    }
    bVar4 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
    iVar6 = UIStateManager::FrGetCurrentPhase((UIStateManager *)pNVar9,(void *)0x0);
    if (!bVar4) {
      if (iVar6 != 0x10) {
        return;
      }
      if (pNVar9->facebookImg == (UIClickButton *)0x0) {
        return;
      }
      uVar32 = ZEXT48(pNVar9->facebookImg);
      ppvVar30 = apvStack_7c + 0x1b;
      pvVar14 = extraout_r2_00;
      pIVar10 = pIStack_20;
      pNVar28 = pNStack_1c;
      goto code_r0x002661a8;
    }
    if ((iVar6 != 0x10) || (pNVar9->ipadImg == (UIImage *)0x0)) {
      return;
    }
    uVar32 = ZEXT48(pNVar9->ipadImg);
    ppNVar29 = apvStack_7c + 0x1b;
    pvVar14 = extraout_r2_00;
    pIVar10 = pIStack_20;
    pNVar9 = pNStack_1c;
  }
  else {
    bVar4 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
    iVar6 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
    if (!bVar4) {
      if (iVar6 != 0x10) {
        return;
      }
      pIVar10 = (InGameUIScript *)__this->statisticsUI;
      if (pIVar10 == (InGameUIScript *)0x0) {
        return;
      }
      ppvVar30 = apvStack_7c + 0x16;
      pNVar28 = (NetStatisticsUIBase *)0x141ecec;
      pvVar14 = extraout_r2;
      if (cRam0141ecec == '\0') {
        uVar17 = func_0x00e8e7f8(0x123,0);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
        uVar17 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
        uVar17 = func_0x00e8f1d0(0x4bb);
        *(undefined4 *)PTR_DAT_0127f0c8 = uVar17;
        uVar17 = func_0x00e8f1d0(0x84);
        *(undefined4 *)PTR_DAT_0127c910 = uVar17;
        cRam0141ecec = '\x01';
        pvVar14 = extraout_r2_08;
      }
      if (pIVar10->statisticsUI == (StatisticsBaseUI *)0x0) {
        return;
      }
      pvVar18 = *(void **)PTR_DAT_0127ccd8;
      if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) && (*(int *)((int)pvVar18 + 0x60) == 0)) {
        pvVar18 = (void *)func_0x00e97f1c();
        pvVar14 = extraout_r2_09;
      }
      pSVar19 = UIConstant::GetMessage(pvVar18,0x2a,pvVar14);
      if (pSVar19 != (System_String *)0x0) {
        unaff_r8 = (NetStatisticsUIBase *)
                   System.String::Replace
                             (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                              *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        pNVar28 = (NetStatisticsUIBase *)PTR_DAT_0127e7f0;
        unaff_r6 = (MessageBoxUI *)pIVar10->statisticsUI;
        iVar6 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)pNVar28;
        }
        if ((unaff_r6 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateConfirm
                      (unaff_r6,(System_String *)unaff_r8,*(byte *)(*(int *)(iVar6 + 0x50) + 0x2c),
                       *(byte *)(*(int *)(iVar6 + 0x50) + 0x17),(void *)0x0),
           pIVar10->statisticsUI != (StatisticsBaseUI *)0x0)) {
          func_0x00e97d5c(&pIStack_20,0xe);
          (*pNStack_1c->klass)(pIStack_20);
          return;
        }
      }
      pNStack_14 = (NetStatisticsUIBase *)(StatisticsBaseUI::ShowMsgFacebookPosted + 1);
      uVar32 = func_0x00e899f0();
      pvVar14 = extraout_r2_10;
code_r0x002661a8:
      pvVar18 = (void *)uVar32;
      ppvVar30[-1] = pNStack_14;
      ppvVar30[-2] = apvStack_7c + 0x1d;
      ppvVar30[-3] = unaff_r6;
      ppvVar30[-4] = pNVar28;
      ppvVar30[-5] = pIVar10;
      ppvVar30[-6] = unaff_r8;
      puVar27 = (undefined *)0x141ecf0;
      if (cRam0141ecf0 == '\0') {
        uVar17 = func_0x00e8e7f8(0x123,(int)(uVar32 >> 0x20));
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
        uVar17 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
        uVar17 = func_0x00e8f1d0(0x4bb);
        *(undefined4 *)PTR_DAT_0127f0c8 = uVar17;
        uVar17 = func_0x00e8f1d0(0x84);
        *(undefined4 *)PTR_DAT_0127c910 = uVar17;
        cRam0141ecf0 = '\x01';
        pvVar14 = extraout_r2_11;
      }
      if (*(int *)((int)pvVar18 + 0x3c) == 0) {
        return;
      }
      __this_05 = *(void **)PTR_DAT_0127ccd8;
      if (((*(byte *)((int)__this_05 + 0xad) & 1) != 0) && (*(int *)((int)__this_05 + 0x60) == 0)) {
        __this_05 = (void *)func_0x00e97f1c();
        pvVar14 = extraout_r2_12;
      }
      pSVar19 = UIConstant::GetMessage(__this_05,0x27,pvVar14);
      if (pSVar19 != (System_String *)0x0) {
        unaff_r8 = (NetStatisticsUIBase *)
                   System.String::Replace
                             (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                              *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        puVar27 = PTR_DAT_0127e7f0;
        unaff_r6 = *(MessageBoxUI **)((int)pvVar18 + 0x3c);
        iVar6 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar27;
        }
        if (unaff_r6 != (MessageBoxUI *)0x0) {
          bVar5 = *(byte *)(*(int *)(iVar6 + 0x50) + 0x1a);
          bVar2 = *(byte *)(*(int *)(iVar6 + 0x50) + 0x2c);
          ppvVar30[-9] = (void *)0x0;
          MessageBoxUI::CreateConfirm(unaff_r6,(System_String *)unaff_r8,bVar2,bVar5,ppvVar30[-9]);
          if (*(int *)((int)pvVar18 + 0x3c) != 0) {
            func_0x00e97d5c(ppvVar30 + -8,0xe);
            (**(code **)ppvVar30[-7])(ppvVar30[-8]);
            return;
          }
        }
      }
      uVar33 = func_0x00e899f0();
      pMVar23 = (MessageBoxUI *)((ulonglong)uVar33 >> 0x20);
      pvVar14 = (void *)uVar33;
      ppvVar30[-10] = StatisticsBaseUI::HandleEvent + 1;
      ppvVar30[-0xb] = ppvVar30 + -2;
      ppvVar30[-0xc] = unaff_r6;
      ppvVar30[-0xd] = puVar27;
      ppvVar30[-0xe] = pvVar18;
      ppvVar30[-0xf] = unaff_r10;
      ppvVar30[-0x10] = unaff_r8;
      puVar27 = (undefined *)0x141ecf4;
      if (cRam0141ecf4 == '\0') {
        uVar17 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
        uVar17 = func_0x00e8e7f8(0x284);
        *(undefined4 *)PTR_DAT_0127e1d0 = uVar17;
        cRam0141ecf4 = '\x01';
      }
      pMVar21 = *(MessageBoxUI **)((int)pvVar14 + 0x34);
      bVar4 = pMVar23 == pMVar21;
      if (!bVar4) {
        pMVar21 = *(MessageBoxUI **)((int)pvVar14 + 0x38);
      }
      if (bVar4 || pMVar23 == pMVar21) {
        return;
      }
      pMVar21 = *(MessageBoxUI **)((int)pvVar14 + 0x3c);
      if (pMVar23 != pMVar21) {
        return;
      }
      if (pMVar21 != (MessageBoxUI *)0x0) {
        bVar5 = MessageBoxUI::GetEventID(pMVar21,(void *)0x0);
        pAVar22 = (AudioManager *)PTR_DAT_0127e7f0;
        iVar6 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)pAVar22;
        }
        uVar33 = CONCAT44(*(int *)(iVar6 + 0x50),iVar6);
        if (bVar5 == *(byte *)(*(int *)(iVar6 + 0x50) + 0x17)) {
          pAVar22 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar27 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pMVar23 = (MessageBoxUI *)0x0;
          if (pAVar22 == (AudioManager *)0x0) goto LAB_0026642e;
          AudioManager::PlaySound
                    (pAVar22,(System_String *)**(undefined4 **)(*(int *)puVar27 + 0x50),(void *)0x0)
          ;
          if (extraout_r2_13 != 9) {
            return;
          }
          if (*(int *)((int)pvVar14 + 0x3c) != 0) goto LAB_00266416;
          uVar33 = func_0x00e899f0();
        }
        iVar6 = (int)((ulonglong)uVar33 >> 0x20);
        if (((*(byte *)((int)uVar33 + 0xad) & 1) != 0) && (*(int *)((int)uVar33 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)((int)pAVar22->klass + 0x50);
        }
        if (bVar5 != *(byte *)(iVar6 + 0x1a)) {
          return;
        }
        pMVar23 = (MessageBoxUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar27 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pMVar23 != (MessageBoxUI *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pMVar23,
                     (System_String *)**(undefined4 **)(*(int *)puVar27 + 0x50),(void *)0x0);
          if (extraout_r2_13 != 9) {
            return;
          }
          if (*(int *)((int)pvVar14 + 0x3c) != 0) {
LAB_00266416:
            func_0x00e97d5c(ppvVar30 + -0x12,0xd);
            (**(code **)ppvVar30[-0x11])(ppvVar30[-0x12]);
            return;
          }
        }
      }
LAB_0026642e:
      uVar33 = func_0x00e899f0();
      pvVar18 = (void *)uVar33;
      ppvVar30[-0x13] = (void *)0x266433;
      ppvVar30[-0x14] = ppvVar30 + -0xb;
      ppvVar30[-0x15] = pMVar23;
      ppvVar30[-0x16] = puVar27;
      ppvVar30[-0x17] = pvVar14;
      if (cRam0141ecf8 == '\x01') {
        iVar6 = *(int *)PTR_DAT_0127f518;
      }
      else {
        iVar6 = func_0x00e8e7f8(0x45d);
        *(int *)PTR_DAT_0127f518 = iVar6;
        cRam0141ecf8 = '\x01';
      }
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.Object::_ctor(pvVar18,(void *)0x0);
      *(int *)((int)pvVar18 + 8) = (int)((ulonglong)uVar33 >> 0x20);
      *(undefined1 *)((int)pvVar18 + 0x2c) = 0;
      return;
    }
    if ((iVar6 != 0x10) || (pNVar9 = __this->netStatisticsUI, pNVar9 == (NetStatisticsUIBase *)0x0))
    {
      return;
    }
    puVar27 = (undefined *)0x141eaa8;
    pvVar14 = extraout_r2;
    if (cRam0141eaa8 == '\0') {
      uVar17 = func_0x00e8e7f8(0x123,0);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
      uVar17 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
      uVar17 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar17;
      uVar17 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar17;
      cRam0141eaa8 = '\x01';
      pvVar14 = extraout_r2_02;
    }
    if (pNVar9->msgUI == (MessageBoxUI *)0x0) {
      return;
    }
    pvVar18 = *(void **)PTR_DAT_0127ccd8;
    if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) && (*(int *)((int)pvVar18 + 0x60) == 0)) {
      pvVar18 = (void *)func_0x00e97f1c();
      pvVar14 = extraout_r2_03;
    }
    pSVar19 = UIConstant::GetMessage(pvVar18,0x2a,pvVar14);
    if (pSVar19 != (System_String *)0x0) {
      unaff_r8 = (NetStatisticsUIBase *)
                 System.String::Replace
                           (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar27 = PTR_DAT_0127e7f0;
      unaff_r6 = pNVar9->msgUI;
      iVar6 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar27;
      }
      if ((unaff_r6 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateConfirm
                    (unaff_r6,(System_String *)unaff_r8,*(byte *)(*(int *)(iVar6 + 0x50) + 0x2c),
                     *(byte *)(*(int *)(iVar6 + 0x50) + 0x17),(void *)0x0),
         pNVar9->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(&pIStack_20,0xe);
        (*pNStack_1c->klass)(pIStack_20);
        return;
      }
    }
    func_0x00e899f0();
    ppvStack_28 = (void **)(UIConstant::GetMessage + 1);
    ppNVar29 = &pNStack_34;
    pNVar28 = (NetStatisticsUIBase *)(apvStack_7c + 0x14);
    pNStack_34 = pNVar9;
    puStack_30 = puVar27;
    if (cRam0141edc0 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127ccd8;
    }
    else {
      iVar6 = func_0x00e8e7f8(0x123);
      *(int *)PTR_DAT_0127ccd8 = iVar6;
      cRam0141edc0 = '\x01';
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)PTR_DAT_0127ccd8;
    }
    iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x2b0);
    if (iVar6 != 0) {
      if (*(InGameUIScript **)(iVar6 + 0xc) <= extraout_r1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return;
    }
    pNStack_14 = (NetStatisticsUIBase *)0x242d43;
    uVar32 = func_0x00e899f0();
    pvVar14 = extraout_r2_04;
    pIVar10 = extraout_r1;
    pNVar9 = (NetStatisticsUIBase *)0x0;
  }
  pNVar20 = (NetStatisticsUIBase *)uVar32;
  ppNVar29[-1] = pNStack_14;
  ppNVar29[-2] = pNVar28;
  ppNVar29[-3] = (NetStatisticsUIBase *)unaff_r6;
  ppNVar29[-4] = pNVar9;
  ppNVar29[-5] = (NetStatisticsUIBase *)pIVar10;
  ppNVar29[-6] = unaff_r8;
  pNVar28 = (NetStatisticsUIBase *)0x141eaac;
  if (cRam0141eaac == '\0') {
    uVar17 = func_0x00e8e7f8(0x123,(int)(uVar32 >> 0x20));
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    uVar17 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar17;
    uVar17 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar17;
    cRam0141eaac = '\x01';
    pvVar14 = extraout_r2_05;
  }
  if (pNVar20->msgUI == (MessageBoxUI *)0x0) {
    return;
  }
  pvVar18 = *(void **)PTR_DAT_0127ccd8;
  if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) && (*(int *)((int)pvVar18 + 0x60) == 0)) {
    pvVar18 = (void *)func_0x00e97f1c();
    pvVar14 = extraout_r2_06;
  }
  pSVar19 = UIConstant::GetMessage(pvVar18,0x27,pvVar14);
  if (pSVar19 != (System_String *)0x0) {
    unaff_r8 = (NetStatisticsUIBase *)
               System.String::Replace
                         (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pNVar28 = (NetStatisticsUIBase *)PTR_DAT_0127e7f0;
    unaff_r6 = pNVar20->msgUI;
    iVar6 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)pNVar28;
    }
    if (unaff_r6 != (MessageBoxUI *)0x0) {
      bVar5 = *(byte *)(*(int *)(iVar6 + 0x50) + 0x1a);
      bVar2 = *(byte *)(*(int *)(iVar6 + 0x50) + 0x2c);
      ppNVar29[-9] = (NetStatisticsUIBase *)0x0;
      MessageBoxUI::CreateConfirm(unaff_r6,(System_String *)unaff_r8,bVar2,bVar5,ppNVar29[-9]);
      if (pNVar20->msgUI != (MessageBoxUI *)0x0) {
        func_0x00e97d5c(ppNVar29 + -8,0xe);
        (*ppNVar29[-7]->klass)(ppNVar29[-8]);
        return;
      }
    }
  }
  uVar33 = func_0x00e899f0();
  pMVar23 = (MessageBoxUI *)((ulonglong)uVar33 >> 0x20);
  pNVar9 = (NetStatisticsUIBase *)uVar33;
  ppNVar29[-10] = (NetStatisticsUIBase *)(NetStatisticsUIBase::HandleEvent + 1);
  ppNVar29[-0xb] = (NetStatisticsUIBase *)(ppNVar29 + -2);
  ppNVar29[-0xc] = (NetStatisticsUIBase *)unaff_r6;
  ppNVar29[-0xd] = pNVar28;
  ppNVar29[-0xe] = pNVar20;
  ppNVar29[-0xf] = unaff_r10;
  ppNVar29[-0x10] = unaff_r8;
  pNVar28 = (NetStatisticsUIBase *)0x141eab0;
  if (cRam0141eab0 == '\0') {
    uVar17 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar17;
    cRam0141eab0 = '\x01';
  }
  pMVar21 = (MessageBoxUI *)pNVar9->twitterImg;
  bVar4 = pMVar23 == pMVar21;
  if (!bVar4) {
    pMVar21 = (MessageBoxUI *)pNVar9->facebookImg;
  }
  if (bVar4 || pMVar23 == pMVar21) {
    return;
  }
  pMVar21 = pNVar9->msgUI;
  if (pMVar23 != pMVar21) {
    return;
  }
  if (pMVar21 != (MessageBoxUI *)0x0) {
    bVar5 = MessageBoxUI::GetEventID(pMVar21,(void *)0x0);
    pAVar22 = (AudioManager *)PTR_DAT_0127e7f0;
    iVar6 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)pAVar22;
    }
    uVar33 = CONCAT44(*(int *)(iVar6 + 0x50),iVar6);
    if (bVar5 == *(byte *)(*(int *)(iVar6 + 0x50) + 0x17)) {
      pAVar22 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar28 = (NetStatisticsUIBase *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pMVar23 = (MessageBoxUI *)0x0;
      if (pAVar22 == (AudioManager *)0x0) goto LAB_00242fca;
      AudioManager::PlaySound
                (pAVar22,(System_String *)**(undefined4 **)(*(int *)pNVar28 + 0x50),(void *)0x0);
      if (extraout_r2_07 != 9) {
        return;
      }
      if (pNVar9->msgUI != (MessageBoxUI *)0x0) goto LAB_00242fb2;
      uVar33 = func_0x00e899f0();
    }
    iVar6 = (int)((ulonglong)uVar33 >> 0x20);
    if (((*(byte *)((int)uVar33 + 0xad) & 1) != 0) && (*(int *)((int)uVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)((int)pAVar22->klass + 0x50);
    }
    if (bVar5 != *(byte *)(iVar6 + 0x1a)) {
      return;
    }
    pMVar23 = (MessageBoxUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar28 = (NetStatisticsUIBase *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pMVar23 != (MessageBoxUI *)0x0) {
      AudioManager::PlaySound
                ((AudioManager *)pMVar23,(System_String *)**(undefined4 **)(*(int *)pNVar28 + 0x50),
                 (void *)0x0);
      if (extraout_r2_07 != 9) {
        return;
      }
      if (pNVar9->msgUI != (MessageBoxUI *)0x0) {
LAB_00242fb2:
        func_0x00e97d5c(ppNVar29 + -0x12,0xd);
        (*ppNVar29[-0x11]->klass)(ppNVar29[-0x12]);
        return;
      }
    }
  }
LAB_00242fca:
  uVar33 = func_0x00e899f0();
  pvVar14 = (void *)uVar33;
  ppNVar29[-0x13] = (NetStatisticsUIBase *)0x242fcf;
  ppNVar29[-0x14] = (NetStatisticsUIBase *)(ppNVar29 + -0xb);
  ppNVar29[-0x15] = (NetStatisticsUIBase *)pMVar23;
  ppNVar31 = ppNVar29 + -0x16;
  *ppNVar31 = pNVar28;
  ppNVar29[-0x17] = pNVar9;
  if (cRam0141eab4 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar6;
    cRam0141eab4 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  ppNVar29[-0x13] = ppNVar29[-0x13];
  ppNVar29[-0x14] = ppNVar29[-0x14];
  ppNVar29[-0x15] = ppNVar29[-0x15];
  *ppNVar31 = *ppNVar31;
  ppNVar29[-0x17] = ppNVar29[-0x17];
  if (cRam0141ea9c == '\0') {
    uVar17 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar17;
    uVar17 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar17;
    cRam0141ea9c = '\x01';
  }
  pvVar18 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar18,*(void **)PTR_DAT_0127df04);
  *(void **)((int)pvVar14 + 0x34) = pvVar18;
  System.Object::_ctor(pvVar14,(void *)0x0);
  *(int *)((int)pvVar14 + 8) = (int)((ulonglong)uVar33 >> 0x20);
  *(undefined1 *)((int)pvVar14 + 0x2c) = 0;
  return;
}
