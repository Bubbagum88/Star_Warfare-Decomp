// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WaitVSRebirthHUD___ctor (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x223d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::_ctor(WaitVSRebirthHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  bool bVar4;
  short __this_00;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  GameApp *__this_01;
  UserState *pUVar7;
  Lobby *pLVar8;
  int iVar9;
  System_String *pSVar10;
  uint uVar11;
  UIImage *pUVar12;
  void *module;
  UIClickButton *pUVar13;
  UINumeric *pUVar14;
  void *method_00;
  void *pvVar15;
  int iVar16;
  UnitUI *ui;
  float extraout_s0;
  float fVar17;
  float extraout_s0_00;
  UnityEngine_Rect UVar18;
  undefined4 uStackY_e0;
  undefined4 *puStackY_dc;
  int iStackY_d8;
  short **ppsStackY_d4;
  undefined4 uStackY_d0;
  WaitVSRebirthHUD *pWStackY_cc;
  short *psStackY_c8;
  undefined4 uStackY_c4;
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  void *apvStack_58 [4];
  void *apvStack_48 [4];
  void *apvStack_38 [4];
  short asStack_28 [2];
  short asStack_24 [2];
  
  pvVar15 = (void *)0x141e7c0;
  if (cRam0141e7c0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3d4);
    *(undefined4 *)PTR_DAT_0127f008 = uVar5;
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    uVar5 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar5;
    uVar5 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar5;
    uVar5 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar5;
    uVar5 = func_0x00e8e864(0x800001f2);
    *(undefined4 *)PTR_DAT_0127ece8 = uVar5;
    cRam0141e7c0 = '\x01';
  }
  asStack_24[0] = 0;
  asStack_28[0] = 0;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pvVar15 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pvVar15 != (void *)0x0) {
    if (*(int *)((int)pvVar15 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar15 + 0x10);
    if (ui == (UnitUI *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 != (GameApp *)0x0) {
      pUVar7 = GameApp::GetUserState(__this_01,(void *)0x0);
      __this->mMaxRiviveTimes = 0;
      __this->mUsedRiviveTimes = 0;
      __this->mUserState = pUVar7;
      puVar1 = PTR_DAT_0127cbe4;
      __this->mUseMithril = false;
      __this->mIsAutoBalanced = false;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar8 != (Lobby *)0x0) {
        bVar3 = Lobby::get_WinCondition(pLVar8,(void *)0x0);
        puVar2 = PTR_DAT_0127ccd8;
        iVar9 = *(int *)PTR_DAT_0127ccd8;
        if (bVar3 == 0) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          pvVar15 = *(void **)(*(int *)(iVar9 + 0x50) + 0x9c);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar8 != (Lobby *)0x0) {
            asStack_24[0] = Lobby::get_WinValue(pLVar8,(void *)0x0);
            __this_00 = (short)asStack_24;
            goto LAB_00227fc0;
          }
        }
        else {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          pvVar15 = *(void **)(*(int *)(iVar9 + 0x50) + 0x98);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar8 != (Lobby *)0x0) {
            asStack_28[0] = Lobby::get_WinValue(pLVar8,(void *)0x0);
            __this_00 = (short)asStack_28;
LAB_00227fc0:
            pSVar10 = System.Int16::ToString(__this_00,(void *)0x0);
            uVar11 = System.Array::IndexOf<Type>
                               ((void *)0x0,pvVar15,(System_Type *)pSVar10,
                                *(void **)PTR_DAT_0127ece8);
            puVar1 = PTR_DAT_0127f008;
            if (-1 < (int)uVar11) {
              iVar9 = *(int *)PTR_DAT_0127f008;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar1;
              }
              iVar16 = **(int **)(iVar9 + 0x50);
              if (iVar16 == 0) goto LAB_002284d6;
              if ((int)uVar11 < *(int *)(iVar16 + 0xc)) {
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = **(int **)(*(int *)puVar1 + 0x50);
                }
                if (iVar16 == 0) goto LAB_002284d6;
                if (*(uint *)(iVar16 + 0xc) <= uVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                __this->mMaxRiviveTimes = *(int *)(iVar16 + uVar11 * 4 + 0x10);
              }
            }
            puVar1 = PTR_DAT_0127d3a0;
            pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(pUVar12,(void *)0x0);
            __this->mBackgroundImage = pUVar12;
            if (pUVar12 != (UIImage *)0x0) {
              UIImage::AddObject(pUVar12,ui,10,0,(void *)0x0);
              pUVar12 = __this->mBackgroundImage;
              if (pUVar12 != (UIImage *)0x0) {
                UVar18 = UIImage::GetObjectRect((UIImage *)apvStack_38,pUVar12);
                UIImage::set_Rect(pUVar12,UVar18,apvStack_38[0]);
                if (__this->mBackgroundImage != (UIImage *)0x0) {
                  UIControl::SetParent((UIControl *)__this->mBackgroundImage,__this,(void *)0x0);
                  pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                  UIImage::_ctor(pUVar12,(void *)0x0);
                  __this->mRespawnImage = pUVar12;
                  if (pUVar12 != (UIImage *)0x0) {
                    UIImage::AddObject(pUVar12,ui,10,1,(void *)0x0);
                    pUVar12 = __this->mRespawnImage;
                    if (pUVar12 != (UIImage *)0x0) {
                      UVar18 = UIImage::GetObjectRect((UIImage *)apvStack_48,pUVar12);
                      UIImage::set_Rect(pUVar12,UVar18,apvStack_48[0]);
                      if (__this->mRespawnImage != (UIImage *)0x0) {
                        UIControl::SetParent((UIControl *)__this->mRespawnImage,__this,(void *)0x0);
                        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                        UIImage::_ctor(pUVar12,(void *)0x0);
                        __this->mAutoBalanceImage = pUVar12;
                        if (pUVar12 != (UIImage *)0x0) {
                          UIImage::AddObject(pUVar12,ui,10,10,(void *)0x0);
                          pUVar12 = __this->mAutoBalanceImage;
                          if (pUVar12 != (UIImage *)0x0) {
                            UVar18 = UIImage::GetObjectRect((UIImage *)apvStack_58,pUVar12);
                            UIImage::set_Rect(pUVar12,UVar18,apvStack_58[0]);
                            if (__this->mAutoBalanceImage != (UIImage *)0x0) {
                              UIControl::SetParent
                                        ((UIControl *)__this->mAutoBalanceImage,__this,(void *)0x0);
                              pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                              UIImage::_ctor(pUVar12,(void *)0x0);
                              __this->mNoMithrilImage = pUVar12;
                              if (pUVar12 != (UIImage *)0x0) {
                                UIImage::AddObject(pUVar12,ui,10,2,(void *)0x0);
                                pUVar12 = __this->mNoMithrilImage;
                                if (pUVar12 != (UIImage *)0x0) {
                                  UVar18 = UIImage::GetObjectRect
                                                     ((UIImage *)(auStack_78 + 0x10),pUVar12);
                                  UIImage::set_Rect(pUVar12,UVar18,(void *)auStack_78._16_4_);
                                  if (__this->mNoMithrilImage != (UIImage *)0x0) {
                                    UIControl::SetParent
                                              ((UIControl *)__this->mNoMithrilImage,__this,
                                               (void *)0x0);
                                    pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                                    UIImage::_ctor(pUVar12,(void *)0x0);
                                    __this->mSpendMithrilImage = pUVar12;
                                    if (pUVar12 != (UIImage *)0x0) {
                                      UIImage::AddObject(pUVar12,ui,10,3,(void *)0x0);
                                      pUVar12 = __this->mSpendMithrilImage;
                                      if (pUVar12 != (UIImage *)0x0) {
                                        UVar18 = UIImage::GetObjectRect
                                                           ((UIImage *)auStack_78,pUVar12);
                                        UIImage::set_Rect(pUVar12,UVar18,(void *)auStack_78._0_4_);
                                        if (__this->mSpendMithrilImage != (UIImage *)0x0) {
                                          UIControl::SetParent
                                                    ((UIControl *)__this->mSpendMithrilImage,__this,
                                                     (void *)0x0);
                                          pUVar12 = (UIImage *)
                                                    func_0x00e919f4(*(undefined4 *)puVar1);
                                          UIImage::_ctor(pUVar12,(void *)0x0);
                                          __this->mUseUpImage = pUVar12;
                                          if (pUVar12 != (UIImage *)0x0) {
                                            UIImage::AddObject(pUVar12,ui,10,4,(void *)0x0);
                                            pUVar12 = __this->mUseUpImage;
                                            if (pUVar12 != (UIImage *)0x0) {
                                              UVar18 = UIImage::GetObjectRect
                                                                 ((UIImage *)(auStack_98 + 0x10),
                                                                  pUVar12);
                                              UIImage::set_Rect(pUVar12,UVar18,
                                                                (void *)auStack_98._16_4_);
                                              if (__this->mUseUpImage != (UIImage *)0x0) {
                                                UIControl::SetParent
                                                          ((UIControl *)__this->mUseUpImage,__this,
                                                           (void *)0x0);
                                                puVar1 = PTR_DAT_0127ca38;
                                                uVar5 = *(undefined4 *)PTR_DAT_0127ca38;
                                                func_0x00e87108(uVar5);
                                                pvVar15 = (void *)func_0x00e860a0(uVar5,2);
                                                if (pvVar15 != (void *)0x0) {
                                                  uVar11 = *(uint *)((int)pvVar15 + 0xc);
                                                  if (uVar11 == 0) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    uVar11 = *(uint *)((int)pvVar15 + 0xc);
                                                  }
                                                  *(undefined1 *)((int)pvVar15 + 0x10) = 6;
                                                  if (uVar11 < 2) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  *(undefined1 *)((int)pvVar15 + 0x11) = 7;
                                                  uVar5 = *(undefined4 *)puVar1;
                                                  func_0x00e87108(uVar5);
                                                  module = (void *)func_0x00e860a0(uVar5,2);
                                                  if (module != (void *)0x0) {
                                                    uVar11 = *(uint *)((int)module + 0xc);
                                                    if (uVar11 == 0) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar11 = *(uint *)((int)module + 0xc);
                                                    }
                                                    *(undefined1 *)((int)module + 0x10) = 5;
                                                    if (uVar11 < 2) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    *(undefined1 *)((int)module + 0x11) = 7;
                                                    pUVar13 = (UIClickButton *)
                                                              func_0x00e919f4(*(undefined4 *)
                                                                               PTR_DAT_0127d890);
                                                    UIClickButton::_ctor(pUVar13,(void *)0x0);
                                                    __this->mReviveButton = pUVar13;
                                                    if (pUVar13 != (UIClickButton *)0x0) {
                                                      UIButtonBase::AddObject
                                                                ((UIButtonBase *)pUVar13,0,ui,10,
                                                                 pvVar15,(void *)0x0);
                                                      if (__this->mReviveButton !=
                                                          (UIClickButton *)0x0) {
                                                        UIButtonBase::AddObject
                                                                  ((UIButtonBase *)
                                                                   __this->mReviveButton,1,ui,10,
                                                                   module,(void *)0x0);
                                                        pUVar13 = __this->mReviveButton;
                                                        UVar18 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)auStack_98,
                                                                            (int)ui,0,10,(void *)0x6
                                                                           );
                                                        if (pUVar13 != (UIClickButton *)0x0) {
                                                          UIClickButton::set_Rect
                                                                    (pUVar13,UVar18,
                                                                     (void *)auStack_98._0_4_);
                                                          if (__this->mReviveButton !=
                                                              (UIClickButton *)0x0) {
                                                            UIControl::SetParent
                                                                      ((UIControl *)
                                                                       __this->mReviveButton,__this,
                                                                       (void *)0x0);
                                                            puVar1 = PTR_DAT_0127d3ac;
                                                            pUVar14 = (UINumeric *)
                                                                      func_0x00e919f4(*(undefined4 *
                                                                                       )
                                                  PTR_DAT_0127d3ac);
                                                  fVar17 = extraout_s0;
                                                  UINumeric::_ctor(pUVar14,(void *)0x0);
                                                  __this->mCountdownNumeric = pUVar14;
                                                  if (pUVar14 != (UINumeric *)0x0) {
                                                    UINumeric::set_AlignStyle(pUVar14,1,(void *)0x0)
                                                    ;
                                                    if (__this->mCountdownNumeric !=
                                                        (UINumeric *)0x0) {
                                                      UINumeric::set_SpacingOffsetX
                                                                (__this->mCountdownNumeric,fVar17,
                                                                 (void *)0x3f800000);
                                                      pUVar14 = __this->mCountdownNumeric;
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127ca98 +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60)
                                                          == 0)) {
                                                        fVar17 = (float)func_0x00e97f1c();
                                                      }
                                                      pSVar10 = System.Convert::ToString
                                                                          ((void *)0x0,fVar17,
                                                                           (void *)0x41300000);
                                                      if (pUVar14 != (UINumeric *)0x0) {
                                                        UINumeric::SetNumeric
                                                                  (pUVar14,ui,1,pSVar10,(void *)0x0)
                                                        ;
                                                        pUVar14 = __this->mCountdownNumeric;
                                                        UVar18 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)
                                                                            (auStack_b8 + 0x10),
                                                                            (int)ui,0,10,(void *)0x9
                                                                           );
                                                        if (pUVar14 != (UINumeric *)0x0) {
                                                          UINumeric::set_Rect(pUVar14,UVar18,
                                                                              (void *)auStack_b8.
                                                                                      _16_4_);
                                                          if (__this->mCountdownNumeric !=
                                                              (UINumeric *)0x0) {
                                                            UIControl::SetParent
                                                                      ((UIControl *)
                                                                       __this->mCountdownNumeric,
                                                                       __this,(void *)0x0);
                                                            pUVar14 = (UINumeric *)
                                                                      func_0x00e919f4(*(undefined4 *
                                                                                       )puVar1);
                                                            fVar17 = extraout_s0_00;
                                                            UINumeric::_ctor(pUVar14,(void *)0x0);
                                                            __this->mRemainingTimesNumeric = pUVar14
                                                            ;
                                                            if (pUVar14 != (UINumeric *)0x0) {
                                                              UINumeric::set_AlignStyle
                                                                        (pUVar14,1,(void *)0x0);
                                                              if (__this->mRemainingTimesNumeric !=
                                                                  (UINumeric *)0x0) {
                                                                UINumeric::set_SpacingOffsetX
                                                                          (__this->
                                                  mRemainingTimesNumeric,fVar17,(void *)0xc0c00000);
                                                  pUVar14 = __this->mRemainingTimesNumeric;
                                                  UVar18 = UnitUI::GetModulePositionRect
                                                                     ((UnitUI *)auStack_b8,(int)ui,0
                                                                      ,10,(void *)0x8);
                                                  if (pUVar14 != (UINumeric *)0x0) {
                                                    UINumeric::set_Rect(pUVar14,UVar18,
                                                                        (void *)auStack_b8._0_4_);
                                                    if (__this->mRemainingTimesNumeric !=
                                                        (UINumeric *)0x0) {
                                                      UIControl::SetParent
                                                                ((UIControl *)
                                                                 __this->mRemainingTimesNumeric,
                                                                 __this,(void *)0x0);
                                                      Hide(__this,method_00);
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
                }
              }
            }
          }
        }
      }
    }
  }
LAB_002284d6:
  func_0x00e899f0();
  uStackY_c4 = 0x2284db;
  pWStackY_cc = __this;
  psStackY_c8 = asStack_24 + 0xe;
  if (cRam0141e7c4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar5;
    uVar5 = func_0x00e8e7f8(0x3d4);
    *(undefined4 *)PTR_DAT_0127f008 = uVar5;
    cRam0141e7c4 = '\x01';
  }
  uVar5 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar5);
  iVar9 = func_0x00e860a0(uVar5,3);
  if (iVar9 != 0) {
    uVar11 = *(uint *)(iVar9 + 0xc);
    if (uVar11 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar11 = *(uint *)(iVar9 + 0xc);
    }
    *(undefined4 *)(iVar9 + 0x10) = 5;
    if (uVar11 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar11 = *(uint *)(iVar9 + 0xc);
    }
    *(undefined4 *)(iVar9 + 0x14) = 10;
    if (uVar11 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar9 + 0x18) = 0xf;
    **(int **)(*(int *)PTR_DAT_0127f008 + 0x50) = iVar9;
    return;
  }
  iVar16 = func_0x00e899f0();
  uStackY_d0 = 0x228589;
  iStackY_d8 = iVar9;
  ppsStackY_d4 = &psStackY_c8;
  if ((*(UIControl **)(iVar16 + 0x3c) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x3c),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x3c) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  if ((*(UIControl **)(iVar16 + 0x40) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x40),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x40) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  if ((*(UIControl **)(iVar16 + 0x44) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x44),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x44) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  if ((*(UIControl **)(iVar16 + 0x58) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x58),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x58) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  if ((*(UIControl **)(iVar16 + 0x48) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x48),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x48) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  if ((*(UIControl **)(iVar16 + 0x4c) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x4c),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x4c) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  if ((*(UIControl **)(iVar16 + 0x50) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x50),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x50) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  if ((*(UIControl **)(iVar16 + 0x54) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x54),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x54) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  if ((*(UIControl **)(iVar16 + 0x5c) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x5c),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x5c) == 0) {
LAB_002286d8:
      iVar9 = func_0x00e899f0();
      if (*(UIImage **)(iVar9 + 0x3c) != (UIImage *)0x0) {
        UIImage::Free(*(UIImage **)(iVar9 + 0x3c),(void *)0x0);
        *(undefined4 *)(iVar9 + 0x3c) = 0;
      }
      if (*(UIImage **)(iVar9 + 0x40) != (UIImage *)0x0) {
        UIImage::Free(*(UIImage **)(iVar9 + 0x40),(void *)0x0);
        *(undefined4 *)(iVar9 + 0x40) = 0;
      }
      if (*(UIImage **)(iVar9 + 0x44) != (UIImage *)0x0) {
        UIImage::Free(*(UIImage **)(iVar9 + 0x44),(void *)0x0);
        *(undefined4 *)(iVar9 + 0x44) = 0;
      }
      if (*(UIImage **)(iVar9 + 0x48) != (UIImage *)0x0) {
        UIImage::Free(*(UIImage **)(iVar9 + 0x48),(void *)0x0);
        *(undefined4 *)(iVar9 + 0x48) = 0;
      }
      if (*(UIImage **)(iVar9 + 0x4c) != (UIImage *)0x0) {
        UIImage::Free(*(UIImage **)(iVar9 + 0x4c),(void *)0x0);
        *(undefined4 *)(iVar9 + 0x4c) = 0;
      }
      if (*(UIImage **)(iVar9 + 0x50) != (UIImage *)0x0) {
        UIImage::Free(*(UIImage **)(iVar9 + 0x50),(void *)0x0);
        *(undefined4 *)(iVar9 + 0x50) = 0;
      }
      if (*(UIImage **)(iVar9 + 0x58) != (UIImage *)0x0) {
        UIImage::Free(*(UIImage **)(iVar9 + 0x58),(void *)0x0);
        *(undefined4 *)(iVar9 + 0x58) = 0;
      }
      if (*(UIImage **)(iVar9 + 0x5c) == (UIImage *)0x0) {
        return;
      }
      UIImage::Free(*(UIImage **)(iVar9 + 0x5c),(void *)0x0);
      *(undefined4 *)(iVar9 + 0x5c) = 0;
      return;
    }
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  return;
}
