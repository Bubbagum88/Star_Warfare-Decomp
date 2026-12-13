// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__FrClose (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x228270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrClose(MultiMenuScript *__this,int phase,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  Res2DManager *pRVar5;
  UIControl *__this_00;
  UnityEngine_Object *x;
  int iVar6;
  UnityEngine_GUIStyle *pUVar7;
  MultiMenuScript *__this_01;
  undefined4 uVar8;
  int iVar9;
  TimeManager *__this_02;
  UIStateManager *pUVar10;
  GameApp *__this_03;
  NetworkManager *__this_04;
  FadeAnimationScript *__this_05;
  MessageBoxUI *pMVar11;
  MultiPlayerUI *__this_06;
  void *pvVar12;
  uint uVar13;
  void *method_00;
  byte *method_01;
  void *method_02;
  void *method_03;
  int extraout_r2;
  void *pvVar14;
  System_String *pSVar15;
  int iVar16;
  System_String *unaff_r8;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined8 uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined4 uStackY_80;
  undefined4 *puStackY_7c;
  System_String *pSStackY_78;
  void *in_stack_ffffffa8;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  uVar17 = CONCAT44(phase,__this);
  if ((uint)phase < 6) {
LAB_0022c29a:
    iVar9 = (int)uVar17;
    switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)((ulonglong)uVar17 >> 0x20)] * 2) {
    case (undefined *)0x22c2a4:
      if (*(int *)(iVar9 + 0x50) != 0) goto code_r0x0022c2d4;
      iVar9 = func_0x00e899f0();
      break;
    case (undefined *)0x22c2ac:
      break;
    default:
      goto LAB_0022c2e4;
    }
    if (*(int *)(iVar9 + 0x48) == 0) {
      __this = (MultiMenuScript *)func_0x00e899f0();
code_r0x0022c2b4:
      if (__this->multiPlayerUI == (MultiPlayerUI *)0x0) {
        __this = (MultiMenuScript *)func_0x00e899f0();
        goto code_r0x0022c2bc;
      }
    }
  }
  else {
    if ((phase & 0xfffffffeU) == 6) {
      return;
    }
    switch(phase) {
    case 8:
      if (__this->optionsUI == (OptionsUI *)0x0) {
        uVar17 = func_0x00e899f0();
        goto LAB_0022c29a;
      }
      break;
    case 9:
      goto code_r0x0022c2b4;
    case 10:
code_r0x0022c2bc:
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        __this = (MultiMenuScript *)func_0x00e899f0();
        goto code_r0x0022c2c4;
      }
      break;
    case 0xb:
code_r0x0022c2c4:
      if (__this->extraUI == (ExtraUI *)0x0) {
        __this = (MultiMenuScript *)func_0x00e899f0();
        goto code_r0x0022c2ce;
      }
      break;
    case 0xc:
code_r0x0022c2ce:
      if (__this->readyGameUI == (ReadyGameMasterUI *)0x0) {
        uVar18 = func_0x00e899f0();
        uVar13 = (uint)(uVar18 >> 0x20);
        __this_01 = (MultiMenuScript *)uVar18;
        if (cRam0141e854 == '\0') {
          uVar8 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar8;
          uVar8 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar8;
          cRam0141e854 = '\x01';
        }
        iVar9 = *(int *)PTR_DAT_0127e7d4;
        uVar19 = (ulonglong)CONCAT14(*(byte *)(iVar9 + 0xad),iVar9);
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
           (uVar19 = CONCAT44(*(int *)(iVar9 + 0x60),iVar9), *(int *)(iVar9 + 0x60) == 0)) {
          uVar19 = func_0x00e97f1c();
        }
        iVar9 = IAPUI::get_IapProcessing((void *)uVar19,(void *)(uVar19 >> 0x20));
        if ((iVar9 == 9) && (bVar4 = UpdateNetwork(__this_01,method_00), bVar4)) {
          return;
        }
        __this_02 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_02 != (TimeManager *)0x0) {
          TimeManager::Loop(__this_02,(void *)0x0);
          if (uVar18 < 0x600000000) {
LAB_0022c3ac:
            switch(&UNK_0022c3b6 + uVar13 * 4) {
            case (undefined *)0x22c3b6:
              iVar9 = 9;
              bVar4 = false;
code_r0x0022c3da:
              UIStateManager::FrGoToPhase
                        ((UIStateManager *)__this_01,iVar9,bVar4,false,false,(void *)0x0);
              return;
            case (undefined *)0x22c3ba:
              if (__this_01->loadingUI != (LoadingUI *)0x0) {
                func_0x00e97d5c(&uStack_2c,7);
                (*(code *)*puStack_28)(uStack_2c);
                iVar9 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this_01,(void *)0x0);
                puVar2 = PTR_DAT_0127ee58;
                if (iVar9 != 0) {
                  return;
                }
                bVar1 = __this_01->LoadingState;
                iVar9 = *(int *)PTR_DAT_0127ee58;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar2;
                }
                method_01 = *(byte **)(iVar9 + 0x50);
                if (bVar1 == *method_01) {
                  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar5 != (Res2DManager *)0x0) {
                    bVar4 = Res2DManager::LoadResPro(pRVar5,(void *)0x0);
                    if (!bVar4) {
                      return;
                    }
                    iVar9 = *(int *)puVar2;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *(int *)puVar2;
                    }
                    __this_01->LoadingState = *(byte *)(*(int *)(iVar9 + 0x50) + 1);
                    return;
                  }
                }
                else {
                  bVar1 = __this_01->LoadingState;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    method_01 = *(byte **)(*(int *)puVar2 + 0x50);
                  }
                  if (bVar1 != method_01[1]) {
                    return;
                  }
                  if (__this_01->loadingUI != (LoadingUI *)0x0) {
                    bVar4 = LoadingUI::FadeOutComplete(__this_01->loadingUI,method_01);
                    if (!bVar4) {
                      return;
                    }
                    iVar9 = UIStateManager::FrGetPreviousPhase
                                      ((UIStateManager *)__this_01,(void *)0x0);
                    bVar4 = true;
                    goto code_r0x0022c3da;
                  }
                }
              }
              break;
            case (undefined *)0x22c3be:
              return;
            case (undefined *)0x22c3c2:
              return;
            case (undefined *)0x22c3c6:
              return;
            case (undefined *)0x22c3ca:
              if (__this_01->makePackageUI == (MakePackageUI *)0x0) {
                func_0x00e899f0();
                goto code_r0x0022c472;
              }
              goto code_r0x0022c490;
            }
            goto LAB_0022c4e6;
          }
          if ((uVar13 & 0xfffffffe) == 6) {
            return;
          }
          switch(uVar13) {
          case 8:
            if (__this_01->optionsUI == (OptionsUI *)0x0) {
              func_0x00e899f0();
              goto LAB_0022c3ac;
            }
            break;
          case 9:
code_r0x0022c472:
            if (__this_01->multiPlayerUI == (MultiPlayerUI *)0x0) {
              func_0x00e899f0();
              goto code_r0x0022c47a;
            }
            break;
          case 10:
code_r0x0022c47a:
            if (__this_01->propsStoreUI == (PropsStoreUI *)0x0) {
              func_0x00e899f0();
              goto code_r0x0022c482;
            }
            break;
          case 0xb:
code_r0x0022c482:
            if (__this_01->extraUI == (ExtraUI *)0x0) goto LAB_0022c4e6;
            break;
          case 0xc:
            if (__this_01->readyGameUI != (ReadyGameMasterUI *)0x0) break;
            goto code_r0x0022c4ea;
          default:
            goto LAB_0022c4a0;
          }
