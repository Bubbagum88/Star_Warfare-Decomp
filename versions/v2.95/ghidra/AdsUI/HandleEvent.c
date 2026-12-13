// AdsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdsUI__HandleEvent (AdsUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1c4a7c

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::HandleEvent(AdsUI *__this,UIControl *control,int command,float wparam,float lparam,
                       void *method)

{
  char cVar1;
  byte bVar2;
  System_String *pSVar3;
  System_IO_MemoryStream *__this_00;
  System_IO_BinaryWriter *__this_01;
  System_String *pSVar4;
  System_IO_FileStream *pSVar5;
  void *pvVar6;
  System_String *pSVar7;
  System_IO_FileStream *stream;
  UserState *pUVar8;
  undefined4 uVar9;
  UIClickButton *pUVar10;
  GameApp *pGVar11;
  undefined **ppuVar12;
  int iVar13;
  UIPanelX *__this_02;
  void *pvVar14;
  void *method_00;
  UIControl *method_01;
  undefined4 *unaff_r4;
  undefined4 uVar15;
  undefined *puVar16;
  undefined *puVar17;
  bool bVar18;
  float extraout_s0;
  float extraout_s1;
  undefined8 uVar19;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  System_String *pSStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  GameApp *pGStack_dc;
  System_IO_MemoryStream *pSStack_d8;
  System_IO_BinaryReader *pSStack_d4;
  System_String *pSStack_c8;
  undefined1 auStack_c4 [4];
  System_String *pSStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  AdsUI **ppAStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  AdsUI *pAStack_38;
  UserState *pUStack_34;
  undefined4 *puStack_30;
  GameApp *pGStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 in_stack_ffffffe4;
  undefined4 *in_stack_ffffffe8;
  
  puVar16 = (undefined *)0x141e2bc;
  method_01 = control;
  if (cRam0141e2bc == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar9;
    uVar9 = func_0x00e8f1d0(0x499);
    *(undefined4 *)PTR_DAT_0127f04c = uVar9;
    uVar9 = func_0x00e8f1d0(0x49a);
    *(undefined4 *)PTR_DAT_0127f050 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49b);
    *(undefined4 *)PTR_DAT_0127f054 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49c);
    method_01 = (UIControl *)PTR_DAT_0127f058;
    *(undefined4 *)PTR_DAT_0127f058 = uVar9;
    cRam0141e2bc = '\x01';
    wparam = extraout_s0;
    lparam = extraout_s1;
  }
  puVar17 = PTR_DAT_0127cb14;
  pUVar10 = __this->adcolonyButton;
  bVar18 = (UIClickButton *)control != pUVar10;
  if (bVar18) {
    pUVar10 = __this->adcolonyIcon;
  }
  if (bVar18 && (UIClickButton *)control != pUVar10) {
    if ((UIClickButton *)control == __this->tapJoyButton) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c(wparam,lparam);
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        bVar18 = GameApp::IsConnectedToInternet(pGVar11,(void *)0x0);
        if (!bVar18) {
          return;
        }
        ppuVar12 = &PTR_DAT_0127f04c;
        goto LAB_001c8d60;
      }
      goto LAB_001c9042;
    }
    if ((UIClickButton *)control == __this->tapJoyOfferWallButton) {
      if (puRam0141df98 == (undefined *)0x0) {
        puRam0141df98 = PTR_FUN_0127e90c;
      }
      _NSLog(0x12e5108,0x12e5118);
      uVar9 = uRam0135dc10;
      func_0x0001a168();
      puVar16 = PTR_s_showOffersWithViewController__01355924;
LAB_010a5fd4:
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)PTR__objc_msgSend_012884dc)(uVar9,puVar16);
      return;
    }
    pUVar10 = __this->sponsorpayButton;
    bVar18 = (UIClickButton *)control == pUVar10;
    if (!bVar18) {
      pUVar10 = __this->sponsorpayIcon;
    }
    if (bVar18 || (UIClickButton *)control == pUVar10) {
      iVar13 = *(int *)PTR_DAT_0127f050;
      if (cRam01424638 == '\0') {
        uVar9 = func_0x00e8f1d0(0x7c5,iVar13,0);
        *(undefined4 *)PTR_DAT_01283fd8 = uVar9;
        cRam01424638 = '\x01';
      }
      if (iVar13 == 0) {
        uVar9 = *(undefined4 *)PTR_DAT_01283fd8;
      }
      else {
        func_0x00e97d5c((int)register0x00000054 + -0x18,3,iVar13);
        uVar9 = (*(code *)*unaff_r4)(in_stack_ffffffe8);
      }
      if (pcRam014249d8 == (code *)0x0) {
        pcRam014249d8 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                    );
      }
      (*pcRam014249d8)(0,uVar9,0);
      return;
    }
    pUVar10 = __this->sponsorpayOfferWallButton;
    bVar18 = (UIClickButton *)control == pUVar10;
    if (!bVar18) {
      pUVar10 = __this->sponsorpayOfferWallIcon;
    }
    if (bVar18 || (UIClickButton *)control == pUVar10) {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f054,(void *)0x0);
      if (puRam0141dfc8 == (undefined *)0x0) {
        puRam0141dfc8 = PTR_FUN_0127e8d0;
      }
      _NSLog(0x12e5198,0x12e5118);
      uVar9 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
      uVar9 = _objc_msgSend(uVar9,PTR_s_delegate_013551d0);
      puVar16 = PTR_s_SplaunchOfferWall_01355964;
      goto LAB_010a5fd4;
    }
    if ((UIClickButton *)control == __this->flurryButton) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c(wparam,lparam);
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        bVar18 = GameApp::IsConnectedToInternet(pGVar11,(void *)0x0);
        if (!bVar18) {
          return;
        }
        if (puRam0141df9c == (undefined *)0x0) {
          puRam0141df9c = PTR_FUN_0127e8e0;
        }
        _NSLog(0x12e50f8);
        uVar9 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
        uVar9 = _objc_msgSend(uVar9,PTR_s_delegate_013551d0);
        puVar16 = PTR_s_ShowFlurryMoreGame_01355920;
        goto LAB_010a5fd4;
      }
    }
    else if ((UIClickButton *)control == __this->FreeMithril_RunBlade) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c(wparam,lparam);
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this = (AdsUI *)puVar17;
      if (pGVar11 != (GameApp *)0x0) {
        bVar18 = GameApp::IsConnectedToInternet(pGVar11,(void *)0x0);
        if (!bVar18) {
          return;
        }
        if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pUVar8 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar8 != (UserState *)0x0)) {
          bVar2 = UserState::GetRewardStatus(pUVar8,(void *)0x0);
          if (bVar2 == 2) {
LAB_001c8d56:
            ppuVar12 = &PTR_DAT_0127f058;
LAB_001c8d60:
            uVar9 = *(undefined4 *)*ppuVar12;
            if (pcRam01424918 == (code *)0x0) {
              pcRam01424918 =
                   (code *)func_0x00e8c184("UnityEngine.Application::OpenURL(System.String)",0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x00519578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424918)(uVar9);
            return;
          }
          if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar8 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar8 != (UserState *)0x0)) {
            UserState::SetRewardStatus(pUVar8,1,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 != (GameApp *)0x0) {
              GameApp::Save(pGVar11,(void *)0x0);
              goto LAB_001c8d56;
            }
          }
        }
      }
    }
    else if ((UIClickButton *)control == __this->facebookButton) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c(wparam,lparam);
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      puVar16 = puVar17;
      if (pGVar11 != (GameApp *)0x0) {
        bVar18 = GameApp::IsConnectedToInternet(pGVar11,(void *)0x0);
        control = (UIControl *)PTR_DAT_0127ccd8;
        if (!bVar18) {
          return;
        }
        iVar13 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)control;
        }
        UnityEngine.Application::OpenURL
                  ((void *)0x0,*(System_String **)(*(int *)(iVar13 + 0x50) + 0x50),(void *)0x0);
        if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (control = (UIControl *)GameApp::GetUserState(pGVar11,(void *)0x0),
           (UserState *)control != (UserState *)0x0)) {
          bVar18 = UserState::GetFacebook((UserState *)control,(void *)0x0);
          if (bVar18) {
            return;
          }
          if (__this->facebookButton != (UIClickButton *)0x0) {
            UIControl::set_Enable((UIControl *)__this->facebookButton,false,(void *)0x0);
            if (__this->facebookButton != (UIClickButton *)0x0) {
              UIControl::set_Visible((UIControl *)__this->facebookButton,false,(void *)0x0);
              if (__this->facebookIcon != (UIImage *)0x0) {
                UIControl::set_Enable((UIControl *)__this->facebookIcon,false,(void *)0x0);
                if (__this->facebookIcon != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this->facebookIcon,false,(void *)0x0);
                  UserState::AddMithril((UserState *)control,3,(void *)0x0);
                  UserState::SetFacebook((UserState *)control,true,(void *)0x0);
                  if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar11 != (GameApp *)0x0) goto code_r0x00159070;
                }
              }
            }
          }
        }
      }
    }
    else if ((UIClickButton *)control == __this->twitterButton) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c(wparam,lparam);
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      puVar16 = puVar17;
      if (pGVar11 != (GameApp *)0x0) {
        bVar18 = GameApp::IsConnectedToInternet(pGVar11,(void *)0x0);
        control = (UIControl *)PTR_DAT_0127ccd8;
        if (!bVar18) {
          return;
        }
        iVar13 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)control;
        }
        UnityEngine.Application::OpenURL
                  ((void *)0x0,*(System_String **)(*(int *)(iVar13 + 0x50) + 0x54),(void *)0x0);
        if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (control = (UIControl *)GameApp::GetUserState(pGVar11,(void *)0x0),
           (UserState *)control != (UserState *)0x0)) {
          bVar18 = UserState::GetTwitter((UserState *)control,(void *)0x0);
          if (bVar18) {
            return;
          }
          if (__this->twitterButton != (UIClickButton *)0x0) {
            UIControl::set_Enable((UIControl *)__this->twitterButton,false,(void *)0x0);
            if (__this->twitterButton != (UIClickButton *)0x0) {
              UIControl::set_Visible((UIControl *)__this->twitterButton,false,(void *)0x0);
              if (__this->twitterIcon != (UIImage *)0x0) {
                UIControl::set_Enable((UIControl *)__this->twitterIcon,false,(void *)0x0);
                if (__this->twitterIcon != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this->twitterIcon,false,(void *)0x0);
                  UserState::AddMithril((UserState *)control,3,(void *)0x0);
                  UserState::SetTwitter((UserState *)control,true,(void *)0x0);
                  if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar11 == (GameApp *)0x0) goto LAB_001c904a;
code_r0x00159070:
                  if (cRam0141d78c == '\0') {
                    uVar9 = func_0x00e8e7f8(1,0);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                    uVar9 = func_0x00e8e7f8(0x155);
                    *(undefined4 *)PTR_DAT_0127d7f0 = uVar9;
                    uVar9 = func_0x00e8e7f8(0x265);
                    *(undefined4 *)PTR_DAT_0127ddf4 = uVar9;
                    uVar9 = func_0x00e8e7f8(0x132);
                    *(undefined4 *)PTR_DAT_0127ca38 = uVar9;
                    uVar9 = func_0x00e8f1d0(0x8f);
                    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
                    uVar9 = func_0x00e8f1d0(0x2a9);
                    *(undefined4 *)PTR_DAT_0127e078 = uVar9;
                    uVar9 = func_0x00e8f1d0(0x2aa);
                    *(undefined4 *)PTR_DAT_0127e07c = uVar9;
                    uVar9 = func_0x00e8f1d0(0x2ab);
                    cRam0141d78c = '\x01';
                    *(undefined4 *)PTR_DAT_0127e080 = uVar9;
                  }
                  if (pGVar11->userState != (UserState *)0x0) {
                    if (pGVar11->userState->bInit == false) {
                      return;
                    }
                    pSVar3 = UnityEngine.Application::get_persistentDataPath
                                       ((void *)0x0,(void *)0x0);
                    puVar16 = PTR_DAT_0127c380;
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    puVar17 = PTR_DAT_0127c93c;
                    pSVar3 = System.String::Concat
                                       ((void *)0x0,pSVar3,*(System_String **)PTR_DAT_0127c93c,
                                        (void *)0x0);
                    iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                    if (iVar13 == 0xb) {
                      pSVar3 = UnityEngine.Application::get_persistentDataPath
                                         ((void *)0x0,(void *)0x0);
                      iVar13 = *(int *)puVar16;
                      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar3 = System.String::Concat
                                         ((void *)0x0,pSVar3,*(System_String **)puVar17,(void *)0x0)
                      ;
                    }
                    bVar18 = System.IO.Directory::Exists((void *)0x0,pSVar3,(void *)0x0);
                    if (!bVar18) {
                      System.IO.Directory::CreateDirectory((void *)0x0,pSVar3,(void *)0x0);
                    }
                    __this_00 = (System_IO_MemoryStream *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                    System.IO.MemoryStream::_ctor(__this_00,(void *)0x0);
                    __this_01 = (System_IO_BinaryWriter *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
                    System.IO.BinaryWriter::_ctor
                              (__this_01,(System_IO_Stream *)__this_00,(void *)0x0);
                    if ((pGVar11->userState != (UserState *)0x0) &&
                       (UserState::SaveData(pGVar11->userState,__this_01,(void *)0x0),
                       __this_00 != (System_IO_MemoryStream *)0x0)) {
                      func_0x00e97d5c(&uStack_28,0x1c,__this_00);
                      pvVar14 = (void *)(*(code *)*uStack_24)(uStack_28);
                      func_0x00e97d5c(&uStack_28,0xc,__this_00);
                      (*(code *)*uStack_24)(uStack_28);
                      if (__this_01 != (System_IO_BinaryWriter *)0x0) {
                        func_0x00e97d5c(&uStack_28,5,__this_01);
                        (*(code *)*uStack_24)(uStack_28);
                        pGStack_2c = pGVar11;
                        if (pGVar11->userState != (UserState *)0x0) {
                          pvVar14 = UserState::CryptBuffer(pGVar11->userState,pvVar14,(void *)0x0);
                          iVar13 = *(int *)puVar16;
                          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pSVar4 = System.String::Concat
                                             ((void *)0x0,pSVar3,*(System_String **)PTR_DAT_0127e078
                                              ,(void *)0x0);
                          pSVar5 = System.IO.File::Open((void *)0x0,pSVar4,2,(void *)0x0);
                          if (pvVar14 != (void *)0x0 && pSVar5 != (System_IO_FileStream *)0x0) {
                            uVar9 = *(undefined4 *)((int)pvVar14 + 0xc);
                            func_0x00e97d5c(&uStack_28,0x14,pSVar5);
                            puStack_30 = uStack_24;
                            (*(code *)*uStack_24)(uStack_28,pvVar14,0,uVar9);
                            func_0x00e97d5c(&uStack_28,0xf,pSVar5);
                            (*(code *)*uStack_24)(uStack_28);
                            func_0x00e97d5c(&uStack_28,0xc,pSVar5);
                            (*(code *)*uStack_24)(uStack_28);
                            uVar9 = *(undefined4 *)((int)pvVar14 + 0xc);
                            uVar15 = *(undefined4 *)PTR_DAT_0127ca38;
                            func_0x00e87108(uVar15);
                            pvVar6 = (void *)func_0x00e860a0(uVar15,uVar9);
                            func_0x00e97d5c(&uStack_28,9,pvVar14);
                            (*(code *)*uStack_24)(uStack_28,pvVar6,0);
                            if (pGStack_2c->userState != (UserState *)0x0) {
                              pvVar14 = UserState::CryptMD5Buffer
                                                  (pGStack_2c->userState,pvVar6,(void *)0x0);
                              pSVar3 = System.String::Concat
                                                 ((void *)0x0,pSVar3,
                                                  *(System_String **)PTR_DAT_0127e07c,(void *)0x0);
                              pSVar5 = System.IO.File::Open((void *)0x0,pSVar3,2,(void *)0x0);
                              if (pvVar14 != (void *)0x0 && pSVar5 != (System_IO_FileStream *)0x0) {
                                uVar9 = *(undefined4 *)((int)pvVar14 + 0xc);
                                func_0x00e97d5c(&uStack_28,0x14,pSVar5);
                                puStack_30 = uStack_24;
                                (*(code *)*uStack_24)(uStack_28,pvVar14,0,uVar9);
                                func_0x00e97d5c(&uStack_28,0xf,pSVar5);
                                (*(code *)*uStack_24)(uStack_28);
                                func_0x00e97d5c(&uStack_28,0xc,pSVar5);
                                (*(code *)*uStack_24)(uStack_28);
                                UnityEngine.Debug::Log
                                          ((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  pGStack_dc = (GameApp *)func_0x00e899f0();
                  cVar1 = cRam0141d790;
                  pUStack_34 = (UserState *)0x1593f9;
                  ppAStack_a4 = &pAStack_38;
                  puStack_9c = auStack_f0;
                  puStack_ac = PTR____gxx_personality_sj0_0127c070;
                  puStack_a8 = &UNK_0125a2fc;
                  puStack_a0 = &UNK_0015994f;
                  pAStack_38 = (AdsUI *)((int)register0x00000054 + -8);
                  __Unwind_SjLj_Register(auStack_c4);
                  if (cVar1 == '\0') {
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8e7f8(1);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8e7f8(0x155);
                    *(undefined4 *)PTR_DAT_0127d7f0 = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8e7f8(0x156);
                    *(undefined4 *)PTR_DAT_0127d680 = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8e7f8(0x79);
                    *(undefined4 *)PTR_DAT_0127c6cc = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8f1d0(0x8f);
                    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8f1d0(0x2a9);
                    *(undefined4 *)PTR_DAT_0127e078 = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8f1d0(0x2aa);
                    *(undefined4 *)PTR_DAT_0127e07c = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8f1d0(0x2ac);
                    *(undefined4 *)PTR_DAT_0127e084 = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8f1d0(0x2ad);
                    *(undefined4 *)PTR_DAT_0127e088 = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8f1d0(0x2ae);
                    *(undefined4 *)PTR_DAT_0127e08c = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8f1d0(0x2af);
                    cRam0141d790 = '\x01';
                    *(undefined4 *)PTR_DAT_0127e090 = uVar9;
                  }
                  pSStack_c0 = (System_String *)0xffffffff;
                  pSVar3 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
                  puVar16 = PTR_DAT_0127c380;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    pSStack_c0 = (System_String *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  puVar17 = PTR_DAT_0127c93c;
                  pSStack_c0 = (System_String *)0xffffffff;
                  pSVar3 = System.String::Concat
                                     ((void *)0x0,pSVar3,*(System_String **)PTR_DAT_0127c93c,
                                      (void *)0x0);
                  pSStack_c0 = (System_String *)0xffffffff;
                  iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                  if (iVar13 == 0xb) {
                    pSStack_c0 = (System_String *)0xffffffff;
                    pSVar3 = UnityEngine.Application::get_persistentDataPath
                                       ((void *)0x0,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
                      pSStack_c0 = (System_String *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pSStack_c0 = (System_String *)0xffffffff;
                    pSVar3 = System.String::Concat
                                       ((void *)0x0,pSVar3,*(System_String **)puVar17,(void *)0x0);
                  }
                  if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
                    pSStack_c0 = (System_String *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  puVar17 = PTR_DAT_0127e078;
                  pSStack_c0 = (System_String *)0xffffffff;
                  pSVar4 = System.String::Concat
                                     ((void *)0x0,pSVar3,*(System_String **)PTR_DAT_0127e078,
                                      (void *)0x0);
                  pSStack_c0 = (System_String *)0xffffffff;
                  bVar18 = System.IO.File::Exists((void *)0x0,pSVar4,(void *)0x0);
                  if (!bVar18) {
LAB_0015990c:
                    __Unwind_SjLj_Unregister(auStack_c4);
                    return;
                  }
                  if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
                    pSStack_c0 = (System_String *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pSVar4 = (System_String *)PTR_DAT_0127e07c;
                  pSStack_c0 = (System_String *)0xffffffff;
                  pSVar7 = System.String::Concat
                                     ((void *)0x0,pSVar3,*(System_String **)PTR_DAT_0127e07c,
                                      (void *)0x0);
                  pSStack_c0 = (System_String *)0xffffffff;
                  bVar18 = System.IO.File::Exists((void *)0x0,pSVar7,(void *)0x0);
                  if (!bVar18) goto LAB_0015990c;
                  if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
                    pSStack_c0 = (System_String *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pvVar14 = (void *)0xffffffff;
                  pSStack_c0 = (System_String *)0xffffffff;
                  pSVar7 = System.String::Concat
                                     ((void *)0x0,pSVar3,*(System_String **)puVar17,(void *)0x0);
                  pSStack_c0 = (System_String *)0xffffffff;
                  pSVar5 = System.IO.File::Open((void *)0x0,pSVar7,3,(void *)0x0);
                  pSStack_c0 = (System_String *)0xffffffff;
                  pSVar7 = System.String::Concat((void *)0x0,pSVar3,pSVar4->klass,(void *)0x0);
                  pSStack_c0 = (System_String *)0xffffffff;
                  stream = System.IO.File::Open((void *)0x0,pSVar7,3,(void *)0x0);
                  if (pGStack_dc->userState != (UserState *)0x0) {
                    pSStack_c0 = (System_String *)0xffffffff;
                    pvVar14 = UserState::GetBytesFromStream
                                        (pGStack_dc->userState,(System_IO_Stream *)pSVar5,
                                         (void *)0x0);
                    if (pGStack_dc->userState == (UserState *)0x0) {
LAB_001599f6:
                      pSStack_c0 = (System_String *)0xffffffff;
                      func_0x00e899f0();
                    }
                    else {
                      pSVar3 = (System_String *)0xffffffff;
                      pSStack_c0 = (System_String *)0xffffffff;
                      pvVar6 = UserState::GetBytesFromStream
                                         (pGStack_dc->userState,(System_IO_Stream *)stream,
                                          (void *)0x0);
                      if (pGStack_dc->userState != (UserState *)0x0) {
                        pSStack_c0 = (System_String *)0xffffffff;
                        bVar18 = UserState::VerifyMD5
                                           (pGStack_dc->userState,pvVar14,pvVar6,(void *)0x0);
                        if (!bVar18) goto LAB_0015990c;
                        if (pGStack_dc->userState != (UserState *)0x0) {
                          pSVar4 = (System_String *)0xffffffff;
                          pSStack_c0 = (System_String *)0xffffffff;
                          pvVar14 = UserState::DecryptBuffer
                                              (pGStack_dc->userState,pvVar14,(void *)0x0);
                          if (pSVar5 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
                          pSStack_c0 = (System_String *)0xffffffff;
                          func_0x00e97d5c(&uStack_e4,0xc,pSVar5);
                          pSStack_c0 = (System_String *)0xffffffff;
                          (*(code *)*puStack_e0)(uStack_e4);
                          if (stream != (System_IO_FileStream *)0x0) {
                            pSStack_c0 = (System_String *)0xffffffff;
                            func_0x00e97d5c(&uStack_e4,0xc,stream);
                            pSStack_c0 = (System_String *)0xffffffff;
                            (*(code *)*puStack_e0)(uStack_e4);
                            pSStack_c0 = (System_String *)0xffffffff;
                            pSStack_d8 = (System_IO_MemoryStream *)
                                         func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                            pSStack_c0 = (System_String *)0xffffffff;
                            pSVar3 = (System_String *)0x0;
                            System.IO.MemoryStream::_ctor(pSStack_d8,pvVar14,(void *)0x0);
                            pSStack_c0 = (System_String *)0xffffffff;
                            pSStack_d4 = (System_IO_BinaryReader *)
                                         func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
                            pSStack_c0 = (System_String *)0xffffffff;
                            System.IO.BinaryReader::_ctor
                                      (pSStack_d4,(System_IO_Stream *)pSStack_d8,(void *)0x0);
                            pSStack_c8 = (System_String *)0x0;
                            pSStack_c0 = (System_String *)0x1;
                            UnityEngine.Debug::Log
                                      ((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0);
                            pUVar8 = pGStack_dc->userState;
                            if (pUVar8 == (UserState *)0x0) {
                              pSStack_c8 = (System_String *)0x0;
                              pSStack_c0 = (System_String *)0x2;
                              pUVar8 = (UserState *)func_0x00e899f0();
                            }
                            pSStack_c8 = (System_String *)0x0;
                            pSStack_c0 = (System_String *)0x3;
                            pSStack_e8 = UserState::LoadData(pUVar8,pSStack_d4,(void *)0x0);
                            pSStack_c0 = (System_String *)0x4;
                            uStack_ec = 0;
                            pSStack_c8 = pSStack_e8;
                            UnityEngine.Debug::Log
                                      ((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0);
                            pSVar4 = pSStack_e8;
                            pvVar14 = (void *)0x0;
                            if (pSStack_d4 != (System_IO_BinaryReader *)0x0) {
                              pSVar3 = (System_String *)0xffffffff;
                              pSStack_c0 = (System_String *)0xffffffff;
                              func_0x00e97d5c(&uStack_e4,6,pSStack_d4);
                              pSStack_c0 = (System_String *)0xffffffff;
                              (*(code *)*puStack_e0)(uStack_e4);
                              if (pSStack_d8 == (System_IO_MemoryStream *)0x0) goto LAB_00159a00;
                              pSStack_c0 = (System_String *)0xffffffff;
                              func_0x00e97d5c(&uStack_e4,0xc,pSStack_d8);
                              pSStack_c0 = (System_String *)0xffffffff;
                              (*(code *)*puStack_e0)(uStack_e4);
                              if (pGStack_dc->userState != (UserState *)0x0 &&
                                  pSVar4 != (System_String *)0x0) {
                                pSStack_c0 = (System_String *)0xffffffff;
                                bVar18 = System.String::Equals
                                                   (pSVar4,pGStack_dc->userState->version,
                                                    (void *)0x0);
                                if (!bVar18) {
                                  pSStack_c0 = (System_String *)0xffffffff;
                                  UnityEngine.Debug::Log
                                            ((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                                  pSStack_c0 = (System_String *)0xffffffff;
                                  GameApp::Save(pGStack_dc,method_00);
                                  pSStack_c0 = (System_String *)0xffffffff;
                                  UnityEngine.Debug::Log
                                            ((void *)0x0,*(void **)PTR_DAT_0127e090,(void *)0x0);
                                }
                                goto LAB_0015990c;
                              }
                            }
                          }
                        }
                        goto LAB_001599f6;
                      }
                    }
LAB_00159a00:
                    pSStack_c0 = pSVar3;
                    func_0x00e899f0();
                  }
                  pSStack_c0 = pvVar14;
                  func_0x00e899f0();
LAB_00159a0c:
                  pSStack_c0 = pSVar4;
                  func_0x00e899f0();
                  pSStack_c0 = (System_String *)0xffffffff;
                  func_0x0014db34(uStack_ec);
                  pSStack_c0 = (System_String *)0xffffffff;
                  __Unwind_SjLj_Resume();
                  return;
                }
              }
            }
          }
        }
      }
    }
    else {
      if ((UIClickButton *)control != __this->backBtn) {
        if ((UIClickButton *)control != __this->nativeXButton) {
          return;
        }
        if (puRam0141dfd4 == (undefined *)0x0) {
          puRam0141dfd4 = PTR_FUN_0127e8fc;
        }
        _NSLog(0x12e51b8,0x12e5118);
        uVar9 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
        uVar9 = _objc_msgSend(uVar9,PTR_s_delegate_013551d0);
        puVar16 = PTR_s_ShowNative_01355978;
        goto LAB_010a5fd4;
      }
      Close(__this,method_01);
      if (__this->m_Parent != (void *)0x0) {
        func_0x00e97d9c((int)register0x00000054 + -0x1c,1,*(undefined4 *)PTR_DAT_0127d394);
        uStack_24 = (undefined4 *)0x0;
        (*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4,__this,0,0);
        return;
      }
    }
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c(wparam,lparam);
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 != (GameApp *)0x0) {
      bVar18 = GameApp::IsConnectedToInternet(pGVar11,(void *)0x0);
      if (!bVar18) {
        return;
      }
      if (puRam0141dfa0 == (undefined *)0x0) {
        puRam0141dfa0 = PTR_FUN_0127e8e8;
      }
      _NSLog(0x12e5128);
      _objc_msgSend(uRam0135dc14,PTR_s_playVideoAdForZone_withDelegate__01355928,0x12e4ca8,0);
      return;
    }
LAB_001c9042:
    func_0x00e899f0();
  }
  func_0x00e899f0();
  puVar17 = puVar16;
LAB_001c904a:
  uVar19 = func_0x00e899f0();
  __this_02 = (UIPanelX *)uVar19;
  uStack_28 = 0x1c904f;
  pAStack_38 = __this;
  pUStack_34 = (UserState *)control;
  puStack_30 = (undefined4 *)puVar17;
  pGStack_2c = (GameApp *)((int)register0x00000054 + -8);
  if (cRam0141e2c0 == '\0') {
    uVar9 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar9;
    uVar9 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar9;
    cRam0141e2c0 = '\x01';
  }
  pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar14,*(void **)PTR_DAT_0127d2e4);
  __this_02[2].m_Rect.m_Height = (float)pvVar14;
  UIPanelX::_ctor(__this_02,(void *)0x0);
  __this_02[1].klass = (void *)((ulonglong)uVar19 >> 0x20);
  return;
}
