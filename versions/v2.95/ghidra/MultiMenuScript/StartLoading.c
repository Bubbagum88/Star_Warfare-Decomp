// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__StartLoading (MultiMenuScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x228040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::StartLoading(MultiMenuScript *__this,byte mode,int nMax,void *method)

{
  bool bVar1;
  UIControl *__this_00;
  UnityEngine_Object *x;
  int iVar2;
  UnityEngine_GUIStyle *pUVar3;
  Res2DManager *pRVar4;
  int iVar5;
  undefined4 uVar6;
  MultiMenuScript *__this_01;
  TimeManager *__this_02;
  UIStateManager *ui_handler;
  GameApp *__this_03;
  NetworkManager *__this_04;
  FadeAnimationScript *__this_05;
  MessageBoxUI *__this_06;
  UIStateManager *__this_07;
  MultiPlayerUI *__this_08;
  void *pvVar7;
  uint uVar8;
  void *method_00;
  byte *method_01;
  void *method_02;
  void *method_03;
  int extraout_r2;
  void *pvVar9;
  UIImage *__this_09;
  undefined *puVar10;
  MessageBoxUI *__this_10;
  int iVar11;
  UnitUI *ui;
  undefined *puVar12;
  System_String *pSVar13;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar14;
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  ulonglong uVar15;
  ulonglong uVar16;
  undefined4 uStackY_f4;
  undefined4 *puStackY_f0;
  System_String *pSStackY_ec;
  undefined4 uStackY_e4;
  UIStateManager *pUStackY_e0;
  MessageBoxUI *pMStackY_dc;
  UIStateManager *pUStackY_d8;
  void ******ppppppvStackY_d4;
  undefined4 uStackY_d0;
  void *in_stack_ffffff34;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  MultiMenuScript *pMStack_bc;
  undefined *puStack_b8;
  undefined *puStack_b4;
  void *****pppppvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  UIImage *pUStack_94;
  UnitUI *pUStack_90;
  void ****ppppvStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  void ***pppvStack_7c;
  undefined4 uStack_78;
  void *pvStack_6c;
  undefined4 uStack_68;
  void *apvStack_64 [4];
  void *apvStack_54 [4];
  float fStack_44;
  undefined4 *puStack_40;
  void **ppvStack_28;
  float fStack_24;
  
  ui = (UnitUI *)(uint)mode;
  pSVar13 = (System_String *)0x0;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    Res2DManager::LoadResInit(pRVar4,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
    return;
  }
  iVar5 = func_0x00e899f0();
  fStack_24 = 3.191475e-39;
  __this_09 = (UIImage *)0x141e870;
  ppvStack_28 = apvStack_54 + 0x13;
  if (cRam0141e870 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e870 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar4,4,true,(void *)0x0);
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar4,5,true,(void *)0x0);
      pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar4 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar4,3,true,(void *)0x0);
        pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar4 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar4,6,true,(void *)0x0);
          if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
            UIManager::Destory(*(UIManager **)(iVar5 + 0x24),(void *)0x0);
            if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
              UIManager::RemoveAll(*(UIManager **)(iVar5 + 0x24),(void *)0x0);
              bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x28),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar1) {
                if (*(UIManager **)(iVar5 + 0x28) != (UIManager *)0x0) {
                  UIManager::Destory(*(UIManager **)(iVar5 + 0x28),(void *)0x0);
                  if (*(UIManager **)(iVar5 + 0x28) != (UIManager *)0x0) {
                    UIManager::RemoveAll(*(UIManager **)(iVar5 + 0x28),(void *)0x0);
                    goto LAB_0022c17a;
                  }
                }
              }
              else {
LAB_0022c17a:
                pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar4 != (Res2DManager *)0x0) {
                  __this_09 = pRVar4->vUI;
                }
                if (pRVar4 != (Res2DManager *)0x0 && __this_09 != (UIImage *)0x0) {
                  if ((uint)__this_09->m_Id < 0x17) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  ui = (UnitUI *)__this_09[1].m_ClipRect.m_Width;
                  __this_09 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                  unaff_r11 = 0;
                  UIImage::_ctor(__this_09,(void *)0x0);
                  if (__this_09 != (UIImage *)0x0) {
                    UIImage::AddObject(__this_09,ui,0,0,(void *)0x0);
                    UVar14 = UIImage::GetObjectRect((UIImage *)apvStack_54,__this_09);
                    UIImage::set_Rect(__this_09,UVar14,apvStack_54[0]);
                    color = UnityEngine.Color::get_black(apvStack_64,(void *)0x0);
                    UIImage::SetColor(__this_09,color,apvStack_64[0]);
                    ui = (UnitUI *)PTR_DAT_0127ccd8;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      color.r = (float)func_0x00e97f1c();
                      color.g = (float)extraout_var_02._0_4_;
                      color.b = (float)extraout_var_02._4_4_;
                      color.a = (float)extraout_var_02._8_4_;
                    }
                    uStack_68 = 0;
                    pvStack_6c = (void *)0x0;
                    UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_6c);
                    UIImage::SetSize(__this_09,color._0_8_,pvStack_6c);
                    if (*(int *)(iVar5 + 0x24) != 0) {
                      func_0x00e97d5c(&fStack_44,6);
                      (*(code *)*puStack_40)(fStack_44,__this_09);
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
  uVar15 = func_0x00e899f0();
  uVar8 = (uint)(uVar15 >> 0x20);
  iVar11 = (int)uVar15;
  uStack_78 = 0x22c26f;
  pppvStack_7c = &ppvStack_28;
  if (uVar15 < 0x600000000) {
LAB_0022c29a:
    iVar11 = (int)uVar15;
    switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)(uVar15 >> 0x20)] * 2) {
    case (undefined *)0x22c2a4:
      if (*(int *)(iVar11 + 0x50) != 0) goto code_r0x0022c2d4;
      iVar11 = func_0x00e899f0();
      break;
    case (undefined *)0x22c2ac:
      break;
    default:
      goto LAB_0022c2e4;
    }
    if (*(int *)(iVar11 + 0x48) == 0) {
      iVar11 = func_0x00e899f0();
code_r0x0022c2b4:
      if (*(int *)(iVar11 + 0x38) == 0) {
        iVar11 = func_0x00e899f0();
        goto code_r0x0022c2bc;
      }
    }
  }
  else {
    if ((uVar8 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar8) {
    case 8:
      if (*(int *)(iVar11 + 0x4c) == 0) {
        uVar15 = func_0x00e899f0();
        goto LAB_0022c29a;
      }
      break;
    case 9:
      goto code_r0x0022c2b4;
    case 10:
code_r0x0022c2bc:
      if (*(int *)(iVar11 + 0x54) == 0) {
        iVar11 = func_0x00e899f0();
        goto code_r0x0022c2c4;
      }
      break;
    case 0xb:
code_r0x0022c2c4:
      if (*(int *)(iVar11 + 0x58) == 0) {
        iVar11 = func_0x00e899f0();
        goto code_r0x0022c2ce;
      }
      break;
    case 0xc:
code_r0x0022c2ce:
      if (*(int *)(iVar11 + 0x3c) == 0) {
        uVar15 = func_0x00e899f0();
        puVar10 = (undefined *)(uVar15 >> 0x20);
        __this_01 = (MultiMenuScript *)uVar15;
        uStack_88 = 0x22c2ed;
        puVar12 = (undefined *)0x141e854;
        iStack_98 = iVar5;
        pUStack_94 = __this_09;
        pUStack_90 = ui;
        ppppvStack_8c = &pppvStack_7c;
        if (cRam0141e854 == '\0') {
          uVar6 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar6;
          uVar6 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
          cRam0141e854 = '\x01';
        }
        iVar5 = *(int *)PTR_DAT_0127e7d4;
        uVar16 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
           (uVar16 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
          uVar16 = func_0x00e97f1c();
        }
        iVar5 = IAPUI::get_IapProcessing((void *)uVar16,(void *)(uVar16 >> 0x20));
        if ((iVar5 == 9) && (bVar1 = UpdateNetwork(__this_01,method_00), bVar1)) {
          return;
        }
        __this_02 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_02 != (TimeManager *)0x0) {
          TimeManager::Loop(__this_02,(void *)0x0);
          if (uVar15 < 0x600000000) {
LAB_0022c3ac:
            switch(&UNK_0022c3b6 + (int)puVar10 * 4) {
            case (undefined *)0x22c3b6:
              iVar5 = 9;
              bVar1 = false;
code_r0x0022c3da:
              UIStateManager::FrGoToPhase
                        ((UIStateManager *)__this_01,iVar5,bVar1,false,false,(void *)0x0);
              return;
            case (undefined *)0x22c3ba:
              if (__this_01->loadingUI != (LoadingUI *)0x0) {
                func_0x00e97d5c(&uStack_a0,7);
                (*(code *)*puStack_9c)(uStack_a0);
                iVar5 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this_01,(void *)0x0);
                puVar10 = PTR_DAT_0127ee58;
                if (iVar5 != 0) {
                  return;
                }
                puVar12 = (undefined *)(uint)__this_01->LoadingState;
                iVar5 = *(int *)PTR_DAT_0127ee58;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)puVar10;
                }
                method_01 = *(byte **)(iVar5 + 0x50);
                if (puVar12 == (undefined *)(uint)*method_01) {
                  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar4 != (Res2DManager *)0x0) {
                    bVar1 = Res2DManager::LoadResPro(pRVar4,(void *)0x0);
                    if (!bVar1) {
                      return;
                    }
                    iVar5 = *(int *)puVar10;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar5 = *(int *)puVar10;
                    }
                    __this_01->LoadingState = *(byte *)(*(int *)(iVar5 + 0x50) + 1);
                    return;
                  }
                }
                else {
                  puVar12 = (undefined *)(uint)__this_01->LoadingState;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    method_01 = *(byte **)(*(int *)puVar10 + 0x50);
                  }
                  if (puVar12 != (undefined *)(uint)method_01[1]) {
                    return;
                  }
                  if (__this_01->loadingUI != (LoadingUI *)0x0) {
                    bVar1 = LoadingUI::FadeOutComplete(__this_01->loadingUI,method_01);
                    if (!bVar1) {
                      return;
                    }
                    iVar5 = UIStateManager::FrGetPreviousPhase
                                      ((UIStateManager *)__this_01,(void *)0x0);
                    bVar1 = true;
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
          if (((uint)puVar10 & 0xfffffffe) == 6) {
            return;
          }
          switch(puVar10) {
          case (undefined *)0x8:
            if (__this_01->optionsUI == (OptionsUI *)0x0) {
              func_0x00e899f0();
              goto LAB_0022c3ac;
            }
            break;
          case (undefined *)0x9:
code_r0x0022c472:
            if (__this_01->multiPlayerUI == (MultiPlayerUI *)0x0) {
              func_0x00e899f0();
              goto code_r0x0022c47a;
            }
            break;
          case (undefined *)0xa:
code_r0x0022c47a:
            if (__this_01->propsStoreUI == (PropsStoreUI *)0x0) {
              func_0x00e899f0();
              goto code_r0x0022c482;
            }
            break;
          case (undefined *)0xb:
code_r0x0022c482:
            if (__this_01->extraUI == (ExtraUI *)0x0) goto LAB_0022c4e6;
            break;
          case (undefined *)0xc:
            if (__this_01->readyGameUI != (ReadyGameMasterUI *)0x0) break;
            goto code_r0x0022c4ea;
          default:
            goto LAB_0022c4a0;
          }
code_r0x0022c490:
          func_0x00e97d5c(&uStack_a0,7);
          (*(code *)*puStack_9c)(uStack_a0);
LAB_0022c4a0:
          return;
        }
LAB_0022c4e6:
        func_0x00e899f0();
code_r0x0022c4ea:
        ui_handler = (UIStateManager *)func_0x00e899f0();
        uStack_ac = 0x22c4ef;
        uStack_c0 = 0;
        __this_10 = (MessageBoxUI *)0x141e858;
        pMStack_bc = __this_01;
        puStack_b8 = puVar10;
        puStack_b4 = puVar12;
        pppppvStack_b0 = &ppppvStack_8c;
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
        bVar1 = NetworkManager::get_IsDisconnected(__this_04,(void *)0x0);
        if (bVar1) {
LAB_0022c5a6:
          if (ui_handler[2].monitor == (void *)0x0) {
            __this_05 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_05,(UnityEngine_Object *)0x0
                               ,(void *)0x0);
            if (bVar1) {
              __this_10 = (MessageBoxUI *)0x0;
              if (__this_05 == (FadeAnimationScript *)0x0) goto LAB_0022c6d0;
              FadeAnimationScript::FadeOutBlack(__this_05,(void *)0x0);
            }
            puVar12 = PTR_DAT_0127e7f0;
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
              pSVar13 = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
              iVar5 = *(int *)puVar12;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar12;
              }
              if ((__this_10 != (MessageBoxUI *)0x0) &&
                 (MessageBoxUI::CreateConfirm
                            (__this_10,pSVar13,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2e),
                             *(byte *)(*(int *)(iVar5 + 0x50) + 8),in_stack_ffffff34),
                 ui_handler[2].monitor != (void *)0x0)) {
                func_0x00e97d5c(&uStack_c8,0xe);
                (*(code *)*puStack_c4)(uStack_c8);
                if (ui_handler->m_UIPopupManager != (UIManager *)0x0) {
                  __this_10 = ui_handler[2].monitor;
                  func_0x00e97d5c(&uStack_c8,6);
                  (*(code *)*puStack_c4)(uStack_c8,__this_10);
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
          bVar1 = NetworkManager::IsConnected(ui_handler[1].monitor,(void *)0x0);
          if (!bVar1) goto LAB_0022c5a6;
        }
        if (ui_handler[1].monitor != (NetworkManager *)0x0) {
          bVar1 = NetworkManager::get_IsDisconnected(ui_handler[1].monitor,(void *)0x0);
          if (bVar1) {
            return;
          }
          if (ui_handler[1].monitor != (NetworkManager *)0x0) {
            bVar1 = NetworkManager::get_IsDisplayErrorBox(ui_handler[1].monitor,(void *)0x0);
            if (bVar1) {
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
        uStackY_d0 = 0x22c6d5;
        pUStackY_d8 = ui_handler;
        ppppppvStackY_d4 = &pppppvStack_b0;
        if ((__this_07[2].monitor != (UIControl *)0x0) &&
           (bVar1 = UIControl::get_Visible(__this_07[2].monitor,(void *)0x0), bVar1)) {
          return;
        }
        iVar5 = UIStateManager::FrGetCurrentPhase(__this_07,(void *)0x0);
        if ((iVar5 == 9) &&
           (__this_08 = (MultiPlayerUI *)__this_07[1].m_UnityRuntimeReferenceData.instanceID,
           __this_08 != (MultiPlayerUI *)0x0)) {
          MultiPlayerUI::OnGUI(__this_08,method_03);
        }
        iVar5 = UIStateManager::FrGetCurrentPhase(__this_07,(void *)0x0);
        if (iVar5 != 0xc) {
          return;
        }
        pvVar7 = __this_07[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pvVar7 == (void *)0x0) {
          return;
        }
        pUStackY_e0 = pUStackY_d8;
        pvVar9 = (void *)0x141e568;
        pSStackY_ec = pSVar13;
        uStackY_e4 = unaff_r11;
        pMStackY_dc = __this_10;
        pUStackY_d8 = (UIStateManager *)puVar12;
        if (cRam0141e568 == '\0') {
          uVar6 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
          uVar6 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar6;
          uVar6 = func_0x00e8e7f8(0x33);
          cRam0141e568 = '\x01';
          *(undefined4 *)PTR_DAT_0127c248 = uVar6;
        }
        pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar4 != (Res2DManager *)0x0) {
          pvVar9 = pRVar4->vUI;
        }
        if (pRVar4 != (Res2DManager *)0x0 && pvVar9 != (void *)0x0) {
          if (*(uint *)((int)pvVar9 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          bVar1 = *(int *)((int)pvVar9 + 0x28) == 0;
          __this_00 = (UIControl *)0x0;
          if (!bVar1) {
            __this_00 = *(UIControl **)((int)pvVar7 + 0x28);
          }
          if (bVar1 || __this_00 == (UIControl *)0x0) {
            return;
          }
          bVar1 = UIControl::get_Visible(__this_00,(void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(int *)((int)pvVar7 + 0x28) != 0) {
            if (*(int *)(*(int *)((int)pvVar7 + 0x28) + 0x50) == 0) {
              return;
            }
            x = (UnityEngine_Object *)
                func_0x001ce94c(*(undefined4 *)((int)pvVar7 + 8),*(undefined4 *)PTR_DAT_0127ee58);
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
            puVar10 = PTR_DAT_0127c380;
            puVar12 = PTR_DAT_0127c248;
            if (!bVar1) {
              return;
            }
            iVar5 = *(int *)((int)pvVar7 + 0x28);
            if (iVar5 != 0) {
              iVar11 = 0;
              do {
                if (*(int *)(iVar5 + 0x50) == 0) break;
                func_0x00e97d5c(&uStackY_f4,0x14);
                iVar5 = (*(code *)*puStackY_f0)(uStackY_f4);
                if (iVar5 <= iVar11) {
                  return;
                }
                iVar2 = *(int *)((int)pvVar7 + 0x28);
                iVar5 = extraout_r2;
                if (iVar2 != 0) {
                  iVar5 = *(int *)(iVar2 + 0x50);
                }
                if (iVar2 == 0 || iVar5 == 0) break;
                func_0x00e97d5c(&uStackY_f4,0x1f);
                iVar5 = (*(code *)*puStackY_f0)(uStackY_f4,iVar11);
                UVar14.m_YMin = (float)extraout_var._0_4_;
                UVar14.m_Width = (float)extraout_var._4_4_;
                UVar14.m_Height = (float)extraout_var._8_4_;
                UVar14.m_XMin = extraout_s0;
                if (iVar5 == 0) break;
                pSVar13 = *(System_String **)(iVar5 + 0x44);
                iVar2 = *(int *)puVar10;
                if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                  UVar14.m_XMin = (float)func_0x00e97f1c();
                  UVar14.m_YMin = (float)extraout_var_00._0_4_;
                  UVar14.m_Width = (float)extraout_var_00._4_4_;
                  UVar14.m_Height = (float)extraout_var_00._8_4_;
                }
                if (pSVar13 == (System_String *)0x0) break;
                bVar1 = System.String::Equals
                                  (pSVar13,(System_String *)
                                           **(undefined4 **)(*(int *)puVar10 + 0x50),(void *)0x0);
                if (!bVar1) {
                  pUVar3 = (UnityEngine_GUIStyle *)0x0;
                  if (x != (UnityEngine_Object *)0x0) {
                    pUVar3 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                  }
                  if (x == (UnityEngine_Object *)0x0 || pUVar3 == (UnityEngine_GUIStyle *)0x0)
                  break;
                  UnityEngine.GUIStyle::set_alignment(pUVar3,3,(void *)0x0);
                  pSVar13 = *(System_String **)(iVar5 + 0x48);
                  pUVar3 = *(UnityEngine_GUIStyle **)(iVar5 + 0x4c);
                  pvVar9 = *(void **)(iVar5 + 0x50);
                  if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
                    UVar14.m_XMin = (float)func_0x00e97f1c();
                    UVar14.m_YMin = (float)extraout_var_01._0_4_;
                    UVar14.m_Width = (float)extraout_var_01._4_4_;
                    UVar14.m_Height = (float)extraout_var_01._8_4_;
                  }
                  UnityEngine.GUI::Label((void *)0x0,UVar14,pSVar13,pUVar3,pvVar9);
                }
                iVar5 = *(int *)((int)pvVar7 + 0x28);
                iVar11 = iVar11 + 1;
              } while (iVar5 != 0);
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
  func_0x00e97d5c(&uStack_84,6);
  (*(code *)*puStack_80)(uStack_84);
LAB_0022c2e4:
  return;
}