code_r0x0022c490:
          func_0x00e97d5c(&uStack_2c,7);
          (*(code *)*puStack_28)(uStack_2c);
LAB_0022c4a0:
          return;
        }
LAB_0022c4e6:
        func_0x00e899f0();
code_r0x0022c4ea:
        pUVar10 = (UIStateManager *)func_0x00e899f0();
        if (cRam0141e858 == '\0') {
          uVar8 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
          uVar8 = func_0x00e8e7f8(0x318);
          *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
          uVar8 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
          cRam0141e858 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (__this_03 == (GameApp *)0x0) goto LAB_0022c6d0;
        __this_04 = GameApp::GetNetworkManager(__this_03,(void *)0x0);
        pUVar10[1].monitor = __this_04;
        if (__this_04 == (NetworkManager *)0x0) {
          return;
        }
        bVar4 = NetworkManager::get_IsDisconnected(__this_04,(void *)0x0);
        if (bVar4) {
LAB_0022c5a6:
          if (pUVar10[2].monitor == (void *)0x0) {
            __this_05 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_05,(UnityEngine_Object *)0x0
                               ,(void *)0x0);
            if (bVar4) {
              if (__this_05 == (FadeAnimationScript *)0x0) goto LAB_0022c6d0;
              FadeAnimationScript::FadeOutBlack(__this_05,(void *)0x0);
            }
            puVar2 = PTR_DAT_0127e7f0;
            pMVar11 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
            UIPanelX::_ctor((UIPanelX *)pMVar11,(void *)0x0);
            pMVar11->stateMgr = pUVar10;
            pUVar10[2].monitor = pMVar11;
            if (pMVar11 != (MessageBoxUI *)0x0) {
              MessageBoxUI::Create(pMVar11,method_02);
              pMVar11 = pUVar10[2].monitor;
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r8 = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
              iVar9 = *(int *)puVar2;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar2;
              }
              if ((pMVar11 != (MessageBoxUI *)0x0) &&
                 (MessageBoxUI::CreateConfirm
                            (pMVar11,unaff_r8,*(byte *)(*(int *)(iVar9 + 0x50) + 0x2e),
                             *(byte *)(*(int *)(iVar9 + 0x50) + 8),in_stack_ffffffa8),
                 pUVar10[2].monitor != (void *)0x0)) {
                func_0x00e97d5c(&uStack_54,0xe);
                (*(code *)*puStack_50)(uStack_54);
                if (pUVar10->m_UIPopupManager != (UIManager *)0x0) {
                  pvVar12 = pUVar10[2].monitor;
                  func_0x00e97d5c(&uStack_54,6);
                  (*(code *)*puStack_50)(uStack_54,pvVar12);
                  if (pUVar10->m_UIPopupManager != (UIManager *)0x0) {
                    UIManager::SetUIHandler(pUVar10->m_UIPopupManager,pUVar10,(void *)0x0);
                    return;
                  }
                }
              }
            }
            goto LAB_0022c6d0;
          }
        }
        else {
          if (pUVar10[1].monitor == (NetworkManager *)0x0) goto LAB_0022c6d0;
          bVar4 = NetworkManager::IsConnected(pUVar10[1].monitor,(void *)0x0);
          if (!bVar4) goto LAB_0022c5a6;
        }
        if (pUVar10[1].monitor != (NetworkManager *)0x0) {
          bVar4 = NetworkManager::get_IsDisconnected(pUVar10[1].monitor,(void *)0x0);
          if (bVar4) {
            return;
          }
          if (pUVar10[1].monitor != (NetworkManager *)0x0) {
            bVar4 = NetworkManager::get_IsDisplayErrorBox(pUVar10[1].monitor,(void *)0x0);
            if (bVar4) {
              return;
            }
            if (pUVar10[1].monitor != (NetworkManager *)0x0) {
              NetworkManager::ProcessReceivedPackets(pUVar10[1].monitor,(void *)0x0);
              return;
            }
          }
        }
