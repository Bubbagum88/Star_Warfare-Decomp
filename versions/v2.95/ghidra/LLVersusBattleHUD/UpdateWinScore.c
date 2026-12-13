// LLVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LLVersusBattleHUD__UpdateWinScore (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21fb0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusBattleHUD::UpdateWinScore(LLVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  VSClock *pVVar8;
  int iVar9;
  UnityEngine_GameObject *x;
  UINumeric *pUVar10;
  void *pvVar11;
  System_String *pSVar12;
  GameWorld *__this_00;
  void *method_00;
  UnityEngine_GUILayoutEntry *pUVar13;
  undefined4 extraout_r1;
  UIStateManager *method_01;
  undefined1 extraout_r2;
  int extraout_r3;
  Player *__this_01;
  UIImage *__this_02;
  LLVersusBattleHUD *unaff_r5;
  LLVersusBattleHUD *__this_03;
  UnitUI *ui;
  undefined *puVar14;
  Player *unaff_r6;
  Player *pPVar15;
  System_String *unaff_r8;
  GameWorld *unaff_r10;
  LLVersusBattleHUD *pLVar16;
  float f;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color UVar21;
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_08 [12];
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auStackY_230 [128];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  int iStack_170;
  UnitUI *pUStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  Player *pPStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 ***pppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 **ppuStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  System_String *pSStack_b4;
  GameWorld *pGStack_b0;
  LLVersusBattleHUD *pLStack_ac;
  Player *pPStack_a8;
  LLVersusBattleHUD *pLStack_a4;
  Player *pPStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  void *apvStack_78 [4];
  void *apvStack_68 [4];
  void *apvStack_58 [4];
  void *apvStack_48 [3];
  undefined1 auStack_3b [3];
  void *pvStack_38;
  undefined4 uStack_34;
  Player *pPStack_30;
  LLVersusBattleHUD *pLStack_2c;
  
  __this_01 = (Player *)0x141e764;
  if (cRam0141e764 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r5 = (LLVersusBattleHUD *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar4;
    uVar4 = func_0x00e8f1d0(0x508);
    *(undefined4 *)PTR_DAT_0127f1f8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar4;
    uVar4 = func_0x00e8f1d0(0x1d);
    cRam0141e764 = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar4;
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    __this_01 = pRVar5->vUI;
  }
  pLVar16 = __this;
  if (pRVar5 != (Res2DManager *)0x0 && __this_01 != (Player *)0x0) {
    if (__this_01->playerTransform == (UnityEngine_Transform *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar14 = PTR_DAT_0127cb14;
    pPVar15 = (Player *)__this_01->cc;
    if (pPVar15 == (Player *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_01 = (Player *)puVar14;
    unaff_r6 = pPVar15;
    if (pGVar6 != (GameApp *)0x0) {
      pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
      if (pGVar7 != (GameWorld *)0x0) {
        pVVar8 = GameWorld::get_FlagClock(pGVar7,(void *)0x0);
        if (pVVar8 != (VSClock *)0x0) {
          iVar9 = VSClock::GetCurrentTimeSeconds(pVVar8,(void *)0x0);
          unaff_r8 = (System_String *)(0x28 - iVar9);
          if ((int)unaff_r8 < 0) {
            unaff_r8 = (System_String *)0x0;
          }
          if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 != (GameApp *)0x0) {
            pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
            if (pGVar7 == (GameWorld *)0x0) {
              return;
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e138,(void *)0x0);
            bVar2 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if ((!bVar2) || (iVar9 = GameWorld::get_FlagInPlayerID(pGVar7,(void *)0x0), iVar9 != -1)
               ) {
              unaff_r10 = (GameWorld *)PTR_DAT_0127c318;
              iVar9 = (int)((longlong)(int)unaff_r8 * -0x77777777 + (ZEXT48(unaff_r8) << 0x20) >>
                           0x20);
              pLVar16 = (LLVersusBattleHUD *)((iVar9 >> 5) - (iVar9 >> 0x1f));
              pUVar10 = __this->mFlagTimeValueNumeric;
              pLStack_2c = pLVar16;
              pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pLStack_2c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this_01 = (Player *)PTR_DAT_0127f190;
              unaff_r6 = (Player *)((int)unaff_r8 + (int)pLVar16 * -0x3c);
              unaff_r8 = (System_String *)0x0;
              unaff_r5 = (LLVersusBattleHUD *)
                         System.String::Format
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127f190,pvVar11,
                                    (void *)0x0);
              pPStack_30 = unaff_r6;
              pvVar11 = (void *)func_0x00e91990(unaff_r10->klass,&pPStack_30);
              pSVar12 = System.String::Format((void *)0x0,__this_01->klass,pvVar11,(void *)0x0);
              pSVar12 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r5,
                                   *(System_String **)PTR_DAT_0127c47c,pSVar12,(void *)0x0);
              if (pUVar10 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar10,(UnitUI *)pPVar15,5,pSVar12,(void *)0x0);
                pPVar15 = unaff_r6;
LAB_00223dc8:
                if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                __this_01 = (Player *)puVar14;
                unaff_r6 = pPVar15;
                unaff_r10 = pGVar7;
                pLVar16 = __this;
                if (pGVar6 != (GameApp *)0x0) {
                  __this_00 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
                  if (__this_00 != (GameWorld *)0x0) {
                    pVVar8 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
                    if (pVVar8 != (VSClock *)0x0) {
                      unaff_r8 = (System_String *)0x0;
                      VSClock::GetCurrentTime(pVVar8,(void *)0x0);
                      auVar17._4_12_ = extraout_var;
                      auVar17._0_4_ = 0x42200000;
                      auVar18._0_8_ =
                           FloatVectorSub(auVar17._0_8_,CONCAT44(method_00,method_00),2,0x20);
                      auVar18._8_8_ = 0x4120000041200000;
                      uVar22 = 0x3f8000003f800000;
                      f = (float)auVar18._0_8_;
                      if ((f < 10.0) && (0.0 < f)) {
                        iVar9 = UnityEngine.Mathf::FloorToInt((void *)0x0,f,method_00);
                        auVar18._0_4_ = 0x3f333333;
                        uVar22 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                        uVar22 = FloatVectorSub(CONCAT44(method_00,method_00),uVar22,2,0x20);
                        uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
                        uVar22 = FloatVectorAdd(uVar22,auVar18._0_8_,2);
                      }
                      auVar19._4_12_ = auVar18._4_12_;
                      auVar19._0_4_ = (__this->mFlagTimeSize).x;
                      auVar20._12_4_ = auVar18._12_4_;
                      auVar20._0_8_ = auVar19._0_8_;
                      auVar20._8_4_ = (__this->mFlagTimeSize).y;
                      uVar23 = FloatVectorMult(uVar22,auVar20._0_8_,2,0x20);
                      pUVar10 = __this->mFlagTimeValueNumeric;
                      uVar22 = FloatVectorMult(uVar22,auVar20._8_8_,2,0x20);
                      uStack_34 = 0;
                      pvStack_38 = (void *)0x0;
                      uVar23 = FPToFixed(uVar23,0,0,3,0x20);
                      uVar22 = FPToFixed(uVar22,0,0,3,0x20);
                      UVar21._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar23,0,0,0,0x20);
                      UVar21._8_8_ = FixedToFP(uVar22,0,0,0,0x20);
                      UnityEngine.Vector2::_ctor
                                (UVar21._0_8_,(float)UVar21._8_8_,
                                 (float)((ulonglong)UVar21._8_8_ >> 0x20),&pvStack_38);
                      __this_01 = (Player *)0x0;
                      if (pUVar10 != (UINumeric *)0x0) {
                        UINumeric::SetSize(pUVar10,UVar21._0_8_,pvStack_38);
                        iVar9 = GameWorld::get_FlagInPlayerID(pGVar7,(void *)0x0);
                        if (iVar9 == -1) {
                          pUVar10 = __this->mFlagTimeValueNumeric;
                          UVar21 = UnityEngine.Color::get_white(apvStack_48,(void *)0x0);
                          __this_01 = (Player *)0x0;
                          unaff_r5 = (LLVersusBattleHUD *)0x0;
                          if (pUVar10 != (UINumeric *)0x0) {
                            UINumeric::SetColor(pUVar10,UVar21,apvStack_48[0]);
                            __this_03 = (LLVersusBattleHUD *)__this->mClockImage;
                            UVar21 = UnityEngine.Color::get_white(apvStack_58,(void *)0x0);
                            __this_01 = (Player *)0x0;
                            if (__this_03 != (LLVersusBattleHUD *)0x0) {
                              apvStack_78[0] = apvStack_58[0];
LAB_00224006:
                              UIImage::SetColor((UIImage *)__this_03,UVar21,apvStack_78[0]);
                              return;
                            }
                          }
                        }
                        else {
                          iVar9 = GameWorld::get_FlagInPlayerID(pGVar7,(void *)0x0);
                          __this_01 = GameWorld::GetPlayerByUserID(pGVar7,iVar9,(void *)0x0);
                          puVar14 = PTR_DAT_0127ccd8;
                          unaff_r10 = (GameWorld *)__this->mFlagTimeValueNumeric;
                          if (__this_01 == (Player *)0x0) {
                            UVar21 = UnityEngine.Color::get_white(apvStack_68,(void *)0x0);
                            unaff_r5 = (LLVersusBattleHUD *)0x0;
                            if (unaff_r10 != (GameWorld *)0x0) {
                              UINumeric::SetColor((UINumeric *)unaff_r10,UVar21,apvStack_68[0]);
                              __this_03 = (LLVersusBattleHUD *)__this->mClockImage;
                              UVar21 = UnityEngine.Color::get_white(apvStack_78,(void *)0x0);
                              __this_01 = (Player *)0x0;
                              if (__this_03 != (LLVersusBattleHUD *)0x0) goto LAB_00224006;
                            }
                          }
                          else {
                            iVar9 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar9 + 0x60) == 0)) {
                              UVar21.r = (float)func_0x00e97f1c();
                              UVar21.g = (float)extraout_var_00._0_4_;
                              UVar21.b = (float)extraout_var_00._4_4_;
                              UVar21.a = (float)extraout_var_00._8_4_;
                              iVar9 = *(int *)puVar14;
                            }
                            unaff_r5 = *(LLVersusBattleHUD **)(*(int *)(iVar9 + 0x50) + 0x254);
                            bVar3 = Player::GetSeatID(__this_01,(void *)0x0);
                            unaff_r6 = (Player *)(uint)bVar3;
                            unaff_r8 = (System_String *)puVar14;
                            if (unaff_r5 != (LLVersusBattleHUD *)0x0) {
                              if (unaff_r5->player <= unaff_r6) {
                                func_0x00e89b48();
                                UVar21.r = (float)func_0x00e89944();
                                UVar21.g = (float)extraout_var_01._0_4_;
                                UVar21.b = (float)extraout_var_01._4_4_;
                                UVar21.a = (float)extraout_var_01._8_4_;
                              }
                              if (unaff_r10 != (GameWorld *)0x0) {
                                UINumeric::SetColor((UINumeric *)unaff_r10,UVar21,
                                                    (&unaff_r5->userState)[(int)unaff_r6 * 4]);
                                __this_03 = (LLVersusBattleHUD *)__this->mClockImage;
                                unaff_r6 = *(Player **)(*(int *)(*(int *)puVar14 + 0x50) + 0x254);
                                bVar3 = Player::GetSeatID(__this_01,(void *)0x0);
                                __this_01 = (Player *)(uint)bVar3;
                                unaff_r5 = __this_03;
                                if (unaff_r6 != (Player *)0x0) {
                                  if ((Player *)unaff_r6->playerTransform <= __this_01) {
                                    func_0x00e89b48();
                                    UVar21.r = (float)func_0x00e89944();
                                    UVar21.g = (float)extraout_var_02._0_4_;
                                    UVar21.b = (float)extraout_var_02._4_4_;
                                    UVar21.a = (float)extraout_var_02._8_4_;
                                  }
                                  if (__this_03 != (LLVersusBattleHUD *)0x0) {
                                    apvStack_78[0] =
                                         (void *)((UnityEngine_Rect *)&unaff_r6->cc)[(int)__this_01]
                                                 .m_XMin;
                                    goto LAB_00224006;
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
              unaff_r10 = pGVar7;
              if (__this->mFlagTimeValueNumeric != (UINumeric *)0x0) {
                UINumeric::SetNumeric
                          (__this->mFlagTimeValueNumeric,(UnitUI *)pPVar15,5,
                           *(System_String **)PTR_DAT_0127f1f8,(void *)0x0);
                goto LAB_00223dc8;
              }
            }
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  color.g = (float)extraout_var_03._0_4_;
  color.b = (float)extraout_var_03._4_4_;
  color.a = (float)extraout_var_03._8_4_;
  color.r = extraout_s0;
  puStack_9c = auStack_3b;
  uStack_98 = 0x22401b;
  pvVar11 = (void *)0x141e7bc;
  pPVar15 = unaff_r6;
  uStack_b8 = extraout_r1;
  pSStack_b4 = unaff_r8;
  pGStack_b0 = unaff_r10;
  pLStack_ac = pLVar16;
  pPStack_a8 = __this_01;
  pLStack_a4 = unaff_r5;
  pPStack_a0 = unaff_r6;
  if (cRam0141e7bc == '\0') {
    pPVar15 = (Player *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8f);
    color.g = (float)extraout_var_04._0_4_;
    color.b = (float)extraout_var_04._4_4_;
    color.a = (float)extraout_var_04._8_4_;
    color.r = extraout_s0_00;
    cRam0141e7bc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    pvVar11 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && pvVar11 != (void *)0x0) {
    if (*(int *)((int)pvVar11 + 0xc) == 0) {
      func_0x00e89b48();
      color.r = (float)func_0x00e89944();
      color.g = (float)extraout_var_05._0_4_;
      color.b = (float)extraout_var_05._4_4_;
      color.a = (float)extraout_var_05._8_4_;
    }
    ui = *(UnitUI **)((int)pvVar11 + 0x10);
    if (ui != (UnitUI *)0x0) {
      pPVar15 = *(Player **)(iVar9 + 0x44);
    }
    if (ui == (UnitUI *)0x0 || pPVar15 == (Player *)0x0) {
      return;
    }
    unaff_r8 = System.Int32::ToString((int)&uStack_b8,(void *)0x0);
    pSVar12 = System.Int32::ToString((int)auStack_bc,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      color.r = (float)func_0x00e97f1c();
      color.g = (float)extraout_var_06._0_4_;
      color.b = (float)extraout_var_06._4_4_;
      color.a = (float)extraout_var_06._8_4_;
    }
    pSVar12 = System.String::Concat
                        ((void *)0x0,unaff_r8,*(System_String **)PTR_DAT_0127c93c,pSVar12,
                         (void *)0x0);
    UINumeric::SetNumeric((UINumeric *)pPVar15,ui,4,pSVar12,(void *)0x0);
    if (*(UINumeric **)(iVar9 + 0x44) != (UINumeric *)0x0) {
      UINumeric::SetColor(*(UINumeric **)(iVar9 + 0x44),color,*(void **)(iVar9 + 0x5c));
      return;
    }
  }
  iStack_170 = func_0x00e899f0();
  uStack_c8 = 0x22411d;
  pppuStack_144 = &ppuStack_cc;
  puStack_13c = auStackY_230 + 0x80;
  puVar14 = (undefined *)(uint)bRam0141e770;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_0125b430;
  puStack_140 = &UNK_0022432f;
  ppuStack_cc = &puStack_9c;
  __Unwind_SjLj_Register(auStack_164);
  if (puVar14 == (undefined *)0x0) {
    puVar14 = (undefined *)0xffffffff;
    pPStack_160 = (Player *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    pPStack_160 = (Player *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    pPStack_160 = (Player *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pPStack_160 = (Player *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    pPStack_160 = (Player *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    pPStack_160 = (Player *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    pPStack_160 = (Player *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    bRam0141e770 = 1;
  }
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar4 = 0xffffffff;
  uStack_188 = 0;
  pPStack_160 = (Player *)0xffffffff;
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) goto LAB_0022447c;
  pvVar11 = pRVar5->vUI;
  uVar4 = 0;
  if (pvVar11 == (void *)0x0) goto LAB_00224472;
  if (*(int *)((int)pvVar11 + 0xc) == 0) {
    puVar14 = (undefined *)0xffffffff;
    pPStack_160 = (Player *)0xffffffff;
    func_0x00e89b48();
    pPStack_160 = (Player *)0xffffffff;
    func_0x00e89944();
  }
  pUStack_16c = *(UnitUI **)((int)pvVar11 + 0x10);
  if (pUStack_16c == (UnitUI *)0x0) {
LAB_00224456:
    __Unwind_SjLj_Unregister(auStack_164);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pPStack_160 = (Player *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar4 = 0xffffffff;
  pPStack_160 = (Player *)0xffffffff;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
LAB_0022447c:
    pPStack_160 = (Player *)uVar4;
    func_0x00e899f0();
  }
  else {
    pPStack_160 = (Player *)0xffffffff;
    pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
LAB_00224472:
      pPStack_160 = (Player *)0xffffffff;
      func_0x00e899f0();
      goto LAB_0022447c;
    }
    uVar4 = 0xffffffff;
    pPStack_160 = (Player *)0xffffffff;
    pvVar11 = GameWorld::GetRemotePlayers(pGVar7,(void *)0x0);
    if (pvVar11 == (void *)0x0) goto LAB_0022447c;
    pPStack_160 = (Player *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_188,pvVar11);
    puVar1 = PTR_DAT_0127cae0;
    puVar14 = PTR_DAT_0127cacc;
    iStack_168 = 0;
    while( true ) {
      pPStack_160 = (Player *)0x1;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_188,*(void **)puVar14);
      if (!bVar2) break;
      pPStack_160 = (Player *)0x2;
      pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_188,*(void **)puVar1);
      if (pUVar13 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_168 = iStack_168 + 1;
      }
    }
    unaff_r8 = (System_String *)0x0;
    puVar14 = (undefined *)0x1;
    pPVar15 = (Player *)0xffffffff;
    pPStack_160 = (Player *)0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar9 != 0) {
      pPStack_160 = (Player *)0xffffffff;
      func_0x00e97d9c(&uStack_178,0,*(undefined4 *)PTR_DAT_0127c314);
      pPStack_160 = (Player *)0xffffffff;
      value.m_XMin = (float)(*(code *)*puStack_174)(uStack_178);
      value.m_YMin = (float)extraout_var_07._0_4_;
      value.m_Width = (float)extraout_var_07._4_4_;
      value.m_Height = (float)extraout_var_07._8_4_;
      uVar4 = 1;
      if (*(UIImage **)(iStack_170 + 0xc0) != (UIImage *)0x0) {
        pPStack_160 = (Player *)0xffffffff;
        UIImage::SetTexture(*(UIImage **)(iStack_170 + 0xc0),pUStack_16c,8,iStack_168,(void *)0x0);
        puVar14 = PTR_DAT_0127ccd8;
        __this_02 = *(UIImage **)(iStack_170 + 0xc0);
        iVar9 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          pPStack_160 = (Player *)0xffffffff;
          value.m_XMin = (float)func_0x00e97f1c();
          value.m_YMin = (float)extraout_var_08._0_4_;
          value.m_Width = (float)extraout_var_08._4_4_;
          value.m_Height = (float)extraout_var_08._8_4_;
          iVar9 = *(int *)puVar14;
        }
        uVar4 = 0;
        if (__this_02 != (UIImage *)0x0) {
          puVar14 = (undefined *)0xffffffff;
          pPStack_160 = (Player *)0xffffffff;
          UIImage::SetColor(__this_02,(UnityEngine_Color)value,
                            *(void **)(*(int *)(iVar9 + 0x50) + 0x280));
          if (*(UIImage **)(iStack_170 + 0xc0) != (UIImage *)0x0) {
            pPStack_160 = (Player *)0xffffffff;
            UIImage::set_Rect(*(UIImage **)(iStack_170 + 0xc0),value,*(void **)(iStack_170 + 0xc4));
            goto LAB_00224456;
          }
          goto LAB_00224494;
        }
      }
      goto LAB_00224472;
    }
  }
  pPStack_160 = pPVar15;
  func_0x00e899f0();
  pPStack_160 = (Player *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00224494:
  pPStack_160 = (Player *)puVar14;
  func_0x00e899f0();
  pPStack_160 = (Player *)0xffffffff;
  uVar22 = __Unwind_SjLj_Resume();
  method_01 = (UIStateManager *)((ulonglong)uVar22 >> 0x20);
  *(undefined1 *)(extraout_r3 + 0xb) = extraout_r2;
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar22,method_01);
  ((VersusBattleHUD *)uVar22)->stateMgr = method_01;
  return;
}
