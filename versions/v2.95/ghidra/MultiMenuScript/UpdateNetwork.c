// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool MultiMenuScript__UpdateNetwork (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2284f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MultiMenuScript::UpdateNetwork(MultiMenuScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  Res2DManager *pRVar4;
  UIControl *__this_00;
  UnityEngine_Object *x;
  int iVar5;
  UnityEngine_GUIStyle *pUVar6;
  undefined4 uVar7;
  GameApp *__this_01;
  NetworkManager *__this_02;
  FadeAnimationScript *__this_03;
  MessageBoxUI *pMVar8;
  UIStateManager *__this_04;
  int iVar9;
  MultiPlayerUI *__this_05;
  void *pvVar10;
  void *method_00;
  void *method_01;
  int extraout_r2;
  void *pvVar11;
  System_String *pSVar12;
  int iVar13;
  System_String *unaff_r8;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 uStackY_4c;
  undefined4 *puStackY_48;
  System_String *pSStackY_44;
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e858 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e858 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    __this_02 = GameApp::GetNetworkManager(__this_01,(void *)0x0);
    __this->networkMgr = __this_02;
    if (__this_02 == (NetworkManager *)0x0) {
      return false;
    }
    bVar3 = NetworkManager::get_IsDisconnected(__this_02,(void *)0x0);
    if (bVar3) {
LAB_0022c5a6:
      if (__this->msgError == (MessageBoxUI *)0x0) {
        __this_03 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_03,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar3) {
          if (__this_03 == (FadeAnimationScript *)0x0) goto LAB_0022c6d0;
          FadeAnimationScript::FadeOutBlack(__this_03,(void *)0x0);
        }
        puVar1 = PTR_DAT_0127e7f0;
        pMVar8 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
        UIPanelX::_ctor((UIPanelX *)pMVar8,(void *)0x0);
        pMVar8->stateMgr = (UIStateManager *)__this;
        __this->msgError = pMVar8;
        if (pMVar8 != (MessageBoxUI *)0x0) {
          MessageBoxUI::Create(pMVar8,method_00);
          pMVar8 = __this->msgError;
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r8 = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
          iVar9 = *(int *)puVar1;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar1;
          }
          if ((pMVar8 != (MessageBoxUI *)0x0) &&
             (MessageBoxUI::CreateConfirm
                        (pMVar8,unaff_r8,*(byte *)(*(int *)(iVar9 + 0x50) + 0x2e),
                         *(byte *)(*(int *)(iVar9 + 0x50) + 8),in_stack_ffffffdc),
             __this->msgError != (MessageBoxUI *)0x0)) {
            func_0x00e97d5c(&uStack_20,0xe);
            (*(code *)*puStack_1c)(uStack_20);
            if (__this->m_UIPopupManager != (UIManager *)0x0) {
              pMVar8 = __this->msgError;
              func_0x00e97d5c(&uStack_20,6);
              (*(code *)*puStack_1c)(uStack_20,pMVar8);
              if (__this->m_UIPopupManager != (UIManager *)0x0) {
                UIManager::SetUIHandler(__this->m_UIPopupManager,__this,(void *)0x0);
                return true;
              }
            }
          }
        }
      }
      else {
LAB_0022c5ac:
        if (__this->networkMgr != (NetworkManager *)0x0) {
          bVar3 = NetworkManager::get_IsDisconnected(__this->networkMgr,(void *)0x0);
          if (bVar3) {
            return true;
          }
          if (__this->networkMgr != (NetworkManager *)0x0) {
            bVar3 = NetworkManager::get_IsDisplayErrorBox(__this->networkMgr,(void *)0x0);
            if (bVar3) {
              return true;
            }
            if (__this->networkMgr != (NetworkManager *)0x0) {
              NetworkManager::ProcessReceivedPackets(__this->networkMgr,(void *)0x0);
              return false;
            }
          }
        }
      }
    }
    else if (__this->networkMgr != (NetworkManager *)0x0) {
      bVar3 = NetworkManager::IsConnected(__this->networkMgr,(void *)0x0);
      if (!bVar3) goto LAB_0022c5a6;
      goto LAB_0022c5ac;
    }
  }