LAB_0022c6d0:
        pUVar10 = (UIStateManager *)func_0x00e899f0();
        if ((pUVar10[2].monitor != (UIControl *)0x0) &&
           (bVar4 = UIControl::get_Visible(pUVar10[2].monitor,(void *)0x0), bVar4)) {
          return;
        }
        iVar9 = UIStateManager::FrGetCurrentPhase(pUVar10,(void *)0x0);
        if ((iVar9 == 9) &&
           (__this_06 = (MultiPlayerUI *)pUVar10[1].m_UnityRuntimeReferenceData.instanceID,
           __this_06 != (MultiPlayerUI *)0x0)) {
          MultiPlayerUI::OnGUI(__this_06,method_03);
        }
        iVar9 = UIStateManager::FrGetCurrentPhase(pUVar10,(void *)0x0);
        if (iVar9 != 0xc) {
          return;
        }
        pvVar12 = pUVar10[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pvVar12 == (void *)0x0) {
          return;
        }
        pvVar14 = (void *)0x141e568;
        pSStackY_78 = unaff_r8;
        if (cRam0141e568 == '\0') {
          uVar8 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar8;
          uVar8 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar8;
          uVar8 = func_0x00e8e7f8(0x33);
          cRam0141e568 = '\x01';
          *(undefined4 *)PTR_DAT_0127c248 = uVar8;
        }
        pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar5 != (Res2DManager *)0x0) {
          pvVar14 = pRVar5->vUI;
        }
        if (pRVar5 != (Res2DManager *)0x0 && pvVar14 != (void *)0x0) {
          if (*(uint *)((int)pvVar14 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          bVar4 = *(int *)((int)pvVar14 + 0x28) == 0;
          __this_00 = (UIControl *)0x0;
          if (!bVar4) {
            __this_00 = *(UIControl **)((int)pvVar12 + 0x28);
          }
          if (bVar4 || __this_00 == (UIControl *)0x0) {
            return;
          }
          bVar4 = UIControl::get_Visible(__this_00,(void *)0x0);
          if (!bVar4) {
            return;
          }
          if (*(int *)((int)pvVar12 + 0x28) != 0) {
            if (*(int *)(*(int *)((int)pvVar12 + 0x28) + 0x50) == 0) {
              return;
            }
            x = (UnityEngine_Object *)
                func_0x001ce94c(*(undefined4 *)((int)pvVar12 + 8),*(undefined4 *)PTR_DAT_0127ee58);
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
            puVar3 = PTR_DAT_0127c380;
            puVar2 = PTR_DAT_0127c248;
            if (!bVar4) {
              return;
            }
            iVar9 = *(int *)((int)pvVar12 + 0x28);
            if (iVar9 != 0) {
              iVar16 = 0;
              do {
                if (*(int *)(iVar9 + 0x50) == 0) break;
                func_0x00e97d5c(&uStackY_80,0x14);
                iVar9 = (*(code *)*puStackY_7c)(uStackY_80);
                if (iVar9 <= iVar16) {
                  return;
                }
                iVar6 = *(int *)((int)pvVar12 + 0x28);
                iVar9 = extraout_r2;
                if (iVar6 != 0) {
                  iVar9 = *(int *)(iVar6 + 0x50);
                }
                if (iVar6 == 0 || iVar9 == 0) break;
                func_0x00e97d5c(&uStackY_80,0x1f);
                iVar9 = (*(code *)*puStackY_7c)(uStackY_80,iVar16);
                position.m_YMin = (float)extraout_var._0_4_;
                position.m_Width = (float)extraout_var._4_4_;
                position.m_Height = (float)extraout_var._8_4_;
                position.m_XMin = extraout_s0;
                if (iVar9 == 0) break;
                pSVar15 = *(System_String **)(iVar9 + 0x44);
                iVar6 = *(int *)puVar3;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  position.m_XMin = (float)func_0x00e97f1c();
                  position.m_YMin = (float)extraout_var_00._0_4_;
                  position.m_Width = (float)extraout_var_00._4_4_;
                  position.m_Height = (float)extraout_var_00._8_4_;
                }
                if (pSVar15 == (System_String *)0x0) break;
                bVar4 = System.String::Equals
                                  (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50)
                                   ,(void *)0x0);
                if (!bVar4) {
                  pUVar7 = (UnityEngine_GUIStyle *)0x0;
                  if (x != (UnityEngine_Object *)0x0) {
                    pUVar7 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                  }
                  if (x == (UnityEngine_Object *)0x0 || pUVar7 == (UnityEngine_GUIStyle *)0x0)
                  break;
                  UnityEngine.GUIStyle::set_alignment(pUVar7,3,(void *)0x0);
                  pSVar15 = *(System_String **)(iVar9 + 0x48);
                  pUVar7 = *(UnityEngine_GUIStyle **)(iVar9 + 0x4c);
                  pvVar14 = *(void **)(iVar9 + 0x50);
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    position.m_XMin = (float)func_0x00e97f1c();
                    position.m_YMin = (float)extraout_var_01._0_4_;
                    position.m_Width = (float)extraout_var_01._4_4_;
                    position.m_Height = (float)extraout_var_01._8_4_;
                  }
                  UnityEngine.GUI::Label((void *)0x0,position,pSVar15,pUVar7,pvVar14);
                }
                iVar9 = *(int *)((int)pvVar12 + 0x28);
                iVar16 = iVar16 + 1;
              } while (iVar9 != 0);
            }
          }
        }
        func_0x00e899f0();
        return;
      }
      break;
    default:
      goto LAB_0022c2e4;
    }
  }
code_r0x0022c2d4:
  func_0x00e97d5c(&uStack_10,6);
  (*(code *)*puStack_c)(uStack_10);
LAB_0022c2e4:
  return;
}
