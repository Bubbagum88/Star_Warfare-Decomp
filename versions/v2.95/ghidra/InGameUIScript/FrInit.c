// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__FrInit (InGameUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x225c48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrInit(InGameUIScript *__this,int phase,void *method)

{
  undefined *puVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameMode *__this_00;
  UserState *pUVar8;
  InGameUIScript *__this_01;
  void *arg1;
  void *arg2;
  System_String *message;
  InGameUIScript *__this_02;
  UIStateManager *__this_03;
  Res2DManager *pRVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  byte mode;
  undefined *puVar13;
  void *method_00;
  void *method_01;
  int nMax;
  void *method_02;
  int iVar14;
  undefined8 uVar15;
  int iStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  uVar5 = (uint)bRam0141e804;
  puVar13 = (undefined *)phase;
  if (uVar5 == 0) {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    uVar6 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x50e);
    *(undefined4 *)PTR_DAT_0127f210 = uVar6;
    uVar5 = func_0x00e8f1d0(0x50f);
    puVar13 = PTR_DAT_0127f214;
    bRam0141e804 = 1;
    *(uint *)PTR_DAT_0127f214 = uVar5;
  }
  uVar15 = CONCAT44(puVar13,uVar5);
  switch(phase) {
  case 0:
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      Res2DManager::SetResUI(pRVar9,0,(void *)0x0);
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        Res2DManager::SetResUI(pRVar9,0xf,(void *)0x0);
        pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar9 != (Res2DManager *)0x0) {
          Res2DManager::SetResUI(pRVar9,0x11,(void *)0x0);
          pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar9 != (Res2DManager *)0x0) {
            Res2DManager::SetResUI(pRVar9,9,(void *)0x0);
            pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar9 != (Res2DManager *)0x0) {
              Res2DManager::SetResUI(pRVar9,0x17,(void *)0x0);
              pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar9 != (Res2DManager *)0x0) {
                Res2DManager::SetResUI(pRVar9,0x1b,(void *)0x0);
                pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar9 != (Res2DManager *)0x0) {
                  Res2DManager::SetResUI(pRVar9,0x13,(void *)0x0);
                  puVar13 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar7 != (GameApp *)0x0) &&
                     (__this_00 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                     __this_00 != (GameMode *)0x0)) {
                    bVar2 = GameMode::IsSingle(__this_00,(void *)0x0);
                    iVar10 = *(int *)puVar13;
                    if (bVar2) {
                      if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar7 != (GameApp *)0x0) &&
                         (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                         pUVar8 != (UserState *)0x0)) {
                        bVar3 = UserState::GetStage(pUVar8,(void *)0x0);
                        puVar1 = PTR_DAT_0127cb44;
                        iVar10 = *(int *)PTR_DAT_0127cb44;
                        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar10 = *(int *)puVar1;
                        }
                        iVar11 = *(int *)(iVar10 + 0x50);
                        iVar14 = *(int *)(iVar11 + 0x50);
                        if ((int)(uint)bVar3 < iVar14) {
                          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar8 != (UserState *)0x0)) {
                            bVar3 = UserState::GetStage(pUVar8,(void *)0x0);
                            iVar10 = *(int *)puVar1;
                            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar10 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar10 = *(int *)puVar1;
                            }
                            iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x54);
                            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar7 != (GameApp *)0x0) &&
                               (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                               pUVar8 != (UserState *)0x0)) {
                              bVar4 = UserState::GetSubStage(pUVar8,(void *)0x0);
                              iVar10 = iVar10 * (uint)bVar3 + (uint)bVar4;
                              goto code_r0x0022a166;
                            }
                          }
                        }
                        else {
                          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar11 = *(int *)(*(int *)puVar1 + 0x50);
                            iVar14 = *(int *)(iVar11 + 0x50);
                          }
                          iVar10 = *(int *)(iVar11 + 0x54);
                          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar8 != (UserState *)0x0)) {
                            bVar3 = UserState::GetStage(pUVar8,(void *)0x0);
                            puVar13 = PTR_DAT_0127f210;
                            __this->dataIndex =
                                 (iVar10 * iVar14 + (uint)bVar3) -
                                 *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x50);
                            UnityEngine.Debug::Log((void *)0x0,*(void **)puVar13,(void *)0x0);
