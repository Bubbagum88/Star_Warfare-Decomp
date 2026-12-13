// CTFVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CTFVersusBattleHUD__UpdateWinValue (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21baa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusBattleHUD::UpdateWinValue(CTFVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  VSClock *pVVar9;
  int iVar10;
  UnityEngine_GameObject *x;
  UINumeric *pUVar11;
  void *pvVar12;
  System_String *pSVar13;
  GameWorld *__this_00;
  void *method_00;
  Lobby *__this_01;
  UnityEngine_GUILayoutEntry *pUVar14;
  BattleHUD *__this_02;
  UIStateManager *__this_03;
  void *extraout_r1;
  Player *pPVar15;
  int iVar16;
  UIImage *pUVar17;
  CTFVersusBattleHUD *unaff_r5;
  CTFVersusBattleHUD *__this_04;
  UnityEngine_Transform *pUVar18;
  UnitUI *ui;
  Player *unaff_r6;
  Player *ui_00;
  uint uVar19;
  CTFVersusBattleHUD *unaff_r8;
  GameWorld *unaff_r10;
  CTFVersusBattleHUD *pCVar20;
  float f;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Color UVar25;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  CTFVersusBattleHUD *pCStack_1f0;
  int iStack_1ec;
  CTFVersusBattleHUD *pCStack_1e8;
  UIImage *pUStack_1e4;
  UnityEngine_Transform *pUStack_1e0;
  Player *pPStack_1dc;
  int **ppiStack_1d8;
  undefined4 uStack_1d4;
  UIImage UStack_1ac;
  Player *pPStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  int **ppiStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  int *piStack_dc;
  undefined4 uStack_d8;
  int iStack_d0;
  short asStack_cc [2];
  CTFVersusBattleHUD *pCStack_c8;
  GameWorld *pGStack_c4;
  Player *pPStack_c0;
  CTFVersusBattleHUD *pCStack_bc;
  Player *pPStack_b8;
  int aiStack_b4 [2];
  UnityEngine_CharacterController *apUStack_90 [4];
  void *apvStack_80 [4];
  void *apvStack_70 [4];
  UnityEngine_CharacterController *apUStack_60 [4];
  void *apvStack_50 [4];
  void *pvStack_40;
  undefined4 uStack_3c;
  Player *pPStack_38;
  CTFVersusBattleHUD *pCStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  pPVar15 = (Player *)0x141e70c;
  if (cRam0141e70c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    unaff_r5 = (CTFVersusBattleHUD *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar5;
    uVar5 = func_0x00e8f1d0(0x508);
    *(undefined4 *)PTR_DAT_0127f1f8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1d);
    cRam0141e70c = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar5;
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pPVar15 = pRVar6->vUI;
  }
  pCVar20 = __this;
  if (pRVar6 != (Res2DManager *)0x0 && pPVar15 != (Player *)0x0) {
    if ((Player *)pPVar15->playerTransform == (Player *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127cb14;
    ui_00 = (Player *)pPVar15->cc;
    if (ui_00 == (Player *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar15 = (Player *)puVar1;
    unaff_r6 = ui_00;
    if (pGVar7 != (GameApp *)0x0) {
      pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
      if (pGVar8 != (GameWorld *)0x0) {
        pVVar9 = GameWorld::get_FlagClock(pGVar8,(void *)0x0);
        if (pVVar9 != (VSClock *)0x0) {
          iVar10 = VSClock::GetCurrentTimeSeconds(pVVar9,(void *)0x0);
          unaff_r8 = (CTFVersusBattleHUD *)(0x28 - iVar10);
          if ((int)unaff_r8 < 0) {
            unaff_r8 = (CTFVersusBattleHUD *)0x0;
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 != (GameApp *)0x0) {
            pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
            if (pGVar8 == (GameWorld *)0x0) {
              return;
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e138,(void *)0x0);
            bVar3 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if ((!bVar3) ||
               (iVar10 = GameWorld::get_FlagInPlayerID(pGVar8,(void *)0x0), iVar10 != -1)) {
              unaff_r10 = (GameWorld *)PTR_DAT_0127c318;
              iVar10 = (int)((longlong)(int)unaff_r8 * -0x77777777 + (ZEXT48(unaff_r8) << 0x20) >>
                            0x20);
              pCVar20 = (CTFVersusBattleHUD *)((iVar10 >> 5) - (iVar10 >> 0x1f));
              pUVar11 = __this->mFlagTimeValueNumeric;
              pCStack_34 = pCVar20;
              pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pCStack_34);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pPVar15 = (Player *)PTR_DAT_0127f190;
              unaff_r6 = (Player *)((int)unaff_r8 + (int)pCVar20 * -0x3c);
              unaff_r8 = (CTFVersusBattleHUD *)0x0;
              unaff_r5 = (CTFVersusBattleHUD *)
                         System.String::Format
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127f190,pvVar12,
                                    (void *)0x0);
              pPStack_38 = unaff_r6;
              pvVar12 = (void *)func_0x00e91990(unaff_r10->klass,&pPStack_38);
              pSVar13 = System.String::Format((void *)0x0,pPVar15->klass,pvVar12,(void *)0x0);
              pSVar13 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r5,
                                   *(System_String **)PTR_DAT_0127c47c,pSVar13,(void *)0x0);
              if (pUVar11 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar11,(UnitUI *)ui_00,5,pSVar13,(void *)0x0);
                ui_00 = unaff_r6;
LAB_0021fd64:
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                pPVar15 = (Player *)puVar1;
                unaff_r6 = ui_00;
                unaff_r10 = pGVar8;
                pCVar20 = __this;
                if (pGVar7 != (GameApp *)0x0) {
                  __this_00 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
                  if (__this_00 != (GameWorld *)0x0) {
                    pVVar9 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
                    if (pVVar9 != (VSClock *)0x0) {
                      unaff_r8 = (CTFVersusBattleHUD *)0x0;
                      VSClock::GetCurrentTime(pVVar9,(void *)0x0);
                      auVar21._4_12_ = extraout_var;
                      auVar21._0_4_ = 0x42200000;
                      auVar22._0_8_ =
                           FloatVectorSub(auVar21._0_8_,CONCAT44(method_00,method_00),2,0x20);
                      auVar22._8_8_ = 0x4120000041200000;
                      uVar26 = 0x3f8000003f800000;
                      f = (float)auVar22._0_8_;
                      if ((f < 10.0) && (0.0 < f)) {
                        iVar10 = UnityEngine.Mathf::FloorToInt((void *)0x0,f,method_00);
                        auVar22._0_4_ = 0x3f333333;
                        uVar26 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                        uVar26 = FloatVectorSub(CONCAT44(method_00,method_00),uVar26,2,0x20);
                        uVar26 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
                        uVar26 = FloatVectorAdd(uVar26,auVar22._0_8_,2);
                      }
                      auVar23._4_12_ = auVar22._4_12_;
                      auVar23._0_4_ = (__this->mFlagTimeSize).x;
                      auVar24._12_4_ = auVar22._12_4_;
                      auVar24._0_8_ = auVar23._0_8_;
                      auVar24._8_4_ = (__this->mFlagTimeSize).y;
                      uVar27 = FloatVectorMult(uVar26,auVar24._0_8_,2,0x20);
                      pUVar11 = __this->mFlagTimeValueNumeric;
                      uVar26 = FloatVectorMult(uVar26,auVar24._8_8_,2,0x20);
                      uStack_3c = 0;
                      pvStack_40 = (void *)0x0;
                      uVar27 = FPToFixed(uVar27,0,0,3,0x20);
                      uVar26 = FPToFixed(uVar26,0,0,3,0x20);
                      UVar25._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar27,0,0,0,0x20);
                      UVar25._8_8_ = FixedToFP(uVar26,0,0,0,0x20);
                      UnityEngine.Vector2::_ctor
                                (UVar25._0_8_,(float)UVar25._8_8_,
                                 (float)((ulonglong)UVar25._8_8_ >> 0x20),&pvStack_40);
                      pPVar15 = (Player *)0x0;
                      if (pUVar11 != (UINumeric *)0x0) {
                        UINumeric::SetSize(pUVar11,UVar25._0_8_,pvStack_40);
                        iVar10 = GameWorld::get_FlagInPlayerID(pGVar8,(void *)0x0);
                        if (iVar10 == -1) {
                          pUVar11 = __this->mFlagTimeValueNumeric;
                          pCVar20 = (CTFVersusBattleHUD *)0x0;
                          color = UnityEngine.Color::get_white(apvStack_50,(void *)0x0);
                          pPVar15 = (Player *)0x0;
                          unaff_r6 = (Player *)__this;
                          if (pUVar11 != (UINumeric *)0x0) {
                            UINumeric::SetColor(pUVar11,color,apvStack_50[0]);
                            iVar10 = GameWorld::get_LastFlagInPlayerID(pGVar8,(void *)0x0);
                            if (iVar10 == -1) {
                              __this_04 = (CTFVersusBattleHUD *)__this->mClockImage;
                              UVar25 = UnityEngine.Color::get_white(apUStack_60,(void *)0x0);
                              pPVar15 = (Player *)0x0;
                              unaff_r5 = (CTFVersusBattleHUD *)0x0;
                              pCVar20 = __this;
                              if (__this_04 != (CTFVersusBattleHUD *)0x0) {
                                apUStack_90[0] = apUStack_60[0];
                                goto LAB_0022004a;
                              }
                            }
                            else {
                              iVar10 = GameWorld::get_LastFlagInPlayerID(pGVar8,(void *)0x0);
                              pPVar15 = GameWorld::GetPlayerByUserID(pGVar8,iVar10,(void *)0x0);
                              puVar1 = PTR_DAT_0127ccd8;
                              unaff_r5 = (CTFVersusBattleHUD *)__this->mClockImage;
                              if (pPVar15 == (Player *)0x0) {
                                UVar25 = UnityEngine.Color::get_white(apvStack_70,(void *)0x0);
                                pPVar15 = (Player *)__this;
                                pCVar20 = (CTFVersusBattleHUD *)0x0;
                                if (unaff_r5 != (CTFVersusBattleHUD *)0x0) {
                                  UIImage::SetColor((UIImage *)unaff_r5,UVar25,apvStack_70[0]);
                                  goto LAB_0022004e;
                                }
                              }
                              else {
                                iVar10 = *(int *)PTR_DAT_0127ccd8;
                                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar10 + 0x60) == 0)) {
                                  color.r = (float)func_0x00e97f1c();
                                  color.g = (float)extraout_var_03._0_4_;
                                  color.b = (float)extraout_var_03._4_4_;
                                  color.a = (float)extraout_var_03._8_4_;
                                  iVar10 = *(int *)puVar1;
                                }
                                unaff_r6 = *(Player **)(*(int *)(iVar10 + 0x50) + 600);
                                pPVar15 = (Player *)Player::get_Team(pPVar15,(void *)0x0);
                                unaff_r8 = __this;
                                if (unaff_r6 != (Player *)0x0) {
                                  if ((Player *)unaff_r6->playerTransform <= pPVar15) {
                                    func_0x00e89b48();
                                    color.r = (float)func_0x00e89944();
                                    color.g = (float)extraout_var_04._0_4_;
                                    color.b = (float)extraout_var_04._4_4_;
                                    color.a = (float)extraout_var_04._8_4_;
                                  }
                                  if (unaff_r5 != (CTFVersusBattleHUD *)0x0) {
                                    UIImage::SetColor((UIImage *)unaff_r5,color,
                                                      (&unaff_r6->cc)[(int)pPVar15 * 4]);
                                    goto LAB_0022004e;
                                  }
                                }
                              }
                            }
                          }
                        }
                        else {
                          iVar10 = GameWorld::get_FlagInPlayerID(pGVar8,(void *)0x0);
                          pPVar15 = GameWorld::GetPlayerByUserID(pGVar8,iVar10,(void *)0x0);
                          puVar1 = PTR_DAT_0127ccd8;
                          unaff_r10 = (GameWorld *)__this->mFlagTimeValueNumeric;
                          if (pPVar15 == (Player *)0x0) {
                            UVar25 = UnityEngine.Color::get_white(apvStack_80,(void *)0x0);
                            unaff_r5 = (CTFVersusBattleHUD *)0x0;
                            if (unaff_r10 != (GameWorld *)0x0) {
                              UINumeric::SetColor((UINumeric *)unaff_r10,UVar25,apvStack_80[0]);
                              __this_04 = (CTFVersusBattleHUD *)__this->mClockImage;
                              UVar25 = UnityEngine.Color::get_white(apUStack_90,(void *)0x0);
                              pPVar15 = (Player *)0x0;
                              if (__this_04 != (CTFVersusBattleHUD *)0x0) {
LAB_0022004a:
                                UIImage::SetColor((UIImage *)__this_04,UVar25,apUStack_90[0]);
LAB_0022004e:
                                func_0x00e97d5c(&uStack_30,0x15,__this);
                                (*(code *)*puStack_2c)(uStack_30);
                                return;
                              }
                            }
                          }
                          else {
                            iVar10 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar10 + 0x60) == 0)) {
                              UVar25.r = (float)func_0x00e97f1c();
                              UVar25.g = (float)extraout_var_00._0_4_;
                              UVar25.b = (float)extraout_var_00._4_4_;
                              UVar25.a = (float)extraout_var_00._8_4_;
                              iVar10 = *(int *)puVar1;
                            }
                            unaff_r5 = *(CTFVersusBattleHUD **)(*(int *)(iVar10 + 0x50) + 600);
                            unaff_r6 = (Player *)Player::get_Team(pPVar15,(void *)0x0);
                            unaff_r8 = (CTFVersusBattleHUD *)puVar1;
                            if (unaff_r5 != (CTFVersusBattleHUD *)0x0) {
                              if (unaff_r5->player <= unaff_r6) {
                                func_0x00e89b48();
                                UVar25.r = (float)func_0x00e89944();
                                UVar25.g = (float)extraout_var_01._0_4_;
                                UVar25.b = (float)extraout_var_01._4_4_;
                                UVar25.a = (float)extraout_var_01._8_4_;
                              }
                              if (unaff_r10 != (GameWorld *)0x0) {
                                UINumeric::SetColor((UINumeric *)unaff_r10,UVar25,
                                                    (&unaff_r5->userState)[(int)unaff_r6 * 4]);
                                __this_04 = (CTFVersusBattleHUD *)__this->mClockImage;
                                unaff_r6 = *(Player **)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                                pPVar15 = (Player *)Player::get_Team(pPVar15,(void *)0x0);
                                unaff_r5 = __this_04;
                                if (unaff_r6 != (Player *)0x0) {
                                  if ((Player *)unaff_r6->playerTransform <= pPVar15) {
                                    func_0x00e89b48();
                                    UVar25.r = (float)func_0x00e89944();
                                    UVar25.g = (float)extraout_var_02._0_4_;
                                    UVar25.b = (float)extraout_var_02._4_4_;
                                    UVar25.a = (float)extraout_var_02._8_4_;
                                  }
                                  if (__this_04 != (CTFVersusBattleHUD *)0x0) {
                                    apUStack_90[0] = (&unaff_r6->cc)[(int)pPVar15 * 4];
                                    goto LAB_0022004a;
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
            else {
              unaff_r5 = __this;
              unaff_r10 = pGVar8;
              if (__this->mFlagTimeValueNumeric != (UINumeric *)0x0) {
                UINumeric::SetNumeric
                          (__this->mFlagTimeValueNumeric,(UnitUI *)ui_00,5,
                           *(System_String **)PTR_DAT_0127f1f8,(void *)0x0);
                goto LAB_0021fd64;
              }
            }
          }
        }
      }
    }
  }
  iVar10 = func_0x00e899f0();
  aiStack_b4[0] = (int)&uStack_3c + 1;
  aiStack_b4[1] = 0x220099;
  pCStack_c8 = unaff_r8;
  pGStack_c4 = unaff_r10;
  pPStack_c0 = pPVar15;
  pCStack_bc = unaff_r5;
  pPStack_b8 = unaff_r6;
  if (cRam0141e710 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    pPVar15 = (Player *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8f);
    cRam0141e710 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
  }
  asStack_cc[0] = 0;
  iStack_d0 = 0;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pPVar15 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pPVar15 != (Player *)0x0) {
    if ((Player *)pPVar15->playerTransform == (Player *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127cb14;
    unaff_r8 = (CTFVersusBattleHUD *)pPVar15->cc;
    if (unaff_r8 == (CTFVersusBattleHUD *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 != (GameApp *)0x0) {
      pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
      if (pGVar8 == (GameWorld *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 != (GameApp *)0x0) &&
         (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
        unaff_r6 = (Player *)GameWorld::get_BattleInfo(pGVar8,(void *)0x0);
        if (unaff_r6 == (Player *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_01 != (Lobby *)0x0) {
          asStack_cc[0] = Lobby::get_WinValue(__this_01,(void *)0x0);
          pvVar12 = VSBattleInformation::get_TeamScores((VSBattleInformation *)unaff_r6,(void *)0x0)
          ;
          if (pvVar12 != (void *)0x0) {
            if (*(int *)((int)pvVar12 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = *(int *)((int)pvVar12 + 0x10);
            iStack_d0 = iVar16;
            pvVar12 = VSBattleInformation::get_TeamScores
                                ((VSBattleInformation *)unaff_r6,(void *)0x0);
            if (pvVar12 != (void *)0x0) {
              if (*(uint *)((int)pvVar12 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar16 < *(int *)((int)pvVar12 + 0x14)) {
                pvVar12 = VSBattleInformation::get_TeamScores
                                    ((VSBattleInformation *)unaff_r6,(void *)0x0);
                if (pvVar12 == (void *)0x0) goto LAB_002202c8;
                if (*(uint *)((int)pvVar12 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_d0 = *(int *)((int)pvVar12 + 0x14);
              }
              pUVar11 = *(UINumeric **)(iVar10 + 0xa0);
              iVar10 = 0;
              unaff_r6 = (Player *)System.Int32::ToString((int)&iStack_d0,(void *)0x0);
              pSVar13 = System.Int16::ToString((short)asStack_cc,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar13 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r6,
                                   *(System_String **)PTR_DAT_0127c93c,pSVar13,(void *)0x0);
              if (pUVar11 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar11,(UnitUI *)unaff_r8,5,pSVar13,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_002202c8:
  UStack_1ac.m_ClipRect.m_YMin = (float)func_0x00e899f0();
  uStack_d8 = 0x2202cd;
  puStack_14c = (undefined1 *)((int)register0x00000054 + -0x1d0);
  pUVar18 = (UnityEngine_Transform *)(uint)bRam0141e718;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  puStack_158 = &UNK_0125b40c;
  puStack_150 = &UNK_0022051d;
  ppiStack_154 = &piStack_dc;
  piStack_dc = aiStack_b4;
  __Unwind_SjLj_Register(&UStack_1ac.m_TouchFingerId);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    pUVar18 = (UnityEngine_Transform *)0xffffffff;
    pPStack_170 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    pPStack_170 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pPStack_170 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pPStack_170 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    pPStack_170 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pPStack_170 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pPStack_170 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141e718 = 1;
  }
  UStack_1ac.m_Rect.m_YMin = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_1ac.m_Rect.m_Width = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_1ac.m_Rect.m_Height = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar17 = (UIImage *)0xffffffff;
  UStack_1ac.m_Rect.m_XMin = 0.0;
  pPStack_170 = (Player *)0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pPVar15 = unaff_r6;
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_00220754;
  pvVar12 = pRVar6->vUI;
  pUVar17 = (UIImage *)0x0;
  if (pvVar12 != (void *)0x0) {
    if (*(int *)((int)pvVar12 + 0xc) == 0) {
      pUVar18 = (UnityEngine_Transform *)0xffffffff;
      pPStack_170 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_170 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    UStack_1ac.m_ClipRect.m_Width = *(float *)((int)pvVar12 + 0x10);
    if ((UnitUI *)UStack_1ac.m_ClipRect.m_Width == (UnitUI *)0x0) {
LAB_0022072e:
      __Unwind_SjLj_Unregister(&UStack_1ac.m_TouchFingerId);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pPStack_170 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar17 = (UIImage *)0xffffffff;
    pPStack_170 = (Player *)0xffffffff;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_00220754;
    pPStack_170 = (Player *)0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 != (GameWorld *)0x0) {
      pUVar17 = (UIImage *)0xffffffff;
      pPStack_170 = (Player *)0xffffffff;
      pvVar12 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
      if (pvVar12 != (void *)0x0) {
        pPStack_170 = (Player *)0xffffffff;
        pUVar17 = &UStack_1ac;
        System.Collections.Generic.List<Cookie>::GetEnumerator(pUVar17,pvVar12);
        puVar2 = PTR_DAT_0127cae0;
        puVar1 = PTR_DAT_0127cacc;
        UStack_1ac.m_SpriteSet = (void *)0x1;
        UStack_1ac.m_Rect.m_XMin = (float)UStack_1ac.klass;
        UStack_1ac.m_Rect.m_YMin = (float)UStack_1ac.monitor;
        UStack_1ac.m_Rect.m_Width = (float)UStack_1ac.m_Parent;
        UStack_1ac.m_Rect.m_Height = (float)UStack_1ac.m_Id;
        UStack_1ac.m_ClipRect.m_Height = 0.0;
        do {
          pvVar12 = UStack_1ac.m_SpriteSet;
          do {
            UStack_1ac.m_SpriteSet = pvVar12;
            do {
              pPStack_170 = (Player *)0x3;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&UStack_1ac.m_Rect,*(void **)puVar1);
              if (!bVar3) {
                unaff_r8 = (CTFVersusBattleHUD *)0x0;
                pUVar18 = (UnityEngine_Transform *)0x1;
                unaff_r6 = (Player *)0xffffffff;
                pPStack_170 = (Player *)0xffffffff;
                iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pPVar15 = unaff_r6;
                if (iVar16 == 0) goto LAB_0022075a;
                pPStack_170 = (Player *)0xffffffff;
                func_0x00e97d9c(&UStack_1ac.m_Visible,0,*(undefined4 *)PTR_DAT_0127c314);
                pPStack_170 = (Player *)0xffffffff;
                value.m_XMin = (float)(**(code **)UStack_1ac.m_ClipRect.m_XMin)(UStack_1ac._32_4_);
                value.m_YMin = (float)extraout_var_05._0_4_;
                value.m_Width = (float)extraout_var_05._4_4_;
                value.m_Height = (float)extraout_var_05._8_4_;
                pUVar17 = (UIImage *)0x1;
                if (*(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0022074a;
                pUVar17 = (UIImage *)0xffffffff;
                pUVar18 = (UnityEngine_Transform *)0x0;
                pPStack_170 = (Player *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xe8),
                                    (UnitUI *)UStack_1ac.m_ClipRect.m_Width,9,
                                    (int)UStack_1ac.m_SpriteSet + 5,(void *)0x0);
                if (*(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_00220754;
                pPStack_170 = (Player *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xec),
                                    (UnitUI *)UStack_1ac.m_ClipRect.m_Width,9,
                                    (int)UStack_1ac.m_ClipRect.m_Height,(void *)0x0);
                if (*(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0022074a;
                pUVar17 = (UIImage *)0xffffffff;
                pUVar18 = (UnityEngine_Transform *)0x0;
                unaff_r8 = *(CTFVersusBattleHUD **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xfc);
                pPStack_170 = (Player *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xe8),value,
                                  *(void **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xf0));
                if (*(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_00220754;
                pPStack_170 = (Player *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xec),value,
                                  *(void **)((int)UStack_1ac.m_ClipRect.m_YMin + 0x100));
                unaff_r8 = (CTFVersusBattleHUD *)PTR_DAT_0127ccd8;
                pUVar17 = *(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xe8);
                iVar16 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  pPStack_170 = (Player *)0xffffffff;
                  value.m_XMin = (float)func_0x00e97f1c();
                  value.m_YMin = (float)extraout_var_06._0_4_;
                  value.m_Width = (float)extraout_var_06._4_4_;
                  value.m_Height = (float)extraout_var_06._8_4_;
                  iVar16 = *(int *)unaff_r8;
                }
                unaff_r6 = *(Player **)(*(int *)(iVar16 + 0x50) + 600);
                if (unaff_r6 == (Player *)0x0) goto LAB_0022074a;
                pUVar18 = *(UnityEngine_Transform **)((int)UStack_1ac.m_ClipRect.m_YMin + 0x118);
                if (unaff_r6->playerTransform <= pUVar18) {
                  iVar10 = -1;
                  pPStack_170 = (Player *)0xffffffff;
                  func_0x00e89b48();
                  pPStack_170 = (Player *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_07._0_4_;
                  value.m_Width = (float)extraout_var_07._4_4_;
                  value.m_Height = (float)extraout_var_07._8_4_;
                }
                if (pUVar17 == (UIImage *)0x0) goto LAB_0022074a;
                pPVar15 = (Player *)0xffffffff;
                pPStack_170 = (Player *)0xffffffff;
                UIImage::SetColor(pUVar17,(UnityEngine_Color)value,(&unaff_r6->cc)[(int)pUVar18 * 4]
                                 );
                pUVar17 = *(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xec);
                pUVar18 = *(UnityEngine_Transform **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (pUVar18 == (UnityEngine_Transform *)0x0) goto LAB_0022075a;
                unaff_r6 = *(Player **)((int)UStack_1ac.m_ClipRect.m_YMin + 0x11c);
                if ((pUVar18->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r6) {
                  unaff_r8 = (CTFVersusBattleHUD *)0xffffffff;
                  pPStack_170 = (Player *)0xffffffff;
                  func_0x00e89b48();
                  pPStack_170 = (Player *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_08._0_4_;
                  value.m_Width = (float)extraout_var_08._4_4_;
                  value.m_Height = (float)extraout_var_08._8_4_;
                }
                if (pUVar17 == (UIImage *)0x0) goto LAB_0022074a;
                pPStack_170 = (Player *)0xffffffff;
                UIImage::SetColor(pUVar17,(UnityEngine_Color)value,
                                  pUVar18[(int)((int)&unaff_r6->klass + 1)].klass);
                goto LAB_0022072e;
              }
              pPStack_170 = (Player *)0x4;
              pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&UStack_1ac.m_Rect,*(void **)puVar2);
            } while (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0);
            uVar26 = CONCAT44(pUVar14,*(int *)((int)UStack_1ac.m_ClipRect.m_YMin + 0xc));
            if (*(int *)((int)UStack_1ac.m_ClipRect.m_YMin + 0xc) == 0) {
              pPStack_170 = (Player *)0x1;
              uVar26 = func_0x00e899f0();
            }
            pPStack_170 = (Player *)0x2;
            bVar3 = Player::IsSameTeam((Player *)uVar26,(Player *)((ulonglong)uVar26 >> 0x20),
                                       (void *)0x0);
            pvVar12 = (void *)((int)UStack_1ac.m_SpriteSet + 1);
          } while (bVar3);
          UStack_1ac.m_ClipRect.m_Height = (float)((int)UStack_1ac.m_ClipRect.m_Height + 1);
        } while( true );
      }
      goto LAB_00220754;
    }
  }
LAB_0022074a:
  pPStack_170 = (Player *)0xffffffff;
  func_0x00e899f0();
  pPVar15 = unaff_r6;
LAB_00220754:
  pPStack_170 = (Player *)pUVar17;
  func_0x00e899f0();
LAB_0022075a:
  pPStack_170 = pPVar15;
  func_0x00e899f0();
  pPStack_170 = (Player *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pPStack_170 = (Player *)0xffffffff;
  iVar16 = __Unwind_SjLj_Resume();
  value_00.m_YMin = (float)extraout_var_09._0_4_;
  value_00.m_Width = (float)extraout_var_09._4_4_;
  value_00.m_Height = (float)extraout_var_09._8_4_;
  value_00.m_XMin = extraout_s0;
  iVar16 = iVar16 * 0x100;
  uStack_1d4 = 0x220777;
  pCStack_1f0 = unaff_r8;
  iStack_1ec = iVar10;
  pCStack_1e8 = pCVar20;
  pUStack_1e4 = pUVar17;
  pUStack_1e0 = pUVar18;
  pPStack_1dc = pPVar15;
  ppiStack_1d8 = &piStack_dc;
  if (cRam0141e71c == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    value_00.m_YMin = (float)extraout_var_10._0_4_;
    value_00.m_Width = (float)extraout_var_10._4_4_;
    value_00.m_Height = (float)extraout_var_10._8_4_;
    value_00.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e71c = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pUVar18 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pUVar18 != (UnityEngine_Transform *)0x0) {
    if ((pUVar18->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_11._0_4_;
      value_00.m_Width = (float)extraout_var_11._4_4_;
      value_00.m_Height = (float)extraout_var_11._8_4_;
    }
    pvVar12 = pUVar18[1].klass;
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pPVar15 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && pPVar15 != (Player *)0x0) {
      if (pPVar15->playerTransform < (UnityEngine_Transform *)0x1c) {
        func_0x00e89b48();
        value_00.m_XMin = (float)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_12._0_4_;
        value_00.m_Width = (float)extraout_var_12._4_4_;
        value_00.m_Height = (float)extraout_var_12._8_4_;
      }
      bVar3 = pvVar12 == (void *)0x0;
      ui = (UnitUI *)0x0;
      if (!bVar3) {
        ui = (UnitUI *)pPVar15->pickupCash;
      }
      if (bVar3 || ui == (UnitUI *)0x0) {
        return;
      }
      if (*(Player **)(iVar16 + 0xc) != (Player *)0x0) {
        iVar10 = Player::get_Team(*(Player **)(iVar16 + 0xc),(void *)0x0);
        *(int *)(iVar16 + 0x118) = iVar10;
        if (*(Player **)(iVar16 + 0xc) != (Player *)0x0) {
          pUVar17 = *(UIImage **)(iVar16 + 0xc4);
          bVar4 = Player::GetSeatID(*(Player **)(iVar16 + 0xc),(void *)0x0);
          if (pUVar17 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar17,ui,1,(uint)bVar4,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar17 = *(UIImage **)(iVar16 + 0xc4);
            iVar10 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              value_00.m_XMin = (float)func_0x00e97f1c();
              value_00.m_YMin = (float)extraout_var_13._0_4_;
              value_00.m_Width = (float)extraout_var_13._4_4_;
              value_00.m_Height = (float)extraout_var_13._8_4_;
              iVar10 = *(int *)puVar1;
            }
            iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 600);
            if (iVar10 != 0) {
              uVar19 = *(uint *)(iVar16 + 0x118);
              if (*(uint *)(iVar10 + 0xc) <= uVar19) {
                func_0x00e89b48();
                value_00.m_XMin = (float)func_0x00e89944();
                value_00.m_YMin = (float)extraout_var_14._0_4_;
                value_00.m_Width = (float)extraout_var_14._4_4_;
                value_00.m_Height = (float)extraout_var_14._8_4_;
              }
              if (pUVar17 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar17,(UnityEngine_Color)value_00,
                                  *(void **)(iVar10 + uVar19 * 0x10 + 0x10));
                if (*(UIImage **)(iVar16 + 0xc4) != (UIImage *)0x0) {
                  UIImage::set_Rect(*(UIImage **)(iVar16 + 0xc4),value_00,*(void **)(iVar16 + 0xb4))
                  ;
                  uVar19 = *(uint *)(iVar16 + 0x118);
                  *(uint *)(iVar16 + 0x11c) = (uint)(uVar19 == 0);
                  iVar10 = *(int *)puVar1;
                  pUVar11 = *(UINumeric **)(iVar16 + 0x110);
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_15._0_4_;
                    value_00.m_Width = (float)extraout_var_15._4_4_;
                    value_00.m_Height = (float)extraout_var_15._8_4_;
                    uVar19 = *(uint *)(iVar16 + 0x118);
                    iVar10 = *(int *)puVar1;
                  }
                  iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 600);
                  if (iVar10 != 0) {
                    if (*(uint *)(iVar10 + 0xc) <= uVar19) {
                      func_0x00e89b48();
                      value_00.m_XMin = (float)func_0x00e89944();
                      value_00.m_YMin = (float)extraout_var_16._0_4_;
                      value_00.m_Width = (float)extraout_var_16._4_4_;
                      value_00.m_Height = (float)extraout_var_16._8_4_;
                    }
                    if (pUVar11 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar11,(UnityEngine_Color)value_00,
                                          *(void **)(iVar10 + uVar19 * 0x10 + 0x10));
                      iVar10 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar10 != 0) {
                        pUVar11 = *(UINumeric **)(iVar16 + 0x114);
                        uVar19 = *(uint *)(iVar16 + 0x11c);
                        if (*(uint *)(iVar10 + 0xc) <= uVar19) {
                          func_0x00e89b48();
                          value_00.m_XMin = (float)func_0x00e89944();
                          value_00.m_YMin = (float)extraout_var_17._0_4_;
                          value_00.m_Width = (float)extraout_var_17._4_4_;
                          value_00.m_Height = (float)extraout_var_17._8_4_;
                        }
                        if (pUVar11 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar11,(UnityEngine_Color)value_00,
                                              *(void **)(iVar10 + uVar19 * 0x10 + 0x10));
                          func_0x00e97d5c(&uStack_1f8,0x16,iVar16);
                          (*(code *)*puStack_1f4)(uStack_1f8);
                          if (*(int *)(iVar16 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar16 + 0x98) + 0x6d) = 1;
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
  uVar26 = func_0x00e899f0();
  __this_02 = (BattleHUD *)uVar26;
  if (cRam0141e720 == '\0') {
    uVar5 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3d0);
    *(undefined4 *)PTR_DAT_0127ecf0 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar5;
    cRam0141e720 = '\x01';
  }
  puVar2 = PTR_DAT_0127d324;
  pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  puVar1 = PTR_DAT_0127d2e4;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar12,*(void **)PTR_DAT_0127d2e4);
  __this_02[1].klass = pvVar12;
  pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar12,*(void **)puVar1);
  __this_02[1].monitor = pvVar12;
  __this_03 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(__this_03,*(void **)puVar1);
  __this_02[1].stateMgr = __this_03;
  *(undefined1 *)&__this_02[2].joystickImg = 1;
  bVar4 = *(byte *)(*(int *)PTR_DAT_0127ecf0 + 0xad);
  pvVar12 = (void *)(uint)bVar4;
  if (((bVar4 & 1) != 0) &&
     (pvVar12 = *(void **)(*(int *)PTR_DAT_0127ecf0 + 0x60), pvVar12 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar12 = extraout_r1;
  }
  BattleHUD::_ctor(__this_02,pvVar12);
  __this_02->stateMgr = (UIStateManager *)((ulonglong)uVar26 >> 0x20);
  return;
}
