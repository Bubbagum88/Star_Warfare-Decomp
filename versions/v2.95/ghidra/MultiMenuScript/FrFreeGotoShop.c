// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__FrFreeGotoShop (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x228088

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrFreeGotoShop(MultiMenuScript *__this,void *method)

{
  void **ppvVar1;
  undefined *puVar2;
  bool bVar3;
  UIControl *__this_00;
  UnityEngine_Object *x;
  int iVar4;
  UnityEngine_GUIStyle *pUVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  MultiMenuScript *__this_01;
  int iVar8;
  TimeManager *__this_02;
  UIStateManager *ui_handler;
  GameApp *__this_03;
  NetworkManager *__this_04;
  FadeAnimationScript *__this_05;
  MessageBoxUI *__this_06;
  UIStateManager *__this_07;
  MultiPlayerUI *__this_08;
  void *pvVar9;
  uint uVar10;
  void *method_00;
  byte *method_01;
  void *method_02;
  void *method_03;
  int extraout_r2;
  void *pvVar11;
  System_String *pSVar12;
  UIImage *__this_09;
  MessageBoxUI *__this_10;
  int iVar13;
  UnitUI *unaff_r6;
  undefined *puVar14;
  System_String *unaff_r8;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar15;
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  ulonglong uVar16;
  ulonglong uVar17;
  undefined4 uStackY_d4;
  undefined4 *puStackY_d0;
  System_String *pSStackY_cc;
  undefined4 uStackY_c4;
  UIStateManager *pUStackY_c0;
  MessageBoxUI *pMStackY_bc;
  UIStateManager *pUStackY_b8;
  void *****pppppvStackY_b4;
  undefined4 uStackY_b0;
  void *in_stack_ffffff54;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  void ****ppppvStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  MultiMenuScript *pMStack_78;
  UIImage *pUStack_74;
  UnitUI *pUStack_70;
  void ***pppvStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  void **ppvStack_5c;
  undefined4 uStack_58;
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  ppvVar1 = apvStack_34 + 0xb;
  __this_09 = (UIImage *)0x141e870;
  if (cRam0141e870 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e870 = '\x01';
  }
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar7,4,true,(void *)0x0);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar7,5,true,(void *)0x0);
      pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar7 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar7,3,true,(void *)0x0);
        pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar7 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar7,6,true,(void *)0x0);
          if (__this->m_UIManager != (UIManager *)0x0) {
            UIManager::Destory(__this->m_UIManager,(void *)0x0);
            if (__this->m_UIManager != (UIManager *)0x0) {
              UIManager::RemoveAll(__this->m_UIManager,(void *)0x0);
              bVar3 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)__this->m_UIPopupManager,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar3) {
                if (__this->m_UIPopupManager != (UIManager *)0x0) {
                  UIManager::Destory(__this->m_UIPopupManager,(void *)0x0);
                  if (__this->m_UIPopupManager != (UIManager *)0x0) {
                    UIManager::RemoveAll(__this->m_UIPopupManager,(void *)0x0);
                    goto LAB_0022c17a;
                  }
                }
              }
              else {
LAB_0022c17a:
                pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar7 != (Res2DManager *)0x0) {
                  __this_09 = pRVar7->vUI;
                }
                if (pRVar7 != (Res2DManager *)0x0 && __this_09 != (UIImage *)0x0) {
                  if ((uint)__this_09->m_Id < 0x17) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  unaff_r6 = (UnitUI *)__this_09[1].m_ClipRect.m_Width;
                  __this_09 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                  unaff_r11 = 0;
                  UIImage::_ctor(__this_09,(void *)0x0);
                  if (__this_09 != (UIImage *)0x0) {
                    UIImage::AddObject(__this_09,unaff_r6,0,0,(void *)0x0);
                    UVar15 = UIImage::GetObjectRect((UIImage *)apvStack_34,__this_09);
                    UIImage::set_Rect(__this_09,UVar15,apvStack_34[0]);
                    color = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
                    UIImage::SetColor(__this_09,color,apvStack_44[0]);
                    unaff_r6 = (UnitUI *)PTR_DAT_0127ccd8;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      color.r = (float)func_0x00e97f1c();
                      color.g = (float)extraout_var_02._0_4_;
                      color.b = (float)extraout_var_02._4_4_;
                      color.a = (float)extraout_var_02._8_4_;
                    }
                    uStack_48 = 0;
                    pvStack_4c = (void *)0x0;
                    UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_4c);
                    UIImage::SetSize(__this_09,color._0_8_,pvStack_4c);
                    if (__this->m_UIManager != (UIManager *)0x0) {
                      func_0x00e97d5c(&fStack_24,6);
                      (*(code *)*puStack_20)(fStack_24,__this_09);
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
  uVar16 = func_0x00e899f0();
  uVar10 = (uint)(uVar16 >> 0x20);
  iVar8 = (int)uVar16;
  uStack_58 = 0x22c26f;
  ppvStack_5c = ppvVar1;
  if (uVar16 < 0x600000000) {
LAB_0022c29a:
    iVar8 = (int)uVar16;
    switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)(uVar16 >> 0x20)] * 2) {
    case (undefined *)0x22c2a4:
      if (*(int *)(iVar8 + 0x50) != 0) goto code_r0x0022c2d4;
      iVar8 = func_0x00e899f0();
      break;
    case (undefined *)0x22c2ac:
      break;
    default:
      goto LAB_0022c2e4;
    }
    if (*(int *)(iVar8 + 0x48) == 0) {
      iVar8 = func_0x00e899f0();
code_r0x0022c2b4:
      if (*(int *)(iVar8 + 0x38) == 0) {
        iVar8 = func_0x00e899f0();
        goto code_r0x0022c2bc;
      }
    }
  }
  else {
    if ((uVar10 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar10) {
    case 8:
      if (*(int *)(iVar8 + 0x4c) == 0) {
        uVar16 = func_0x00e899f0();
        goto LAB_0022c29a;
      }
      break;
    case 9:
      goto code_r0x0022c2b4;
    case 10:
code_r0x0022c2bc:
      if (*(int *)(iVar8 + 0x54) == 0) {
        iVar8 = func_0x00e899f0();
        goto code_r0x0022c2c4;
      }
      break;
    case 0xb:
code_r0x0022c2c4:
      if (*(int *)(iVar8 + 0x58) == 0) {
        iVar8 = func_0x00e899f0();
        goto code_r0x0022c2ce;
      }
      break;
    case 0xc:
code_r0x0022c2ce:
      if (*(int *)(iVar8 + 0x3c) == 0) {
        uVar16 = func_0x00e899f0();
        uVar10 = (uint)(uVar16 >> 0x20);
        __this_01 = (MultiMenuScript *)uVar16;
        uStack_68 = 0x22c2ed;
        puVar14 = (undefined *)0x141e854;
        pMStack_78 = __this;
        pUStack_74 = __this_09;
        pUStack_70 = unaff_r6;
        pppvStack_6c = &ppvStack_5c;
        if (cRam0141e854 == '\0') {
          uVar6 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar6;
          uVar6 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
          cRam0141e854 = '\x01';
        }
        iVar8 = *(int *)PTR_DAT_0127e7d4;
        uVar17 = (ulonglong)CONCAT14(*(byte *)(iVar8 + 0xad),iVar8);
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
           (uVar17 = CONCAT44(*(int *)(iVar8 + 0x60),iVar8), *(int *)(iVar8 + 0x60) == 0)) {
          uVar17 = func_0x00e97f1c();
        }
        iVar8 = IAPUI::get_IapProcessing((void *)uVar17,(void *)(uVar17 >> 0x20));
        if ((iVar8 == 9) && (bVar3 = UpdateNetwork(__this_01,method_00), bVar3)) {
          return;
        }
        __this_02 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_02 != (TimeManager *)0x0) {
          TimeManager::Loop(__this_02,(void *)0x0);
          if (uVar16 < 0x600000000) {
LAB_0022c3ac:
            switch(&UNK_0022c3b6 + uVar10 * 4) {
            case (undefined *)0x22c3b6:
              iVar8 = 9;
              bVar3 = false;
code_r0x0022c3da:
              UIStateManager::FrGoToPhase
                        ((UIStateManager *)__this_01,iVar8,bVar3,false,false,(void *)0x0);
              return;
            case (undefined *)0x22c3ba:
              if (__this_01->loadingUI != (LoadingUI *)0x0) {
                func_0x00e97d5c(&uStack_80,7);
                (*(code *)*puStack_7c)(uStack_80);
                iVar8 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this_01,(void *)0x0);
                puVar2 = PTR_DAT_0127ee58;
                if (iVar8 != 0) {
                  return;
                }
                puVar14 = (undefined *)(uint)__this_01->LoadingState;
                iVar8 = *(int *)PTR_DAT_0127ee58;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar2;
                }
                method_01 = *(byte **)(iVar8 + 0x50);
                if (puVar14 == (undefined *)(uint)*method_01) {
                  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar7 != (Res2DManager *)0x0) {
                    bVar3 = Res2DManager::LoadResPro(pRVar7,(void *)0x0);
                    if (!bVar3) {
                      return;
                    }
                    iVar8 = *(int *)puVar2;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)puVar2;
                    }
                    __this_01->LoadingState = *(byte *)(*(int *)(iVar8 + 0x50) + 1);
                    return;
                  }
                }
                else {
                  puVar14 = (undefined *)(uint)__this_01->LoadingState;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    method_01 = *(byte **)(*(int *)puVar2 + 0x50);
                  }
                  if (puVar14 != (undefined *)(uint)method_01[1]) {
                    return;
                  }
                  if (__this_01->loadingUI != (LoadingUI *)0x0) {
                    bVar3 = LoadingUI::FadeOutComplete(__this_01->loadingUI,method_01);
                    if (!bVar3) {
                      return;
                    }
                    iVar8 = UIStateManager::FrGetPreviousPhase
                                      ((UIStateManager *)__this_01,(void *)0x0);
                    bVar3 = true;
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
          if ((uVar10 & 0xfffffffe) == 6) {
            return;
          }
          switch(uVar10) {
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
          func_0x00e97d5c(&uStack_80,7);
          (*(code *)*puStack_7c)(uStack_80);
LAB_0022c4a0:
          return;
        }
LAB_0022c4e6:
        func_0x00e899f0();
code_r0x0022c4ea:
        ui_handler = (UIStateManager *)func_0x00e899f0();
        uStack_8c = 0x22c4ef;
        __this_10 = (MessageBoxUI *)0x141e858;
        ppppvStack_90 = &pppvStack_6c;
        if (cRam0141e858 == '\0') {
          uVar6 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
          uVar6 = func_0x00e8e7f8(0x318);
          *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
          uVar6 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
          cRam0141e858 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (__this_03 == (GameApp *)0x0) goto LAB_0022c6d0;
        __this_10 = (MessageBoxUI *)0x0;
        __this_04 = GameApp::GetNetworkManager(__this_03,(void *)0x0);
        ui_handler[1].monitor = __this_04;
        if (__this_04 == (NetworkManager *)0x0) {
          return;
        }
        bVar3 = NetworkManager::get_IsDisconnected(__this_04,(void *)0x0);
        if (bVar3) {
LAB_0022c5a6:
          if (ui_handler[2].monitor == (void *)0x0) {
            __this_05 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_05,(UnityEngine_Object *)0x0
                               ,(void *)0x0);
            if (bVar3) {
              __this_10 = (MessageBoxUI *)0x0;
              if (__this_05 == (FadeAnimationScript *)0x0) goto LAB_0022c6d0;
              FadeAnimationScript::FadeOutBlack(__this_05,(void *)0x0);
            }
            puVar14 = PTR_DAT_0127e7f0;
            __this_06 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
            UIPanelX::_ctor((UIPanelX *)__this_06,(void *)0x0);
            __this_06->stateMgr = ui_handler;
            ui_handler[2].monitor = __this_06;
            __this_10 = (MessageBoxUI *)0x0;
            if (__this_06 != (MessageBoxUI *)0x0) {
              MessageBoxUI::Create(__this_06,method_02);
              __this_10 = ui_handler[2].monitor;
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r8 = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
              iVar8 = *(int *)puVar14;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar14;
              }
              if ((__this_10 != (MessageBoxUI *)0x0) &&
                 (MessageBoxUI::CreateConfirm
                            (__this_10,unaff_r8,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2e),
                             *(byte *)(*(int *)(iVar8 + 0x50) + 8),in_stack_ffffff54),
                 ui_handler[2].monitor != (void *)0x0)) {
                func_0x00e97d5c(&uStack_a8,0xe);
                (*(code *)*puStack_a4)(uStack_a8);
                if (ui_handler->m_UIPopupManager != (UIManager *)0x0) {
                  __this_10 = ui_handler[2].monitor;
                  func_0x00e97d5c(&uStack_a8,6);
                  (*(code *)*puStack_a4)(uStack_a8,__this_10);
                  if (ui_handler->m_UIPopupManager != (UIManager *)0x0) {
                    UIManager::SetUIHandler(ui_handler->m_UIPopupManager,ui_handler,(void *)0x0);
                    return;
                  }
                }
              }
            }
            goto LAB_0022c6d0;
          }
        }
        else {
          if (ui_handler[1].monitor == (NetworkManager *)0x0) goto LAB_0022c6d0;
          bVar3 = NetworkManager::IsConnected(ui_handler[1].monitor,(void *)0x0);
          if (!bVar3) goto LAB_0022c5a6;
        }
        if (ui_handler[1].monitor != (NetworkManager *)0x0) {
          bVar3 = NetworkManager::get_IsDisconnected(ui_handler[1].monitor,(void *)0x0);
          if (bVar3) {
            return;
          }
          if (ui_handler[1].monitor != (NetworkManager *)0x0) {
            bVar3 = NetworkManager::get_IsDisplayErrorBox(ui_handler[1].monitor,(void *)0x0);
            if (bVar3) {
              return;
            }
            if (ui_handler[1].monitor != (NetworkManager *)0x0) {
              NetworkManager::ProcessReceivedPackets(ui_handler[1].monitor,(void *)0x0);
              return;
            }
          }
        }
