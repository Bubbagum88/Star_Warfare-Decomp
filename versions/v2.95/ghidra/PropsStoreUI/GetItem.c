// PropsStoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Item_o* PropsStoreUI__GetItem (PropsStoreUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x1fc3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Item * PropsStoreUI::GetItem(PropsStoreUI *__this,int index,void *method)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  GameApp *__this_00;
  UserState *pUVar4;
  void *pvVar5;
  Item *pIVar6;
  PropsStoreUI *__this_01;
  undefined4 uVar7;
  NavigationMenuUI *pNVar8;
  NavigationMenuUI *extraout_r0;
  int iVar9;
  System_String *pSVar10;
  Item *extraout_r0_00;
  Item *extraout_r0_01;
  UIStateManager *pUVar11;
  UIManager *pUVar12;
  AudioManager *__this_02;
  Item *extraout_r0_02;
  Item *extraout_r0_03;
  bool bVar13;
  NavigationMenuUI *pNVar14;
  ItemEffect *pIVar15;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  undefined4 extraout_r3;
  MessageBoxUI *pMVar16;
  Item *pIVar17;
  int *piVar18;
  UIImage *pUVar19;
  UnityEngine_Rect UVar20;
  undefined8 uVar21;
  void *in_stack_ffffff80;
  void *apvStack_78 [4];
  void *apvStack_68 [3];
  float fStack_5c;
  void *apvStack_58 [4];
  float fStack_48;
  undefined4 *puStack_44;
  float fStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e530 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (pUVar4 = GameApp::GetUserState(__this_00,(void *)0x0), pUVar4 != (UserState *)0x0)) &&
     (pvVar5 = UserState::GetItem(pUVar4,(void *)0x0), pvVar5 != (void *)0x0)) {
    func_0x00e97d5c(&fStack_18,0x1f);
    pIVar6 = (Item *)(*(code *)*puStack_14)(fStack_18,index);
    return pIVar6;
  }
  uVar21 = func_0x00e899f0();
  pNVar14 = (NavigationMenuUI *)((ulonglong)uVar21 >> 0x20);
  __this_01 = (PropsStoreUI *)uVar21;
  pvVar5 = extraout_r2;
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
    pvVar5 = extraout_r2_00;
  }
  piVar18 = (int *)PTR_DAT_0127e7f0;
  if (pNVar14 == (NavigationMenuUI *)__this_01->navigationBar) {
    pUVar11 = __this_01->stateMgr;
    if (pUVar11 != (UIStateManager *)0x0) {
code_r0x00200542:
      iVar3 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  pNVar8 = __this_01->navigationMenu;
  if (pNVar14 == pNVar8) {
    switch(extraout_r2) {
    case (void *)0x0:
      pUVar11 = __this_01->stateMgr;
      pUVar12 = (UIManager *)0x0;
      if (pUVar11 != (UIStateManager *)0x0) {
        pUVar12 = pUVar11->m_UIManager;
      }
      if (pUVar11 != (UIStateManager *)0x0 && pUVar12 != (UIManager *)0x0) {
        bVar13 = false;
        goto UIManager_SetEnable;
      }
      break;
    case (void *)0x1:
code_r0x002009e0:
      pUVar11 = __this_01->stateMgr;
      pUVar12 = (UIManager *)0x0;
      if (pUVar11 != (UIStateManager *)0x0) {
        pUVar12 = pUVar11->m_UIManager;
      }
      if (pUVar11 != (UIStateManager *)0x0 && pUVar12 != (UIManager *)0x0) {
        bVar13 = true;
UIManager_SetEnable:
        pUVar12->m_Enable = bVar13;
        return (Item *)pUVar12;
      }
      break;
    case (void *)0x2:
      pUVar11 = __this_01->stateMgr;
      if (pUVar11 != (UIStateManager *)0x0) goto code_r0x00200542;
      func_0x00e899f0();
    case (void *)0x3:
      pUVar11 = __this_01->stateMgr;
      if (pUVar11 != (UIStateManager *)0x0) {
        iVar3 = 3;
code_r0x0020054c:
        UIStateManager::FrGoToPhase(pUVar11,iVar3,false,false,true,(void *)0x0);
        pNVar8 = extraout_r0;
LAB_00200bda:
        return (Item *)pNVar8;
      }
      break;
    case (void *)0x4:
      pUVar11 = __this_01->stateMgr;
      if (pUVar11 == (UIStateManager *)0x0) break;
      iVar3 = 8;
      goto code_r0x0020054c;
    case (void *)0x5:
      pUVar11 = __this_01->stateMgr;
      if (pUVar11 != (UIStateManager *)0x0) {
        iVar3 = 0xb;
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
    pNVar8 = (NavigationMenuUI *)__this_01->swapProps;
    if (pNVar14 == pNVar8) {
      if (extraout_r2 == (void *)0x0) {
        uVar21 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        pIVar6 = GetItem((PropsStoreUI *)pNVar8,(int)uVar21,pvVar5);
        if (pIVar6 != (Item *)0x0) {
          iVar3 = Item::get_Mithril(pIVar6,(void *)0x0);
          pUVar4 = __this_01->userState;
          if (pUVar4 != (UserState *)0x0) {
            if (iVar3 == 0) {
              iVar3 = UserState::GetCash(pUVar4,(void *)0x0);
              iVar9 = Item::get_Price(pIVar6,(void *)0x0);
              if (iVar3 < iVar9) {
                pMVar16 = __this_01->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar10 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
                piVar18 = (int *)PTR_DAT_0127e7f0;
                iVar3 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *piVar18;
                }
                if (pMVar16 != (MessageBoxUI *)0x0) {
                  MessageBoxUI::CreateQuery
                            (pMVar16,pSVar10,*(byte *)(*(int *)(iVar3 + 0x50) + 0x2d),
                             *(byte *)(*(int *)(iVar3 + 0x50) + 1),in_stack_ffffff80);
                  if (__this_01->msgUI == (MessageBoxUI *)0x0) {
                    uVar21 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                pUVar4 = __this_01->userState;
                iVar3 = Item::get_ItemID(pIVar6,(void *)0x0);
                if (pUVar4 != (UserState *)0x0) {
                  iVar3 = UserState::GetNumFromStorage(pUVar4,iVar3 + 1,(void *)0x0);
                  pUVar4 = __this_01->userState;
                  iVar9 = Item::get_ItemID(pIVar6,(void *)0x0);
                  if (pUVar4 != (UserState *)0x0) {
                    iVar9 = UserState::GetPropsNumFromBag(pUVar4,iVar9,(void *)0x0);
                    if (iVar9 + iVar3 < 99) {
LAB_00200b6c:
                      pUVar4 = __this_01->userState;
                      iVar3 = Item::get_Price(pIVar6,(void *)0x0);
                      if (pUVar4 != (UserState *)0x0) {
                        UserState::Buy(pUVar4,iVar3,(void *)0x0);
                        pUVar4 = __this_01->userState;
                        iVar3 = Item::get_ItemID(pIVar6,(void *)0x0);
                        if (pUVar4 != (UserState *)0x0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar10 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar10 != (System_String *)0x0) {
                        pSVar10 = System.String::Replace
                                            (pSVar10,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar2 = PTR_DAT_0127e7f0;
                        pMVar16 = __this_01->msgUI;
                        iVar3 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar3 = *(int *)puVar2;
                        }
                        if (pMVar16 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar16,pSVar10,*(byte *)(*(int *)(iVar3 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar3 + 0x50) + 0x15),in_stack_ffffff80);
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
              iVar3 = UserState::GetMithril(pUVar4,(void *)0x0);
              iVar9 = Item::get_Mithril(pIVar6,(void *)0x0);
              if (iVar3 < iVar9) {
                pMVar16 = __this_01->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar10 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
                puVar2 = PTR_DAT_0127e7f0;
                iVar3 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)puVar2;
                }
                if ((pMVar16 != (MessageBoxUI *)0x0) &&
                   (MessageBoxUI::CreateQuery
                              (pMVar16,pSVar10,*(byte *)(*(int *)(iVar3 + 0x50) + 0x2d),
                               *(byte *)(*(int *)(iVar3 + 0x50) + 2),in_stack_ffffff80),
                   __this_01->msgUI != (MessageBoxUI *)0x0)) {
LAB_00200b2e:
                  func_0x00e97d5c(&fStack_48,0xe);
                  (*(code *)*puStack_44)(fStack_48);
LAB_00200b9e:
                  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  puVar2 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (__this_02 != (AudioManager *)0x0) {
                    AudioManager::PlaySound
                              (__this_02,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                               (void *)0x0);
                    return extraout_r0_02;
                  }
                }
              }
              else {
                pUVar4 = __this_01->userState;
                iVar3 = Item::get_ItemID(pIVar6,(void *)0x0);
                if (pUVar4 != (UserState *)0x0) {
                  iVar3 = UserState::GetNumFromStorage(pUVar4,iVar3 + 1,(void *)0x0);
                  pUVar4 = __this_01->userState;
                  iVar9 = Item::get_ItemID(pIVar6,(void *)0x0);
                  if (pUVar4 != (UserState *)0x0) {
                    iVar9 = UserState::GetPropsNumFromBag(pUVar4,iVar9,(void *)0x0);
                    if (iVar9 + iVar3 < 99) {
                      pUVar4 = __this_01->userState;
                      iVar3 = Item::get_Mithril(pIVar6,(void *)0x0);
                      if (pUVar4 != (UserState *)0x0) {
                        UserState::BuyWithMithril(pUVar4,iVar3,(void *)0x0);
                        pUVar4 = __this_01->userState;
                        iVar3 = Item::get_ItemID(pIVar6,(void *)0x0);
                        if (pUVar4 == (UserState *)0x0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(pUVar4,iVar3 + 1,1,(void *)0x0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar10 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar10 != (System_String *)0x0) {
                        pSVar10 = System.String::Replace
                                            (pSVar10,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar2 = PTR_DAT_0127e7f0;
                        pMVar16 = __this_01->msgUI;
                        iVar3 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar3 = *(int *)puVar2;
                        }
                        if (pMVar16 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar16,pSVar10,*(byte *)(*(int *)(iVar3 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar3 + 0x50) + 0x15),in_stack_ffffff80);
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
        if (extraout_r2 != (void *)0x1) {
          return (Item *)pNVar8;
        }
        if (__this_01->pageNavImg != (void *)0x0) {
          pUVar19 = __this_01->selectPropsPageImg;
          bVar1 = __this_01->curType;
          func_0x00e97d5c(&fStack_48,0x1f);
          iVar3 = (*(code *)*puStack_44)(fStack_48,bVar1);
          if (iVar3 != 0) {
            uVar21 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
            func_0x00e97d5c(&fStack_48,0x1f);
            pvVar5 = (void *)(*(code *)*puStack_44)(fStack_48,(int)uVar21);
            if ((pvVar5 != (void *)0x0) &&
               (UVar20 = UIImage::get_Rect((UIImage *)apvStack_58,pvVar5), pUVar19 != (UIImage *)0x0
               )) {
              UIImage::set_Rect(pUVar19,UVar20,apvStack_58[0]);
              return extraout_r0_01;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    pNVar8 = (NavigationMenuUI *)__this_01->msgUI;
    if (pNVar14 != pNVar8) {
      pvVar5 = __this_01->categoryTxtBtn;
      if (pvVar5 != (void *)0x0) {
        iVar3 = 4;
        do {
          pIVar6 = *(Item **)((int)pvVar5 + 0xc);
          pIVar17 = (Item *)(iVar3 + -4);
          if ((int)pIVar6 <= (int)pIVar17) {
            return pIVar6;
          }
          if (pIVar6 <= pIVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(NavigationMenuUI **)((int)pvVar5 + iVar3 * 4) == pNVar14) {
            pvVar5 = __this_01->categoryTxtBtn;
            if (pvVar5 != (void *)0x0) {
              pUVar19 = __this_01->selectCategoryImg;
              if (*(Item **)((int)pvVar5 + 0xc) <= pIVar17) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pvVar5 = *(void **)((int)pvVar5 + iVar3 * 4);
              if ((pvVar5 != (void *)0x0) &&
                 (UVar20 = UITextButton::get_Rect((UITextButton *)apvStack_68,pvVar5),
                 pUVar19 != (UIImage *)0x0)) {
                uVar7 = 0;
                UIImage::set_Rect(pUVar19,UVar20,apvStack_68[0]);
                if (__this_01->pageNavImg != (void *)0x0) {
                  pUVar19 = __this_01->selectPropsPageImg;
                  func_0x00e97d5c(&fStack_48,0x1f);
                  iVar3 = (*(code *)*puStack_44)
                                    (fStack_48,pIVar17,puStack_44,(code *)*puStack_44,fStack_5c,
                                     uVar7);
                  if (iVar3 != 0) {
                    func_0x00e97d5c(&fStack_48,0x1f);
                    pvVar5 = (void *)(*(code *)*puStack_44)(fStack_48,0);
                    if ((pvVar5 != (void *)0x0) &&
                       (UVar20 = UIImage::get_Rect((UIImage *)apvStack_78,pvVar5),
                       pUVar19 != (UIImage *)0x0)) {
                      UIImage::set_Rect(pUVar19,UVar20,apvStack_78[0]);
                      SetProps(__this_01,(byte)pIVar17,method_01);
                      return extraout_r0_00;
                    }
                  }
                }
              }
            }
            break;
          }
          pvVar5 = __this_01->categoryTxtBtn;
          iVar3 = iVar3 + 1;
        } while (pvVar5 != (void *)0x0);
      }
      goto LAB_00200be6;
    }
    if (pNVar8 == (NavigationMenuUI *)0x0) goto LAB_00200be6;
    pMVar16 = (MessageBoxUI *)(uint)*(byte *)&pNVar8->activeMenuImg;
    pIVar6 = *(Item **)PTR_DAT_0127e7f0;
    if ((((uint)pIVar6[4].name & 0x100) != 0) && (*(int *)&pIVar6[2].type == 0)) {
      func_0x00e97f1c();
      pIVar6 = (Item *)*piVar18;
    }
    pIVar15 = pIVar6[2].itemEffect;
    if (pMVar16 == (MessageBoxUI *)(uint)(byte)*(undefined1 *)((int)&pIVar15->klass + 2)) {
LAB_0020069a:
      if (extraout_r2 == (void *)0x9) {
        if (__this_01->msgUI != (MessageBoxUI *)0x0) goto LAB_002008ec;
      }
      else {
        if (extraout_r2 != (void *)0xa) {
          return pIVar6;
        }
        if (__this_01->msgUI != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(&fStack_48,0xd);
          (*(code *)*puStack_44)(fStack_48);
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
    if ((((uint)pIVar6[4].name & 0x100) != 0) && (*(int *)&pIVar6[2].type == 0)) {
      func_0x00e97f1c();
      pIVar6 = (Item *)*piVar18;
      pIVar15 = pIVar6[2].itemEffect;
    }
    uVar21 = CONCAT44(pIVar15,pIVar6);
    if (pMVar16 == (MessageBoxUI *)(uint)(byte)*(undefined1 *)((int)&pIVar15->klass + 1))
    goto LAB_0020069a;
LAB_002008be:
    iVar3 = (int)((ulonglong)uVar21 >> 0x20);
    if (((*(byte *)((int)uVar21 + 0xad) & 1) != 0) && (*(int *)((int)uVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)(*piVar18 + 0x50);
    }
    if (pMVar16 != (MessageBoxUI *)(uint)*(byte *)(iVar3 + 0x15) || extraout_r2 != (void *)0x9) {
      return (Item *)(MessageBoxUI *)(uint)*(byte *)(iVar3 + 0x15);
    }
    if (__this_01->msgUI != (MessageBoxUI *)0x0) {
LAB_002008ec:
      uVar7 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(&fStack_48,uVar7);
      pIVar6 = (Item *)(*(code *)*puStack_44)(fStack_48);
      return pIVar6;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar21 = func_0x00e899f0();
  pvVar5 = (void *)uVar21;
  System.Object::_ctor(pvVar5,(void *)0x0);
  *(int *)((int)pvVar5 + 8) = (int)((ulonglong)uVar21 >> 0x20);
  *(undefined1 *)((int)pvVar5 + 0xc) = 0;
  return extraout_r0_03;
}
