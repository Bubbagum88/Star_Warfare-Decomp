// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUI__HandleEvent (IAPUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x17a44c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::HandleEvent(IAPUI *__this,UIControl *control,int command,float wparam,float lparam,
                       void *method)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  GameApp *pGVar6;
  AudioManager *pAVar7;
  int index;
  void *method_00;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar8;
  void *extraout_r1_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  MessageBoxUI *pMVar9;
  void *pvVar10;
  UIImage *pUVar11;
  UIClickButton *pUVar12;
  UserState *pUVar13;
  System_String *pSVar14;
  UIStateManager *pUVar15;
  UIManager *pUVar16;
  void *pvVar17;
  int *piVar18;
  int iVar19;
  NetLoadingUI *pNVar20;
  int a;
  ushort uVar21;
  uint uVar22;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  ulonglong uVar23;
  undefined8 uVar24;
  void *apvStack_40 [4];
  
  pvVar17 = (void *)command;
  if (cRam00e630a4 == '\0') {
    func_0x00b9583c(0x153e);
    cRam00e630a4 = '\x01';
    pvVar17 = extraout_r2;
  }
  if ((UISliderIAP *)control == __this->swapIAP) {
    if (command == 0) {
      pAVar7 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar14 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
      if (pAVar7 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(pAVar7,pSVar14,(void *)0x0);
      bVar3 = __this->curTag;
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar19 = *(int *)(_DAT_00e6504c + 0x50);
      if ((uint)bVar3 == *(uint *)(iVar19 + 0x94)) {
        uVar23 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
           (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar23 = func_0x00ba83b8();
        }
        pGVar6 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
        uVar24 = CONCAT44(extraout_r1_00,pGVar6);
        if (pGVar6 == (GameApp *)0x0) {
          uVar24 = func_0x00bbf674();
        }
        bVar2 = GameApp::IsConnectedToInternet
                          ((GameApp *)uVar24,(void *)((ulonglong)uVar24 >> 0x20));
        if (bVar2) {
          pUVar12 = __this->backBtn;
          if (pUVar12 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Enable((UIControl *)pUVar12,false,(void *)0x0);
          iVar19 = (int)(float)method;
          pvVar17 = __this->itemList;
          if (pvVar17 == (void *)0x0) {
            func_0x00bbf674();
          }
          pvVar17 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar17,iVar19,_DAT_00e68e94);
          if (pvVar17 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(int *)((int)pvVar17 + 0x10) == 0) {
            uVar23 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
               *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              uVar23 = func_0x00ba83b8();
            }
            pGVar6 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
            if (pGVar6 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pUVar13 = pGVar6->userState;
            if (pUVar13 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            if (pUVar13->bPurchaseRookie != false) goto LAB_0018b354;
            pNVar20 = __this->netLoadingUI;
            if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar3 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0xf);
            bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
            if (pNVar20 == (NetLoadingUI *)0x0) {
              func_0x00bbf674();
            }
            NetLoadingUI::SetMessage(pNVar20,0x16,bVar1,bVar3,(void *)0x0);
            pNVar20 = __this->netLoadingUI;
            if (pNVar20 == (NetLoadingUI *)0x0) {
              func_0x00bbf674();
            }
            NetLoadingUI::Show(pNVar20,0x708,(void *)0x0);
            pvVar17 = __this->itemList;
            if (pvVar17 == (void *)0x0) {
              func_0x00bbf674();
            }
            pvVar17 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar17,iVar19,_DAT_00e68e94);
            if (pvVar17 == (void *)0x0) {
              func_0x00bbf674();
            }
            AndroidIAPPluginScript::CallPurchaseProduct
                      ((void *)0x0,*(System_String **)((int)pvVar17 + 0xc),(void *)0x0);
            if (((*(byte *)(_DAT_00e651fc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e651fc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
          }
          else {
            pvVar17 = __this->itemList;
            if (pvVar17 == (void *)0x0) {
              func_0x00bbf674();
            }
            pvVar17 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar17,iVar19,_DAT_00e68e94);
            if (pvVar17 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(int *)((int)pvVar17 + 0x10) == 1) {
              if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              iVar8 = *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
              if (iVar8 == 0) {
                uVar23 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
                if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                   (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
                   *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                  uVar23 = func_0x00ba83b8();
                }
                pGVar6 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
                if (pGVar6 == (GameApp *)0x0) {
                  func_0x00bbf674();
                }
                pUVar13 = pGVar6->userState;
                if (pUVar13 == (UserState *)0x0) {
                  func_0x00bbf674();
                }
                if (pUVar13->bPurchaseSergeant != false) {
LAB_0018b354:
                  pUVar12 = __this->backBtn;
                  if (pUVar12 == (UIClickButton *)0x0) {
                    func_0x00bbf674();
                  }
                  pUVar12->m_Enable = true;
                  return;
                }
              }
              else {
                if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
                  func_0x00ba83b8();
                  iVar8 = *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
                }
                if (iVar8 == 1) {
                  uVar23 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
                  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                     (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
                     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                    uVar23 = func_0x00ba83b8();
                  }
                  pGVar6 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
                  if (pGVar6 == (GameApp *)0x0) {
                    func_0x00bbf674();
                  }
                  pUVar13 = pGVar6->userState;
                  if (pUVar13 == (UserState *)0x0) {
                    func_0x00bbf674();
                  }
                  iVar8 = UserState::GetExp(pUVar13,(void *)0x0);
                  if (19999999 < iVar8) goto LAB_0018b354;
                }
              }
              pNVar20 = __this->netLoadingUI;
              if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar3 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0xf);
              bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
              if (pNVar20 == (NetLoadingUI *)0x0) {
                func_0x00bbf674();
              }
              NetLoadingUI::SetMessage(pNVar20,0x16,bVar1,bVar3,(void *)0x0);
              pNVar20 = __this->netLoadingUI;
              if (pNVar20 == (NetLoadingUI *)0x0) {
                func_0x00bbf674();
              }
              NetLoadingUI::Show(pNVar20,0x708,(void *)0x0);
              pvVar17 = __this->itemList;
              if (pvVar17 == (void *)0x0) {
                func_0x00bbf674();
              }
              pvVar17 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                  (pvVar17,iVar19,_DAT_00e68e94);
              if (pvVar17 == (void *)0x0) {
                func_0x00bbf674();
              }
              AndroidIAPPluginScript::CallPurchaseProduct
                        ((void *)0x0,*(System_String **)((int)pvVar17 + 0xc),(void *)0x0);
              if (((*(byte *)(_DAT_00e651fc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e651fc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
            }
            else {
              pNVar20 = __this->netLoadingUI;
              if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar3 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0xf);
              bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
              if (pNVar20 == (NetLoadingUI *)0x0) {
                func_0x00bbf674();
              }
              NetLoadingUI::SetMessage(pNVar20,0x16,bVar1,bVar3,(void *)0x0);
              pNVar20 = __this->netLoadingUI;
              if (pNVar20 == (NetLoadingUI *)0x0) {
                func_0x00bbf674();
              }
              NetLoadingUI::Show(pNVar20,0x708,(void *)0x0);
              pvVar17 = __this->itemList;
              if (pvVar17 == (void *)0x0) {
                func_0x00bbf674();
              }
              pvVar17 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                  (pvVar17,iVar19,_DAT_00e68e94);
              if (pvVar17 == (void *)0x0) {
                func_0x00bbf674();
              }
              AndroidIAPPluginScript::CallPurchaseProduct
                        ((void *)0x0,*(System_String **)((int)pvVar17 + 0xc),(void *)0x0);
              if (((*(byte *)(_DAT_00e651fc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e651fc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
            }
          }
          *(int *)(*(int *)(_DAT_00e651fc + 0x50) + 0x18) = iVar19;
        }
      }
      else {
        bVar3 = __this->curTag;
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar19 = *(int *)(_DAT_00e6504c + 0x50);
        }
        if ((uint)bVar3 == *(uint *)(iVar19 + 0x98)) {
          uVar22 = (uint)(float)method;
          uVar23 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
             (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
             *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
            uVar23 = func_0x00ba83b8();
          }
          pGVar6 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
          if (pGVar6 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pUVar13 = pGVar6->userState;
          if (pUVar13 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          iVar19 = UserState::GetMithril(pUVar13,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar8 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x24);
          if (iVar8 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar8 + 0xc) <= uVar22) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          if (*(int *)(iVar8 + uVar22 * 4 + 0x10) <= iVar19) {
            if (pUVar13 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            iVar19 = UserState::GetCash(pUVar13,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            iVar8 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x28);
            if (iVar8 == 0) {
              func_0x00bbf674();
            }
            if (*(uint *)(iVar8 + 0xc) <= uVar22) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
            }
            iVar8 = *(int *)(iVar8 + uVar22 * 4 + 0x10);
            if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            if (iVar8 + iVar19 <= *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x78)) {
              if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              iVar19 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x24);
              if (iVar19 == 0) {
                func_0x00bbf674();
              }
              if (*(uint *)(iVar19 + 0xc) <= uVar22) {
                uVar4 = func_0x00bc04b4();
                func_0x00bbf534(uVar4,0);
              }
              iVar19 = *(int *)(iVar19 + uVar22 * 4 + 0x10);
              if (pUVar13 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              UserState::BuyWithMithril(pUVar13,iVar19,(void *)0x0);
              iVar19 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x28);
              if (iVar19 == 0) {
                func_0x00bbf674();
              }
              if (*(uint *)(iVar19 + 0xc) <= uVar22) {
                uVar4 = func_0x00bc04b4();
                func_0x00bbf534(uVar4,0);
              }
              iVar19 = *(int *)(iVar19 + uVar22 * 4 + 0x10);
              if (pUVar13 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              if (cRam00e72894 == '\0') {
                func_0x00b9583c(0x3005,iVar19,0);
                cRam00e72894 = '\x01';
              }
              pvVar17 = (void *)(uint)*(byte *)(_DAT_00e6504c + 0xb2);
              if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                 (pvVar17 = *(void **)(_DAT_00e6504c + 0x60), pvVar17 == (void *)0x0)) {
                func_0x00ba83b8();
                pvVar17 = extraout_r1_01;
              }
              a = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x78);
              iVar8 = UserState::GetCash(pUVar13,pvVar17);
              if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              iVar19 = UnityEngine.Mathf::Min((void *)0x0,a,iVar8 + iVar19,(void *)0x0);
              if (cRam00e72893 == '\0') {
                func_0x00b9583c(0x302f);
                cRam00e72893 = '\x01';
              }
              if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              iVar8 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x78);
              if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              iVar19 = UnityEngine.Mathf::Min((void *)0x0,iVar8,iVar19,(void *)0x0);
              pSVar14 = AntiCracking::CryptBufferStr((void *)0x0,iVar19,_DAT_00e72180,(void *)0x0);
              pUVar13->cash = pSVar14;
              return;
            }
          }
        }
      }
    }
    else if (command == 1) {
      uVar22 = 0;
      while( true ) {
        pvVar17 = __this->selectPageImg;
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar17 + 0xc) <= (int)uVar22) break;
        pvVar17 = __this->pageNavImg;
        bVar3 = __this->curTag;
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar17 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar17,(uint)bVar3,_DAT_00e68ab8);
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar19 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                           (pvVar17,_DAT_00e68a58);
        func_0x00112ae4((int)(float)method + uVar22,iVar19);
        pvVar17 = __this->selectPageImg;
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar22) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        pvVar10 = __this->pageNavImg;
        bVar3 = __this->curTag;
        pUVar11 = *(UIImage **)((int)pvVar17 + uVar22 * 4 + 0x10);
        if (pvVar10 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar17 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar10,(uint)bVar3,_DAT_00e68ab8);
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar17 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar17,index,_DAT_00e68a54);
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
        }
        value_00 = UIImage::get_Rect((UIImage *)apvStack_40,pvVar17);
        if (pUVar11 == (UIImage *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_00._0_4_;
          value_00.m_Width = (float)extraout_var_00._4_4_;
          value_00.m_Height = (float)extraout_var_00._8_4_;
        }
        UIImage::set_Rect(pUVar11,value_00,apvStack_40[0]);
        uVar22 = uVar22 + 1;
      }
      pAVar7 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar14 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x14);
      if (pAVar7 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(pAVar7,pSVar14,(void *)0x0);
    }
  }
  else if ((UIClickButton *)control == __this->backBtn) {
    pAVar7 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar14 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 4);
    if (pAVar7 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar7,pSVar14,(void *)0x0);
    Close(__this,method_00);
    piVar18 = __this->m_Parent;
    if (piVar18 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar19 = *piVar18;
    if (*(ushort *)(iVar19 + 0xaa) != 0) {
      uVar21 = 0;
      do {
        if (*(int *)(*(int *)(iVar19 + 0x4c) + (uint)uVar21 * 8) == _DAT_00e64fec) {
          puVar5 = (undefined4 *)
                   (iVar19 + *(int *)(*(int *)(iVar19 + 0x4c) + (uint)uVar21 * 8 + 4) * 8 + 0xbc);
          goto LAB_0018ad90;
        }
        uVar21 = uVar21 + 1;
      } while (uVar21 < *(ushort *)(iVar19 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar18,_DAT_00e64fec,1);
LAB_0018ad90:
    (*(code *)*puVar5)(piVar18,__this,0,0,0,puVar5[1]);
  }
  else if ((UIClickButton *)control == __this->restoreBtn) {
    uVar23 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar23 = func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
    uVar24 = CONCAT44(extraout_r1,pGVar6);
    if (pGVar6 == (GameApp *)0x0) {
      uVar24 = func_0x00bbf674();
    }
    bVar2 = GameApp::IsConnectedToInternet((GameApp *)uVar24,(void *)((ulonglong)uVar24 >> 0x20));
    if (bVar2) {
      pMVar9 = __this->msgUI;
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x21);
      bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2c);
      if (pMVar9 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      MessageBoxUI::CreateQuery(pMVar9,_DAT_00e71520,bVar1,bVar3,(void *)0x0);
      pMVar9 = __this->msgUI;
      if (pMVar9 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
                    /* WARNING: Could not recover jumptable at 0x0018a908. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)pMVar9->klass + 0x124))(pMVar9,*(undefined4 *)((int)pMVar9->klass + 0x128));
      return;
    }
  }
  else {
    pMVar9 = __this->msgUI;
    if ((MessageBoxUI *)control == pMVar9) {
      if (pMVar9 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = MessageBoxUI::GetEventID(pMVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar22 = _DAT_00e650c4;
      if (command == 10) {
        uVar22 = (uint)*(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x21);
      }
      if (command == 10 && bVar3 == uVar22) {
        pAVar7 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar14 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 4);
        if (pAVar7 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(pAVar7,pSVar14,(void *)0x0);
        if (((*(byte *)(_DAT_00e651fc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651fc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        *(undefined4 *)(*(int *)(_DAT_00e651fc + 0x50) + 0x18) = 10;
        AndroidIAPPluginScript::GetRestorePurchse((void *)0x0,(void *)0x0);
      }
      pMVar9 = __this->msgUI;
      if (pMVar9 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pMVar9->klass + 0x11c))(pMVar9,*(undefined4 *)((int)pMVar9->klass + 0x120));
      pUVar15 = __this->stateMgr;
      if (pUVar15 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar16 = pUVar15->m_UIManager;
      if (pUVar16 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar16->m_Enable = false;
      return;
    }
    iVar19 = 4;
    while( true ) {
      pvVar10 = __this->categoryTxtBtn;
      uVar22 = iVar19 - 4;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
        pvVar17 = extraout_r2_00;
      }
      if (*(int *)((int)pvVar10 + 0xc) <= (int)uVar22) {
        return;
      }
      pvVar10 = __this->categoryTxtBtn;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
        pvVar17 = extraout_r2_01;
      }
      if (*(uint *)((int)pvVar10 + 0xc) <= uVar22) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        pvVar17 = extraout_r2_02;
      }
      if (*(UIControl **)((int)pvVar10 + iVar19 * 4) == control) break;
      iVar19 = iVar19 + 1;
    }
    SetUIIAP(__this,(byte)uVar22,pvVar17);
    pvVar17 = __this->categoryTxtBtn;
    pUVar11 = __this->selectCategoryImg;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar17 + 0xc) <= uVar22) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pvVar17 = *(void **)((int)pvVar17 + iVar19 * 4);
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    value = UIClickButton::get_Rect((UIClickButton *)apvStack_40,pvVar17);
    if (pUVar11 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
    }
    UIImage::set_Rect(pUVar11,value,apvStack_40[0]);
  }
  return;
}