code_r0x0022a16a:
                            pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                            if (pRVar9 != (Res2DManager *)0x0) {
                              Res2DManager::SetResData(pRVar9,__this->dataIndex + 0x13,(void *)0x0);
                              auStack_2c[0] = 0x13;
                              arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,
                                                             auStack_2c);
                              iStack_30 = __this->dataIndex;
                              arg2 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                             &iStack_30);
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              message = System.String::Concat
                                                  ((void *)0x0,*(void **)PTR_DAT_0127f214,arg1,arg2,
                                                   (void *)0x0);
                              UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                              pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                              if (pRVar9 != (Res2DManager *)0x0) {
                                Res2DManager::SetResData(pRVar9,0,(void *)0x0);
                                pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                                if (pRVar9 != (Res2DManager *)0x0) {
                                  Res2DManager::SetResData(pRVar9,1,0xc,(void *)0x0);
                                  StartLoading(__this,0,100,method_02);
                                  SetIPadScreen(__this_02,method_01);
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    else {
                      if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar7 != (GameApp *)0x0) &&
                         (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                         pUVar8 != (UserState *)0x0)) {
                        bVar3 = UserState::GetNetStage(pUVar8,(void *)0x0);
                        puVar1 = PTR_DAT_0127cb44;
                        iVar10 = *(int *)PTR_DAT_0127cb44;
                        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar10 = *(int *)puVar1;
                        }
                        iVar11 = *(int *)(iVar10 + 0x50);
                        iVar14 = *(int *)(iVar11 + 0x50);
                        if ((int)(uint)bVar3 < iVar14) {
                          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar8 != (UserState *)0x0)) {
                            bVar3 = UserState::GetNetStage(pUVar8,(void *)0x0);
                            iVar10 = *(int *)puVar1;
                            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar10 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar10 = *(int *)puVar1;
                            }
                            iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x54);
                            iVar10 = iVar10 * (uint)bVar3 + iVar10 + -1;
code_r0x0022a166:
                            __this->dataIndex = iVar10;
                            goto code_r0x0022a16a;
                          }
                        }
                        else {
                          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar11 = *(int *)(*(int *)puVar1 + 0x50);
                            iVar14 = *(int *)(iVar11 + 0x50);
                          }
                          iVar10 = *(int *)(iVar11 + 0x54);
                          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar8 != (UserState *)0x0)) {
                            bVar3 = UserState::GetNetStage(pUVar8,(void *)0x0);
                            iVar10 = (iVar10 * iVar14 + (uint)bVar3) -
                                     *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x50);
                            goto code_r0x0022a166;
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
    break;
  case 1:
    if (__this->loadingUI == (LoadingUI *)0x0) {
      uVar15 = func_0x00e899f0();
      goto code_r0x00229f18;
    }
    goto code_r0x00229f72;
  default:
    goto LAB_00229fbc;
  case 6:
code_r0x00229f18:
    SetIPadScreen((InGameUIScript *)uVar15,(void *)((ulonglong)uVar15 >> 0x20));
    SetIPhone5Screen(__this_01,method_00);
    if (__this->battleHUD == (BattleHUD *)0x0) {
      func_0x00e899f0();
      goto code_r0x00229f2a;
    }
code_r0x00229f72:
    uVar6 = 5;
code_r0x00229fb0:
    func_0x00e97d5c(&uStack_28,uVar6);
    (*(code *)*puStack_24)(uStack_28);
LAB_00229fbc:
    return;
  case 7:
code_r0x00229f2a:
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UIConstant::InitScreenInfo((void *)0x0,(void *)0x0);
    if (__this->statisticsUI != (StatisticsBaseUI *)0x0) goto code_r0x00229fac;
    break;
  case 0xe:
    if (__this->pauseUI != (PauseUI *)0x0) goto code_r0x00229f72;
    func_0x00e899f0();
  case 0xf:
    if (__this->optionsInGameUI != (OptionsInGameUI *)0x0) goto code_r0x00229f72;
    break;
  case 0x10:
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UIConstant::InitScreenInfo((void *)0x0,(void *)0x0);
    if (__this->netStatisticsUI == (NetStatisticsUIBase *)0x0) goto code_r0x0022a240;
code_r0x00229fac:
    uVar6 = 8;
    goto code_r0x00229fb0;
  }
  func_0x00e899f0();
code_r0x0022a240:
  __this_03 = (UIStateManager *)func_0x00e899f0();
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    Res2DManager::LoadResInit(pRVar9,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase(__this_03,1,false,true,false,(void *)0x0);
    return;
  }
  func_0x00e899f0();
  if (cRam0141e810 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e810 = '\x01';
  }
  iVar10 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if (iVar10 != 0x400) {
    return;
  }
  iVar10 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  puVar13 = PTR_DAT_0127ccd8;
  iVar11 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar13;
  }
  uVar15 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  *(int *)(*(int *)(iVar11 + 0x50) + 8) = (int)uVar15;
  iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar15 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  puVar12 = *(undefined4 **)(*(int *)puVar13 + 0x50);
  puVar12[3] = (int)uVar15;
  *puVar12 = 0x3f800000;
  puVar12[1] = 0x3f800000;
  return;
}
