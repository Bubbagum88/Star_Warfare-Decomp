// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__HandleEvent (InGameUIScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x226f74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::HandleEvent
               (InGameUIScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  GameApp *pGVar6;
  NetworkManager *__this_00;
  GameWorld *pGVar7;
  Lobby *__this_01;
  Res2DManager *pRVar8;
  UserStateUI *pUVar9;
  void *pvVar10;
  int iVar11;
  VersusBattleHUD *__this_02;
  int *piVar12;
  Timer *__this_03;
  MessageBoxUI *pMVar13;
  int action;
  int killedID;
  code *pcVar14;
  UIImage *__this_04;
  uint uVar15;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  undefined8 uVar16;
  undefined4 uStackY_104;
  undefined4 *puStackY_100;
  int iStackY_fc;
  uint uStackY_f8;
  void *******pppppppvStackY_f4;
  undefined4 uStackY_f0;
  undefined4 uStackY_ec;
  undefined4 *puStackY_e8;
  int iStackY_e4;
  uint uStackY_e0;
  void ******ppppppvStackY_dc;
  undefined4 uStackY_d8;
  undefined4 uStackY_d4;
  undefined4 *puStackY_d0;
  int iStackY_cc;
  undefined4 uStackY_c8;
  void *****pppppvStackY_c4;
  undefined4 uStackY_c0;
  undefined4 uStackY_bc;
  undefined4 *puStackY_b8;
  code *pcStackY_b4;
  void ****ppppvStackY_ac;
  undefined4 uStackY_a8;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  InGameUIScript *pIStack_98;
  int iStack_90;
  UIImage *pUStack_8c;
  UIControl *pUStack_88;
  void ***pppvStack_84;
  undefined4 uStack_80;
  void *pvStack_74;
  undefined4 uStack_70;
  void *apvStack_6c [4];
  void *apvStack_5c [4];
  float fStack_4c;
  undefined4 *puStack_48;
  void **ppvStack_30;
  float fStack_2c;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e824 == '\0') {
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    cRam0141e824 = '\x01';
  }
  puVar3 = PTR_DAT_0127e7f0;
  pMVar13 = __this->msgError;
  if ((MessageBoxUI *)control != pMVar13) {
    return;
  }
  if (pMVar13 != (MessageBoxUI *)0x0) {
    bVar1 = pMVar13->m_eventID;
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127cb14;
    if (bVar1 != *(byte *)(*(int *)(iVar5 + 0x50) + 8) || command != 9) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    control = (UIControl *)puVar3;
    if (pGVar6 != (GameApp *)0x0) {
      __this_00 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
      __this->networkMgr = __this_00;
      if (__this_00 != (NetworkManager *)0x0) {
        NetworkManager::CloseConnection(__this_00,(void *)0x0);
        if (__this->networkMgr == (NetworkManager *)0x0) goto LAB_0022b130;
        NetworkManager::set_IsDisplayErrorBox(__this->networkMgr,false,(void *)0x0);
      }
      if (__this->msgError != (MessageBoxUI *)0x0) {
        func_0x00e97d5c(&uStack_20,0xd);
        (*(code *)*puStack_1c)(uStack_20);
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 != (GameApp *)0x0) {
          pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
          if (pGVar7 != (GameWorld *)0x0) {
            GameWorld::set_Exit(pGVar7,true,(void *)0x0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_01 != (Lobby *)0x0) {
            Lobby::set_IsMasterPlayer(__this_01,false,(void *)0x0);
            iVar5 = *(int *)puVar2;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar6 != (GameApp *)0x0) &&
               (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 != (GameWorld *)0x0)) {
              GameWorld::SubmitBattleScores(pGVar7,(void *)0x0);
              UIStateManager::FrGoToPhase
                        ((UIStateManager *)__this,0x10,false,false,false,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_0022b130:
  iVar5 = func_0x00e899f0();
  fStack_2c = 3.185977e-39;
  __this_04 = (UIImage *)0x141e828;
  ppvStack_30 = apvStack_5c + 0x15;
  if (cRam0141e828 == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e828 = '\x01';
  }
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar8,0,true,(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar8,0xf,true,(void *)0x0);
      pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar8 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar8,0x11,true,(void *)0x0);
        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar8 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar8,9,true,(void *)0x0);
          pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar8 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar8,0x1b,true,(void *)0x0);
            pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar8 != (Res2DManager *)0x0) {
              Res2DManager::FreeDataTable(pRVar8,*(int *)(iVar5 + 0x4c),(void *)0x0);
              pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar8 != (Res2DManager *)0x0) {
                Res2DManager::FreeDataTable(pRVar8,0,(void *)0x0);
                __this_04 = (UIImage *)0x1;
                do {
                  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar8 == (Res2DManager *)0x0) goto LAB_0022b368;
                  Res2DManager::FreeDataTable(pRVar8,(int)__this_04,(void *)0x0);
                  __this_04 = (UIImage *)((int)&__this_04->klass + 1);
                } while ((int)__this_04 < 0xd);
                if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
                  UIManager::Destory(*(UIManager **)(iVar5 + 0x24),(void *)0x0);
                  if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
                    UIManager::RemoveAll(*(UIManager **)(iVar5 + 0x24),(void *)0x0);
                    if (*(UIManager **)(iVar5 + 0x28) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar5 + 0x28),(void *)0x0);
                      if (*(UIManager **)(iVar5 + 0x28) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar5 + 0x28),(void *)0x0);
                        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar8 != (Res2DManager *)0x0) {
                          __this_04 = pRVar8->vUI;
                        }
                        if (pRVar8 != (Res2DManager *)0x0 && __this_04 != (UIImage *)0x0) {
                          if ((uint)__this_04->m_Id < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          control = (UIControl *)__this_04[1].m_ClipRect.m_Width;
                          __this_04 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_04,(void *)0x0);
                          if (__this_04 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_04,(UnitUI *)control,0,0,(void *)0x0);
                            value = UIImage::GetObjectRect((UIImage *)apvStack_5c,__this_04);
                            UIImage::set_Rect(__this_04,value,apvStack_5c[0]);
                            color = UnityEngine.Color::get_black(apvStack_6c,(void *)0x0);
                            UIImage::SetColor(__this_04,color,apvStack_6c[0]);
                            control = (UIControl *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              color.r = (float)func_0x00e97f1c();
                              color.g = (float)extraout_var._0_4_;
                              color.b = (float)extraout_var._4_4_;
                              color.a = (float)extraout_var._8_4_;
                            }
                            uStack_70 = 0;
                            pvStack_74 = (void *)0x0;
                            UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_74);
                            UIImage::SetSize(__this_04,color._0_8_,pvStack_74);
                            if (*(int *)(iVar5 + 0x24) != 0) {
                              func_0x00e97d5c(&fStack_4c,6);
                              (*(code *)*puStack_48)(fStack_4c,__this_04);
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
  uVar16 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar16 >> 0x20);
  uStack_80 = 0x22b36d;
  if (*(int *)((int)uVar16 + 0x38) != 0) {
    pIStack_98 = __this;
    iStack_90 = iVar5;
    pUStack_8c = __this_04;
    pUStack_88 = control;
    pppvStack_84 = &ppvStack_30;
    func_0x00e97d5c(&uStack_a0,0x14);
    pcVar14 = (code *)*puStack_9c;
    (*pcVar14)(uStack_a0,iVar11,action,killedID);
    pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar9 == (UserStateUI *)0x0) {
      iVar5 = func_0x00e899f0();
      uStackY_a8 = 0x22b3c1;
      pcStackY_b4 = pcVar14;
      ppppvStackY_ac = &pppvStack_84;
      if (cRam0141e82c == '\0') {
        uVar4 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar4;
        cRam0141e82c = '\x01';
      }
      if (*(int *)(iVar5 + 0x38) != 0) {
        pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar9 == (UserStateUI *)0x0) ||
           (pvVar10 = UserStateUI::GetWaitVSRebirth(pUVar9,(void *)0x0), pvVar10 == (void *)0x0)) {
          iVar11 = func_0x00e899f0();
          uStackY_c0 = 0x22b42f;
          uStackY_c8 = 0x141e82c;
          iStackY_cc = iVar5;
          pppppvStackY_c4 = &ppppvStackY_ac;
          if (cRam0141e830 == '\0') {
            uVar4 = func_0x00e8e7f8(0x3ed);
            *(undefined4 *)PTR_DAT_0127f004 = uVar4;
            uVar4 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar4;
            cRam0141e830 = '\x01';
          }
          __this_02 = *(VersusBattleHUD **)(iVar11 + 0x38);
          if (__this_02 != (VersusBattleHUD *)0x0) {
            uVar15 = (uint)*(byte *)((int)__this_02->klass + 0xa8);
            pvVar10 = *(void **)PTR_DAT_0127f004;
            if ((*(byte *)((int)pvVar10 + 0xa8) <= uVar15) &&
               (*(void **)(*(int *)((int)__this_02->klass + 0x58) +
                           (uint)*(byte *)((int)pvVar10 + 0xa8) * 4 + -4) == pvVar10)) {
              VersusBattleHUD::WaitVSRebirthStart(__this_02,pvVar10);
            }
            pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pUVar9 == (UserStateUI *)0x0) ||
               (pvVar10 = UserStateUI::GetWaitVSRebirth(pUVar9,(void *)0x0), pvVar10 == (void *)0x0)
               ) {
              iVar5 = func_0x00e899f0();
              uStackY_d8 = 0x22b4e3;
              iStackY_e4 = iVar11;
              uStackY_e0 = uVar15;
              ppppppvStackY_dc = &pppppvStackY_c4;
              if (cRam0141e834 == '\0') {
                uVar4 = func_0x00e8e7f8(0x3ed);
                *(undefined4 *)PTR_DAT_0127f004 = uVar4;
                uVar4 = func_0x00e8e7f8(0x3ec);
                *(undefined4 *)PTR_DAT_0127edc8 = uVar4;
                cRam0141e834 = '\x01';
              }
              piVar12 = *(int **)(iVar5 + 0x38);
              if (piVar12 != (int *)0x0) {
                uVar15 = (uint)*(byte *)(*piVar12 + 0xa8);
                pvVar10 = *(void **)PTR_DAT_0127f004;
                if (((*(byte *)((int)pvVar10 + 0xa8) <= uVar15) &&
                    (*(void **)(*(int *)(*piVar12 + 0x58) + (uint)*(byte *)((int)pvVar10 + 0xa8) * 4
                               + -4) == pvVar10)) &&
                   ((WaitVSRebirthHUD *)piVar12[0x26] != (WaitVSRebirthHUD *)0x0)) {
                  WaitVSRebirthHUD::Hide((WaitVSRebirthHUD *)piVar12[0x26],pvVar10);
                }
                pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pUVar9 == (UserStateUI *)0x0) ||
                   (pvVar10 = UserStateUI::GetWaitVSRebirth(pUVar9,(void *)0x0),
                   pvVar10 == (void *)0x0)) {
                  iVar11 = func_0x00e899f0();
                  uStackY_f0 = 0x22b59f;
                  iStackY_fc = iVar5;
                  uStackY_f8 = uVar15;
                  pppppppvStackY_f4 = &ppppppvStackY_dc;
                  if (cRam0141e838 == '\0') {
                    uVar4 = func_0x00e8e7f8(0x3ed);
                    *(undefined4 *)PTR_DAT_0127f004 = uVar4;
                    uVar4 = func_0x00e8e7f8(0x3ec);
                    *(undefined4 *)PTR_DAT_0127edc8 = uVar4;
                    cRam0141e838 = '\x01';
                  }
                  piVar12 = *(int **)(iVar11 + 0x38);
                  if (piVar12 != (int *)0x0) {
                    pvVar10 = *(void **)PTR_DAT_0127f004;
                    if ((((uint)*(byte *)((int)pvVar10 + 0xa8) <= (uint)*(byte *)(*piVar12 + 0xa8))
                        && (*(void **)(*(int *)(*piVar12 + 0x58) +
                                       (uint)*(byte *)((int)pvVar10 + 0xa8) * 4 + -4) == pvVar10))
                       && ((WaitVSRebirthHUD *)piVar12[0x26] != (WaitVSRebirthHUD *)0x0)) {
                      WaitVSRebirthHUD::OnRebirth((WaitVSRebirthHUD *)piVar12[0x26],pvVar10);
                    }
                    pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if ((pUVar9 == (UserStateUI *)0x0) ||
                       (pvVar10 = UserStateUI::GetWaitVSRebirth(pUVar9,(void *)0x0),
                       pvVar10 == (void *)0x0)) {
                      iVar5 = func_0x00e899f0();
                      if (cRam0141e83c == '\x01') {
                        uVar4 = *(undefined4 *)PTR_DAT_0127ccb4;
                      }
                      else {
                        uVar4 = func_0x00e8e7f8(0xda);
                        *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
                        cRam0141e83c = '\x01';
                      }
                      __this_03 = (Timer *)func_0x00e919f4(uVar4);
                      Timer::_ctor(__this_03,(void *)0x0);
                      *(Timer **)(iVar5 + 0x5c) = __this_03;
                      *(undefined4 *)(iVar5 + 0x10) = 0xffffffff;
                      *(undefined4 *)(iVar5 + 0x14) = 0xffffffff;
                      *(undefined4 *)(iVar5 + 0x18) = 0xffffffff;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam014249f4)(iVar5);
                      return;
                    }
                    func_0x00e97d9c(&uStackY_104,2,*(undefined4 *)PTR_DAT_0127edc8);
                    (*(code *)*puStackY_100)(uStackY_104);
                  }
                  return;
                }
                func_0x00e97d9c(&uStackY_ec,1,*(undefined4 *)PTR_DAT_0127edc8);
                (*(code *)*puStackY_e8)(uStackY_ec);
              }
              return;
            }
            func_0x00e97d9c(&uStackY_d4,0,*(undefined4 *)PTR_DAT_0127edc8);
            (*(code *)*puStackY_d0)(uStackY_d4);
          }
          return;
        }
        func_0x00e97d9c(&uStackY_bc,3,*(undefined4 *)PTR_DAT_0127edc8);
        (*(code *)*puStackY_b8)(uStackY_bc);
      }
      return;
    }
    UserStateUI::PushKillInfo(pUVar9,iVar11,action,killedID,(void *)0x0);
  }
  return;
}
