// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__ShowMsgFacebookPosted (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x226ecc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::ShowMsgFacebookPosted(InGameUIScript *__this,void *method)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  GameApp *pGVar5;
  GameMode *__this_00;
  NetStatisticsUIBase *pNVar6;
  StatisticsBaseUI *pSVar7;
  UIStateManager *__this_01;
  NetworkManager *__this_02;
  GameWorld *pGVar8;
  Lobby *__this_03;
  Res2DManager *pRVar9;
  UserStateUI *pUVar10;
  void *pvVar11;
  int iVar12;
  VersusBattleHUD *__this_04;
  int *piVar13;
  Timer *__this_05;
  undefined4 uVar14;
  void *pvVar15;
  System_String *pSVar16;
  MessageBoxUI *pMVar17;
  AudioManager *pAVar18;
  float fVar19;
  UIManager *pUVar20;
  MessageBoxUI *pMVar21;
  void *extraout_r2;
  undefined *extraout_r2_00;
  int action;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  int extraout_r2_06;
  int killedID;
  code *pcVar22;
  undefined *puVar23;
  UIImage *__this_06;
  uint uVar24;
  undefined *puVar25;
  MessageBoxUI *unaff_r6;
  UIManager *ui;
  System_String *unaff_r8;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  undefined8 uVar26;
  undefined4 uStackY_114;
  undefined4 *puStackY_110;
  int iStackY_10c;
  uint uStackY_108;
  System_String ******ppppppSStackY_104;
  undefined4 uStackY_100;
  undefined4 uStackY_fc;
  undefined4 *puStackY_f8;
  int iStackY_f4;
  uint uStackY_f0;
  System_String *****pppppSStackY_ec;
  undefined4 uStackY_e8;
  undefined4 uStackY_e4;
  undefined4 *puStackY_e0;
  int iStackY_dc;
  undefined4 uStackY_d8;
  System_String ****ppppSStackY_d4;
  undefined4 uStackY_d0;
  undefined4 uStackY_cc;
  undefined4 *puStackY_c8;
  code *pcStackY_c4;
  System_String ***pppSStackY_bc;
  undefined4 uStackY_b8;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  UIStateManager *pUStack_a8;
  int iStack_a0;
  UIImage *pUStack_9c;
  UIManager *pUStack_98;
  System_String **ppSStack_94;
  undefined4 uStack_90;
  void *pvStack_84;
  undefined4 uStack_80;
  void *apvStack_7c [4];
  void *apvStack_6c [4];
  float fStack_5c;
  undefined4 *puStack_58;
  undefined *puStack_48;
  UIManager *pUStack_44;
  System_String *pSStack_40;
  MessageBoxUI *pMStack_30;
  void **ppvStack_2c;
  undefined4 uStack_20;
  undefined4 *in_stack_ffffffe4;
  
  if (cRam0141e820 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e820 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 == (GameApp *)0x0) ||
     (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 == (GameMode *)0x0)) {
    uVar26 = func_0x00e899f0();
    ui = (UIManager *)((ulonglong)uVar26 >> 0x20);
    __this_01 = (UIStateManager *)uVar26;
    uStack_20 = 0x141e820;
    if (cRam0141e824 == '\0') {
      uVar14 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
      uVar14 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
      uVar14 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar14;
      cRam0141e824 = '\x01';
    }
    puVar25 = PTR_DAT_0127e7f0;
    pUVar20 = __this_01[1].m_UIManager;
    if (ui != pUVar20) {
      return;
    }
    puVar23 = extraout_r2_00;
    if (pUVar20 != (UIManager *)0x0) {
      cVar1 = *(char *)((int)&pUVar20[1].m_UIMesh + 3);
      iVar4 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar25;
      }
      puVar23 = PTR_DAT_0127cb14;
      if (cVar1 != *(char *)(*(int *)(iVar4 + 0x50) + 8) || extraout_r2_00 != (undefined *)0x9) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      ui = (UIManager *)puVar25;
      if (pGVar5 != (GameApp *)0x0) {
        __this_02 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
        __this_01[1].klass = __this_02;
        if (__this_02 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(__this_02,(void *)0x0);
          if (__this_01[1].klass == (NetworkManager *)0x0) goto LAB_0022b130;
          NetworkManager::set_IsDisplayErrorBox(__this_01[1].klass,false,(void *)0x0);
        }
        if (__this_01[1].m_UIManager != (UIManager *)0x0) {
          func_0x00e97d5c(&pMStack_30,0xd);
          (**ppvStack_2c)(pMStack_30);
          if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar5 != (GameApp *)0x0) {
            pGVar8 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
            if (pGVar8 != (GameWorld *)0x0) {
              GameWorld::set_Exit(pGVar8,true,(void *)0x0);
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (__this_03 != (Lobby *)0x0) {
              Lobby::set_IsMasterPlayer(__this_03,false,(void *)0x0);
              if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar5 != (GameApp *)0x0) &&
                 (pGVar8 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
                GameWorld::SubmitBattleScores(pGVar8,(void *)0x0);
                UIStateManager::FrGoToPhase(__this_01,0x10,false,false,false,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
LAB_0022b130:
    iVar4 = func_0x00e899f0();
    __this_06 = (UIImage *)0x141e828;
    puStack_48 = puVar23;
    pUStack_44 = ui;
    pSStack_40 = (System_String *)(apvStack_6c + 0x15);
    if (cRam0141e828 == '\0') {
      uVar14 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar14;
      uVar14 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
      cRam0141e828 = '\x01';
    }
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar9,0,true,(void *)0x0);
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar9,0xf,true,(void *)0x0);
        pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar9 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar9,0x11,true,(void *)0x0);
          pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar9 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar9,9,true,(void *)0x0);
            pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar9 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar9,0x1b,true,(void *)0x0);
              pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar9 != (Res2DManager *)0x0) {
                Res2DManager::FreeDataTable(pRVar9,*(int *)(iVar4 + 0x4c),(void *)0x0);
                pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar9 != (Res2DManager *)0x0) {
                  Res2DManager::FreeDataTable(pRVar9,0,(void *)0x0);
                  __this_06 = (UIImage *)0x1;
                  do {
                    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar9 == (Res2DManager *)0x0) goto LAB_0022b368;
                    Res2DManager::FreeDataTable(pRVar9,(int)__this_06,(void *)0x0);
                    __this_06 = (UIImage *)((int)&__this_06->klass + 1);
                  } while ((int)__this_06 < 0xd);
                  if (*(UIManager **)(iVar4 + 0x24) != (UIManager *)0x0) {
                    UIManager::Destory(*(UIManager **)(iVar4 + 0x24),(void *)0x0);
                    if (*(UIManager **)(iVar4 + 0x24) != (UIManager *)0x0) {
                      UIManager::RemoveAll(*(UIManager **)(iVar4 + 0x24),(void *)0x0);
                      if (*(UIManager **)(iVar4 + 0x28) != (UIManager *)0x0) {
                        UIManager::Destory(*(UIManager **)(iVar4 + 0x28),(void *)0x0);
                        if (*(UIManager **)(iVar4 + 0x28) != (UIManager *)0x0) {
                          UIManager::RemoveAll(*(UIManager **)(iVar4 + 0x28),(void *)0x0);
                          pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                          if (pRVar9 != (Res2DManager *)0x0) {
                            __this_06 = pRVar9->vUI;
                          }
                          if (pRVar9 != (Res2DManager *)0x0 && __this_06 != (UIImage *)0x0) {
                            if ((uint)__this_06->m_Id < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            ui = (UIManager *)__this_06[1].m_ClipRect.m_Width;
                            __this_06 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(__this_06,(void *)0x0);
                            if (__this_06 != (UIImage *)0x0) {
                              UIImage::AddObject(__this_06,(UnitUI *)ui,0,0,(void *)0x0);
                              value = UIImage::GetObjectRect((UIImage *)apvStack_6c,__this_06);
                              UIImage::set_Rect(__this_06,value,apvStack_6c[0]);
                              color = UnityEngine.Color::get_black(apvStack_7c,(void *)0x0);
                              UIImage::SetColor(__this_06,color,apvStack_7c[0]);
                              ui = (UIManager *)PTR_DAT_0127ccd8;
                              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                                color.r = (float)func_0x00e97f1c();
                                color.g = (float)extraout_var._0_4_;
                                color.b = (float)extraout_var._4_4_;
                                color.a = (float)extraout_var._8_4_;
                              }
                              uStack_80 = 0;
                              pvStack_84 = (void *)0x0;
                              UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_84);
                              UIImage::SetSize(__this_06,color._0_8_,pvStack_84);
                              if (*(int *)(iVar4 + 0x24) != 0) {
                                func_0x00e97d5c(&fStack_5c,6);
                                (*(code *)*puStack_58)(fStack_5c,__this_06);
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
    uVar26 = func_0x00e899f0();
    iVar12 = (int)((ulonglong)uVar26 >> 0x20);
    uStack_90 = 0x22b36d;
    if (*(int *)((int)uVar26 + 0x38) != 0) {
      pUStack_a8 = __this_01;
      iStack_a0 = iVar4;
      pUStack_9c = __this_06;
      pUStack_98 = ui;
      ppSStack_94 = &pSStack_40;
      func_0x00e97d5c(&uStack_b0,0x14);
      pcVar22 = (code *)*puStack_ac;
      (*pcVar22)(uStack_b0,iVar12,action,killedID);
      pUVar10 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar10 == (UserStateUI *)0x0) {
        iVar4 = func_0x00e899f0();
        uStackY_b8 = 0x22b3c1;
        pcStackY_c4 = pcVar22;
        pppSStackY_bc = &ppSStack_94;
        if (cRam0141e82c == '\0') {
          uVar14 = func_0x00e8e7f8(0x3ec);
          *(undefined4 *)PTR_DAT_0127edc8 = uVar14;
          cRam0141e82c = '\x01';
        }
        if (*(int *)(iVar4 + 0x38) != 0) {
          pUVar10 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if ((pUVar10 == (UserStateUI *)0x0) ||
             (pvVar11 = UserStateUI::GetWaitVSRebirth(pUVar10,(void *)0x0), pvVar11 == (void *)0x0))
          {
            iVar12 = func_0x00e899f0();
            uStackY_d0 = 0x22b42f;
            uStackY_d8 = 0x141e82c;
            iStackY_dc = iVar4;
            ppppSStackY_d4 = &pppSStackY_bc;
            if (cRam0141e830 == '\0') {
              uVar14 = func_0x00e8e7f8(0x3ed);
              *(undefined4 *)PTR_DAT_0127f004 = uVar14;
              uVar14 = func_0x00e8e7f8(0x3ec);
              *(undefined4 *)PTR_DAT_0127edc8 = uVar14;
              cRam0141e830 = '\x01';
            }
            __this_04 = *(VersusBattleHUD **)(iVar12 + 0x38);
            if (__this_04 != (VersusBattleHUD *)0x0) {
              uVar24 = (uint)*(byte *)((int)__this_04->klass + 0xa8);
              pvVar11 = *(void **)PTR_DAT_0127f004;
              if ((*(byte *)((int)pvVar11 + 0xa8) <= uVar24) &&
                 (*(void **)(*(int *)((int)__this_04->klass + 0x58) +
                             (uint)*(byte *)((int)pvVar11 + 0xa8) * 4 + -4) == pvVar11)) {
                VersusBattleHUD::WaitVSRebirthStart(__this_04,pvVar11);
              }
              pUVar10 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              if ((pUVar10 == (UserStateUI *)0x0) ||
                 (pvVar11 = UserStateUI::GetWaitVSRebirth(pUVar10,(void *)0x0),
                 pvVar11 == (void *)0x0)) {
                iVar4 = func_0x00e899f0();
                uStackY_e8 = 0x22b4e3;
                iStackY_f4 = iVar12;
                uStackY_f0 = uVar24;
                pppppSStackY_ec = &ppppSStackY_d4;
                if (cRam0141e834 == '\0') {
                  uVar14 = func_0x00e8e7f8(0x3ed);
                  *(undefined4 *)PTR_DAT_0127f004 = uVar14;
                  uVar14 = func_0x00e8e7f8(0x3ec);
                  *(undefined4 *)PTR_DAT_0127edc8 = uVar14;
                  cRam0141e834 = '\x01';
                }
                piVar13 = *(int **)(iVar4 + 0x38);
                if (piVar13 != (int *)0x0) {
                  uVar24 = (uint)*(byte *)(*piVar13 + 0xa8);
                  pvVar11 = *(void **)PTR_DAT_0127f004;
                  if (((*(byte *)((int)pvVar11 + 0xa8) <= uVar24) &&
                      (*(void **)(*(int *)(*piVar13 + 0x58) +
                                  (uint)*(byte *)((int)pvVar11 + 0xa8) * 4 + -4) == pvVar11)) &&
                     ((WaitVSRebirthHUD *)piVar13[0x26] != (WaitVSRebirthHUD *)0x0)) {
                    WaitVSRebirthHUD::Hide((WaitVSRebirthHUD *)piVar13[0x26],pvVar11);
                  }
                  pUVar10 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                  if ((pUVar10 == (UserStateUI *)0x0) ||
                     (pvVar11 = UserStateUI::GetWaitVSRebirth(pUVar10,(void *)0x0),
                     pvVar11 == (void *)0x0)) {
                    iVar12 = func_0x00e899f0();
                    uStackY_100 = 0x22b59f;
                    iStackY_10c = iVar4;
                    uStackY_108 = uVar24;
                    ppppppSStackY_104 = &pppppSStackY_ec;
                    if (cRam0141e838 == '\0') {
                      uVar14 = func_0x00e8e7f8(0x3ed);
                      *(undefined4 *)PTR_DAT_0127f004 = uVar14;
                      uVar14 = func_0x00e8e7f8(0x3ec);
                      *(undefined4 *)PTR_DAT_0127edc8 = uVar14;
                      cRam0141e838 = '\x01';
                    }
                    piVar13 = *(int **)(iVar12 + 0x38);
                    if (piVar13 != (int *)0x0) {
                      pvVar11 = *(void **)PTR_DAT_0127f004;
                      if ((((uint)*(byte *)((int)pvVar11 + 0xa8) <= (uint)*(byte *)(*piVar13 + 0xa8)
                           ) && (*(void **)(*(int *)(*piVar13 + 0x58) +
                                            (uint)*(byte *)((int)pvVar11 + 0xa8) * 4 + -4) ==
                                 pvVar11)) &&
                         ((WaitVSRebirthHUD *)piVar13[0x26] != (WaitVSRebirthHUD *)0x0)) {
                        WaitVSRebirthHUD::OnRebirth((WaitVSRebirthHUD *)piVar13[0x26],pvVar11);
                      }
                      pUVar10 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                      if ((pUVar10 == (UserStateUI *)0x0) ||
                         (pvVar11 = UserStateUI::GetWaitVSRebirth(pUVar10,(void *)0x0),
                         pvVar11 == (void *)0x0)) {
                        iVar4 = func_0x00e899f0();
                        if (cRam0141e83c == '\x01') {
                          uVar14 = *(undefined4 *)PTR_DAT_0127ccb4;
                        }
                        else {
                          uVar14 = func_0x00e8e7f8(0xda);
                          *(undefined4 *)PTR_DAT_0127ccb4 = uVar14;
                          cRam0141e83c = '\x01';
                        }
                        __this_05 = (Timer *)func_0x00e919f4(uVar14);
                        Timer::_ctor(__this_05,(void *)0x0);
                        *(Timer **)(iVar4 + 0x5c) = __this_05;
                        *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
                        *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
                        *(undefined4 *)(iVar4 + 0x18) = 0xffffffff;
                        if (pcRam014249f4 == (code *)0x0) {
                          pcRam014249f4 =
                               (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam014249f4)(iVar4);
                        return;
                      }
                      func_0x00e97d9c(&uStackY_114,2,*(undefined4 *)PTR_DAT_0127edc8);
                      (*(code *)*puStackY_110)(uStackY_114);
                    }
                    return;
                  }
                  func_0x00e97d9c(&uStackY_fc,1,*(undefined4 *)PTR_DAT_0127edc8);
                  (*(code *)*puStackY_f8)(uStackY_fc);
                }
                return;
              }
              func_0x00e97d9c(&uStackY_e4,0,*(undefined4 *)PTR_DAT_0127edc8);
              (*(code *)*puStackY_e0)(uStackY_e4);
            }
            return;
          }
          func_0x00e97d9c(&uStackY_cc,3,*(undefined4 *)PTR_DAT_0127edc8);
          (*(code *)*puStackY_c8)(uStackY_cc);
        }
        return;
      }
      UserStateUI::PushKillInfo(pUVar10,iVar12,action,killedID,(void *)0x0);
    }
    return;
  }
  bVar2 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
  iVar4 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if (!bVar2) {
    if (iVar4 != 0x10) {
      return;
    }
    pSVar7 = __this->statisticsUI;
    if (pSVar7 == (StatisticsBaseUI *)0x0) {
      return;
    }
    pvVar11 = extraout_r2;
    if (cRam0141ecf0 == '\0') {
      uVar14 = func_0x00e8e7f8(0x123,0);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
      uVar14 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
      uVar14 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar14;
      uVar14 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar14;
      cRam0141ecf0 = '\x01';
      pvVar11 = extraout_r2_04;
    }
    if (pSVar7->msgUI == (MessageBoxUI *)0x0) {
      return;
    }
    pvVar15 = *(void **)PTR_DAT_0127ccd8;
    if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
      pvVar15 = (void *)func_0x00e97f1c();
      pvVar11 = extraout_r2_05;
    }
    pSVar16 = UIConstant::GetMessage(pvVar15,0x27,pvVar11);
    if (pSVar16 != (System_String *)0x0) {
      unaff_r8 = System.String::Replace
                           (pSVar16,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar25 = PTR_DAT_0127e7f0;
      unaff_r6 = pSVar7->msgUI;
      iVar4 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar25;
      }
      if ((unaff_r6 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateConfirm
                    (unaff_r6,unaff_r8,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2c),
                     *(byte *)(*(int *)(iVar4 + 0x50) + 0x1a),(void *)0x0),
         pSVar7->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(&uStack_20,0xe);
        (*(code *)*in_stack_ffffffe4)(uStack_20);
        return;
      }
    }
    uVar26 = func_0x00e899f0();
    pMVar21 = (MessageBoxUI *)((ulonglong)uVar26 >> 0x20);
    fVar19 = (float)uVar26;
    puVar25 = (undefined *)0x141ecf4;
    pSStack_40 = unaff_r8;
    pMStack_30 = unaff_r6;
    ppvStack_2c = apvStack_6c + 0x19;
    if (cRam0141ecf4 == '\0') {
      uVar14 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
      uVar14 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar14;
      cRam0141ecf4 = '\x01';
    }
    pMVar17 = *(MessageBoxUI **)((int)fVar19 + 0x34);
    bVar2 = pMVar21 == pMVar17;
    if (!bVar2) {
      pMVar17 = *(MessageBoxUI **)((int)fVar19 + 0x38);
    }
    if (bVar2 || pMVar21 == pMVar17) {
      return;
    }
    pMVar17 = *(MessageBoxUI **)((int)fVar19 + 0x3c);
    if (pMVar21 != pMVar17) {
      return;
    }
    if (pMVar17 != (MessageBoxUI *)0x0) {
      bVar3 = MessageBoxUI::GetEventID(pMVar17,(void *)0x0);
      pAVar18 = (AudioManager *)PTR_DAT_0127e7f0;
      iVar4 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)pAVar18;
      }
      uVar26 = CONCAT44(*(int *)(iVar4 + 0x50),iVar4);
      if (bVar3 == *(byte *)(*(int *)(iVar4 + 0x50) + 0x17)) {
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar25 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar18 == (AudioManager *)0x0) goto LAB_0026642e;
        AudioManager::PlaySound
                  (pAVar18,(System_String *)**(undefined4 **)(*(int *)puVar25 + 0x50),(void *)0x0);
        if (extraout_r2_06 != 9) {
          return;
        }
        if (*(int *)((int)fVar19 + 0x3c) != 0) goto LAB_00266416;
        uVar26 = func_0x00e899f0();
      }
      iVar4 = (int)((ulonglong)uVar26 >> 0x20);
      if (((*(byte *)((int)uVar26 + 0xad) & 1) != 0) && (*(int *)((int)uVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)((int)pAVar18->klass + 0x50);
      }
      if (bVar3 != *(byte *)(iVar4 + 0x1a)) {
        return;
      }
      pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar25 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar18 != (AudioManager *)0x0) {
        AudioManager::PlaySound
                  (pAVar18,(System_String *)**(undefined4 **)(*(int *)puVar25 + 0x50),(void *)0x0);
        if (extraout_r2_06 != 9) {
          return;
        }
        if (*(int *)((int)fVar19 + 0x3c) != 0) {
LAB_00266416:
          func_0x00e97d5c(&puStack_48,0xd);
          (*pUStack_44->klass)(puStack_48);
          return;
        }
      }
    }
LAB_0026642e:
    uVar26 = func_0x00e899f0();
    pvVar11 = (void *)uVar26;
    fStack_5c = fVar19;
    puStack_58 = (undefined4 *)puVar25;
    if (cRam0141ecf8 == '\x01') {
      iVar4 = *(int *)PTR_DAT_0127f518;
    }
    else {
      iVar4 = func_0x00e8e7f8(0x45d);
      *(int *)PTR_DAT_0127f518 = iVar4;
      cRam0141ecf8 = '\x01';
    }
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.Object::_ctor(pvVar11,(void *)0x0);
    *(int *)((int)pvVar11 + 8) = (int)((ulonglong)uVar26 >> 0x20);
    *(undefined1 *)((int)pvVar11 + 0x2c) = 0;
    return;
  }
  if ((iVar4 != 0x10) || (pNVar6 = __this->netStatisticsUI, pNVar6 == (NetStatisticsUIBase *)0x0)) {
    return;
  }
  pvVar11 = extraout_r2;
  if (cRam0141eaac == '\0') {
    uVar14 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    uVar14 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar14;
    uVar14 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar14;
    cRam0141eaac = '\x01';
    pvVar11 = extraout_r2_01;
  }
  if (pNVar6->msgUI == (MessageBoxUI *)0x0) {
    return;
  }
  pvVar15 = *(void **)PTR_DAT_0127ccd8;
  if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
    pvVar15 = (void *)func_0x00e97f1c();
    pvVar11 = extraout_r2_02;
  }
  pSVar16 = UIConstant::GetMessage(pvVar15,0x27,pvVar11);
  if (pSVar16 != (System_String *)0x0) {
    unaff_r8 = System.String::Replace
                         (pSVar16,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar25 = PTR_DAT_0127e7f0;
    unaff_r6 = pNVar6->msgUI;
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar25;
    }
    if ((unaff_r6 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (unaff_r6,unaff_r8,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar4 + 0x50) + 0x1a),(void *)0x0),
       pNVar6->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*in_stack_ffffffe4)(uStack_20);
      return;
    }
  }
  uVar26 = func_0x00e899f0();
  pMVar21 = (MessageBoxUI *)((ulonglong)uVar26 >> 0x20);
  fVar19 = (float)uVar26;
  puVar25 = (undefined *)0x141eab0;
  pSStack_40 = unaff_r8;
  pMStack_30 = unaff_r6;
  ppvStack_2c = apvStack_6c + 0x19;
  if (cRam0141eab0 == '\0') {
    uVar14 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar14;
    cRam0141eab0 = '\x01';
  }
  pMVar17 = *(MessageBoxUI **)((int)fVar19 + 0x38);
  bVar2 = pMVar21 == pMVar17;
  if (!bVar2) {
    pMVar17 = *(MessageBoxUI **)((int)fVar19 + 0x3c);
  }
  if (bVar2 || pMVar21 == pMVar17) {
    return;
  }
  pMVar17 = *(MessageBoxUI **)((int)fVar19 + 0x30);
  if (pMVar21 != pMVar17) {
    return;
  }
  if (pMVar17 != (MessageBoxUI *)0x0) {
    bVar3 = MessageBoxUI::GetEventID(pMVar17,(void *)0x0);
    pAVar18 = (AudioManager *)PTR_DAT_0127e7f0;
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)pAVar18;
    }
    uVar26 = CONCAT44(*(int *)(iVar4 + 0x50),iVar4);
    if (bVar3 == *(byte *)(*(int *)(iVar4 + 0x50) + 0x17)) {
      pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar25 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar18 == (AudioManager *)0x0) goto LAB_00242fca;
      AudioManager::PlaySound
                (pAVar18,(System_String *)**(undefined4 **)(*(int *)puVar25 + 0x50),(void *)0x0);
      if (extraout_r2_03 != 9) {
        return;
      }
      if (*(int *)((int)fVar19 + 0x30) != 0) goto LAB_00242fb2;
      uVar26 = func_0x00e899f0();
    }
    iVar4 = (int)((ulonglong)uVar26 >> 0x20);
    if (((*(byte *)((int)uVar26 + 0xad) & 1) != 0) && (*(int *)((int)uVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)((int)pAVar18->klass + 0x50);
    }
    if (bVar3 != *(byte *)(iVar4 + 0x1a)) {
      return;
    }
    pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar25 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar18 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar18,(System_String *)**(undefined4 **)(*(int *)puVar25 + 0x50),(void *)0x0);
      if (extraout_r2_03 != 9) {
        return;
      }
      if (*(int *)((int)fVar19 + 0x30) != 0) {
LAB_00242fb2:
        func_0x00e97d5c(&puStack_48,0xd);
        (*pUStack_44->klass)(puStack_48);
        return;
      }
    }
  }
LAB_00242fca:
  uVar26 = func_0x00e899f0();
  pvVar11 = (void *)uVar26;
  fStack_5c = fVar19;
  puStack_58 = (undefined4 *)puVar25;
  if (cRam0141eab4 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar4;
    cRam0141eab4 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141ea9c == '\0') {
    uVar14 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar14;
    uVar14 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar14;
    cRam0141ea9c = '\x01';
  }
  pvVar15 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar15,*(void **)PTR_DAT_0127df04);
  *(void **)((int)pvVar11 + 0x34) = pvVar15;
  System.Object::_ctor(pvVar11,(void *)0x0);
  *(int *)((int)pvVar11 + 8) = (int)((ulonglong)uVar26 >> 0x20);
  *(undefined1 *)((int)pvVar11 + 0x2c) = 0;
  return;
}
