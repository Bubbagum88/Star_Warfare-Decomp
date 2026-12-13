// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__FrUpdate (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2282ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrUpdate(MultiMenuScript *__this,int phase,void *method)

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
  undefined4 uVar8;
  int iVar9;
  TimeManager *__this_01;
  UIStateManager *pUVar10;
  GameApp *__this_02;
  NetworkManager *__this_03;
  FadeAnimationScript *__this_04;
  MessageBoxUI *pMVar11;
  MultiPlayerUI *__this_05;
  void *pvVar12;
  void *method_00;
  byte *method_01;
  void *method_02;
  void *method_03;
  int extraout_r2;
  void *pvVar13;
  System_String *pSVar14;
  int iVar15;
  System_String *unaff_r8;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  ulonglong uVar16;
  undefined4 uStackY_70;
  undefined4 *puStackY_6c;
  System_String *pSStackY_68;
  void *in_stack_ffffffb8;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e854 == '\0') {
    uVar8 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar8;
    cRam0141e854 = '\x01';
  }
  iVar9 = *(int *)PTR_DAT_0127e7d4;
  uVar16 = (ulonglong)CONCAT14(*(byte *)(iVar9 + 0xad),iVar9);
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
     (uVar16 = CONCAT44(*(int *)(iVar9 + 0x60),iVar9), *(int *)(iVar9 + 0x60) == 0)) {
    uVar16 = func_0x00e97f1c();
  }
  iVar9 = IAPUI::get_IapProcessing((void *)uVar16,(void *)(uVar16 >> 0x20));
  if ((iVar9 == 9) && (bVar4 = UpdateNetwork(__this,method_00), bVar4)) {
    return;
  }
  __this_01 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (TimeManager *)0x0) {
    TimeManager::Loop(__this_01,(void *)0x0);
    if ((uint)phase < 6) {
LAB_0022c3ac:
      switch(&UNK_0022c3b6 + phase * 4) {
      case (undefined *)0x22c3b6:
        iVar9 = 9;
        bVar4 = false;
code_r0x0022c3da:
        UIStateManager::FrGoToPhase((UIStateManager *)__this,iVar9,bVar4,false,false,(void *)0x0);
        return;
      case (undefined *)0x22c3ba:
        if (__this->loadingUI != (LoadingUI *)0x0) {
          func_0x00e97d5c(&uStack_1c,7);
          (*(code *)*puStack_18)(uStack_1c);
          iVar9 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
          puVar2 = PTR_DAT_0127ee58;
          if (iVar9 != 0) {
            return;
          }
          bVar1 = __this->LoadingState;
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
              __this->LoadingState = *(byte *)(*(int *)(iVar9 + 0x50) + 1);
              return;
            }
          }
          else {
            bVar1 = __this->LoadingState;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              method_01 = *(byte **)(*(int *)puVar2 + 0x50);
            }
            if (bVar1 != method_01[1]) {
              return;
            }
            if (__this->loadingUI != (LoadingUI *)0x0) {
              bVar4 = LoadingUI::FadeOutComplete(__this->loadingUI,method_01);
              if (!bVar4) {
                return;
              }
              iVar9 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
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
        if (__this->makePackageUI == (MakePackageUI *)0x0) {
          func_0x00e899f0();
          goto code_r0x0022c472;
        }
        goto code_r0x0022c490;
      }
      goto LAB_0022c4e6;
    }
    if ((phase & 0xfffffffeU) == 6) {
      return;
    }
    switch(phase) {
    case 8:
      if (__this->optionsUI == (OptionsUI *)0x0) {
        func_0x00e899f0();
        goto LAB_0022c3ac;
      }
      break;
    case 9:
code_r0x0022c472:
      if (__this->multiPlayerUI == (MultiPlayerUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c47a;
      }
      break;
    case 10:
code_r0x0022c47a:
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c482;
      }
      break;
    case 0xb:
code_r0x0022c482:
      if (__this->extraUI == (ExtraUI *)0x0) goto LAB_0022c4e6;
      break;
    case 0xc:
      if (__this->readyGameUI != (ReadyGameMasterUI *)0x0) break;
      goto code_r0x0022c4ea;
    default:
      goto LAB_0022c4a0;
    }
code_r0x0022c490:
    func_0x00e97d5c(&uStack_1c,7);
    (*(code *)*puStack_18)(uStack_1c);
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
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (GameApp *)0x0) goto LAB_0022c6d0;
  __this_03 = GameApp::GetNetworkManager(__this_02,(void *)0x0);
  pUVar10[1].monitor = __this_03;
  if (__this_03 == (NetworkManager *)0x0) {
    return;
  }
  bVar4 = NetworkManager::get_IsDisconnected(__this_03,(void *)0x0);
  if (bVar4) {
LAB_0022c5a6:
    if (pUVar10[2].monitor == (void *)0x0) {
      __this_04 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar4) {
        if (__this_04 == (FadeAnimationScript *)0x0) goto LAB_0022c6d0;
        FadeAnimationScript::FadeOutBlack(__this_04,(void *)0x0);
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
                       *(byte *)(*(int *)(iVar9 + 0x50) + 8),in_stack_ffffffb8),
           pUVar10[2].monitor != (void *)0x0)) {
          func_0x00e97d5c(&uStack_44,0xe);
          (*(code *)*puStack_40)(uStack_44);
          if (pUVar10->m_UIPopupManager != (UIManager *)0x0) {
            pvVar12 = pUVar10[2].monitor;
            func_0x00e97d5c(&uStack_44,6);
            (*(code *)*puStack_40)(uStack_44,pvVar12);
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
     (__this_05 = (MultiPlayerUI *)pUVar10[1].m_UnityRuntimeReferenceData.instanceID,
     __this_05 != (MultiPlayerUI *)0x0)) {
    MultiPlayerUI::OnGUI(__this_05,method_03);
  }
  iVar9 = UIStateManager::FrGetCurrentPhase(pUVar10,(void *)0x0);
  if (iVar9 != 0xc) {
    return;
  }
  pvVar12 = pUVar10[1].m_UnityRuntimeReferenceData.cachedPtr;
  if (pvVar12 == (void *)0x0) {
    return;
  }
  pvVar13 = (void *)0x141e568;
  pSStackY_68 = unaff_r8;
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
    pvVar13 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && pvVar13 != (void *)0x0) {
    if (*(uint *)((int)pvVar13 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar4 = *(int *)((int)pvVar13 + 0x28) == 0;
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
      bVar4 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      puVar3 = PTR_DAT_0127c380;
      puVar2 = PTR_DAT_0127c248;
      if (!bVar4) {
        return;
      }
      iVar9 = *(int *)((int)pvVar12 + 0x28);
      if (iVar9 != 0) {
        iVar15 = 0;
        do {
          if (*(int *)(iVar9 + 0x50) == 0) break;
          func_0x00e97d5c(&uStackY_70,0x14);
          iVar9 = (*(code *)*puStackY_6c)(uStackY_70);
          if (iVar9 <= iVar15) {
            return;
          }
          iVar6 = *(int *)((int)pvVar12 + 0x28);
          iVar9 = extraout_r2;
          if (iVar6 != 0) {
            iVar9 = *(int *)(iVar6 + 0x50);
          }
          if (iVar6 == 0 || iVar9 == 0) break;
          func_0x00e97d5c(&uStackY_70,0x1f);
          iVar9 = (*(code *)*puStackY_6c)(uStackY_70,iVar15);
          position.m_YMin = (float)extraout_var._0_4_;
          position.m_Width = (float)extraout_var._4_4_;
          position.m_Height = (float)extraout_var._8_4_;
          position.m_XMin = extraout_s0;
          if (iVar9 == 0) break;
          pSVar14 = *(System_String **)(iVar9 + 0x44);
          iVar6 = *(int *)puVar3;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            position.m_XMin = (float)func_0x00e97f1c();
            position.m_YMin = (float)extraout_var_00._0_4_;
            position.m_Width = (float)extraout_var_00._4_4_;
            position.m_Height = (float)extraout_var_00._8_4_;
          }
          if (pSVar14 == (System_String *)0x0) break;
          bVar4 = System.String::Equals
                            (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),
                             (void *)0x0);
          if (!bVar4) {
            pUVar7 = (UnityEngine_GUIStyle *)0x0;
            if (x != (UnityEngine_Object *)0x0) {
              pUVar7 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
            }
            if (x == (UnityEngine_Object *)0x0 || pUVar7 == (UnityEngine_GUIStyle *)0x0) break;
            UnityEngine.GUIStyle::set_alignment(pUVar7,3,(void *)0x0);
            pSVar14 = *(System_String **)(iVar9 + 0x48);
            pUVar7 = *(UnityEngine_GUIStyle **)(iVar9 + 0x4c);
            pvVar13 = *(void **)(iVar9 + 0x50);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              position.m_XMin = (float)func_0x00e97f1c();
              position.m_YMin = (float)extraout_var_01._0_4_;
              position.m_Width = (float)extraout_var_01._4_4_;
              position.m_Height = (float)extraout_var_01._8_4_;
            }
            UnityEngine.GUI::Label((void *)0x0,position,pSVar14,pUVar7,pvVar13);
          }
          iVar9 = *(int *)((int)pvVar12 + 0x28);
          iVar15 = iVar15 + 1;
        } while (iVar9 != 0);
      }
    }
  }
  func_0x00e899f0();
  return;
}
