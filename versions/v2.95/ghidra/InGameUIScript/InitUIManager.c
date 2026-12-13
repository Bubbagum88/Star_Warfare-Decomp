// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__InitUIManager (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x225b68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::InitUIManager(InGameUIScript *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  UnityEngine_GameObject *__this_00;
  UIManager *pUVar6;
  InGameUIScript *__this_01;
  GameApp *pGVar7;
  GameMode *__this_02;
  UserState *pUVar8;
  InGameUIScript *__this_03;
  void *arg1;
  void *arg2;
  System_String *message;
  InGameUIScript *__this_04;
  UIStateManager *__this_05;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  byte mode;
  undefined *puVar12;
  undefined *puVar13;
  void *method_00;
  void *method_01;
  int nMax;
  uint uVar14;
  void *method_02;
  int iVar15;
  undefined8 uVar16;
  int iStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  
  if (cRam0141e800 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar4;
    cRam0141e800 = '\x01';
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    Res2DManager::Init(pRVar5,0x16,(void *)0x0);
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      pUVar6 = (UIManager *)
               UnityEngine.GameObject::AddComponent
                         (__this_00,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
      if (pUVar6 == (UIManager *)0x0) {
LAB_00229c3c:
        __this->m_UIManager = (UIManager *)0x0;
      }
      else {
        uVar14 = (uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
        if ((*(byte *)((int)pUVar6->klass + 0xa8) < uVar14) ||
           (*(int *)(*(int *)((int)pUVar6->klass + 0x58) + uVar14 * 4 + -4) !=
            *(int *)PTR_DAT_0127efa0)) goto LAB_00229c3c;
        __this->m_UIManager = pUVar6;
        if (pUVar6 != (UIManager *)0x0) {
          UIManager::SetParameter(pUVar6,0x18,2,false,(void *)0x0);
          if (__this->m_UIManager != (UIManager *)0x0) {
            UIManager::SetUIHandler(__this->m_UIManager,__this,(void *)0x0);
            pUVar6 = UIStateManager::GetPopup((UIStateManager *)__this,(void *)0x0);
            __this->m_UIPopupManager = pUVar6;
            return;
          }
          goto LAB_00229c42;
        }
      }
      func_0x00e899f0();
    }
  }
LAB_00229c42:
  uVar16 = func_0x00e899f0();
  puVar12 = (undefined *)((ulonglong)uVar16 >> 0x20);
  __this_01 = (InGameUIScript *)uVar16;
  uVar14 = (uint)bRam0141e804;
  puVar13 = puVar12;
  if (uVar14 == 0) {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x50e);
    *(undefined4 *)PTR_DAT_0127f210 = uVar4;
    uVar14 = func_0x00e8f1d0(0x50f);
    puVar13 = PTR_DAT_0127f214;
    bRam0141e804 = 1;
    *(uint *)PTR_DAT_0127f214 = uVar14;
  }
  uVar16 = CONCAT44(puVar13,uVar14);
  switch(puVar12) {
  case (undefined *)0x0:
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 != (Res2DManager *)0x0) {
      Res2DManager::SetResUI(pRVar5,0,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 != (Res2DManager *)0x0) {
        Res2DManager::SetResUI(pRVar5,0xf,(void *)0x0);
        pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar5 != (Res2DManager *)0x0) {
          Res2DManager::SetResUI(pRVar5,0x11,(void *)0x0);
          pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar5 != (Res2DManager *)0x0) {
            Res2DManager::SetResUI(pRVar5,9,(void *)0x0);
            pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar5 != (Res2DManager *)0x0) {
              Res2DManager::SetResUI(pRVar5,0x17,(void *)0x0);
              pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar5 != (Res2DManager *)0x0) {
                Res2DManager::SetResUI(pRVar5,0x1b,(void *)0x0);
                pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar5 != (Res2DManager *)0x0) {
                  Res2DManager::SetResUI(pRVar5,0x13,(void *)0x0);
                  puVar13 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar7 != (GameApp *)0x0) &&
                     (__this_02 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                     __this_02 != (GameMode *)0x0)) {
                    bVar1 = GameMode::IsSingle(__this_02,(void *)0x0);
                    iVar9 = *(int *)puVar13;
                    if (bVar1) {
                      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar9 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar7 != (GameApp *)0x0) &&
                         (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                         pUVar8 != (UserState *)0x0)) {
                        bVar2 = UserState::GetStage(pUVar8,(void *)0x0);
                        puVar12 = PTR_DAT_0127cb44;
                        iVar9 = *(int *)PTR_DAT_0127cb44;
                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar9 = *(int *)puVar12;
                        }
                        iVar10 = *(int *)(iVar9 + 0x50);
                        iVar15 = *(int *)(iVar10 + 0x50);
                        if ((int)(uint)bVar2 < iVar15) {
                          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar8 != (UserState *)0x0)) {
                            bVar2 = UserState::GetStage(pUVar8,(void *)0x0);
                            iVar9 = *(int *)puVar12;
                            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar9 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar9 = *(int *)puVar12;
                            }
                            iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 0x54);
                            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar7 != (GameApp *)0x0) &&
                               (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                               pUVar8 != (UserState *)0x0)) {
                              bVar3 = UserState::GetSubStage(pUVar8,(void *)0x0);
                              iVar9 = iVar9 * (uint)bVar2 + (uint)bVar3;
                              goto code_r0x0022a166;
                            }
                          }
                        }
                        else {
                          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar10 = *(int *)(*(int *)puVar12 + 0x50);
                            iVar15 = *(int *)(iVar10 + 0x50);
                          }
                          iVar9 = *(int *)(iVar10 + 0x54);
                          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar8 != (UserState *)0x0)) {
                            bVar2 = UserState::GetStage(pUVar8,(void *)0x0);
                            puVar13 = PTR_DAT_0127f210;
                            __this_01->dataIndex =
                                 (iVar9 * iVar15 + (uint)bVar2) -
                                 *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 0x50);
                            UnityEngine.Debug::Log((void *)0x0,*(void **)puVar13,(void *)0x0);