LAB_0022c6d0:
  __this_04 = (UIStateManager *)func_0x00e899f0();
  if ((__this_04[2].monitor != (UIControl *)0x0) &&
     (bVar3 = UIControl::get_Visible(__this_04[2].monitor,(void *)0x0), bVar3)) {
    return true;
  }
  iVar9 = UIStateManager::FrGetCurrentPhase(__this_04,(void *)0x0);
  if ((iVar9 == 9) &&
     (__this_05 = (MultiPlayerUI *)__this_04[1].m_UnityRuntimeReferenceData.instanceID,
     __this_05 != (MultiPlayerUI *)0x0)) {
    MultiPlayerUI::OnGUI(__this_05,method_01);
  }
  iVar9 = UIStateManager::FrGetCurrentPhase(__this_04,(void *)0x0);
  if (iVar9 != 0xc) {
    return SUB41(iVar9,0);
  }
  pvVar10 = __this_04[1].m_UnityRuntimeReferenceData.cachedPtr;
  if (pvVar10 == (void *)0x0) {
    return false;
  }
  pvVar11 = (void *)0x141e568;
  pSStackY_44 = unaff_r8;
  if (cRam0141e568 == '\0') {
    uVar7 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x33);
    cRam0141e568 = '\x01';
    *(undefined4 *)PTR_DAT_0127c248 = uVar7;
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar11 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar11 != (void *)0x0) {
    if (*(uint *)((int)pvVar11 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar3 = *(int *)((int)pvVar11 + 0x28) == 0;
    __this_00 = (UIControl *)0x0;
    if (!bVar3) {
      __this_00 = *(UIControl **)((int)pvVar10 + 0x28);
    }
    if (bVar3 || __this_00 == (UIControl *)0x0) goto LAB_00203d38;
    bVar3 = UIControl::get_Visible(__this_00,(void *)0x0);
    __this_00 = (UIControl *)(uint)bVar3;
    if (__this_00 != (UIControl *)0x1) goto LAB_00203d38;
    if (*(int *)((int)pvVar10 + 0x28) != 0) {
      __this_00 = (UIControl *)0x0;
      if (*(int *)(*(int *)((int)pvVar10 + 0x28) + 0x50) == 0) goto LAB_00203d38;
      x = (UnityEngine_Object *)
          func_0x001ce94c(*(undefined4 *)((int)pvVar10 + 8),*(undefined4 *)PTR_DAT_0127ee58);
      bVar3 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      puVar2 = PTR_DAT_0127c380;
      puVar1 = PTR_DAT_0127c248;
      __this_00 = (UIControl *)(uint)bVar3;
      if (__this_00 != (UIControl *)0x1) goto LAB_00203d38;
      iVar9 = *(int *)((int)pvVar10 + 0x28);
      if (iVar9 != 0) {
        iVar13 = 0;
        do {
          if (*(int *)(iVar9 + 0x50) == 0) break;
          func_0x00e97d5c(&uStackY_4c,0x14);
          __this_00 = (UIControl *)(*(code *)*puStackY_48)(uStackY_4c);
          if ((int)__this_00 <= iVar13) goto LAB_00203d38;
          iVar5 = *(int *)((int)pvVar10 + 0x28);
          iVar9 = extraout_r2;
          if (iVar5 != 0) {
            iVar9 = *(int *)(iVar5 + 0x50);
          }
          if (iVar5 == 0 || iVar9 == 0) break;
          func_0x00e97d5c(&uStackY_4c,0x1f);
          iVar9 = (*(code *)*puStackY_48)(uStackY_4c,iVar13);
          position.m_YMin = (float)extraout_var._0_4_;
          position.m_Width = (float)extraout_var._4_4_;
          position.m_Height = (float)extraout_var._8_4_;
          position.m_XMin = extraout_s0;
          if (iVar9 == 0) break;
          pSVar12 = *(System_String **)(iVar9 + 0x44);
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            position.m_XMin = (float)func_0x00e97f1c();
            position.m_YMin = (float)extraout_var_00._0_4_;
            position.m_Width = (float)extraout_var_00._4_4_;
            position.m_Height = (float)extraout_var_00._8_4_;
          }
          if (pSVar12 == (System_String *)0x0) break;
          bVar3 = System.String::Equals
                            (pSVar12,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                             (void *)0x0);
          if (!bVar3) {
            pUVar6 = (UnityEngine_GUIStyle *)0x0;
            if (x != (UnityEngine_Object *)0x0) {
              pUVar6 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
            }
            if (x == (UnityEngine_Object *)0x0 || pUVar6 == (UnityEngine_GUIStyle *)0x0) break;
            UnityEngine.GUIStyle::set_alignment(pUVar6,3,(void *)0x0);
            pSVar12 = *(System_String **)(iVar9 + 0x48);
            pUVar6 = *(UnityEngine_GUIStyle **)(iVar9 + 0x4c);
            pvVar11 = *(void **)(iVar9 + 0x50);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              position.m_XMin = (float)func_0x00e97f1c();
              position.m_YMin = (float)extraout_var_01._0_4_;
              position.m_Width = (float)extraout_var_01._4_4_;
              position.m_Height = (float)extraout_var_01._8_4_;
            }
            UnityEngine.GUI::Label((void *)0x0,position,pSVar12,pUVar6,pvVar11);
          }
          iVar9 = *(int *)((int)pvVar10 + 0x28);
          iVar13 = iVar13 + 1;
        } while (iVar9 != 0);
      }
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
LAB_00203d38:
  return SUB41(__this_00,0);
}
