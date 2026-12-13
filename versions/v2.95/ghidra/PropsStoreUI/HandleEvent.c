// PropsStoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PropsStoreUI__HandleEvent (PropsStoreUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1fc44c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::HandleEvent
               (PropsStoreUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Item *__this_00;
  UserState *pUVar4;
  System_String *pSVar5;
  UIStateManager *pUVar6;
  UIManager *pUVar7;
  AudioManager *__this_01;
  bool bVar8;
  MessageBoxUI *pMVar9;
  int iVar10;
  void *method_00;
  void *extraout_r2;
  void *method_01;
  void *method_02;
  int iVar11;
  uint uVar12;
  void *pvVar13;
  int *piVar14;
  UIImage *pUVar15;
  UnityEngine_Rect UVar16;
  undefined8 uVar17;
  void *in_stack_ffffff98;
  void *apvStack_60 [4];
  void *apvStack_50 [3];
  float fStack_44;
  void *apvStack_40 [4];
  float fStack_30;
  undefined4 *puStack_2c;
  
  pvVar13 = (void *)command;
  if (cRam0141e534 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e534 = '\x01';
    pvVar13 = extraout_r2;
  }
  piVar14 = (int *)PTR_DAT_0127e7f0;
  if ((NavigationBarUI *)control == __this->navigationBar) {
    pUVar6 = __this->stateMgr;
    if (pUVar6 != (UIStateManager *)0x0) {
code_r0x00200542:
      iVar11 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  if ((NavigationMenuUI *)control == __this->navigationMenu) {
    switch(command) {
    case 0:
      pUVar6 = __this->stateMgr;
      pUVar7 = (UIManager *)0x0;
      if (pUVar6 != (UIStateManager *)0x0) {
        pUVar7 = pUVar6->m_UIManager;
      }
      if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
        bVar8 = false;
        goto UIManager_SetEnable;
      }
      break;
    case 1:
code_r0x002009e0:
      pUVar6 = __this->stateMgr;
      pUVar7 = (UIManager *)0x0;
      if (pUVar6 != (UIStateManager *)0x0) {
        pUVar7 = pUVar6->m_UIManager;
      }
      if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
        bVar8 = true;
UIManager_SetEnable:
        pUVar7->m_Enable = bVar8;
        return;
      }
      break;
    case 2:
      pUVar6 = __this->stateMgr;
      if (pUVar6 != (UIStateManager *)0x0) goto code_r0x00200542;
      func_0x00e899f0();
    case 3:
      pUVar6 = __this->stateMgr;
      if (pUVar6 != (UIStateManager *)0x0) {
        iVar11 = 3;
code_r0x0020054c:
        UIStateManager::FrGoToPhase(pUVar6,iVar11,false,false,true,(void *)0x0);
LAB_00200bda:
        return;
      }
      break;
    case 4:
      pUVar6 = __this->stateMgr;
      if (pUVar6 == (UIStateManager *)0x0) break;
      iVar11 = 8;
      goto code_r0x0020054c;
    case 5:
      pUVar6 = __this->stateMgr;
      if (pUVar6 != (UIStateManager *)0x0) {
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
    if ((UISliderProps *)control == __this->swapProps) {
      if (command == 0) {
        uVar17 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
        __this_00 = GetItem((PropsStoreUI *)__this->swapProps,(int)uVar17,pvVar13);
        if (__this_00 != (Item *)0x0) {
          iVar11 = Item::get_Mithril(__this_00,(void *)0x0);
          pUVar4 = __this->userState;
          if (pUVar4 != (UserState *)0x0) {
            if (iVar11 == 0) {
              iVar11 = UserState::GetCash(pUVar4,(void *)0x0);
              iVar10 = Item::get_Price(__this_00,(void *)0x0);
              if (iVar11 < iVar10) {
                pMVar9 = __this->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar5 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
                piVar14 = (int *)PTR_DAT_0127e7f0;
                iVar11 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *piVar14;
                }
                if (pMVar9 != (MessageBoxUI *)0x0) {
                  MessageBoxUI::CreateQuery
                            (pMVar9,pSVar5,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2d),
                             *(byte *)(*(int *)(iVar11 + 0x50) + 1),in_stack_ffffff98);
                  if (__this->msgUI == (MessageBoxUI *)0x0) {
                    uVar17 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                pUVar4 = __this->userState;
                iVar11 = Item::get_ItemID(__this_00,(void *)0x0);
                if (pUVar4 != (UserState *)0x0) {
                  iVar11 = UserState::GetNumFromStorage(pUVar4,iVar11 + 1,(void *)0x0);
                  pUVar4 = __this->userState;
                  iVar10 = Item::get_ItemID(__this_00,(void *)0x0);
                  if (pUVar4 != (UserState *)0x0) {
                    iVar10 = UserState::GetPropsNumFromBag(pUVar4,iVar10,(void *)0x0);
                    if (iVar10 + iVar11 < 99) {
LAB_00200b6c:
                      pUVar4 = __this->userState;
                      iVar11 = Item::get_Price(__this_00,(void *)0x0);
                      if (pUVar4 != (UserState *)0x0) {
                        UserState::Buy(pUVar4,iVar11,(void *)0x0);
                        pUVar4 = __this->userState;
                        iVar11 = Item::get_ItemID(__this_00,(void *)0x0);
                        if (pUVar4 != (UserState *)0x0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar5 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar5 != (System_String *)0x0) {
                        pSVar5 = System.String::Replace
                                           (pSVar5,*(System_String **)PTR_DAT_0127f0c8,
                                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar2 = PTR_DAT_0127e7f0;
                        pMVar9 = __this->msgUI;
                        iVar11 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar11 = *(int *)puVar2;
                        }
                        if (pMVar9 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar9,pSVar5,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar11 + 0x50) + 0x15),in_stack_ffffff98);
                          if (__this->msgUI == (MessageBoxUI *)0x0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar11 = UserState::GetMithril(pUVar4,(void *)0x0);
              iVar10 = Item::get_Mithril(__this_00,(void *)0x0);
              if (iVar11 < iVar10) {
                pMVar9 = __this->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar5 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
                puVar2 = PTR_DAT_0127e7f0;
                iVar11 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *(int *)puVar2;
                }
                if ((pMVar9 != (MessageBoxUI *)0x0) &&
                   (MessageBoxUI::CreateQuery
                              (pMVar9,pSVar5,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2d),
                               *(byte *)(*(int *)(iVar11 + 0x50) + 2),in_stack_ffffff98),
                   __this->msgUI != (MessageBoxUI *)0x0)) {
LAB_00200b2e:
                  func_0x00e97d5c(&fStack_30,0xe);
                  (*(code *)*puStack_2c)(fStack_30);
LAB_00200b9e:
                  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  puVar2 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (__this_01 != (AudioManager *)0x0) {
                    AudioManager::PlaySound
                              (__this_01,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                               (void *)0x0);
                    return;
                  }
                }
              }
              else {
                pUVar4 = __this->userState;
                iVar11 = Item::get_ItemID(__this_00,(void *)0x0);
                if (pUVar4 != (UserState *)0x0) {
                  iVar11 = UserState::GetNumFromStorage(pUVar4,iVar11 + 1,(void *)0x0);
                  pUVar4 = __this->userState;
                  iVar10 = Item::get_ItemID(__this_00,(void *)0x0);
                  if (pUVar4 != (UserState *)0x0) {
                    iVar10 = UserState::GetPropsNumFromBag(pUVar4,iVar10,(void *)0x0);
                    if (iVar10 + iVar11 < 99) {
                      pUVar4 = __this->userState;
                      iVar11 = Item::get_Mithril(__this_00,(void *)0x0);
                      if (pUVar4 != (UserState *)0x0) {
                        UserState::BuyWithMithril(pUVar4,iVar11,(void *)0x0);
                        pUVar4 = __this->userState;
                        iVar11 = Item::get_ItemID(__this_00,(void *)0x0);
                        if (pUVar4 == (UserState *)0x0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(pUVar4,iVar11 + 1,1,(void *)0x0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar5 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar5 != (System_String *)0x0) {
                        pSVar5 = System.String::Replace
                                           (pSVar5,*(System_String **)PTR_DAT_0127f0c8,
                                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar2 = PTR_DAT_0127e7f0;
                        pMVar9 = __this->msgUI;
                        iVar11 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar11 = *(int *)puVar2;
                        }
                        if (pMVar9 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar9,pSVar5,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar11 + 0x50) + 0x15),in_stack_ffffff98);
                          if (__this->msgUI == (MessageBoxUI *)0x0) {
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
        if (command != 1) {
          return;
        }
        if (__this->pageNavImg != (void *)0x0) {
          pUVar15 = __this->selectPropsPageImg;
          bVar1 = __this->curType;
          func_0x00e97d5c(&fStack_30,0x1f);
          iVar11 = (*(code *)*puStack_2c)(fStack_30,bVar1);
          if (iVar11 != 0) {
            uVar17 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
            func_0x00e97d5c(&fStack_30,0x1f);
            pvVar13 = (void *)(*(code *)*puStack_2c)(fStack_30,(int)uVar17);
            if ((pvVar13 != (void *)0x0) &&
               (UVar16 = UIImage::get_Rect((UIImage *)apvStack_40,pvVar13),
               pUVar15 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar15,UVar16,apvStack_40[0]);
              return;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    pMVar9 = __this->msgUI;
    if ((MessageBoxUI *)control != pMVar9) {
      pvVar13 = __this->categoryTxtBtn;
      if (pvVar13 != (void *)0x0) {
        iVar11 = 4;
        do {
          uVar12 = iVar11 - 4;
          if ((int)*(uint *)((int)pvVar13 + 0xc) <= (int)uVar12) {
            return;
          }
          if (*(uint *)((int)pvVar13 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(UIControl **)((int)pvVar13 + iVar11 * 4) == control) {
            pvVar13 = __this->categoryTxtBtn;
            if (pvVar13 != (void *)0x0) {
              pUVar15 = __this->selectCategoryImg;
              if (*(uint *)((int)pvVar13 + 0xc) <= uVar12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pvVar13 = *(void **)((int)pvVar13 + iVar11 * 4);
              if ((pvVar13 != (void *)0x0) &&
                 (UVar16 = UITextButton::get_Rect((UITextButton *)apvStack_50,pvVar13),
                 pUVar15 != (UIImage *)0x0)) {
                uVar3 = 0;
                UIImage::set_Rect(pUVar15,UVar16,apvStack_50[0]);
                if (__this->pageNavImg != (void *)0x0) {
                  pUVar15 = __this->selectPropsPageImg;
                  func_0x00e97d5c(&fStack_30,0x1f);
                  iVar11 = (*(code *)*puStack_2c)
                                     (fStack_30,uVar12,puStack_2c,(code *)*puStack_2c,fStack_44,
                                      uVar3);
                  if (iVar11 != 0) {
                    func_0x00e97d5c(&fStack_30,0x1f);
                    pvVar13 = (void *)(*(code *)*puStack_2c)(fStack_30,0);
                    if ((pvVar13 != (void *)0x0) &&
                       (UVar16 = UIImage::get_Rect((UIImage *)apvStack_60,pvVar13),
                       pUVar15 != (UIImage *)0x0)) {
                      UIImage::set_Rect(pUVar15,UVar16,apvStack_60[0]);
                      SetProps(__this,(byte)uVar12,method_01);
                      return;
                    }
                  }
                }
              }
            }
            break;
          }
          pvVar13 = __this->categoryTxtBtn;
          iVar11 = iVar11 + 1;
        } while (pvVar13 != (void *)0x0);
      }
      goto LAB_00200be6;
    }
    if (pMVar9 == (MessageBoxUI *)0x0) goto LAB_00200be6;
    pMVar9 = (MessageBoxUI *)(uint)pMVar9->m_eventID;
    iVar11 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *piVar14;
    }
    iVar10 = *(int *)(iVar11 + 0x50);
    if (pMVar9 == (MessageBoxUI *)(uint)*(byte *)(iVar10 + 2)) {
LAB_0020069a:
      if (command == 9) {
        if (__this->msgUI != (MessageBoxUI *)0x0) goto LAB_002008ec;
      }
      else {
        if (command != 10) {
          return;
        }
        if (__this->msgUI != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(&fStack_30,0xd);
          (*(code *)*puStack_2c)(fStack_30);
          if (__this->iapUI != (IAPUI *)0x0) {
            IAPUI::Create(__this->iapUI,method_00);
            if ((__this->iapUI != (IAPUI *)0x0) &&
               (IAPUI::SetSelection(__this->iapUI,2,method_02), __this->iapUI != (IAPUI *)0x0)) {
              uVar3 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *piVar14;
      iVar10 = *(int *)(iVar11 + 0x50);
    }
    uVar17 = CONCAT44(iVar10,iVar11);
    if (pMVar9 == (MessageBoxUI *)(uint)*(byte *)(iVar10 + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar11 = (int)((ulonglong)uVar17 >> 0x20);
    if (((*(byte *)((int)uVar17 + 0xad) & 1) != 0) && (*(int *)((int)uVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)(*piVar14 + 0x50);
    }
    if (pMVar9 != (MessageBoxUI *)(uint)*(byte *)(iVar11 + 0x15) || command != 9) {
      return;
    }
    if (__this->msgUI != (MessageBoxUI *)0x0) {
LAB_002008ec:
      uVar3 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(&fStack_30,uVar3);
      (*(code *)*puStack_2c)(fStack_30);
      return;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar17 = func_0x00e899f0();
  pvVar13 = (void *)uVar17;
  System.Object::_ctor(pvVar13,(void *)0x0);
  *(int *)((int)pvVar13 + 8) = (int)((ulonglong)uVar17 >> 0x20);
  *(undefined1 *)((int)pvVar13 + 0xc) = 0;
  return;
}