LAB_0022c6d0:
        __this_07 = (UIStateManager *)func_0x00e899f0();
        uStackY_b0 = 0x22c6d5;
        pUStackY_b8 = ui_handler;
        pppppvStackY_b4 = &ppppvStack_90;
        if ((__this_07[2].monitor != (UIControl *)0x0) &&
           (bVar3 = UIControl::get_Visible(__this_07[2].monitor,(void *)0x0), bVar3)) {
          return;
        }
        iVar8 = UIStateManager::FrGetCurrentPhase(__this_07,(void *)0x0);
        if ((iVar8 == 9) &&
           (__this_08 = (MultiPlayerUI *)__this_07[1].m_UnityRuntimeReferenceData.instanceID,
           __this_08 != (MultiPlayerUI *)0x0)) {
          MultiPlayerUI::OnGUI(__this_08,method_03);
        }
        iVar8 = UIStateManager::FrGetCurrentPhase(__this_07,(void *)0x0);
        if (iVar8 != 0xc) {
          return;
        }
        pvVar9 = __this_07[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pvVar9 == (void *)0x0) {
          return;
        }
        pUStackY_c0 = pUStackY_b8;
        pvVar11 = (void *)0x141e568;
        pSStackY_cc = unaff_r8;
        uStackY_c4 = unaff_r11;
        pMStackY_bc = __this_10;
        pUStackY_b8 = (UIStateManager *)puVar14;
        if (cRam0141e568 == '\0') {
          uVar6 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
          uVar6 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar6;
          uVar6 = func_0x00e8e7f8(0x33);
          cRam0141e568 = '\x01';
          *(undefined4 *)PTR_DAT_0127c248 = uVar6;
        }
        pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar7 != (Res2DManager *)0x0) {
          pvVar11 = pRVar7->vUI;
        }
        if (pRVar7 != (Res2DManager *)0x0 && pvVar11 != (void *)0x0) {
          if (*(uint *)((int)pvVar11 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          bVar3 = *(int *)((int)pvVar11 + 0x28) == 0;
          __this_00 = (UIControl *)0x0;
          if (!bVar3) {
            __this_00 = *(UIControl **)((int)pvVar9 + 0x28);
          }
          if (bVar3 || __this_00 == (UIControl *)0x0) {
            return;
          }
          bVar3 = UIControl::get_Visible(__this_00,(void *)0x0);
          if (!bVar3) {
            return;
          }
          if (*(int *)((int)pvVar9 + 0x28) != 0) {
            if (*(int *)(*(int *)((int)pvVar9 + 0x28) + 0x50) == 0) {
              return;
            }
            x = (UnityEngine_Object *)
                func_0x001ce94c(*(undefined4 *)((int)pvVar9 + 8),*(undefined4 *)PTR_DAT_0127ee58);
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
            puVar2 = PTR_DAT_0127c380;
            puVar14 = PTR_DAT_0127c248;
            if (!bVar3) {
              return;
            }
            iVar8 = *(int *)((int)pvVar9 + 0x28);
            if (iVar8 != 0) {
              iVar13 = 0;
              do {
                if (*(int *)(iVar8 + 0x50) == 0) break;
                func_0x00e97d5c(&uStackY_d4,0x14);
                iVar8 = (*(code *)*puStackY_d0)(uStackY_d4);
                if (iVar8 <= iVar13) {
                  return;
                }
                iVar4 = *(int *)((int)pvVar9 + 0x28);
                iVar8 = extraout_r2;
                if (iVar4 != 0) {
                  iVar8 = *(int *)(iVar4 + 0x50);
                }
                if (iVar4 == 0 || iVar8 == 0) break;
                func_0x00e97d5c(&uStackY_d4,0x1f);
                iVar8 = (*(code *)*puStackY_d0)(uStackY_d4,iVar13);
                UVar15.m_YMin = (float)extraout_var._0_4_;
                UVar15.m_Width = (float)extraout_var._4_4_;
                UVar15.m_Height = (float)extraout_var._8_4_;
                UVar15.m_XMin = extraout_s0;
                if (iVar8 == 0) break;
                pSVar12 = *(System_String **)(iVar8 + 0x44);
                iVar4 = *(int *)puVar2;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  UVar15.m_XMin = (float)func_0x00e97f1c();
                  UVar15.m_YMin = (float)extraout_var_00._0_4_;
                  UVar15.m_Width = (float)extraout_var_00._4_4_;
                  UVar15.m_Height = (float)extraout_var_00._8_4_;
                }
                if (pSVar12 == (System_String *)0x0) break;
                bVar3 = System.String::Equals
                                  (pSVar12,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50)
                                   ,(void *)0x0);
                if (!bVar3) {
                  pUVar5 = (UnityEngine_GUIStyle *)0x0;
                  if (x != (UnityEngine_Object *)0x0) {
                    pUVar5 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                  }
                  if (x == (UnityEngine_Object *)0x0 || pUVar5 == (UnityEngine_GUIStyle *)0x0)
                  break;
                  UnityEngine.GUIStyle::set_alignment(pUVar5,3,(void *)0x0);
                  pSVar12 = *(System_String **)(iVar8 + 0x48);
                  pUVar5 = *(UnityEngine_GUIStyle **)(iVar8 + 0x4c);
                  pvVar11 = *(void **)(iVar8 + 0x50);
                  if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                    UVar15.m_XMin = (float)func_0x00e97f1c();
                    UVar15.m_YMin = (float)extraout_var_01._0_4_;
                    UVar15.m_Width = (float)extraout_var_01._4_4_;
                    UVar15.m_Height = (float)extraout_var_01._8_4_;
                  }
                  UnityEngine.GUI::Label((void *)0x0,UVar15,pSVar12,pUVar5,pvVar11);
                }
                iVar8 = *(int *)((int)pvVar9 + 0x28);
                iVar13 = iVar13 + 1;
              } while (iVar8 != 0);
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
  func_0x00e97d5c(&uStack_64,6);
  (*(code *)*puStack_60)(uStack_64);
LAB_0022c2e4:
  return;
}