code_r0x0022a16a:
                            pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                            if (pRVar5 != (Res2DManager *)0x0) {
                              Res2DManager::SetResData
                                        (pRVar5,__this_01->dataIndex + 0x13,(void *)0x0);
                              auStack_44[0] = 0x13;
                              arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,
                                                             auStack_44);
                              iStack_48 = __this_01->dataIndex;
                              arg2 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                             &iStack_48);
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              message = System.String::Concat
                                                  ((void *)0x0,*(void **)PTR_DAT_0127f214,arg1,arg2,
                                                   (void *)0x0);
                              UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                              pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                              if (pRVar5 != (Res2DManager *)0x0) {
                                Res2DManager::SetResData(pRVar5,0,(void *)0x0);
                                pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                                if (pRVar5 != (Res2DManager *)0x0) {
                                  Res2DManager::SetResData(pRVar5,1,0xc,(void *)0x0);
                                  StartLoading(__this_01,0,100,method_02);
                                  SetIPadScreen(__this_04,method_01);
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    else {
                      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar9 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar7 != (GameApp *)0x0) &&
                         (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                         pUVar8 != (UserState *)0x0)) {
                        bVar2 = UserState::GetNetStage(pUVar8,(void *)0x0);
                        puVar12 = PTR_DAT_0127cb44;
                        iVar9 = *(int *)PTR_DAT_0127cb44;
                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar9 = *(int *)puVar12;
                        }
                        iVar10 = *(int *)(iVar9 + 0x50);
                        iVar15 = *(int *)(iVar10 + 0x50);
                        if ((int)(uint)bVar2 < iVar15) {
                          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar8 != (UserState *)0x0)) {
                            bVar2 = UserState::GetNetStage(pUVar8,(void *)0x0);
                            iVar9 = *(int *)puVar12;
                            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar9 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar9 = *(int *)puVar12;
                            }
                            iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 0x54);
                            iVar9 = iVar9 * (uint)bVar2 + iVar9 + -1;
code_r0x0022a166:
                            __this_01->dataIndex = iVar9;
                            goto code_r0x0022a16a;
                          }
                        }
                        else {
                          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar10 = *(int *)(*(int *)puVar12 + 0x50);
                            iVar15 = *(int *)(iVar10 + 0x50);
                          }
                          iVar9 = *(int *)(iVar10 + 0x54);
                          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar8 != (UserState *)0x0)) {
                            bVar2 = UserState::GetNetStage(pUVar8,(void *)0x0);
                            iVar9 = (iVar9 * iVar15 + (uint)bVar2) -
                                    *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 0x50);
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
  case (undefined *)0x1:
    if (__this_01->loadingUI == (LoadingUI *)0x0) {
      uVar16 = func_0x00e899f0();
      goto code_r0x00229f18;
    }
    goto code_r0x00229f72;
  default:
    goto LAB_00229fbc;
  case (undefined *)0x6:
code_r0x00229f18:
    SetIPadScreen((InGameUIScript *)uVar16,(void *)((ulonglong)uVar16 >> 0x20));
    SetIPhone5Screen(__this_03,method_00);
    if (__this_01->battleHUD == (BattleHUD *)0x0) {
      func_0x00e899f0();
      goto code_r0x00229f2a;
    }
code_r0x00229f72:
    uVar4 = 5;
code_r0x00229fb0:
    func_0x00e97d5c(&uStack_40,uVar4);
    (*(code *)*puStack_3c)(uStack_40);
LAB_00229fbc:
    return;
  case (undefined *)0x7:
code_r0x00229f2a:
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UIConstant::InitScreenInfo((void *)0x0,(void *)0x0);
    if (__this_01->statisticsUI != (StatisticsBaseUI *)0x0) goto code_r0x00229fac;
    break;
  case (undefined *)0xe:
    if (__this_01->pauseUI != (PauseUI *)0x0) goto code_r0x00229f72;
    func_0x00e899f0();
  case (undefined *)0xf:
    if (__this_01->optionsInGameUI != (OptionsInGameUI *)0x0) goto code_r0x00229f72;
    break;
  case (undefined *)0x10:
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UIConstant::InitScreenInfo((void *)0x0,(void *)0x0);
    if (__this_01->netStatisticsUI == (NetStatisticsUIBase *)0x0) goto code_r0x0022a240;
code_r0x00229fac:
    uVar4 = 8;
    goto code_r0x00229fb0;
  }
  func_0x00e899f0();
code_r0x0022a240:
  __this_05 = (UIStateManager *)func_0x00e899f0();
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    Res2DManager::LoadResInit(pRVar5,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase(__this_05,1,false,true,false,(void *)0x0);
    return;
  }
  func_0x00e899f0();
  if (cRam0141e810 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e810 = '\x01';
  }
  iVar9 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if (iVar9 != 0x400) {
    return;
  }
  iVar9 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  puVar13 = PTR_DAT_0127ccd8;
  iVar10 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar13;
  }
  uVar16 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  *(int *)(*(int *)(iVar10 + 0x50) + 8) = (int)uVar16;
  iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar16 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  puVar11 = *(undefined4 **)(*(int *)puVar13 + 0x50);
  puVar11[3] = (int)uVar16;
  *puVar11 = 0x3f800000;
  puVar11[1] = 0x3f800000;
  return;
}
