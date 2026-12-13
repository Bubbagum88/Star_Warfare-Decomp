// IAPUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void IAPUI__HandleEvent (IAPUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1e09bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::HandleEvent(IAPUI *__this,UIControl *control,int command,float wparam,float lparam,
                       void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  IAPItem *__this_00;
  AudioManager *pAVar6;
  int iVar7;
  System_String *pSVar8;
  MessageBoxUI *__this_01;
  void *pvVar9;
  UIManager *pUVar10;
  IAPUI *__this_02;
  GameApp *pGVar11;
  Res2DManager *pRVar12;
  UserState *pUVar13;
  int iVar14;
  void *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  byte flag;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  byte eventID;
  uint uVar15;
  UIPanelX *__this_03;
  void *pvVar16;
  NetLoadingUI *pNVar17;
  NetworkManager *__this_04;
  UINumeric *pUVar18;
  int iVar19;
  UIImage *pUVar20;
  UnitUI *ui;
  float fVar21;
  UnityEngine_Rect UVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uStackY_ec;
  undefined4 *puStackY_e8;
  UIPanelX *pUStackY_e4;
  NetworkManager *pNStackY_e0;
  undefined *puStackY_dc;
  void *****pppppvStackY_d8;
  undefined4 uStackY_d4;
  int iStack_cc;
  int aiStack_c8 [3];
  UIControl *pUStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  void ****ppppvStack_ac;
  undefined4 uStack_a8;
  System_DateTime SStack_a4;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  void ***pppvStack_8c;
  undefined4 uStack_88;
  void *in_stack_ffffff7c;
  void **ppvStack_6c;
  undefined4 uStack_68;
  void *in_stack_ffffff9c;
  void *apvStack_54 [4];
  float fStack_44;
  void *apvStack_40 [4];
  float fStack_30;
  undefined4 *puStack_2c;
  
  pvVar9 = (void *)command;
  if (cRam0141e39c == '\0') {
    uVar5 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4c8);
    *(undefined4 *)PTR_DAT_0127f0fc = uVar5;
    cRam0141e39c = '\x01';
    pvVar9 = extraout_r2;
  }
  puVar2 = PTR_DAT_0127e7f0;
  if ((UISliderIAP *)control == __this->swapIAP) {
    uVar23 = CONCAT44(method,method);
    if (command == 0) {
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar2 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar6 != (AudioManager *)0x0) {
        AudioManager::PlaySound
                  (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0);
        puVar2 = PTR_DAT_0127cb44;
        bVar1 = __this->curTag;
        iVar19 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar2;
        }
        iVar14 = *(int *)(iVar19 + 0x50);
        if ((uint)bVar1 == *(uint *)(iVar14 + 0x94)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 != (GameApp *)0x0) {
            bVar4 = GameApp::IsConnectedToInternet(pGVar11,(void *)0x0);
            puVar2 = PTR_DAT_0127e7f0;
            if (!bVar4) {
              return;
            }
            pNVar17 = __this->netLoadingUI;
            iVar19 = *(int *)PTR_DAT_0127e7f0;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar2;
            }
            if (pNVar17 != (NetLoadingUI *)0x0) {
              NetLoadingUI::SetMessage
                        (pNVar17,0x16,*(byte *)(*(int *)(iVar19 + 0x50) + 0x2e),
                         *(byte *)(*(int *)(iVar19 + 0x50) + 0xf),in_stack_ffffff9c);
              if ((__this->netLoadingUI != (NetLoadingUI *)0x0) &&
                 (NetLoadingUI::Show(__this->netLoadingUI,0x708,method_01),
                 __this->itemList != (void *)0x0)) {
                uVar23 = FPToFixed(uVar23,0,0,3,0x20);
                fVar21 = (float)uVar23;
                func_0x00e97d5c(&fStack_30,0x1f);
                __this_00 = (IAPItem *)(*(code *)*puStack_2c)(fStack_30,fVar21);
                if (__this_00 != (IAPItem *)0x0) {
                  pSVar8 = IAPItem::get_ID(__this_00,(void *)0x0);
                  IAP::NowPurchaseProduct
                            ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127f0fc,(void *)0x0);
                  fStack_44 = fVar21;
                  pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&fStack_44);
                  UnityEngine.Debug::Log((void *)0x0,pvVar9,(void *)0x0);
                  puVar2 = PTR_DAT_0127e7d4;
                  iVar19 = *(int *)PTR_DAT_0127e7d4;
                  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar19 = *(int *)puVar2;
                  }
                  *(float *)(*(int *)(iVar19 + 0x50) + 0x18) = fVar21;
                  return;
                }
              }
            }
          }
        }
        else {
          bVar1 = __this->curTag;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)(*(int *)puVar2 + 0x50);
          }
          if ((uint)bVar1 != *(uint *)(iVar14 + 0x98)) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar13 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar13 != (UserState *)0x0)) {
            iVar19 = UserState::GetMithril(pUVar13,(void *)0x0);
            puVar3 = PTR_DAT_0127ccd8;
            iVar14 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *(int *)puVar3;
            }
            iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x24);
            if (iVar14 != 0) {
              uVar23 = FPToFixed(uVar23,0,0,3,0x20);
              control = (UIControl *)uVar23;
              if (*(UIControl **)(iVar14 + 0xc) <= control) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar19 < *(int *)(iVar14 + (int)control * 4 + 0x10)) {
                return;
              }
              iVar19 = UserState::GetCash(pUVar13,(void *)0x0);
              iVar14 = *(int *)puVar3;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar3;
              }
              iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x28);
              if (iVar14 != 0) {
                if (*(UIControl **)(iVar14 + 0xc) <= control) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar7 = *(int *)puVar2;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar2;
                }
                if (*(int *)(*(int *)(iVar7 + 0x50) + 0x78) <
                    *(int *)(iVar14 + (int)control * 4 + 0x10) + iVar19) {
                  return;
                }
                iVar19 = *(int *)puVar3;
                if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar19 = *(int *)puVar3;
                }
                iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x24);
                if (iVar19 != 0) {
                  if (*(UIControl **)(iVar19 + 0xc) <= control) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  UserState::BuyWithMithril
                            (pUVar13,*(int *)(iVar19 + (int)control * 4 + 0x10),(void *)0x0);
                  iVar19 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x28);
                  if (iVar19 != 0) {
                    if (*(UIControl **)(iVar19 + 0xc) <= control) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar19 = *(int *)(iVar19 + (int)control * 4 + 0x10);
                    if (cRam0141da10 == '\x01') {
                      iVar14 = *(int *)PTR_DAT_0127cb44;
                    }
                    else {
                      iVar14 = func_0x00e8e7f8(0xd6,iVar19,0);
                      *(int *)PTR_DAT_0127cb44 = iVar14;
                      cRam0141da10 = '\x01';
                    }
                    pvVar9 = (void *)(uint)*(byte *)(iVar14 + 0xad);
                    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                       (pvVar9 = *(void **)(iVar14 + 0x60), pvVar9 == (void *)0x0)) {
                      func_0x00e97f1c();
                      iVar14 = *(int *)PTR_DAT_0127cb44;
                      pvVar9 = extraout_r1;
                    }
                    iVar7 = *(int *)(*(int *)(iVar14 + 0x50) + 0x78);
                    iVar14 = UserState::GetCash(pUVar13,pvVar9);
                    iVar19 = UnityEngine.Mathf::Min((void *)0x0,iVar7,iVar14 + iVar19,(void *)0x0);
                    if (cRam0141da0c == '\0') {
                      uVar5 = func_0x00e8e7f8(0xd6);
                      *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
                      uVar5 = func_0x00e8f1d0(0x3a5);
                      *(undefined4 *)PTR_DAT_0127e6a0 = uVar5;
                      cRam0141da0c = '\x01';
                    }
                    puVar2 = PTR_DAT_0127cb44;
                    iVar14 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar14 = *(int *)puVar2;
                    }
                    iVar19 = UnityEngine.Mathf::Min
                                       ((void *)0x0,*(int *)(*(int *)(iVar14 + 0x50) + 0x78),iVar19,
                                        (void *)0x0);
                    pSVar8 = AntiCracking::CryptBufferStr
                                       ((void *)0x0,iVar19,*(System_String **)PTR_DAT_0127e6a0,
                                        (void *)0x0);
                    pUVar13->cash = pSVar8;
                    return;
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
      pvVar9 = __this->selectPageImg;
      if (pvVar9 != (void *)0x0) {
        uVar23 = FPToFixed(uVar23,0,0,3,0x20);
        uVar15 = 0;
        do {
          if (*(int *)((int)pvVar9 + 0xc) <= (int)uVar15) {
            pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            puVar2 = PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pAVar6 != (AudioManager *)0x0) {
              AudioManager::PlaySound
                        (pAVar6,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14),
                         (void *)0x0);
              return;
            }
            break;
          }
          if (__this->pageNavImg == (void *)0x0) break;
          bVar1 = __this->curTag;
          func_0x00e97d5c(&fStack_30,0x1f);
          iVar19 = (*(code *)*puStack_2c)(fStack_30,bVar1);
          if (iVar19 == 0) break;
          func_0x00e97d5c(&fStack_30,0x14);
          uVar5 = (*(code *)*puStack_2c)(fStack_30);
          uVar5 = ___modsi3((int)uVar23 + uVar15,uVar5);
          control = __this->selectPageImg;
          if (control == (UIControl *)0x0) break;
          if ((uint)control->m_Id <= uVar15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->pageNavImg == (void *)0x0) break;
          bVar1 = __this->curTag;
          func_0x00e97d5c(&fStack_30,0x1f);
          iVar19 = (*(code *)*puStack_2c)(fStack_30,bVar1);
          if (iVar19 == 0) break;
          func_0x00e97d5c(&fStack_30,0x1f);
          pvVar9 = (void *)(*(code *)*puStack_2c)(fStack_30,uVar5);
          if (pvVar9 == (void *)0x0) break;
          UVar22 = UIImage::get_Rect((UIImage *)apvStack_40,pvVar9);
          pUVar20 = (UIImage *)(&(control->m_Rect).m_XMin)[uVar15];
          if (pUVar20 == (UIImage *)0x0) break;
          UIImage::set_Rect(pUVar20,UVar22,apvStack_40[0]);
          uVar15 = uVar15 + 1;
          pvVar9 = __this->selectPageImg;
        } while (pvVar9 != (void *)0x0);
      }
    }
  }
  else if ((UIClickButton *)control == __this->backBtn) {
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar2 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar6 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar6,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 4),(void *)0x0);
      Close(__this,method_00);
      if (__this->m_Parent != (void *)0x0) {
        func_0x00e97d9c(&fStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_2c)(fStack_30,__this,0,0);
        return;
      }
    }
  }
  else if ((UIClickButton *)control == __this->restoreBtn) {
    pNVar17 = __this->netLoadingUI;
    iVar19 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar2;
    }
    if (pNVar17 != (NetLoadingUI *)0x0) {
      NetLoadingUI::SetMessage
                (pNVar17,0x16,*(byte *)(*(int *)(iVar19 + 0x50) + 0x2e),
                 *(byte *)(*(int *)(iVar19 + 0x50) + 0xf),in_stack_ffffff9c);
      if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(__this->netLoadingUI,0x708,method_02);
        pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar2 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar6 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar6,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 4),(void *)0x0);
          puVar2 = PTR_DAT_0127e7d4;
          iVar19 = *(int *)PTR_DAT_0127e7d4;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar2;
          }
          *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x18) = 10;
          if (puRam0141dc5c == (undefined *)0x0) {
            puRam0141dc5c = PTR_FUN_0127e3b4;
          }
          uVar5 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)PTR__objc_msgSend_012884dc)(uVar5,PTR_s_restoreProduct_01355934);
          return;
        }
      }
    }
  }
  else {
    pvVar16 = __this->categoryTxtBtn;
    if (pvVar16 != (void *)0x0) {
      iVar19 = 4;
      do {
        uVar15 = iVar19 - 4;
        if ((int)*(uint *)((int)pvVar16 + 0xc) <= (int)uVar15) {
          return;
        }
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar9 = extraout_r2_00;
        }
        if (*(UIControl **)((int)pvVar16 + iVar19 * 4) == control) {
          SetUIIAP(__this,(byte)uVar15,pvVar9);
          pvVar9 = __this->categoryTxtBtn;
          if (pvVar9 != (void *)0x0) {
            pUVar20 = __this->selectCategoryImg;
            if (*(uint *)((int)pvVar9 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar9 = *(void **)((int)pvVar9 + iVar19 * 4);
            if ((pvVar9 != (void *)0x0) &&
               (UVar22 = UIClickButton::get_Rect((UIClickButton *)apvStack_54,pvVar9),
               pUVar20 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar20,UVar22,apvStack_54[0]);
              return;
            }
          }
          break;
        }
        pvVar16 = __this->categoryTxtBtn;
        iVar19 = iVar19 + 1;
      } while (pvVar16 != (void *)0x0);
    }
  }
  uVar23 = func_0x00e899f0();
  iVar19 = (int)((ulonglong)uVar23 >> 0x20);
  uStack_68 = 0x1e5109;
  ppvStack_6c = apvStack_40 + 0xe;
  if (cRam0141e4ac == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar5;
    cRam0141e4ac = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar8 = UIConstant::GetMessage((void *)0x0,iVar19,(void *)0x0);
  if (pSVar8 != (System_String *)0x0) {
    pSVar8 = System.String::Replace
                       (pSVar8,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    __this_01 = *(MessageBoxUI **)((int)uVar23 + 100);
    if (__this_01 != (MessageBoxUI *)0x0) {
      MessageBoxUI::CreateConfirm(__this_01,pSVar8,flag,eventID,in_stack_ffffff7c);
      return;
    }
  }
  uVar24 = func_0x00e899f0();
  __this_03 = (UIPanelX *)uVar24;
  uStack_88 = 0x1e51d7;
  uStack_94 = 0x141e4ac;
  pppvStack_8c = &ppvStack_6c;
  if (cRam0141e4a8 == '\x01') {
    iVar19 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iStack_98 = iVar19;
    iStack_90 = (int)uVar23;
    iVar19 = func_0x00e8e7f8(10);
    uVar23 = CONCAT44(iStack_98,iStack_90);
    *(int *)PTR_DAT_0127c1ec = iVar19;
    cRam0141e4a8 = '\x01';
  }
  iStack_98 = (int)((ulonglong)uVar23 >> 0x20);
  iStack_90 = (int)uVar23;
  __this_03[1].m_ClipRect.m_XMin = (float)((ulonglong)uVar24 >> 0x20);
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar23 = CONCAT44(iStack_98,iStack_90);
  }
  iStack_98 = (int)((ulonglong)uVar23 >> 0x20);
  iStack_90 = (int)uVar23;
  System.DateTime::get_Now(&SStack_a4,(void *)0x0,(void *)0x0);
  __this_03[1].m_Visible = (bool)(undefined1)SStack_a4.kind;
  __this_03[1].m_Enable = (bool)SStack_a4.kind._1_1_;
  __this_03[1].m_Clip = (bool)SStack_a4.kind._2_1_;
  __this_03[1].field_0x23 = SStack_a4.kind._3_1_;
  __this_03[1].m_Rect.m_Width = (float)(undefined4)SStack_a4.ticks._ticks;
  __this_03[1].m_Rect.m_Height = (float)SStack_a4.ticks._ticks._4_4_;
  pvVar9 = __this_03[1].klass;
  pUVar10 = (UIManager *)0x0;
  if (pvVar9 != (void *)0x0) {
    pUVar10 = *(UIManager **)((int)pvVar9 + 0x24);
  }
  if (pvVar9 != (void *)0x0 && pUVar10 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar10,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_03,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_03,true,(void *)0x0);
    UIPanelX::Show(__this_03,(void *)0x0);
    return;
  }
  __this_02 = (IAPUI *)func_0x00e899f0();
  uStack_a8 = 0x1e527f;
  uStack_b0 = 0x141e4a8;
  __this_04 = (NetworkManager *)0x141e3a0;
  pUStack_bc = control;
  ppppvStack_ac = &pppvStack_8c;
  uStack_b8 = uVar24;
  if (cRam0141e3a0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar5;
    uVar5 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar5;
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 != (GameApp *)0x0) {
    __this_04 = GameApp::GetNetworkManagerIAP(pGVar11,(void *)0x0);
    if (__this_04 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(__this_04,(void *)0x0);
    }
    __this_03 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar19 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)__this_03;
    }
    pvVar9 = (void *)(uint)*(byte *)(*(int *)(iVar19 + 0x50) + 0x1c);
    if ((pvVar9 != (void *)0x0) && (__this_04 != (NetworkManager *)0x0)) {
      UpdatePrice(__this_02,pvVar9);
    }
    UIPanelX::Update((UIPanelX *)__this_02,(void *)0x0);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      __this_04 = pRVar12->vUI;
    }
    if (pRVar12 != (Res2DManager *)0x0 && __this_04 != (NetworkManager *)0x0) {
      if (__this_04->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar19 = *(int *)puVar2;
      ui = *(UnitUI **)((int)&__this_04[1].port + 1);
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        pUVar13 = GameApp::GetUserState(pGVar11,(void *)0x0);
        if (pUVar13 != (UserState *)0x0) {
          iVar19 = UserState::GetMithril(pUVar13,(void *)0x0);
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 != (GameApp *)0x0) {
            pUVar13 = GameApp::GetUserState(pGVar11,(void *)0x0);
            if (pUVar13 != (UserState *)0x0) {
              iVar14 = UserState::GetCash(pUVar13,(void *)0x0);
              pUVar18 = __this_02->cashNum;
              pvVar9 = extraout_r1_00;
              if (pUVar18 != (UINumeric *)0x0) {
                aiStack_c8[0] = iVar14;
                pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_c8);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar8 = System.String::Format
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar9,
                                    (void *)0x0);
                pSVar8 = System.String::Concat
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar8,
                                    (void *)0x0);
                UINumeric::SetNumeric(pUVar18,ui,1,pSVar8,(void *)0x0);
                pvVar9 = extraout_r1_01;
              }
              pUVar18 = __this_02->mithrilNum;
              if (pUVar18 != (UINumeric *)0x0) {
                iStack_cc = iVar19;
                pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_cc);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar8 = System.String::Format
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar9,
                                    (void *)0x0);
                pSVar8 = System.String::Concat
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar8,
                                    (void *)0x0);
                UINumeric::SetNumeric(pUVar18,ui,1,pSVar8,(void *)0x0);
                pvVar9 = extraout_r1_02;
              }
              GetPurchaseStatus(__this_02,pvVar9);
              return;
            }
          }
        }
      }
    }
  }
  iVar19 = func_0x00e899f0();
  uStackY_d4 = 0x1e554b;
  puStackY_dc = puVar2;
  pUStackY_e4 = __this_03;
  pNStackY_e0 = __this_04;
  pppppvStackY_d8 = &ppppvStack_ac;
  if (cRam0141e3a4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e3a4 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7d4;
  iVar14 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar2;
  }
  if (*(int *)(*(int *)(iVar14 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar14 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar14 == 0) {
    return;
  }
  if (iVar14 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar13 = GameApp::GetUserState(pGVar11,(void *)0x0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar13 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar13,*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar19 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStackY_ec,0xd);
    (*(code *)*puStackY_e8)(uStackY_ec);
    if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_001e569c;
    pUVar10 = *(UIManager **)(*(int *)(iVar19 + 0x3c) + 0x24);
    if (pUVar10 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar14 = *(int *)puVar2;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar2;
  }
  *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar19 + 0x78) != 0) {
    func_0x00e97d5c(&uStackY_ec,0xd);
    (*(code *)*puStackY_e8)(uStackY_ec);
    iVar19 = *(int *)(iVar19 + 0x3c);
    pUVar10 = (UIManager *)0x0;
    if (iVar19 != 0) {
      pUVar10 = *(UIManager **)(iVar19 + 0x24);
    }
    if (iVar19 != 0 && pUVar10 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar10,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar23 = func_0x00e899f0();
  pvVar9 = (void *)uVar23;
  System.Object::_ctor(pvVar9,(void *)0x0);
  *(int *)((int)pvVar9 + 8) = (int)((ulonglong)uVar23 >> 0x20);
  *(undefined1 *)((int)pvVar9 + 0x10) = 0;
  return;
}
