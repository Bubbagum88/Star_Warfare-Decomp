// PropsStoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool PropsStoreUI__Update (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x1fc2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PropsStoreUI::Update(PropsStoreUI *__this,void *method)

{
  byte bVar1;
  UITouchInner touch;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined *puVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined1 extraout_r0;
  undefined4 uVar7;
  void *pvVar8;
  UIStateManager *pUVar9;
  UIManager *pUVar10;
  int iVar11;
  GameApp *__this_00;
  UserState *pUVar12;
  PropsStoreUI *__this_01;
  NavigationMenuUI *pNVar13;
  NavigationMenuUI *extraout_r0_00;
  Item *__this_02;
  int iVar14;
  System_String *pSVar15;
  NavigationMenuUI *extraout_r0_01;
  NavigationMenuUI *extraout_r0_02;
  AudioManager *__this_03;
  NavigationMenuUI *extraout_r0_03;
  undefined4 extraout_r1;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  undefined4 extraout_r3;
  float fVar16;
  MessageBoxUI *pMVar17;
  NavigationMenuUI *pNVar18;
  float unaff_r5;
  NavigationMenuUI *pNVar19;
  int *piVar20;
  uint uVar21;
  UIImage *pUVar22;
  undefined4 *puVar23;
  UnityEngine_Rect UVar24;
  undefined8 uVar25;
  void *in_stack_ffffff30;
  void *apvStack_c8 [4];
  void *apvStack_b8 [3];
  float fStack_ac;
  void *apvStack_a8 [4];
  float fStack_98;
  undefined4 *puStack_94;
  float fStack_68;
  undefined4 *puStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  
  fVar16 = 3.5612924e-38;
  if (cRam0141e52c == '\0') {
    uVar7 = func_0x00e8e7f8(0x182);
    method = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    cRam0141e52c = '\x01';
  }
  if (__this->state != 2) {
    if (__this->state == 0) {
      Create(__this,method);
      __this->state = 2;
    }
    return false;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar8 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar8 != (void *)0x0) {
    puVar23 = (undefined4 *)((int)pvVar8 + 0x2c);
    uVar21 = 0;
    do {
      if ((int)*(uint *)((int)pvVar8 + 0xc) <= (int)uVar21) {
        return false;
      }
      if (*(uint *)((int)pvVar8 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->stateMgr == (UIStateManager *)0x0) break;
      auVar3 = *(undefined1 (*) [12])(puVar23 + -7);
      unaff_r5 = (float)puVar23[-2];
      fVar16 = (float)puVar23[-3];
      auVar2 = *(undefined1 (*) [16])(puVar23 + -4);
      uVar7 = *puVar23;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar5) {
        pUVar9 = __this->stateMgr;
        pUVar10 = (UIManager *)0x0;
        if (pUVar9 != (UIStateManager *)0x0) {
          pUVar10 = pUVar9->m_UIManager;
        }
        if (pUVar9 == (UIStateManager *)0x0 || pUVar10 == (UIManager *)0x0) break;
        touch.phase = uVar7;
        touch._12_16_ = auVar2;
        touch._0_12_ = auVar3;
        UIManager::HandleInput(pUVar10,touch,(void *)0x0);
      }
      puVar23 = puVar23 + 8;
      uVar21 = uVar21 + 1;
    } while( true );
  }
  func_0x00e899f0();
  fStack_54 = 2.94008e-39;
  fStack_60 = fVar16;
  fStack_5c = unaff_r5;
  fStack_58 = (float)((int)register0x00000054 + -8);
  if (cRam0141e530 == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar11 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar11;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (pUVar12 = GameApp::GetUserState(__this_00,(void *)0x0), pUVar12 != (UserState *)0x0)) &&
     (pvVar8 = UserState::GetItem(pUVar12,(void *)0x0), pvVar8 != (void *)0x0)) {
    func_0x00e97d5c(&fStack_68,0x1f);
    uVar6 = (*(code *)*puStack_64)(fStack_68,extraout_r1);
    return (bool)uVar6;
  }
  uVar25 = func_0x00e899f0();
  pNVar18 = (NavigationMenuUI *)((ulonglong)uVar25 >> 0x20);
  __this_01 = (PropsStoreUI *)uVar25;
  pvVar8 = extraout_r2;
  if (cRam0141e534 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
    cRam0141e534 = '\x01';
    pvVar8 = extraout_r2_00;
  }
  piVar20 = (int *)PTR_DAT_0127e7f0;
  if (pNVar18 == (NavigationMenuUI *)__this_01->navigationBar) {
    pUVar9 = __this_01->stateMgr;
    if (pUVar9 != (UIStateManager *)0x0) {
code_r0x00200542:
      iVar11 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  pNVar13 = __this_01->navigationMenu;
  if (pNVar18 == pNVar13) {
    switch(extraout_r2) {
    case (void *)0x0:
      pUVar9 = __this_01->stateMgr;
      pUVar10 = (UIManager *)0x0;
      if (pUVar9 != (UIStateManager *)0x0) {
        pUVar10 = pUVar9->m_UIManager;
      }
      if (pUVar9 != (UIStateManager *)0x0 && pUVar10 != (UIManager *)0x0) {
        bVar5 = false;
        goto UIManager_SetEnable;
      }
      break;
    case (void *)0x1:
code_r0x002009e0:
      pUVar9 = __this_01->stateMgr;
      pUVar10 = (UIManager *)0x0;
      if (pUVar9 != (UIStateManager *)0x0) {
        pUVar10 = pUVar9->m_UIManager;
      }
      if (pUVar9 != (UIStateManager *)0x0 && pUVar10 != (UIManager *)0x0) {
        bVar5 = true;
UIManager_SetEnable:
        pUVar10->m_Enable = bVar5;
        return SUB41(pUVar10,0);
      }
      break;
    case (void *)0x2:
      pUVar9 = __this_01->stateMgr;
      if (pUVar9 != (UIStateManager *)0x0) goto code_r0x00200542;
      func_0x00e899f0();
    case (void *)0x3:
      pUVar9 = __this_01->stateMgr;
      if (pUVar9 != (UIStateManager *)0x0) {
        iVar11 = 3;
code_r0x0020054c:
        UIStateManager::FrGoToPhase(pUVar9,iVar11,false,false,true,(void *)0x0);
        pNVar13 = extraout_r0_00;
LAB_00200bda:
        return SUB41(pNVar13,0);
      }
      break;
    case (void *)0x4:
      pUVar9 = __this_01->stateMgr;
      if (pUVar9 == (UIStateManager *)0x0) break;
      iVar11 = 8;
      goto code_r0x0020054c;
    case (void *)0x5:
      pUVar9 = __this_01->stateMgr;
      if (pUVar9 != (UIStateManager *)0x0) {
        iVar11 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    pNVar13 = (NavigationMenuUI *)__this_01->swapProps;
    if (pNVar18 == pNVar13) {
      if (extraout_r2 == (void *)0x0) {
        uVar25 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        __this_02 = GetItem((PropsStoreUI *)pNVar13,(int)uVar25,pvVar8);
        if (__this_02 != (Item *)0x0) {
          iVar11 = Item::get_Mithril(__this_02,(void *)0x0);
          pUVar12 = __this_01->userState;
          if (pUVar12 != (UserState *)0x0) {
            if (iVar11 == 0) {
              iVar11 = UserState::GetCash(pUVar12,(void *)0x0);
              iVar14 = Item::get_Price(__this_02,(void *)0x0);
              if (iVar11 < iVar14) {
                pNVar18 = (NavigationMenuUI *)__this_01->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar15 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
                piVar20 = (int *)PTR_DAT_0127e7f0;
                iVar11 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *piVar20;
                }
                if (pNVar18 != (NavigationMenuUI *)0x0) {
                  MessageBoxUI::CreateQuery
                            ((MessageBoxUI *)pNVar18,pSVar15,
                             *(byte *)(*(int *)(iVar11 + 0x50) + 0x2d),
                             *(byte *)(*(int *)(iVar11 + 0x50) + 1),in_stack_ffffff30);
                  if (__this_01->msgUI == (MessageBoxUI *)0x0) {
                    uVar25 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                pUVar12 = __this_01->userState;
                iVar11 = Item::get_ItemID(__this_02,(void *)0x0);
                if (pUVar12 != (UserState *)0x0) {
                  iVar11 = UserState::GetNumFromStorage(pUVar12,iVar11 + 1,(void *)0x0);
                  pUVar12 = __this_01->userState;
                  iVar14 = Item::get_ItemID(__this_02,(void *)0x0);
                  if (pUVar12 != (UserState *)0x0) {
                    iVar14 = UserState::GetPropsNumFromBag(pUVar12,iVar14,(void *)0x0);
                    if (iVar14 + iVar11 < 99) {
LAB_00200b6c:
                      pUVar12 = __this_01->userState;
                      iVar11 = Item::get_Price(__this_02,(void *)0x0);
                      if (pUVar12 != (UserState *)0x0) {
                        UserState::Buy(pUVar12,iVar11,(void *)0x0);
                        pUVar12 = __this_01->userState;
                        iVar11 = Item::get_ItemID(__this_02,(void *)0x0);
                        if (pUVar12 != (UserState *)0x0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar15 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar15 != (System_String *)0x0) {
                        pSVar15 = System.String::Replace
                                            (pSVar15,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar4 = PTR_DAT_0127e7f0;
                        pMVar17 = __this_01->msgUI;
                        iVar11 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar11 = *(int *)puVar4;
                        }
                        if (pMVar17 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar17,pSVar15,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar11 + 0x50) + 0x15),in_stack_ffffff30);
                          if (__this_01->msgUI == (MessageBoxUI *)0x0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar11 = UserState::GetMithril(pUVar12,(void *)0x0);
              iVar14 = Item::get_Mithril(__this_02,(void *)0x0);
              if (iVar11 < iVar14) {
                pMVar17 = __this_01->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar15 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
                puVar4 = PTR_DAT_0127e7f0;
                iVar11 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *(int *)puVar4;
                }
                if ((pMVar17 != (MessageBoxUI *)0x0) &&
                   (MessageBoxUI::CreateQuery
                              (pMVar17,pSVar15,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2d),
                               *(byte *)(*(int *)(iVar11 + 0x50) + 2),in_stack_ffffff30),
                   __this_01->msgUI != (MessageBoxUI *)0x0)) {
LAB_00200b2e:
                  func_0x00e97d5c(&fStack_98,0xe);
                  (*(code *)*puStack_94)(fStack_98);
LAB_00200b9e:
                  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  puVar4 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (__this_03 != (AudioManager *)0x0) {
                    AudioManager::PlaySound
                              (__this_03,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                               (void *)0x0);
                    pNVar13 = extraout_r0_03;
                    goto LAB_00200bda;
                  }
                }
              }
              else {
                pUVar12 = __this_01->userState;
                iVar11 = Item::get_ItemID(__this_02,(void *)0x0);
                if (pUVar12 != (UserState *)0x0) {
                  iVar11 = UserState::GetNumFromStorage(pUVar12,iVar11 + 1,(void *)0x0);
                  pUVar12 = __this_01->userState;
                  iVar14 = Item::get_ItemID(__this_02,(void *)0x0);
                  if (pUVar12 != (UserState *)0x0) {
                    iVar14 = UserState::GetPropsNumFromBag(pUVar12,iVar14,(void *)0x0);
                    if (iVar14 + iVar11 < 99) {
                      pUVar12 = __this_01->userState;
                      iVar11 = Item::get_Mithril(__this_02,(void *)0x0);
                      if (pUVar12 != (UserState *)0x0) {
                        UserState::BuyWithMithril(pUVar12,iVar11,(void *)0x0);
                        pUVar12 = __this_01->userState;
                        iVar11 = Item::get_ItemID(__this_02,(void *)0x0);
                        if (pUVar12 == (UserState *)0x0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(pUVar12,iVar11 + 1,1,(void *)0x0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar15 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar15 != (System_String *)0x0) {
                        pSVar15 = System.String::Replace
                                            (pSVar15,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar4 = PTR_DAT_0127e7f0;
                        pMVar17 = __this_01->msgUI;
                        iVar11 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar11 = *(int *)puVar4;
                        }
                        if (pMVar17 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar17,pSVar15,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar11 + 0x50) + 0x15),in_stack_ffffff30);
                          if (__this_01->msgUI == (MessageBoxUI *)0x0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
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
      else {
        if (extraout_r2 != (void *)0x1) goto LAB_00200bda;
        if (__this_01->pageNavImg != (void *)0x0) {
          pUVar22 = __this_01->selectPropsPageImg;
          bVar1 = __this_01->curType;
          func_0x00e97d5c(&fStack_98,0x1f);
          iVar11 = (*(code *)*puStack_94)(fStack_98,bVar1);
          if (iVar11 != 0) {
            uVar25 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
            func_0x00e97d5c(&fStack_98,0x1f);
            pvVar8 = (void *)(*(code *)*puStack_94)(fStack_98,(int)uVar25);
            if ((pvVar8 != (void *)0x0) &&
               (UVar24 = UIImage::get_Rect((UIImage *)apvStack_a8,pvVar8), pUVar22 != (UIImage *)0x0
               )) {
              UIImage::set_Rect(pUVar22,UVar24,apvStack_a8[0]);
              pNVar13 = extraout_r0_02;
              goto LAB_00200bda;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    pNVar13 = (NavigationMenuUI *)__this_01->msgUI;
    if (pNVar18 != pNVar13) {
      pvVar8 = __this_01->categoryTxtBtn;
      if (pvVar8 != (void *)0x0) {
        iVar11 = 4;
        do {
          pNVar13 = *(NavigationMenuUI **)((int)pvVar8 + 0xc);
          pNVar19 = (NavigationMenuUI *)(iVar11 + -4);
          if ((int)pNVar13 <= (int)pNVar19) goto LAB_00200bda;
          if (pNVar13 <= pNVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(NavigationMenuUI **)((int)pvVar8 + iVar11 * 4) == pNVar18) {
            pvVar8 = __this_01->categoryTxtBtn;
            if (pvVar8 != (void *)0x0) {
              pUVar22 = __this_01->selectCategoryImg;
              if (*(NavigationMenuUI **)((int)pvVar8 + 0xc) <= pNVar19) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pvVar8 = *(void **)((int)pvVar8 + iVar11 * 4);
              if ((pvVar8 != (void *)0x0) &&
                 (UVar24 = UITextButton::get_Rect((UITextButton *)apvStack_b8,pvVar8),
                 pUVar22 != (UIImage *)0x0)) {
                uVar7 = 0;
                UIImage::set_Rect(pUVar22,UVar24,apvStack_b8[0]);
                if (__this_01->pageNavImg != (void *)0x0) {
                  pUVar22 = __this_01->selectPropsPageImg;
                  func_0x00e97d5c(&fStack_98,0x1f);
                  iVar11 = (*(code *)*puStack_94)
                                     (fStack_98,pNVar19,puStack_94,(code *)*puStack_94,fStack_ac,
                                      uVar7);
                  if (iVar11 != 0) {
                    func_0x00e97d5c(&fStack_98,0x1f);
                    pvVar8 = (void *)(*(code *)*puStack_94)(fStack_98,0);
                    if ((pvVar8 != (void *)0x0) &&
                       (UVar24 = UIImage::get_Rect((UIImage *)apvStack_c8,pvVar8),
                       pUVar22 != (UIImage *)0x0)) {
                      UIImage::set_Rect(pUVar22,UVar24,apvStack_c8[0]);
                      SetProps(__this_01,(byte)pNVar19,method_01);
                      pNVar13 = extraout_r0_01;
                      goto LAB_00200bda;
                    }
                  }
                }
              }
            }
            break;
          }
          pvVar8 = __this_01->categoryTxtBtn;
          iVar11 = iVar11 + 1;
        } while (pvVar8 != (void *)0x0);
      }
      goto LAB_00200be6;
    }
    if (pNVar13 == (NavigationMenuUI *)0x0) goto LAB_00200be6;
    pNVar18 = (NavigationMenuUI *)(uint)*(byte *)&pNVar13->activeMenuImg;
    pNVar13 = *(NavigationMenuUI **)PTR_DAT_0127e7f0;
    if ((((uint)(pNVar13->facebookOffset).x & 0x100) != 0) &&
       (pNVar13->customizeTxtBtn == (UITextButton *)0x0)) {
      func_0x00e97f1c();
      pNVar13 = (NavigationMenuUI *)*piVar20;
    }
    pUVar22 = pNVar13->rankImg;
    if (pNVar18 == (NavigationMenuUI *)(uint)*(byte *)((int)&pUVar22->klass + 2)) {
LAB_0020069a:
      if (extraout_r2 == (void *)0x9) {
        if (__this_01->msgUI != (MessageBoxUI *)0x0) {
LAB_002008ec:
          uVar7 = 0xd;
LAB_002008f0:
          func_0x00e97d5c(&fStack_98,uVar7);
          pNVar13 = (NavigationMenuUI *)(*(code *)*puStack_94)(fStack_98);
          goto LAB_00200bda;
        }
      }
      else {
        if (extraout_r2 != (void *)0xa) goto LAB_00200bda;
        if (__this_01->msgUI != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(&fStack_98,0xd);
          (*(code *)*puStack_94)(fStack_98);
          if (__this_01->iapUI != (IAPUI *)0x0) {
            IAPUI::Create(__this_01->iapUI,method_00);
            if ((__this_01->iapUI != (IAPUI *)0x0) &&
               (IAPUI::SetSelection(__this_01->iapUI,2,method_02), __this_01->iapUI != (IAPUI *)0x0)
               ) {
              uVar7 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if ((((uint)(pNVar13->facebookOffset).x & 0x100) != 0) &&
       (pNVar13->customizeTxtBtn == (UITextButton *)0x0)) {
      func_0x00e97f1c();
      pNVar13 = (NavigationMenuUI *)*piVar20;
      pUVar22 = pNVar13->rankImg;
    }
    uVar25 = CONCAT44(pUVar22,pNVar13);
    if (pNVar18 == (NavigationMenuUI *)(uint)*(byte *)((int)&pUVar22->klass + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar11 = (int)((ulonglong)uVar25 >> 0x20);
    if (((*(byte *)((int)uVar25 + 0xad) & 1) != 0) && (*(int *)((int)uVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)(*piVar20 + 0x50);
    }
    pNVar13 = (NavigationMenuUI *)(uint)*(byte *)(iVar11 + 0x15);
    if (pNVar18 != pNVar13 || extraout_r2 != (void *)0x9) goto LAB_00200bda;
    if (__this_01->msgUI != (MessageBoxUI *)0x0) goto LAB_002008ec;
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar25 = func_0x00e899f0();
  pvVar8 = (void *)uVar25;
  System.Object::_ctor(pvVar8,(void *)0x0);
  *(int *)((int)pvVar8 + 8) = (int)((ulonglong)uVar25 >> 0x20);
  *(undefined1 *)((int)pvVar8 + 0xc) = 0;
  return (bool)extraout_r0;
}
