// OptionsInGameUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void OptionsInGameUI__Init (OptionsInGameUI_o* __this, const MethodInfo* method);
// RVA 0x1f69d4

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::Init(OptionsInGameUI *__this,void *method)

{
  UITouchInner touch;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [12];
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  char cVar11;
  bool bVar12;
  System_Collections_ArrayList *pSVar13;
  UnityEngine_Transform *pUVar14;
  UnityEngine_GameObject *pUVar15;
  System_Type *pSVar16;
  UnityEngine_Component *pUVar17;
  UnityEngine_Object *pUVar18;
  UnityEngine_Mesh *__this_00;
  AudioManager *pAVar19;
  int iVar20;
  undefined4 uVar21;
  UIStateManager *pUVar22;
  UIManager *pUVar23;
  GameApp *__this_01;
  UserState *pUVar24;
  int iVar25;
  int iVar26;
  OptionsInGameUI *pOVar27;
  Res2DManager *pRVar28;
  UIImage *pUVar29;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  UISliderCustomize *pUVar30;
  float extraout_r0_02;
  FrFont *pFVar31;
  void **extraout_r0_03;
  void **extraout_r0_04;
  undefined4 extraout_r0_05;
  UIScroller *pUVar32;
  FrUIText *extraout_r0_06;
  FrUIText *extraout_r0_07;
  undefined4 extraout_r0_08;
  FrUIText *pFVar33;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar34;
  System_RuntimeTypeHandle SVar35;
  undefined4 uVar36;
  UnityEngine_Object *extraout_r1_03;
  FrUIText *extraout_r1_04;
  System_String *pSVar37;
  UnityEngine_Object *extraout_r1_05;
  int iVar38;
  void *pvVar39;
  void *method_00;
  void *method_01;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r1_13;
  void *pvVar40;
  code *pcVar41;
  uint extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  UIManager *extraout_r2_06;
  UIManager *extraout_r2_07;
  UIManager *extraout_r2_08;
  UIManager *extraout_r2_09;
  UIManager *extraout_r2_10;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  float extraout_r3_02;
  undefined8 *puVar42;
  UnitUI *ui;
  FrUIText *pFVar43;
  UISliderSwitch *pUVar44;
  FrUIText *pFVar45;
  FrUIText *__this_02;
  UIClickButton *pUVar46;
  uint uVar47;
  FrUIText *unaff_r6;
  FrUIText *pFVar48;
  void **method_02;
  FrUIText *method_03;
  void **method_04;
  FrUIText *method_05;
  FrUIText **ppFVar49;
  FrUIText **ppFVar50;
  FrUIText **ppFVar51;
  FrUIText *pFVar52;
  FrUIText *pFVar53;
  undefined1 uVar54;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar55;
  longlong lVar56;
  UnityEngine_Rect UVar57;
  undefined1 extraout_var [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar60 [16];
  UnityEngine_Vector2 size;
  undefined1 extraout_var_01 [12];
  undefined1 auVar61 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_08 [12];
  UnityEngine_Color color_00;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  float width;
  float width_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float extraout_s7;
  float extraout_s7_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar68;
  UnityEngine_Rect rct_01;
  UnityEngine_Rect rct_02;
  UnityEngine_GameObject *pUStackY_450;
  undefined4 *puStackY_44c;
  undefined4 *puStackY_448;
  undefined4 *puStackY_444;
  undefined4 uStackY_440;
  undefined4 *puStackY_43c;
  undefined4 uStackY_438;
  undefined4 *puStackY_434;
  undefined4 uStackY_430;
  undefined4 *puStackY_42c;
  undefined4 uStackY_428;
  undefined4 *puStackY_424;
  bool bStackY_420;
  System_Collections_ArrayList *pSStackY_41c;
  int iStackY_418;
  undefined1 auStackY_414 [4];
  FrUIText *pFStackY_410;
  undefined *puStackY_3fc;
  undefined *puStackY_3f8;
  FrUIText *pFStackY_3f4;
  undefined *puStackY_3f0;
  undefined1 *puStackY_3ec;
  UnityEngine_Rect UStackY_3e0;
  undefined1 auStack_39e [2];
  FrUIText *pFStack_39c;
  FrUIText *pFStack_398;
  FrUIText *pFStack_394;
  FrUIText *pFStack_390;
  FrUIText *pFStack_38c;
  FrUIText *pFStack_388;
  undefined4 uStack_384;
  void ******ppppppvStack_338;
  void *pvStack_334;
  undefined1 auStack_310 [32];
  undefined1 auStack_2f0 [20];
  void *pvStack_2dc;
  void *pvStack_2d8;
  FrFont *pFStack_2d4;
  undefined1 auStack_2d0 [32];
  undefined1 auStack_2b0 [32];
  void *pvStack_290;
  void *pvStack_28c;
  void *pvStack_288;
  FrFont *pFStack_284;
  UnityEngine_Rect aUStack_280 [2];
  void **ppvStack_260;
  float *pfStack_25c;
  void **ppvStack_258;
  FrFont *pFStack_254;
  FrUIText *pFStack_250;
  FrUIText *pFStack_24c;
  void *****pppppvStack_248;
  float fStack_244;
  undefined1 auStack_220 [24];
  undefined1 auStack_208 [12];
  void *pvStack_1fc;
  void *pvStack_1f8;
  FrFont *pFStack_1f4;
  void *pvStack_1f0;
  void *pvStack_1ec;
  void *pvStack_1e8;
  FrFont *pFStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  void *pvStack_1d8;
  FrFont *pFStack_1d4;
  longlong lStack_1d0;
  UnityEngine_Color UStack_1c8;
  void *pvStack_1b8;
  FrFont *pFStack_1b4;
  void *pvStack_1b0;
  void *pvStack_1ac;
  void *pvStack_1a8;
  FrFont *pFStack_1a4;
  void *pvStack_1a0;
  void *pvStack_19c;
  void *pvStack_198;
  FrFont *pFStack_194;
  undefined1 auStack_190 [8];
  void ****ppppvStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_124 [32];
  undefined1 auStack_104 [28];
  FrUIText *pFStack_e8;
  undefined1 auStack_e4 [20];
  void *pvStack_d0;
  Anim *pAStack_cc;
  Frame *pFStack_c8;
  undefined1 auStack_c4 [40];
  UnitUI UStack_9c;
  void *pvStack_84;
  undefined4 uStack_80;
  void *apvStack_7c [4];
  void *pvStack_6c;
  void *pvStack_68;
  Anim *pAStack_64;
  Frame *pFStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  Anim *pAStack_54;
  Frame *pFStack_50;
  float fStack_4c;
  undefined4 *puStack_48;
  float in_stack_ffffffcc;
  undefined4 *puStack_30;
  void *pvStack_2c;
  void ***pppvStack_24;
  FrFont *pFStack_20;
  OptionsInGameUI *pOStack_1c;
  void **ppvStack_18;
  void *pvStack_14;
  
  if (cRam0141e4d8 == '\0') {
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    cRam0141e4d8 = '\x01';
    in_s0 = extraout_s0;
  }
  __this_02 = (FrUIText *)0x0;
  UnityEngine.Time::set_timeScale((void *)0x0,in_s0,(void *)0x0);
  __this->state = 0;
  pUVar22 = __this->stateMgr;
  pUVar23 = (UIManager *)0x0;
  if (pUVar22 != (UIStateManager *)0x0) {
    pUVar23 = pUVar22->m_UIManager;
  }
  if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar23,true,(void *)0x0);
    pUVar22 = __this->stateMgr;
    pUVar23 = (UIManager *)0x0;
    if (pUVar22 != (UIStateManager *)0x0) {
      pUVar23 = pUVar22->m_UIManager;
    }
    if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar23,__this,(void *)0x0);
      pUVar22 = __this->stateMgr;
      pUVar23 = (UIManager *)0x0;
      if (pUVar22 != (UIStateManager *)0x0) {
        pUVar23 = pUVar22->m_UIPopupManager;
      }
      if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
        UIManager::SetUIHandler(pUVar23,__this,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (__this_01 != (GameApp *)0x0) {
          pUVar24 = GameApp::GetUserState(__this_01,(void *)0x0);
          __this->userState = pUVar24;
          return;
        }
      }
    }
  }
  iVar25 = func_0x00e899f0();
  pvStack_14 = (void *)0x1faa85;
  iVar26 = *(int *)(iVar25 + 8);
  pUVar23 = (UIManager *)0x0;
  if (iVar26 != 0) {
    pUVar23 = *(UIManager **)(iVar26 + 0x24);
  }
  pOStack_1c = __this;
  ppvStack_18 = apvStack_7c + 0x1d;
  if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
    UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x14),(void *)0x0);
    iVar26 = *(int *)(iVar25 + 8);
    pUVar23 = (UIManager *)0x0;
    if (iVar26 != 0) {
      pUVar23 = *(UIManager **)(iVar26 + 0x24);
    }
    if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
      UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x20),(void *)0x0);
      iVar26 = *(int *)(iVar25 + 8);
      pUVar23 = (UIManager *)0x0;
      if (iVar26 != 0) {
        pUVar23 = *(UIManager **)(iVar26 + 0x24);
      }
      if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
        UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x24),(void *)0x0);
        iVar26 = *(int *)(iVar25 + 8);
        pUVar23 = (UIManager *)0x0;
        if (iVar26 != 0) {
          pUVar23 = *(UIManager **)(iVar26 + 0x24);
        }
        if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
          UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x18),(void *)0x0);
          iVar26 = *(int *)(iVar25 + 8);
          pUVar23 = (UIManager *)0x0;
          if (iVar26 != 0) {
            pUVar23 = *(UIManager **)(iVar26 + 0x24);
          }
          if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
            UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x1c),(void *)0x0);
            iVar26 = *(int *)(iVar25 + 8);
            pUVar23 = (UIManager *)0x0;
            if (iVar26 != 0) {
              pUVar23 = *(UIManager **)(iVar26 + 0x24);
            }
            if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
              UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x38),(void *)0x0);
              iVar26 = *(int *)(iVar25 + 8);
              pUVar23 = (UIManager *)0x0;
              if (iVar26 != 0) {
                pUVar23 = *(UIManager **)(iVar26 + 0x24);
              }
              if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
                UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x50),(void *)0x0);
                iVar26 = *(int *)(iVar25 + 8);
                pUVar23 = (UIManager *)0x0;
                if (iVar26 != 0) {
                  pUVar23 = *(UIManager **)(iVar26 + 0x24);
                }
                if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
                  UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x3c),(void *)0x0);
                  iVar26 = *(int *)(iVar25 + 8);
                  pUVar23 = (UIManager *)0x0;
                  if (iVar26 != 0) {
                    pUVar23 = *(UIManager **)(iVar26 + 0x24);
                  }
                  if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
                    UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x40),(void *)0x0);
                    iVar26 = *(int *)(iVar25 + 8);
                    pUVar23 = (UIManager *)0x0;
                    if (iVar26 != 0) {
                      pUVar23 = *(UIManager **)(iVar26 + 0x24);
                    }
                    if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
                      UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x28),(void *)0x0);
                      iVar26 = *(int *)(iVar25 + 8);
                      pUVar23 = (UIManager *)0x0;
                      if (iVar26 != 0) {
                        pUVar23 = *(UIManager **)(iVar26 + 0x24);
                      }
                      if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
                        UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x2c),(void *)0x0);
                        iVar26 = *(int *)(iVar25 + 8);
                        iVar25 = 0;
                        if (iVar26 != 0) {
                          iVar25 = *(int *)(iVar26 + 0x28);
                        }
                        if (iVar26 != 0 && iVar25 != 0) {
                          if (*(int *)(iVar25 + 0x28) != 0) {
                            func_0x00e97d5c(&pFStack_20,0x1f);
                            (*pOStack_1c->klass)(pFStack_20);
                            return;
                          }
                          iVar25 = func_0x00e899f0(iVar25,0);
                          pppvStack_24 = (void ***)0x100e4f;
                          iVar25 = *(int *)(iVar25 + 0x1c);
                          if (iVar25 == 0) {
                            iVar25 = func_0x00e899f0();
                          }
                          if (*(int *)(iVar25 + 0x1c) != 0) {
                            func_0x00e97d5c(apvStack_7c + 0x12,0x1f);
                            (*(code *)*puStack_30)(in_stack_ffffffcc);
                            if ((*(UnityEngine_MeshFilter **)(iVar25 + 0x14) !=
                                 (UnityEngine_MeshFilter *)0x0) &&
                               (__this_00 = UnityEngine.MeshFilter::get_mesh
                                                      (*(UnityEngine_MeshFilter **)(iVar25 + 0x14),
                                                       (void *)0x0),
                               __this_00 != (UnityEngine_Mesh *)0x0)) {
                              UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
                              return;
                            }
                          }
                          func_0x00e899f0();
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
  pOVar27 = (OptionsInGameUI *)func_0x00e899f0();
  pFStack_20 = (FrFont *)(Create + 1);
  pppvStack_24 = &ppvStack_18;
  if (cRam0141e4dc == '\0') {
    uVar21 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar21;
    uVar21 = func_0x00e8e7f8(0x3b5);
    *(undefined4 *)PTR_DAT_0127ee94 = uVar21;
    uVar21 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar21;
    uVar21 = func_0x00e8e7f8(0x3b6);
    *(undefined4 *)PTR_DAT_0127efbc = uVar21;
    uVar21 = func_0x00e8e7f8(0x3b7);
    *(undefined4 *)PTR_DAT_0127efd0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x37d);
    *(undefined4 *)PTR_DAT_0127efd4 = uVar21;
    uVar21 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar21;
    uVar21 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar21;
    uVar21 = func_0x00e8f1d0(0x4e3);
    *(undefined4 *)PTR_DAT_0127f168 = uVar21;
    uVar21 = func_0x00e8f1d0(0x4e4);
    *(undefined4 *)PTR_DAT_0127f16c = uVar21;
    cRam0141e4dc = '\x01';
  }
  pvStack_68 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_64 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_60 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_6c = (void *)0x0;
  pvStack_5c = (void *)0x0;
  pvStack_58 = pvStack_68;
  pAStack_54 = pAStack_64;
  pFStack_50 = pFStack_60;
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    __this_02 = pRVar28->vUI;
  }
  if (pRVar28 != (Res2DManager *)0x0 && __this_02 != (FrUIText *)0x0) {
    if ((uint)__this_02->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar6 = PTR_DAT_0127d3a0;
    ui = __this_02->m_SpriteSet;
    pUVar29 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar29,(void *)0x0);
    pOVar27->shadowImg = pUVar29;
    __this_02 = (FrUIText *)0x0;
    unaff_r6 = (FrUIText *)0x0;
    if (pUVar29 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar29,ui,0,0,(void *)0x0);
      pUVar29 = pOVar27->shadowImg;
      __this_02 = (FrUIText *)0x0;
      if (pUVar29 != (UIImage *)0x0) {
        UVar57 = UIImage::GetObjectRect((UIImage *)apvStack_7c,pUVar29);
        UIImage::set_Rect(pUVar29,UVar57,apvStack_7c[0]);
        __this_02 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        puVar7 = PTR_DAT_0127ccd8;
        lVar56 = UVar57._0_8_;
        iVar25 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
          func_0x00e97f1c();
          lVar56 = extraout_var._0_8_ << 0x20;
          iVar25 = *(int *)puVar7;
        }
        auVar58._8_8_ = FixedToFP(CONCAT44(__this_02,__this_02),0,0,0,0x20);
        auVar58._0_8_ = lVar56;
        auVar59._4_12_ = auVar58._4_12_;
        auVar59._0_4_ = *(float *)(*(int *)(iVar25 + 0x50) + 8);
        if ((float)auVar58._8_8_ < auVar59._0_4_) {
LAB_001fadac:
          unaff_r6 = (FrUIText *)pOVar27->shadowImg;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            auVar59._0_4_ = (float)func_0x00e97f1c();
            auVar59._4_12_ = extraout_var_01;
          }
          uStack_80 = 0;
          pvStack_84 = (void *)0x0;
          UnityEngine.Vector2::_ctor(auVar59._0_8_,auVar59._8_4_,auVar59._12_4_,&pvStack_84);
          size = auVar59._0_8_;
          if (unaff_r6 == (FrUIText *)0x0) goto LAB_001fb5ae;
          pvVar39 = pvStack_84;
        }
        else {
          __this_02 = (FrUIText *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          lVar56 = auVar59._0_8_;
          iVar25 = *(int *)puVar7;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            func_0x00e97f1c();
            lVar56 = extraout_var_00._0_8_ << 0x20;
            iVar25 = *(int *)puVar7;
          }
          auVar60._8_8_ = FixedToFP(CONCAT44(__this_02,__this_02),0,0,0,0x20);
          auVar60._0_8_ = lVar56;
          auVar59._4_12_ = auVar60._4_12_;
          auVar59._0_4_ = *(float *)(*(int *)(iVar25 + 0x50) + 0xc);
          if ((float)auVar60._8_8_ < auVar59._0_4_) goto LAB_001fadac;
          unaff_r6 = (FrUIText *)pOVar27->shadowImg;
          __this_02 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          iVar25 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar61._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(__this_02,__this_02),0,0,0,0x20);
          UStack_9c.sDibInfo = (void *)0x0;
          auVar61._8_8_ = FixedToFP(CONCAT44(iVar25,iVar25),0,0,0,0x20);
          UStack_9c.vModule = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (auVar61._0_8_,(float)auVar61._8_8_,(float)((ulonglong)auVar61._8_8_ >> 0x20),
                     &UStack_9c.vModule);
          size = auVar61._0_8_;
          if (unaff_r6 == (FrUIText *)0x0) goto LAB_001fb5ae;
          pvVar39 = UStack_9c.vModule;
        }
        UIImage::SetSize((UIImage *)unaff_r6,size,pvVar39);
        if (ui != (UnitUI *)0x0) {
          UnitUI::GetModulePositionRect(&UStack_9c,(int)ui,0,0,(void *)0x2);
          pvStack_5c = UStack_9c.klass;
          pvStack_58 = UStack_9c.monitor;
          pAStack_54 = UStack_9c.vAnim;
          pFStack_50 = UStack_9c.vFrame;
          pUVar29 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
          UIImage::_ctor(pUVar29,(void *)0x0);
          pOVar27->frameBGImg = pUVar29;
          __this_02 = (FrUIText *)0x0;
          unaff_r6 = (FrUIText *)0x0;
          if (pUVar29 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar29,ui,0,1,(void *)0x0);
            pUVar29 = pOVar27->frameBGImg;
            __this_02 = (FrUIText *)0x0;
            if (pUVar29 != (UIImage *)0x0) {
              UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_c4 + 0x18),pUVar29);
              UIImage::set_Rect(pUVar29,UVar57,(void *)auStack_c4._24_4_);
              __this_02 = (FrUIText *)pOVar27->frameBGImg;
              UVar57.m_XMin = UnityEngine.Rect::get_width(UVar57,(FrUIText *)&pvStack_5c);
              UVar57.m_YMin = (float)extraout_var_02._0_4_;
              UVar57.m_Width = (float)extraout_var_02._4_4_;
              UVar57.m_Height = (float)extraout_var_02._8_4_;
              auVar62._0_4_ = UnityEngine.Rect::get_height(UVar57,(FrUIText *)&pvStack_5c);
              auVar62._4_12_ = extraout_var_03;
              auStack_c4._20_4_ = 0.0;
              auStack_c4._16_4_ = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (auVar62._0_8_,extraout_var_03._4_4_,extraout_var_03._8_4_,auStack_c4 + 0x10
                        );
              unaff_r6 = (FrUIText *)&pvStack_5c;
              if (__this_02 != (FrUIText *)0x0) {
                UIImage::SetSize((UIImage *)__this_02,auVar62._0_8_,(void *)auStack_c4._16_4_);
                unaff_r6 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar6);
                UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
                pOVar27->frameImg = (UIImage *)unaff_r6;
                puVar10 = PTR_DAT_0127ee94;
                iVar25 = *(int *)PTR_DAT_0127ee94;
                if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar25 = *(int *)puVar10;
                }
                if (unaff_r6 != (FrUIText *)0x0) {
                  UIImage::AddObject((UIImage *)unaff_r6,ui,0,**(byte **)(iVar25 + 0x50),
                                     (*(byte **)(iVar25 + 0x50))[1],(void *)0x0);
                  __this_02 = (FrUIText *)pOVar27->frameImg;
                  if (__this_02 != (FrUIText *)0x0) {
                    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_c4,__this_02);
                    UIImage::set_Rect((UIImage *)__this_02,UVar57,(void *)auStack_c4._0_4_);
                    pUVar22 = pOVar27->stateMgr;
                    pUVar23 = extraout_r2_00;
                    if (pUVar22 != (UIStateManager *)0x0) {
                      pUVar23 = pUVar22->m_UIManager;
                    }
                    if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                      pUVar29 = pOVar27->shadowImg;
                      func_0x00e97d5c(&fStack_4c,6);
                      (*(code *)*puStack_48)(fStack_4c,pUVar29);
                      pUVar22 = pOVar27->stateMgr;
                      pUVar23 = extraout_r2_01;
                      if (pUVar22 != (UIStateManager *)0x0) {
                        pUVar23 = pUVar22->m_UIManager;
                      }
                      if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                        pUVar29 = pOVar27->frameImg;
                        func_0x00e97d5c(&fStack_4c,6);
                        (*(code *)*puStack_48)(fStack_4c,pUVar29);
                        pUVar22 = pOVar27->stateMgr;
                        pUVar23 = extraout_r2_02;
                        if (pUVar22 != (UIStateManager *)0x0) {
                          pUVar23 = pUVar22->m_UIManager;
                        }
                        if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                          pUVar29 = pOVar27->frameBGImg;
                          func_0x00e97d5c(&fStack_4c,6);
                          (*(code *)*puStack_48)(fStack_4c,pUVar29);
                          UnitUI::GetModulePositionRect
                                    ((UnitUI *)(auStack_e4 + 0x10),(int)ui,0,0,(void *)0x2d);
                          puVar8 = PTR_DAT_0127d224;
                          pvStack_6c = (void *)auStack_e4._16_4_;
                          pvStack_68 = pvStack_d0;
                          pAStack_64 = pAStack_cc;
                          pFStack_60 = pFStack_c8;
                          __this_02 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                          value.m_YMin = (float)extraout_var_04._0_4_;
                          value.m_Width = (float)extraout_var_04._4_4_;
                          value.m_Height = (float)extraout_var_04._8_4_;
                          value.m_XMin = extraout_s0_00;
                          FrUIText::_ctor(__this_02,(void *)0x0);
                          pOVar27->BGMTitle = __this_02;
                          if (__this_02 != (FrUIText *)0x0) {
                            FrUIText::set_AlignStyle(__this_02,2,(void *)0x0);
                            if (pOVar27->BGMTitle != (FrUIText *)0x0) {
                              FrUIText::set_Rect(pOVar27->BGMTitle,value,pvStack_6c);
                              unaff_r6 = pOVar27->BGMTitle;
                              iVar25 = *(int *)puVar7;
                              if (((*(byte *)(iVar25 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar25 + 0x60) == 0)) {
                                value.m_XMin = (float)func_0x00e97f1c();
                                value.m_YMin = (float)extraout_var_05._0_4_;
                                value.m_Width = (float)extraout_var_05._4_4_;
                                value.m_Height = (float)extraout_var_05._8_4_;
                                iVar25 = *(int *)puVar7;
                              }
                              pvVar39 = *(void **)(*(int *)(iVar25 + 0x50) + 0x144);
                              UnityEngine.Rect::get_width(value,&pvStack_6c);
                              puVar9 = PTR_DAT_0127d408;
                              if (unaff_r6 != (FrUIText *)0x0) {
                                color._8_8_ = extraout_var_06._4_8_;
                                color.g = (float)extraout_r0;
                                color.r = (float)extraout_r0;
                                FrUIText::Set(unaff_r6,*(System_String **)PTR_DAT_0127d408,
                                              *(System_String **)PTR_DAT_0127f168,color,width,
                                              pvVar39);
                                UnitUI::GetModulePositionRect
                                          ((UnitUI *)auStack_e4,(int)ui,0,0,(void *)0x2e);
                                pvStack_6c = (void *)auStack_e4._0_4_;
                                pvStack_68 = (void *)auStack_e4._4_4_;
                                pAStack_64 = (Anim *)auStack_e4._8_4_;
                                pFStack_60 = (Frame *)auStack_e4._12_4_;
                                __this_02 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar8);
                                value_00.m_YMin = (float)extraout_var_07._0_4_;
                                value_00.m_Width = (float)extraout_var_07._4_4_;
                                value_00.m_Height = (float)extraout_var_07._8_4_;
                                value_00.m_XMin = extraout_s0_01;
                                FrUIText::_ctor(__this_02,(void *)0x0);
                                pOVar27->SFXTitle = __this_02;
                                if (__this_02 != (FrUIText *)0x0) {
                                  FrUIText::set_AlignStyle(__this_02,2,(void *)0x0);
                                  if (pOVar27->SFXTitle != (FrUIText *)0x0) {
                                    FrUIText::set_Rect(pOVar27->SFXTitle,value_00,pvStack_6c);
                                    unaff_r6 = pOVar27->SFXTitle;
                                    pvVar39 = *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x144);
                                    __this_02 = *(FrUIText **)
                                                 (*(int *)(*(int *)puVar7 + 0x50) + 0x14c);
                                    UnityEngine.Rect::get_width(value_00,&pvStack_6c);
                                    if (unaff_r6 != (FrUIText *)0x0) {
                                      color_00._8_8_ = extraout_var_08._4_8_;
                                      color_00.g = (float)extraout_r0_00;
                                      color_00.r = (float)extraout_r0_00;
                                      FrUIText::Set(unaff_r6,*(System_String **)puVar9,
                                                    *(System_String **)PTR_DAT_0127f16c,color_00,
                                                    width_00,pvVar39);
                                      pUVar22 = pOVar27->stateMgr;
                                      pUVar23 = extraout_r2_03;
                                      if (pUVar22 != (UIStateManager *)0x0) {
                                        pUVar23 = pUVar22->m_UIManager;
                                      }
                                      if (pUVar22 != (UIStateManager *)0x0 &&
                                          pUVar23 != (UIManager *)0x0) {
                                        pFVar43 = pOVar27->BGMTitle;
                                        func_0x00e97d5c(&fStack_4c,6);
                                        (*(code *)*puStack_48)(fStack_4c,pFVar43);
                                        pUVar22 = pOVar27->stateMgr;
                                        pUVar23 = extraout_r2_04;
                                        if (pUVar22 != (UIStateManager *)0x0) {
                                          pUVar23 = pUVar22->m_UIManager;
                                        }
                                        if (pUVar22 != (UIStateManager *)0x0 &&
                                            pUVar23 != (UIManager *)0x0) {
                                          pFVar43 = pOVar27->SFXTitle;
                                          func_0x00e97d5c(&fStack_4c,6);
                                          (*(code *)*puStack_48)(fStack_4c,pFVar43);
                                          if (pOVar27->userState != (UserState *)0x0) {
                                            UserState::GetMusicVolume
                                                      (pOVar27->userState,(void *)0x0);
                                            pOVar27->musicVolume = extraout_r0_01;
                                            puVar7 = PTR_DAT_0127efbc;
                                            pUVar30 = (UISliderCustomize *)
                                                      func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127efbc);
                                            UISliderCustomize::_ctor(pUVar30,(void *)0x0);
                                            pOVar27->musicVolumeSlider = pUVar30;
                                            puVar8 = PTR_DAT_0127efd0;
                                            __this_02 = (FrUIText *)
                                                        func_0x00e919f4(*(undefined4 *)
                                                                         PTR_DAT_0127efd0);
                                            UISliderCustomize.UISliderStruct::_ctor
                                                      ((UISliderCustomize_UISliderStruct *)__this_02
                                                       ,0,0x2a,0,0x2b,0,0x2c,(void *)0x0);
                                            unaff_r6 = (FrUIText *)0x0;
                                            if (pOVar27->musicVolumeSlider !=
                                                (UISliderCustomize *)0x0) {
                                              UISliderCustomize::Create
                                                        (pOVar27->musicVolumeSlider,ui,
                                                         (UISliderCustomize_UISliderStruct *)
                                                         __this_02,(void *)0x0);
                                              UVar57 = UnitUI::GetModulePositionRect
                                                                 ((UnitUI *)(auStack_104 + 0x10),
                                                                  (int)ui,0,0,(void *)0x2a);
                                              if (pOVar27->musicVolumeSlider !=
                                                  (UISliderCustomize *)0x0) {
                                                __this_02 = (FrUIText *)0x0;
                                                rct.m_YMin = (float)extraout_s5;
                                                rct.m_XMin = (float)extraout_s4;
                                                rct.m_Width = (float)extraout_s6;
                                                rct.m_Height = extraout_s7;
                                                UISliderCustomize::SetScroller
                                                          (pOVar27->musicVolumeSlider,UVar57.m_XMin,
                                                           UVar57.m_YMin,UVar57.m_Width,
                                                           UVar57.m_Height,rct,(void *)0x0);
                                                unaff_r6 = pFStack_e8;
                                                if (pOVar27->musicVolumeSlider !=
                                                    (UISliderCustomize *)0x0) {
                                                  unaff_d8._0_4_ = 100.0;
                                                  auVar63._4_12_ = UVar57._4_12_;
                                                  auVar63._0_4_ = pOVar27->musicVolume;
                                                  uVar68 = FloatVectorMult(auVar63._0_8_,unaff_d8,2,
                                                                           0x20);
                                                  uVar68 = FPToFixed(uVar68,0,0,3,0x20);
                                                  uVar68 = FixedToFP(uVar68,0,0,0,0x20);
                                                  UISliderCustomize::SetSelection
                                                            (pOVar27->musicVolumeSlider,
                                                             (float)uVar68,(void *)(float)uVar68);
                                                  pUVar22 = pOVar27->stateMgr;
                                                  pUVar23 = extraout_r2_05;
                                                  if (pUVar22 != (UIStateManager *)0x0) {
                                                    pUVar23 = pUVar22->m_UIManager;
                                                  }
                                                  unaff_r6 = pFStack_e8;
                                                  if (pUVar22 != (UIStateManager *)0x0 &&
                                                      pUVar23 != (UIManager *)0x0) {
                                                    pUVar30 = pOVar27->musicVolumeSlider;
                                                    func_0x00e97d5c(&fStack_4c,6);
                                                    (*(code *)*puStack_48)(fStack_4c,pUVar30);
                                                    unaff_r6 = pFStack_e8;
                                                    if (pOVar27->userState != (UserState *)0x0) {
                                                      UserState::GetSoundVolume
                                                                (pOVar27->userState,(void *)0x0);
                                                      pOVar27->soundVolume = extraout_r0_02;
                                                      pUVar30 = (UISliderCustomize *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar7);
                                                      UISliderCustomize::_ctor(pUVar30,(void *)0x0);
                                                      pOVar27->soundVolumeSlider = pUVar30;
                                                      __this_02 = (FrUIText *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar8);
                                                      UISliderCustomize.UISliderStruct::_ctor
                                                                ((UISliderCustomize_UISliderStruct *
                                                                 )__this_02,0,0x25,0,0x26,0,0x27,
                                                                 (void *)0x0);
                                                      unaff_r6 = (FrUIText *)0x0;
                                                      if (pOVar27->soundVolumeSlider !=
                                                          (UISliderCustomize *)0x0) {
                                                        UISliderCustomize::Create
                                                                  (pOVar27->soundVolumeSlider,ui,
                                                                   (UISliderCustomize_UISliderStruct
                                                                    *)__this_02,(void *)0x0);
                                                        UVar57 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)auStack_104,
                                                                            (int)ui,0,0,(void *)0x25
                                                                           );
                                                        if (pOVar27->soundVolumeSlider !=
                                                            (UISliderCustomize *)0x0) {
                                                          __this_02 = (FrUIText *)0x0;
                                                          rct_00.m_YMin = (float)extraout_s5_00;
                                                          rct_00.m_XMin = (float)extraout_s4_00;
                                                          rct_00.m_Width = (float)extraout_s6_00;
                                                          rct_00.m_Height = extraout_s7_00;
                                                          UISliderCustomize::SetScroller
                                                                    (pOVar27->soundVolumeSlider,
                                                                     UVar57.m_XMin,UVar57.m_YMin,
                                                                     UVar57.m_Width,UVar57.m_Height,
                                                                     rct_00,(void *)0x0);
                                                          unaff_r6 = (FrUIText *)auStack_104._12_4_;
                                                          if (pOVar27->soundVolumeSlider !=
                                                              (UISliderCustomize *)0x0) {
                                                            auVar64._4_12_ = UVar57._4_12_;
                                                            auVar64._0_4_ = pOVar27->soundVolume;
                                                            uVar68 = FloatVectorMult(auVar64._0_8_,
                                                                                     unaff_d8,2,0x20
                                                                                    );
                                                            uVar68 = FPToFixed(uVar68,0,0,3,0x20);
                                                            uVar68 = FixedToFP(uVar68,0,0,0,0x20);
                                                            UISliderCustomize::SetSelection
                                                                      (pOVar27->soundVolumeSlider,
                                                                       (float)uVar68,
                                                                       (void *)(float)uVar68);
                                                            pUVar22 = pOVar27->stateMgr;
                                                            pUVar23 = extraout_r2_06;
                                                            if (pUVar22 != (UIStateManager *)0x0) {
                                                              pUVar23 = pUVar22->m_UIManager;
                                                            }
                                                            unaff_r6 = (FrUIText *)
                                                                       auStack_104._12_4_;
                                                            if (pUVar22 != (UIStateManager *)0x0 &&
                                                                pUVar23 != (UIManager *)0x0) {
                                                              pUVar30 = pOVar27->soundVolumeSlider;
                                                              func_0x00e97d5c(&fStack_4c,6);
                                                              (*(code *)*puStack_48)
                                                                        (fStack_4c,pUVar30);
                                                              unaff_r6 = (FrUIText *)
                                                                         PTR_DAT_0127efd4;
                                                              __this_02 = (FrUIText *)
                                                                          func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127efd4);
                                                  UISliderSwitch::_ctor
                                                            ((UISliderSwitch *)__this_02,(void *)0x0
                                                            );
                                                  pOVar27->music = (UISliderSwitch *)__this_02;
                                                  if (__this_02 != (FrUIText *)0x0) {
                                                    UISliderSwitch::Create
                                                              ((UISliderSwitch *)__this_02,ui,
                                                               (void *)0x0);
                                                    InitMusic(pOVar27,method_00);
                                                    pUVar22 = pOVar27->stateMgr;
                                                    pUVar23 = extraout_r2_07;
                                                    if (pUVar22 != (UIStateManager *)0x0) {
                                                      pUVar23 = pUVar22->m_UIManager;
                                                    }
                                                    if (pUVar22 != (UIStateManager *)0x0 &&
                                                        pUVar23 != (UIManager *)0x0) {
                                                      pUVar44 = pOVar27->music;
                                                      func_0x00e97d5c(&fStack_4c,6);
                                                      (*(code *)*puStack_48)(fStack_4c,pUVar44);
                                                      __this_02 = (FrUIText *)
                                                                  func_0x00e919f4(unaff_r6->klass);
                                                      UISliderSwitch::_ctor
                                                                ((UISliderSwitch *)__this_02,
                                                                 (void *)0x0);
                                                      pOVar27->sound = (UISliderSwitch *)__this_02;
                                                      if (__this_02 != (FrUIText *)0x0) {
                                                        UISliderSwitch::Create
                                                                  ((UISliderSwitch *)__this_02,ui,
                                                                   (void *)0x0);
                                                        InitSound(pOVar27,method_01);
                                                        pUVar22 = pOVar27->stateMgr;
                                                        pUVar23 = extraout_r2_08;
                                                        if (pUVar22 != (UIStateManager *)0x0) {
                                                          pUVar23 = pUVar22->m_UIManager;
                                                        }
                                                        unaff_r6 = (FrUIText *)puVar10;
                                                        if (pUVar22 != (UIStateManager *)0x0 &&
                                                            pUVar23 != (UIManager *)0x0) {
                                                          pUVar44 = pOVar27->sound;
                                                          func_0x00e97d5c(&fStack_4c,6);
                                                          (*(code *)*puStack_48)(fStack_4c,pUVar44);
                                                          __this_02 = (FrUIText *)
                                                                      func_0x00e919f4(*(undefined4 *
                                                                                       )
                                                  PTR_DAT_0127d890);
                                                  UIClickButton::_ctor
                                                            ((UIClickButton *)__this_02,(void *)0x0)
                                                  ;
                                                  pOVar27->backBtn = (UIClickButton *)__this_02;
                                                  if (__this_02 != (FrUIText *)0x0) {
                                                    UIButtonBase::AddObject
                                                              ((UIButtonBase *)__this_02,0,ui,0,
                                                               *(void **)(*(int *)(*(int *)puVar10 +
                                                                                  0x50) + 4),
                                                               (void *)0x0);
                                                    if (pOVar27->backBtn != (UIClickButton *)0x0) {
                                                      UIButtonBase::AddObject
                                                                ((UIButtonBase *)pOVar27->backBtn,1,
                                                                 ui,0,*(void **)(*(int *)(*(int *)
                                                  puVar10 + 0x50) + 8),(void *)0x0);
                                                  pUVar46 = pOVar27->backBtn;
                                                  __this_02 = (FrUIText *)0x0;
                                                  if (pUVar46 != (UIClickButton *)0x0) {
                                                    UVar57 = UIButtonBase::GetObjectRect
                                                                       ((UIButtonBase *)
                                                                        (auStack_124 + 0x10),
                                                                        (int)pUVar46,(void *)0x0);
                                                    UIClickButton::set_Rect
                                                              (pUVar46,UVar57,
                                                               (void *)auStack_124._16_4_);
                                                    pUVar29 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar6)
                                                    ;
                                                    UIImage::_ctor(pUVar29,(void *)0x0);
                                                    pOVar27->decorateImg = pUVar29;
                                                    __this_02 = (FrUIText *)0x0;
                                                    if (pUVar29 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar29,ui,0,
                                                                         *(void **)(*(int *)(*(int *
                                                  )puVar10 + 0x50) + 0x10),(void *)0x0);
                                                  __this_02 = (FrUIText *)pOVar27->decorateImg;
                                                  if (__this_02 != (FrUIText *)0x0) {
                                                    UVar57 = UIImage::GetObjectRect
                                                                       ((UIImage *)auStack_124,
                                                                        __this_02);
                                                    UIImage::set_Rect((UIImage *)__this_02,UVar57,
                                                                      (void *)auStack_124._0_4_);
                                                    pUVar22 = pOVar27->stateMgr;
                                                    pUVar23 = extraout_r2_09;
                                                    if (pUVar22 != (UIStateManager *)0x0) {
                                                      pUVar23 = pUVar22->m_UIManager;
                                                    }
                                                    if (pUVar22 != (UIStateManager *)0x0 &&
                                                        pUVar23 != (UIManager *)0x0) {
                                                      pUVar29 = pOVar27->decorateImg;
                                                      func_0x00e97d5c(&fStack_4c,6);
                                                      (*(code *)*puStack_48)(fStack_4c,pUVar29);
                                                      pUVar22 = pOVar27->stateMgr;
                                                      pUVar23 = extraout_r2_10;
                                                      if (pUVar22 != (UIStateManager *)0x0) {
                                                        pUVar23 = pUVar22->m_UIManager;
                                                      }
                                                      if (pUVar22 != (UIStateManager *)0x0 &&
                                                          pUVar23 != (UIManager *)0x0) {
                                                        pUVar46 = pOVar27->backBtn;
                                                        func_0x00e97d5c(&fStack_4c,6);
                                                        (*(code *)*puStack_48)(fStack_4c,pUVar46);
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
      }
    }
  }
LAB_001fb5ae:
  pFVar31 = (FrFont *)func_0x00e899f0();
  uStack_15c = 0x1fb5b3;
  UStack_1c8.a = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_1b8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_1b4 = *(FrFont **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_02 = &pvStack_1a0;
  method_04 = &pvStack_1b0;
  lStack_1d0 = (ulonglong)(uint)UStack_1c8.a << 0x20;
  UStack_1c8.g = (float)pFStack_1b4;
  UStack_1c8.r = (float)pvStack_1b8;
  pvStack_1a0 = (void *)0x0;
  pvStack_1b0 = (void *)0x0;
  UStack_1c8.b = 0.0;
  pvStack_1ac = (void *)UStack_1c8.a;
  pvStack_1a8 = pvStack_1b8;
  pFStack_1a4 = pFStack_1b4;
  pvStack_19c = (void *)UStack_1c8.a;
  pvStack_198 = pvStack_1b8;
  pFStack_194 = pFStack_1b4;
  auStack_190 = (undefined1  [8])unaff_d8;
  ppppvStack_160 = &pppvStack_24;
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    __this_02 = pRVar28->vUI;
  }
  if (pRVar28 != (Res2DManager *)0x0 && __this_02 != (FrUIText *)0x0) {
    if ((uint)__this_02->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((UISliderSwitch *)pFVar31[1]._cellWidth != (UISliderSwitch *)0x0) {
      __this_02 = __this_02->m_SpriteSet;
      unaff_r6 = (FrUIText *)0x0;
      UISliderSwitch::SetBackground
                ((UISliderSwitch *)pFVar31[1]._cellWidth,(UnitUI *)__this_02,0,0x29,(void *)0x0);
      if ((UISliderSwitch *)pFVar31[1]._cellWidth != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  ((UISliderSwitch *)pFVar31[1]._cellWidth,(UnitUI *)__this_02,0,0x28,(void *)0x0);
        __this_02 = (FrUIText *)pFVar31[1]._cellWidth;
        pvVar39 = extraout_r1_06;
        if (__this_02 != (FrUIText *)0x0) {
          pvVar39 = (void *)(__this_02->m_Color).a;
        }
        if (__this_02 != (FrUIText *)0x0 && pvVar39 != (void *)0x0) {
          unaff_r6 = (FrUIText *)&pvStack_1e0;
          UVar57 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
          pvStack_1a0 = pvStack_1e0;
          pvStack_19c = pvStack_1dc;
          pvStack_198 = pvStack_1d8;
          pFStack_194 = pFStack_1d4;
          UnityEngine.Rect::get_x(UVar57,method_02);
          iVar25 = pFVar31[1]._cellWidth;
          pvVar39 = extraout_r1_07;
          if (iVar25 != 0) {
            pvVar39 = *(void **)(iVar25 + 0x54);
          }
          method_02 = extraout_r0_03;
          if (iVar25 != 0 && pvVar39 != (void *)0x0) {
            unaff_r6 = (FrUIText *)&pvStack_1f0;
            UVar57 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
            pvStack_1b0 = pvStack_1f0;
            pvStack_1ac = pvStack_1ec;
            pvStack_1a8 = pvStack_1e8;
            pFStack_1a4 = pFStack_1e4;
            UnityEngine.Rect::get_y(UVar57,method_04);
            iVar25 = pFVar31[1]._cellWidth;
            pvVar39 = extraout_r1_08;
            if (iVar25 != 0) {
              pvVar39 = *(void **)(iVar25 + 0x54);
            }
            method_04 = extraout_r0_04;
            if (iVar25 != 0 && pvVar39 != (void *)0x0) {
              unaff_r6 = (FrUIText *)(auStack_208 + 8);
              UVar57 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
              UStack_1c8.b = (float)auStack_208._8_4_;
              UStack_1c8.a = (float)pvStack_1fc;
              pvStack_1b8 = pvStack_1f8;
              pFStack_1b4 = pFStack_1f4;
              UnityEngine.Rect::get_width(UVar57,&UStack_1c8.b);
              iVar25 = pFVar31[1]._cellWidth;
              pvVar39 = (void *)0x0;
              if (iVar25 != 0) {
                pvVar39 = *(void **)(iVar25 + 0x54);
              }
              if (iVar25 != 0 && pvVar39 != (void *)0x0) {
                unaff_r6 = (FrUIText *)(auStack_220 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_05,extraout_r0_05);
                method_02 = (void **)0x0;
                UVar57 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f8000003f800000
                                          ,2);
                lStack_1d0 = auStack_220._16_8_;
                UStack_1c8.r = (float)auStack_208._0_4_;
                UStack_1c8.g = (float)auStack_208._4_4_;
                fVar55 = UnityEngine.Rect::get_height(UVar57,&lStack_1d0);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)__this_02,fVar55,extraout_var_09._0_4_,
                           extraout_var_09._4_4_,extraout_var_09._8_4_,(void *)unaff_d8);
                __this_02 = (FrUIText *)pFVar31[1]._cellWidth;
                pvVar39 = extraout_r1_09;
                if (__this_02 != (FrUIText *)0x0) {
                  pvVar39 = (void *)(__this_02->m_Color).a;
                }
                if (__this_02 != (FrUIText *)0x0 && pvVar39 != (void *)0x0) {
                  unaff_r6 = (FrUIText *)0x0;
                  UVar57 = UIImage::get_Rect((UIImage *)auStack_220,pvVar39);
                  rct_01.m_XMin = UVar57.m_Height;
                  rct_01.m_YMin = (float)extraout_s4_01;
                  rct_01.m_Height = (float)extraout_s6_01;
                  rct_01.m_Width = (float)extraout_s5_01;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)__this_02,UVar57.m_XMin,UVar57.m_YMin,UVar57.m_Width,
                             rct_01,(void *)0x0);
                  iVar25 = pFVar31[1]._cellWidth;
                  pUVar32 = (UIScroller *)0x0;
                  if (iVar25 != 0) {
                    pUVar32 = *(UIScroller **)(iVar25 + 0x3c);
                  }
                  if (iVar25 != 0 && pUVar32 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar32,UVar57.m_XMin,(void *)0x3c83126f);
                    if ((UserState *)pFVar31->_texWidth != (UserState *)0x0) {
                      bVar12 = UserState::GetPlayMusic((UserState *)pFVar31->_texWidth,(void *)0x0);
                      *(bool *)&pFVar31[1]._cellxOffset = bVar12;
                      if ((UISliderSwitch *)pFVar31[1]._cellWidth != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection
                                  ((UISliderSwitch *)pFVar31[1]._cellWidth,bVar12 ^ 1,(void *)0x0);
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
  iVar25 = func_0x00e899f0();
  fStack_244 = 2.91276e-39;
  auStack_2b0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_2b0._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_2b0._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_03 = (FrUIText *)&pvStack_290;
  method_05 = (FrUIText *)(auStack_2b0 + 0x10);
  pFVar43 = (FrUIText *)auStack_2b0;
  auStack_2d0._16_8_ = (ulonglong)(uint)auStack_2b0._4_4_ << 0x20;
  auStack_2d0._28_4_ = auStack_2b0._12_4_;
  auStack_2d0._24_4_ = auStack_2b0._8_4_;
  pvStack_290 = (void *)0x0;
  auStack_2b0._16_4_ = 0.0;
  auStack_2b0._0_4_ = (void *)0x0;
  auStack_2b0._20_4_ = auStack_2b0._4_4_;
  auStack_2b0._24_4_ = auStack_2b0._8_4_;
  auStack_2b0._28_4_ = auStack_2b0._12_4_;
  pvStack_28c = (void *)auStack_2b0._4_4_;
  pvStack_288 = (void *)auStack_2b0._8_4_;
  pFStack_284 = (FrFont *)auStack_2b0._12_4_;
  aUStack_280[0]._0_8_ = unaff_d8;
  aUStack_280[0]._8_8_ = unaff_d9;
  ppvStack_260 = method_02;
  pfStack_25c = &UStack_1c8.b;
  ppvStack_258 = method_04;
  pFStack_254 = pFVar31;
  pFStack_250 = __this_02;
  pFStack_24c = unaff_r6;
  pppppvStack_248 = &ppppvStack_160;
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    __this_02 = pRVar28->vUI;
  }
  if (pRVar28 != (Res2DManager *)0x0 && __this_02 != (FrUIText *)0x0) {
    if ((uint)__this_02->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar25 + 0x40) != (UISliderSwitch *)0x0) {
      __this_02 = __this_02->m_SpriteSet;
      unaff_r6 = (FrUIText *)0x0;
      UISliderSwitch::SetBackground
                (*(UISliderSwitch **)(iVar25 + 0x40),(UnitUI *)__this_02,0,0x24,(void *)0x0);
      if (*(UISliderSwitch **)(iVar25 + 0x40) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  (*(UISliderSwitch **)(iVar25 + 0x40),(UnitUI *)__this_02,0,0x23,(void *)0x0);
        __this_02 = *(FrUIText **)(iVar25 + 0x40);
        pvVar39 = extraout_r1_10;
        if (__this_02 != (FrUIText *)0x0) {
          pvVar39 = (void *)(__this_02->m_Color).a;
        }
        if (__this_02 != (FrUIText *)0x0 && pvVar39 != (void *)0x0) {
          unaff_r6 = (FrUIText *)auStack_2d0;
          UVar57 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
          pvStack_290 = (void *)auStack_2d0._0_4_;
          pvStack_28c = (void *)auStack_2d0._4_4_;
          pvStack_288 = (void *)auStack_2d0._8_4_;
          pFStack_284 = (FrFont *)auStack_2d0._12_4_;
          UnityEngine.Rect::get_x(UVar57,method_03);
          iVar26 = *(int *)(iVar25 + 0x40);
          pvVar39 = extraout_r1_11;
          if (iVar26 != 0) {
            pvVar39 = *(void **)(iVar26 + 0x54);
          }
          method_03 = extraout_r0_06;
          if (iVar26 != 0 && pvVar39 != (void *)0x0) {
            unaff_r6 = (FrUIText *)(auStack_2f0 + 0x10);
            UVar57 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
            auStack_2b0._16_4_ = auStack_2f0._16_4_;
            auStack_2b0._20_4_ = pvStack_2dc;
            auStack_2b0._24_4_ = pvStack_2d8;
            auStack_2b0._28_4_ = pFStack_2d4;
            UnityEngine.Rect::get_y(UVar57,method_05);
            iVar26 = *(int *)(iVar25 + 0x40);
            pvVar39 = extraout_r1_12;
            if (iVar26 != 0) {
              pvVar39 = *(void **)(iVar26 + 0x54);
            }
            method_05 = extraout_r0_07;
            if (iVar26 != 0 && pvVar39 != (void *)0x0) {
              unaff_r6 = (FrUIText *)auStack_2f0;
              UVar57 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
              auStack_2b0._0_4_ = auStack_2f0._0_4_;
              auStack_2b0._4_4_ = auStack_2f0._4_4_;
              auStack_2b0._8_4_ = auStack_2f0._8_4_;
              auStack_2b0._12_4_ = auStack_2f0._12_4_;
              UnityEngine.Rect::get_width(UVar57,pFVar43);
              iVar26 = *(int *)(iVar25 + 0x40);
              pvVar39 = (void *)0x0;
              if (iVar26 != 0) {
                pvVar39 = *(void **)(iVar26 + 0x54);
              }
              if (iVar26 != 0 && pvVar39 != (void *)0x0) {
                unaff_r6 = (FrUIText *)(auStack_310 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_08,extraout_r0_08);
                method_03 = (FrUIText *)0x0;
                UVar57 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0x3f8000003f800000
                                          ,2);
                auStack_2d0._16_8_ = auStack_310._16_8_;
                auStack_2d0._24_8_ = auStack_310._24_8_;
                fVar55 = UnityEngine.Rect::get_height(UVar57,auStack_2d0 + 0x10);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)__this_02,fVar55,extraout_var_10._0_4_,
                           extraout_var_10._4_4_,extraout_var_10._8_4_,(void *)unaff_d8);
                __this_02 = *(FrUIText **)(iVar25 + 0x40);
                pvVar39 = extraout_r1_13;
                if (__this_02 != (FrUIText *)0x0) {
                  pvVar39 = (void *)(__this_02->m_Color).a;
                }
                if (__this_02 != (FrUIText *)0x0 && pvVar39 != (void *)0x0) {
                  unaff_r6 = (FrUIText *)0x0;
                  UVar57 = UIImage::get_Rect((UIImage *)auStack_310,pvVar39);
                  rct_02.m_XMin = UVar57.m_Height;
                  rct_02.m_YMin = (float)extraout_s4_02;
                  rct_02.m_Height = (float)extraout_s6_02;
                  rct_02.m_Width = (float)extraout_s5_02;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)__this_02,UVar57.m_XMin,UVar57.m_YMin,UVar57.m_Width,
                             rct_02,(void *)0x0);
                  iVar26 = *(int *)(iVar25 + 0x40);
                  pUVar32 = (UIScroller *)0x0;
                  if (iVar26 != 0) {
                    pUVar32 = *(UIScroller **)(iVar26 + 0x3c);
                  }
                  if (iVar26 != 0 && pUVar32 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar32,UVar57.m_XMin,(void *)0x3c83126f);
                    if (*(UserState **)(iVar25 + 0xc) != (UserState *)0x0) {
                      bVar12 = UserState::GetPlaySound(*(UserState **)(iVar25 + 0xc),(void *)0x0);
                      *(bool *)(iVar25 + 0x45) = bVar12;
                      if (*(UISliderSwitch **)(iVar25 + 0x40) != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection
                                  (*(UISliderSwitch **)(iVar25 + 0x40),bVar12 ^ 1,(void *)0x0);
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
  pOVar27 = (OptionsInGameUI *)func_0x00e899f0();
  pvStack_334 = (void *)0x1fb977;
  pFVar45 = (FrUIText *)0x141e4e0;
  ppppppvStack_338 = &pppppvStack_248;
  if (cRam0141e4e0 == '\0') {
    uVar21 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar21;
    cRam0141e4e0 = '\x01';
  }
  if (pOVar27->state != 2) {
    if (pOVar27->state == 0) {
      pOVar27->state = 2;
      Create(pOVar27,(void *)0x2);
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar39 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar39 != (void *)0x0) {
    method_05 = (FrUIText *)((int)pvVar39 + 0x2c);
    method_03 = (FrUIText *)0x0;
    do {
      if ((int)*(FrUIText **)((int)pvVar39 + 0xc) <= (int)method_03) {
        return;
      }
      if (*(FrUIText **)((int)pvVar39 + 0xc) <= method_03) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pOVar27->stateMgr == (UIStateManager *)0x0) break;
      auVar5 = *(undefined1 (*) [12])&method_05[-1].m_Color.b;
      pFVar43 = (FrUIText *)method_05[-1].m_TextHeight;
      unaff_r6 = (FrUIText *)method_05[-1].m_zoom;
      __this_02 = (FrUIText *)method_05[-1].m_AlignStyle;
      pFVar45 = (FrUIText *)method_05[-1].m_TextWidth;
      uVar1 = method_05[-0xffffffff00000001].m_TextHeight;
      uVar2 = method_05[-0xffffffff00000001].m_TextWidth;
      uVar3 = method_05[-0xffffffff00000001].m_AlignStyle;
      uVar4 = method_05[-0xffffffff00000001].m_zoom;
      touch.tapCount = uVar4;
      touch.deltaTime = (float)uVar3;
      touch.deltaPosition.y = (float)uVar2;
      touch.deltaPosition.x = (float)uVar1;
      pvVar40 = method_05->klass;
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pOVar27->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar12) {
        pUVar22 = pOVar27->stateMgr;
        pUVar23 = (UIManager *)0x0;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar23 = pUVar22->m_UIManager;
        }
        if (pUVar22 == (UIStateManager *)0x0 || pUVar23 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar40;
        touch._0_12_ = auVar5;
        UIManager::HandleInput(pUVar23,touch,(void *)0x0);
      }
      method_05 = (FrUIText *)&method_05->m_Visible;
      method_03 = (FrUIText *)((int)&method_03->klass + 1);
    } while( true );
  }
  uVar68 = func_0x00e899f0();
  iVar26 = (int)((ulonglong)uVar68 >> 0x20);
  iVar25 = (int)uVar68;
  uStack_384 = HandleEvent + 1;
  auVar65._8_8_ = extraout_var_11._4_8_;
  auVar65._4_4_ = extraout_r3_02;
  auVar65._0_4_ = extraout_r3_02;
  pFStack_394 = pFVar45;
  pFStack_390 = __this_02;
  pFStack_38c = unaff_r6;
  pFStack_388 = (FrUIText *)&ppppppvStack_338;
  if (iVar26 == *(int *)(iVar25 + 0x40)) {
    *(bool *)(iVar25 + 0x45) = extraout_r3_02 == 0.0;
    pFVar52 = *(FrUIText **)(iVar25 + 0xc);
    if (pFVar52 != (FrUIText *)0x0) {
      uStack_384 = HandleEvent + 1;
      pFVar48 = (FrUIText *)&pFStack_388;
      ppFVar49 = &pFStack_38c;
      *(bool *)((int)&pFVar52->m_AlignStyle + 1) = extraout_r3_02 == 0.0;
      pFStack_38c = pFVar45;
      pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (!bVar12) {
        return;
      }
      pFVar45 = (FrUIText *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pFVar45 == (FrUIText *)0x0) {
        pFVar53 = (FrUIText *)0x167c13;
        pFVar33 = (FrUIText *)func_0x00e899f0();
        uVar54 = extraout_r1_00;
code_r0x00167c14:
        ppFVar49[-1] = pFVar53;
        pFVar53 = (FrUIText *)(ppFVar49 + -2);
        pFVar53->klass = pFVar48;
        ppFVar49[-3] = pFVar52;
        *(undefined1 *)&pFVar33->m_AlignStyle = uVar54;
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar19 != (AudioManager *)0x0) {
          uVar54 = (char)pFVar33->m_AlignStyle == '\0';
          pFVar45 = ppFVar49[-3];
          pFVar33 = pFVar53->klass;
          pFVar52 = ppFVar49[-1];
          goto AudioManager_SetMusicMute;
        }
        uVar68 = func_0x00e899f0();
        pFVar45 = (FrUIText *)((ulonglong)uVar68 >> 0x20);
        ppFVar49[-4] = (FrUIText *)0x167c5f;
        pFVar52 = (FrUIText *)(ppFVar49 + -5);
        pFVar52->klass = pFVar53;
        ppFVar51 = ppFVar49 + -6;
        *ppFVar51 = pFVar33;
        *(FrUIText **)((int)uVar68 + 0x6c) = pFVar45;
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        uVar68 = CONCAT44(pFVar45,pAVar19);
        if (pAVar19 != (AudioManager *)0x0) {
          pFVar45 = *ppFVar51;
          pFVar33 = pFVar52->klass;
          pFVar52 = ppFVar49[-4];
          ppFVar50 = ppFVar49 + -3;
          goto AudioManager_SetSoundVolume;
        }
        uVar68 = func_0x00e899f0();
        pFVar33 = (FrUIText *)((ulonglong)uVar68 >> 0x20);
        ppFVar49[-7] = (FrUIText *)0x167c9f;
        pFVar48 = (FrUIText *)(ppFVar49 + -8);
        pFVar48->klass = pFVar52;
        ppFVar49[-9] = pFVar45;
        *(FrUIText **)((int)uVar68 + 0x68) = pFVar33;
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar19 == (AudioManager *)0x0) {
          uVar68 = func_0x00e899f0();
          iVar26 = (int)((ulonglong)uVar68 >> 0x20);
          iVar25 = (int)uVar68;
          ppFVar49[-10] = (FrUIText *)0x167cdf;
          ppFVar49[-0xb] = pFVar48;
          ppFVar49[-0xc] = unaff_r6;
          ppFVar49[-0xd] = __this_02;
          ppFVar49[-0xe] = pFVar33;
          ppFVar49[-0xf] = method_05;
          ppFVar49[-0x10] = pFVar43;
          ppFVar49[-0x11] = method_03;
          puVar42 = (undefined8 *)((uint)(ppFVar49 + -0x21) & 0xfffffff0);
          *puVar42 = unaff_d8;
          puVar42[1] = unaff_d9;
          puVar42[2] = unaff_d10;
          puVar42[3] = unaff_d11;
          puVar42[4] = unaff_d12;
          puVar42[5] = unaff_d13;
          puVar42[6] = unaff_d14;
          puVar42[7] = unaff_d15;
          cVar11 = cRam0141da00;
          *(undefined **)((int)puVar42 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar42 + -3) = &UNK_0125a59c;
          *(FrUIText ***)((int)puVar42 - 0x14) = ppFVar49 + -0xb;
          *(undefined8 **)((int)puVar42 - 0xc) = puVar42 + -10;
          *(undefined **)(puVar42 + -2) = &UNK_00167e1d;
          __Unwind_SjLj_Register((int)puVar42 - 0x34);
          if (cVar11 == '\0') {
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0xd6);
            *(undefined4 *)PTR_DAT_0127cb44 = uVar21;
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            uVar21 = func_0x00e8f1d0(0x3a4);
            *(undefined4 *)PTR_DAT_0127e69c = uVar21;
            cRam0141da00 = '\x01';
          }
          *(undefined4 *)(puVar42 + -7) = *(undefined4 *)(iVar25 + 0xa8);
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar42 + -7),(void *)0x0);
          iVar20 = *(int *)PTR_DAT_0127cb44;
          if ((*(byte *)(iVar20 + 0xad) & 1) == 0) {
            *(int *)((int)puVar42 - 0x3c) = iVar25;
          }
          else {
            iVar38 = *(int *)(iVar20 + 0x60);
            *(undefined **)(puVar42 + -8) = PTR_DAT_0127cb44;
            *(int *)((int)puVar42 - 0x3c) = iVar25;
            if (iVar38 == 0) {
              *(int *)((int)puVar42 - 0x44) = iVar26;
              *(undefined4 *)(puVar42 + -6) = 1;
              func_0x00e97f1c();
              iVar26 = *(int *)((int)puVar42 - 0x44);
              iVar20 = **(int **)(puVar42 + -8);
            }
          }
          iVar25 = *(int *)(*(int *)(iVar20 + 0x50) + 0x80);
          *(undefined4 *)(puVar42 + -6) = 2;
          iVar25 = UnityEngine.Mathf::Min((void *)0x0,iVar25,iVar26,(void *)0x0);
          pSVar34 = *(System_String **)PTR_DAT_0127e69c;
          *(undefined4 *)(puVar42 + -6) = 3;
          pSVar34 = AntiCracking::CryptBufferStr((void *)0x0,iVar25,pSVar34,(void *)0x0);
          *(System_String **)(*(int *)((int)puVar42 - 0x3c) + 0x38) = pSVar34;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar42 + -7),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar42 - 0x34);
          return;
        }
        pFVar53 = ppFVar49[-9];
        pFVar45 = pFVar48->klass;
        pFVar52 = ppFVar49[-7];
      }
      else {
        bStackY_420 = *(char *)((int)&pFVar52->m_AlignStyle + 1) == '\0';
        pFStack_394 = pFStack_38c;
        puStackY_3ec = (undefined1 *)&pUStackY_450;
        ppFVar49 = (FrUIText **)&pUStackY_450;
        pFVar33 = (FrUIText *)(uint)bRam0141c444;
        puStackY_3fc = PTR____gxx_personality_sj0_0127c070;
        puStackY_3f8 = &UNK_01257d78;
        puStackY_3f0 = &UNK_00066e55;
        pFStackY_3f4 = pFVar48;
        UStackY_3e0._0_8_ = unaff_d8;
        UStackY_3e0._8_8_ = unaff_d9;
        pFStack_39c = pFVar43;
        pFStack_398 = method_05;
        pFStack_390 = __this_02;
        pFStack_38c = unaff_r6;
        func_0x00e0bfbc(auStackY_414);
        unaff_r6 = pFVar33;
        if (pFVar33 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar21;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar21;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar21;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar21;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar21;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
          bRam0141c444 = 1;
        }
        __this_02 = (FrUIText *)0xffffffff;
        *(bool *)&(pFVar45->m_Rect).m_XMin = bStackY_420;
        pFStackY_410 = (FrUIText *)0xffffffff;
        pSStackY_41c = (System_Collections_ArrayList *)
                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
        pFStackY_410 = (FrUIText *)0xffffffff;
        System.Collections.ArrayList::_ctor(pSStackY_41c,(void *)0x0);
        pFStackY_410 = (FrUIText *)0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pFVar45,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          pFStackY_410 = (FrUIText *)0xffffffff;
          func_0x00e97d5c(&uStackY_428,4);
          pFStackY_410 = (FrUIText *)0xffffffff;
          iStackY_418 = (*(code *)*puStackY_424)(uStackY_428);
          if (iStackY_418 == 0) {
            pFStackY_410 = (FrUIText *)0xc;
            uVar68 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar68 = CONCAT44(PTR_DAT_0127c754,&uStackY_430);
            puStackY_444 = (undefined4 *)PTR_DAT_0127c754;
            puStackY_448 = (undefined4 *)PTR_DAT_0127ccbc;
            puStackY_44c = (undefined4 *)PTR_DAT_0127cf5c;
          }
          while( true ) {
            pFStackY_410 = unaff_r6;
            func_0x00e97d9c((int)uVar68,1,*(undefined4 *)((ulonglong)uVar68 >> 0x20),iStackY_418);
            pFStackY_410 = (FrUIText *)0xe;
            iVar25 = (*(code *)*puStackY_42c)(uStackY_430);
            pFVar45 = (FrUIText *)PTR_DAT_0127c314;
            if (iVar25 == 0) break;
            pFStackY_410 = (FrUIText *)0x1;
            func_0x00e97d9c(&uStackY_440,0,*puStackY_444,iStackY_418);
            pFStackY_410 = (FrUIText *)0x2;
            uVar21 = (*(code *)*puStackY_43c)(uStackY_440);
            pFStackY_410 = (FrUIText *)0x3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStackY_448);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              pFStackY_410 = (FrUIText *)0x4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_01;
            }
            pFStackY_410 = (FrUIText *)0x5;
            pUStackY_450 = (UnityEngine_GameObject *)pUVar18;
            pSVar34 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar34 == (System_String *)0x0) {
              pFStackY_410 = (FrUIText *)0x6;
              pSVar34 = (System_String *)func_0x00e899f0();
            }
            pFStackY_410 = (FrUIText *)0x7;
            bVar12 = System.String::StartsWith(pSVar34,(System_String *)*puStackY_44c,(void *)0x0);
            uVar68 = CONCAT44(puStackY_444,&uStackY_430);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              pFStackY_410 = (FrUIText *)0x8;
              pUStackY_450 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUStackY_450,(void *)0x0);
              if (pSStackY_41c == (System_Collections_ArrayList *)0x0) {
                pFStackY_410 = (FrUIText *)0x9;
                func_0x00e899f0();
              }
              pFStackY_410 = (FrUIText *)0xa;
              func_0x00e97d5c(&uStackY_438,0x1e,pSStackY_41c);
              pFStackY_410 = (FrUIText *)0xb;
              (*(code *)*puStackY_434)(uStackY_438,pUStackY_450);
              unaff_r6 = (FrUIText *)0xd;
              uVar68 = CONCAT44(puStackY_444,&uStackY_430);
            }
          }
          method_03 = (FrUIText *)0x0;
          __this_02 = (FrUIText *)0x71;
          unaff_r6 = (FrUIText *)0xffffffff;
          pFStackY_410 = (FrUIText *)0xffffffff;
          iVar25 = func_0x00e91ac4(iStackY_418,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar25 != 0) {
            pFStackY_410 = (FrUIText *)0xffffffff;
            func_0x00e97d9c(&uStackY_428,0,pFVar45->klass);
            pFStackY_410 = (FrUIText *)0xffffffff;
            (*(code *)*puStackY_424)(uStackY_428);
          }
          if (pSStackY_41c != (System_Collections_ArrayList *)0x0) {
            pFVar45 = (FrUIText *)0xffffffff;
            pFStackY_410 = (FrUIText *)0xffffffff;
            func_0x00e97d5c(&uStackY_428,0x17,pSStackY_41c);
            pFStackY_410 = (FrUIText *)0xffffffff;
            puStackY_444 = (undefined4 *)(*(code *)*puStackY_424)(uStackY_428);
            pFVar43 = (FrUIText *)PTR_DAT_0127c9a8;
            method_05 = (FrUIText *)PTR_DAT_0127c9a4;
            method_03 = (FrUIText *)PTR_DAT_0127c388;
            if (0 < (int)puStackY_444) {
              __this_02 = (FrUIText *)0x0;
              puStackY_448 = (undefined4 *)PTR_DAT_0127c750;
              do {
                pFStackY_410 = (FrUIText *)0xffffffff;
                func_0x00e97d5c(&uStackY_428,0x15,pSStackY_41c);
                pFStackY_410 = (FrUIText *)0xffffffff;
                uVar21 = (*(code *)*puStackY_424)(uStackY_428,__this_02);
                pFStackY_410 = (FrUIText *)0xffffffff;
                unaff_r6 = (FrUIText *)func_0x00065ed8(uVar21,*puStackY_448);
                if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                  pFStackY_410 = (FrUIText *)0xffffffff;
                  func_0x00e97f1c();
                }
                pFStackY_410 = (FrUIText *)0xffffffff;
                pSVar16 = System.Type::GetTypeFromHandle
                                    ((void *)0x0,(System_RuntimeTypeHandle)method_05->klass,
                                     (void *)0x0);
                if (unaff_r6 == (FrUIText *)0x0) goto LAB_00066fce;
                pFStackY_410 = (FrUIText *)0xffffffff;
                pUVar17 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != pFVar43->klass)
                    ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                pFStackY_410 = (FrUIText *)0xffffffff;
                UnityEngine.AudioSource::set_mute
                          ((UnityEngine_AudioSource *)pUVar17,bStackY_420,(void *)0x0);
                __this_02 = (FrUIText *)((int)&__this_02->klass + 1);
              } while ((int)__this_02 < (int)puStackY_444);
            }
            func_0x00e0bfa4(auStackY_414);
            return;
          }
LAB_00066fce:
          pFStackY_410 = (FrUIText *)0xffffffff;
          func_0x00e899f0();
        }
        pFStackY_410 = __this_02;
        func_0x00e899f0();
        pFStackY_410 = (FrUIText *)0xffffffff;
        func_0x00047c54(method_03);
        pFStackY_410 = (FrUIText *)0xffffffff;
        pFVar52 = (FrUIText *)0x66ff5;
        func_0x00e0bfa0();
        pAVar19 = (AudioManager *)((int)__this_02 >> 5);
        pFVar33 = (FrUIText *)(extraout_r3 << 4);
        uVar54 = extraout_r1;
AudioManager_SetMusicMute:
        *(FrUIText **)((int)ppFVar49 + -4) = pFVar52;
        *(FrUIText **)((int)ppFVar49 + -8) = pFVar33;
        *(FrUIText **)((int)ppFVar49 + -0xc) = unaff_r6;
        *(FrUIText **)((int)ppFVar49 + -0x10) = __this_02;
        *(FrUIText **)((int)ppFVar49 + -0x14) = pFVar45;
        *(FrUIText **)((int)ppFVar49 + -0x18) = method_05;
        *(FrUIText **)((int)ppFVar49 + -0x1c) = pFVar43;
        *(FrUIText **)((int)ppFVar49 + -0x20) = method_03;
        puVar42 = (undefined8 *)((uint)((int)ppFVar49 + -0x60) & 0xfffffff0);
        *puVar42 = unaff_d8;
        puVar42[1] = unaff_d9;
        puVar42[2] = unaff_d10;
        puVar42[3] = unaff_d11;
        puVar42[4] = unaff_d12;
        puVar42[5] = unaff_d13;
        puVar42[6] = unaff_d14;
        puVar42[7] = unaff_d15;
        ppFVar50 = (FrUIText **)(puVar42 + -0xe);
        *(undefined1 *)(puVar42 + -8) = uVar54;
        unaff_r6 = (FrUIText *)(uint)bRam0141c448;
        *(undefined **)((int)puVar42 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar42 + -3) = &UNK_01257da0;
        *(undefined1 **)((int)puVar42 - 0x14) = (undefined1 *)((int)ppFVar49 + -8);
        *(undefined8 **)((int)puVar42 - 0xc) = puVar42 + -0xe;
        *(undefined **)(puVar42 + -2) = &UNK_000672a9;
        func_0x00e0bfbc((int)puVar42 - 0x34);
        if (unaff_r6 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x126);
          *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x128);
          *(undefined4 *)PTR_DAT_0127cf60 = uVar21;
          bRam0141c448 = 1;
        }
        __this_02 = (FrUIText *)0xffffffff;
        pAVar19->bMuteMusic = *(bool *)(puVar42 + -8);
        uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e919f4(uVar21);
        *(undefined4 *)((int)puVar42 - 0x3c) = uVar21;
        pSVar13 = *(System_Collections_ArrayList **)((int)puVar42 - 0x3c);
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar19,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar42 + -9,4);
          pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -9));
          *(undefined4 *)(puVar42 + -7) = uVar21;
          if (*(int *)(puVar42 + -7) == 0) {
            *(undefined4 *)(puVar42 + -6) = 0xc;
            uVar68 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar68 = CONCAT44(PTR_DAT_0127c754,puVar42 + -10);
            *(undefined **)((int)puVar42 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar42 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar42 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar21 = *(undefined4 *)((ulonglong)uVar68 >> 0x20);
            *(FrUIText **)(puVar42 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar68,1,uVar21,*(undefined4 *)(puVar42 + -7));
            pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x4c);
            *(undefined4 *)(puVar42 + -6) = 0xe;
            iVar25 = (*pcVar41)(*(undefined4 *)(puVar42 + -10));
            puVar6 = PTR_DAT_0127c314;
            if (iVar25 == 0) break;
            uVar21 = **(undefined4 **)((int)puVar42 - 100);
            *(undefined4 *)(puVar42 + -6) = 1;
            func_0x00e97d9c(puVar42 + -0xc,0,uVar21,*(undefined4 *)(puVar42 + -7));
            pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x5c);
            *(undefined4 *)(puVar42 + -6) = 2;
            uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -0xc));
            uVar36 = **(undefined4 **)(puVar42 + -0xd);
            *(undefined4 *)(puVar42 + -6) = 3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar36);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar42 + -6) = 4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_02;
            }
            *(undefined4 *)(puVar42 + -6) = 5;
            *(UnityEngine_Object **)(puVar42 + -0xe) = pUVar18;
            pSVar34 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar34 == (System_String *)0x0) {
              *(undefined4 *)(puVar42 + -6) = 6;
              pSVar34 = (System_String *)func_0x00e899f0();
            }
            pSVar37 = (System_String *)**(undefined4 **)((int)puVar42 - 0x6c);
            *(undefined4 *)(puVar42 + -6) = 7;
            bVar12 = System.String::StartsWith(pSVar34,pSVar37,(void *)0x0);
            uVar68 = CONCAT44(*(undefined4 *)((int)puVar42 - 100),puVar42 + -10);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              *(undefined4 *)(puVar42 + -6) = 8;
              pUVar15 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar42 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar42 + -0xe) = pUVar15;
              if (*(int *)((int)puVar42 - 0x3c) == 0) {
                *(undefined4 *)(puVar42 + -6) = 9;
                func_0x00e899f0();
              }
              uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
              *(undefined4 *)(puVar42 + -6) = 10;
              func_0x00e97d5c(puVar42 + -0xb,0x1e,uVar21);
              pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x54);
              *(undefined4 *)(puVar42 + -6) = 0xb;
              (*pcVar41)(*(undefined4 *)(puVar42 + -0xb),*(undefined4 *)(puVar42 + -0xe));
              unaff_r6 = (FrUIText *)0xd;
              uVar68 = CONCAT44(*(undefined4 *)((int)puVar42 - 100),puVar42 + -10);
            }
          }
          method_03 = (FrUIText *)0x0;
          unaff_r6 = (FrUIText *)0xffffffff;
          uVar21 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          iVar25 = func_0x00e91ac4(*(undefined4 *)(puVar42 + -7),uVar21);
          if (iVar25 != 0) {
            uVar21 = *(undefined4 *)puVar6;
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar42 + -9,0,uVar21);
            pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            (*pcVar41)(*(undefined4 *)(puVar42 + -9));
          }
          pSVar34 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          pUVar15 = UnityEngine.GameObject::Find((void *)0x0,pSVar34,(void *)0x0);
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar12) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            __this_02 = (FrUIText *)0xffffffff;
            SVar35.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar35,(void *)0x0);
            if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
            if (((pUVar17 != (UnityEngine_Component *)0x0) &&
                (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar17 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar17,*(bool *)(puVar42 + -8),(void *)0x0);
              goto LAB_000673d8;
            }
          }
          else {
LAB_000673d8:
            __this_02 = (FrUIText *)0xffffffff;
            if (*(int *)((int)puVar42 - 0x3c) != 0) {
              uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar42 + -9,0x17,uVar21);
              pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              iVar25 = (*pcVar41)(*(undefined4 *)(puVar42 + -9));
              *(int *)((int)puVar42 - 100) = iVar25;
              if (0 < iVar25) {
                __this_02 = (FrUIText *)0x0;
                *(undefined **)(puVar42 + -0xd) = PTR_DAT_0127c750;
                pFVar43 = (FrUIText *)PTR_DAT_0127c9a8;
                method_05 = (FrUIText *)PTR_DAT_0127c9a4;
                method_03 = (FrUIText *)PTR_DAT_0127c388;
                do {
                  uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
                  *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar42 + -9,0x15,uVar21);
                  pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
                  *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                  uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -9),__this_02);
                  uVar36 = **(undefined4 **)(puVar42 + -0xd);
                  *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                  unaff_r6 = (FrUIText *)func_0x00065ed8(uVar21,uVar36);
                  if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                    *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar35.value = method_05->klass;
                  *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                  pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar35,(void *)0x0);
                  if (unaff_r6 == (FrUIText *)0x0) goto LAB_000674d8;
                  *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                  pUVar17 = UnityEngine.GameObject::GetComponent
                                      ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                  if (((pUVar17 == (UnityEngine_Component *)0x0) ||
                      (pUVar17->klass != pFVar43->klass)) ||
                     (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                  *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar17,*(bool *)(puVar42 + -8),(void *)0x0)
                  ;
                  __this_02 = (FrUIText *)((int)&__this_02->klass + 1);
                } while ((int)__this_02 < *(int *)((int)puVar42 - 100));
              }
              func_0x00e0bfa4((int)puVar42 - 0x34);
              return;
            }
          }
LAB_000674d8:
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
LAB_000674e2:
        *(FrUIText **)(puVar42 + -6) = __this_02;
        func_0x00e899f0();
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        func_0x00047c54(method_03);
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        pFVar52 = (FrUIText *)0x674ff;
        uVar68 = func_0x00e0bfa0();
        pFVar45 = (FrUIText *)(extraout_r2 >> 0x15);
        pFVar33 = (FrUIText *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
        pFVar53 = (FrUIText *)uVar68;
        ppFVar50[-1] = pFVar52;
        ppFVar50[-2] = pFVar33;
        ppFVar50[-3] = unaff_r6;
        ppFVar50[-4] = __this_02;
        ppFVar50[-5] = pFVar45;
        ppFVar50[-6] = method_05;
        ppFVar50[-7] = pFVar43;
        ppFVar50[-8] = method_03;
        puVar42 = (undefined8 *)((uint)(ppFVar50 + -0x18) & 0xfffffff0);
        *puVar42 = unaff_d8;
        puVar42[1] = unaff_d9;
        puVar42[2] = unaff_d10;
        puVar42[3] = unaff_d11;
        puVar42[4] = unaff_d12;
        puVar42[5] = unaff_d13;
        puVar42[6] = unaff_d14;
        puVar42[7] = unaff_d15;
        ppFVar51 = (FrUIText **)(puVar42 + -0xe);
        *(int *)(puVar42 + -8) = (int)((ulonglong)uVar68 >> 0x20);
        unaff_r6 = (FrUIText *)(uint)bRam0141c44c;
        *(undefined **)((int)puVar42 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar42 + -3) = &UNK_01257dc8;
        *(FrUIText ***)((int)puVar42 - 0x14) = ppFVar50 + -2;
        *(undefined8 **)((int)puVar42 - 0xc) = puVar42 + -0xe;
        *(undefined **)(puVar42 + -2) = &UNK_00067799;
        func_0x00e0bfbc((int)puVar42 - 0x34);
        if (unaff_r6 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
          bRam0141c44c = 1;
        }
        __this_02 = (FrUIText *)0xffffffff;
        (pFVar53->m_Rect).m_YMin = *(float *)(puVar42 + -8);
        uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e919f4(uVar21);
        *(undefined4 *)((int)puVar42 - 0x3c) = uVar21;
        pSVar13 = *(System_Collections_ArrayList **)((int)puVar42 - 0x3c);
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pFVar53,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar42 + -9,4);
          pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -9));
          *(undefined4 *)(puVar42 + -7) = uVar21;
          if (*(int *)(puVar42 + -7) == 0) {
            *(undefined4 *)(puVar42 + -6) = 0xc;
            uVar68 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar68 = CONCAT44(PTR_DAT_0127c754,puVar42 + -10);
            *(undefined **)((int)puVar42 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar42 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar42 - 0x6c) = PTR_DAT_0127cf5c;
          }
          while( true ) {
            uVar21 = *(undefined4 *)((ulonglong)uVar68 >> 0x20);
            *(FrUIText **)(puVar42 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar68,1,uVar21,*(undefined4 *)(puVar42 + -7));
            pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x4c);
            *(undefined4 *)(puVar42 + -6) = 0xe;
            iVar25 = (*pcVar41)(*(undefined4 *)(puVar42 + -10));
            pFVar53 = (FrUIText *)PTR_DAT_0127c314;
            if (iVar25 == 0) break;
            uVar21 = **(undefined4 **)((int)puVar42 - 100);
            *(undefined4 *)(puVar42 + -6) = 1;
            func_0x00e97d9c(puVar42 + -0xc,0,uVar21,*(undefined4 *)(puVar42 + -7));
            pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x5c);
            *(undefined4 *)(puVar42 + -6) = 2;
            uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -0xc));
            uVar36 = **(undefined4 **)(puVar42 + -0xd);
            *(undefined4 *)(puVar42 + -6) = 3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar36);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar42 + -6) = 4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_03;
            }
            *(undefined4 *)(puVar42 + -6) = 5;
            *(UnityEngine_Object **)(puVar42 + -0xe) = pUVar18;
            pSVar34 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar34 == (System_String *)0x0) {
              *(undefined4 *)(puVar42 + -6) = 6;
              pSVar34 = (System_String *)func_0x00e899f0();
            }
            pSVar37 = (System_String *)**(undefined4 **)((int)puVar42 - 0x6c);
            *(undefined4 *)(puVar42 + -6) = 7;
            bVar12 = System.String::StartsWith(pSVar34,pSVar37,(void *)0x0);
            uVar68 = CONCAT44(*(undefined4 *)((int)puVar42 - 100),puVar42 + -10);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              *(undefined4 *)(puVar42 + -6) = 8;
              pUVar15 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar42 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar42 + -0xe) = pUVar15;
              if (*(int *)((int)puVar42 - 0x3c) == 0) {
                *(undefined4 *)(puVar42 + -6) = 9;
                func_0x00e899f0();
              }
              uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
              *(undefined4 *)(puVar42 + -6) = 10;
              func_0x00e97d5c(puVar42 + -0xb,0x1e,uVar21);
              pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x54);
              *(undefined4 *)(puVar42 + -6) = 0xb;
              (*pcVar41)(*(undefined4 *)(puVar42 + -0xb),*(undefined4 *)(puVar42 + -0xe));
              unaff_r6 = (FrUIText *)0xd;
              uVar68 = CONCAT44(*(undefined4 *)((int)puVar42 - 100),puVar42 + -10);
            }
          }
          method_03 = (FrUIText *)0x0;
          __this_02 = (FrUIText *)0x71;
          unaff_r6 = (FrUIText *)0xffffffff;
          uVar21 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          iVar25 = func_0x00e91ac4(*(undefined4 *)(puVar42 + -7),uVar21);
          if (iVar25 != 0) {
            uVar21 = pFVar53->klass;
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar42 + -9,0,uVar21);
            pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            (*pcVar41)(*(undefined4 *)(puVar42 + -9));
          }
          if (*(int *)((int)puVar42 - 0x3c) != 0) {
            uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
            pFVar53 = (FrUIText *)0xffffffff;
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar42 + -9,0x17,uVar21);
            pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            iVar25 = (*pcVar41)(*(undefined4 *)(puVar42 + -9));
            *(int *)((int)puVar42 - 100) = iVar25;
            if (0 < iVar25) {
              __this_02 = (FrUIText *)0x0;
              *(undefined **)(puVar42 + -0xd) = PTR_DAT_0127c750;
              pFVar43 = (FrUIText *)PTR_DAT_0127c9a8;
              method_05 = (FrUIText *)PTR_DAT_0127c9a4;
              method_03 = (FrUIText *)PTR_DAT_0127c388;
              do {
                uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
                *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar42 + -9,0x15,uVar21);
                pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
                *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -9),__this_02);
                uVar36 = **(undefined4 **)(puVar42 + -0xd);
                *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                unaff_r6 = (FrUIText *)func_0x00065ed8(uVar21,uVar36);
                if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                  *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                SVar35.value = method_05->klass;
                *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar35,(void *)0x0);
                if (unaff_r6 == (FrUIText *)0x0) goto LAB_00067916;
                *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                pUVar17 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != pFVar43->klass)
                    ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar42 + -8),
                           (void *)*(float *)(puVar42 + -8));
                __this_02 = (FrUIText *)((int)&__this_02->klass + 1);
              } while ((int)__this_02 < *(int *)((int)puVar42 - 100));
            }
            func_0x00e0bfa4((int)puVar42 - 0x34);
            return;
          }
LAB_00067916:
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        *(FrUIText **)(puVar42 + -6) = __this_02;
        func_0x00e899f0();
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        func_0x00047c54(method_03);
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        pFVar52 = (FrUIText *)0x6793d;
        func_0x00e0bfa0();
        pFVar45 = (FrUIText *)(extraout_r3_01 << 4);
        pAVar19 = (AudioManager *)((int)extraout_r1_04 << 9);
        pFVar33 = extraout_r1_04;
      }
      ppFVar51[-1] = pFVar52;
      ppFVar51[-2] = pFVar45;
      ppFVar51[-3] = unaff_r6;
      ppFVar51[-4] = __this_02;
      ppFVar51[-5] = pFVar53;
      ppFVar51[-6] = method_05;
      ppFVar51[-7] = pFVar43;
      ppFVar51[-8] = method_03;
      puVar42 = (undefined8 *)((uint)(ppFVar51 + -0x18) & 0xfffffff0);
      *puVar42 = unaff_d8;
      puVar42[1] = unaff_d9;
      puVar42[2] = unaff_d10;
      puVar42[3] = unaff_d11;
      puVar42[4] = unaff_d12;
      puVar42[5] = unaff_d13;
      puVar42[6] = unaff_d14;
      puVar42[7] = unaff_d15;
      *(FrUIText **)(puVar42 + -8) = pFVar33;
      uVar47 = (uint)bRam0141c450;
      *(undefined **)((int)puVar42 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
      *(undefined **)(puVar42 + -3) = &UNK_01257df0;
      *(FrUIText ***)((int)puVar42 - 0x14) = ppFVar51 + -2;
      *(undefined8 **)((int)puVar42 - 0xc) = puVar42 + -0xe;
      *(undefined **)(puVar42 + -2) = &UNK_00067bed;
      func_0x00e0bfbc((int)puVar42 - 0x34);
      if (uVar47 == 0) {
        uVar47 = 0xffffffff;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e844(0x77);
        *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x3c);
        *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x77);
        *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8f1d0(0x126);
        *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8f1d0(0x128);
        *(undefined4 *)PTR_DAT_0127cf60 = uVar21;
        bRam0141c450 = 1;
      }
      iVar25 = -1;
      pAVar19->musicVolume = *(float *)(puVar42 + -8);
      uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      uVar21 = func_0x00e919f4(uVar21);
      *(undefined4 *)((int)puVar42 - 0x3c) = uVar21;
      pSVar13 = *(System_Collections_ArrayList **)((int)puVar42 - 0x3c);
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar19,(void *)0x0);
      if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar42 + -9,4);
      pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -9));
      *(undefined4 *)(puVar42 + -7) = uVar21;
      if (*(int *)(puVar42 + -7) == 0) {
        *(undefined4 *)(puVar42 + -6) = 0xc;
        uVar68 = func_0x00e899f0();
      }
      else {
        uVar47 = 0xd;
        uVar68 = CONCAT44(PTR_DAT_0127c754,puVar42 + -10);
        *(undefined **)((int)puVar42 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar42 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar42 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar21 = *(undefined4 *)((ulonglong)uVar68 >> 0x20);
        *(uint *)(puVar42 + -6) = uVar47;
        func_0x00e97d9c((int)uVar68,1,uVar21,*(undefined4 *)(puVar42 + -7));
        pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x4c);
        *(undefined4 *)(puVar42 + -6) = 0xe;
        iVar25 = (*pcVar41)(*(undefined4 *)(puVar42 + -10));
        puVar6 = PTR_DAT_0127c314;
        if (iVar25 == 0) break;
        uVar21 = **(undefined4 **)((int)puVar42 - 100);
        *(undefined4 *)(puVar42 + -6) = 1;
        func_0x00e97d9c(puVar42 + -0xc,0,uVar21,*(undefined4 *)(puVar42 + -7));
        pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x5c);
        *(undefined4 *)(puVar42 + -6) = 2;
        uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -0xc));
        uVar36 = **(undefined4 **)(puVar42 + -0xd);
        *(undefined4 *)(puVar42 + -6) = 3;
        pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar36);
        if (pUVar18 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar42 + -6) = 4;
          func_0x00e899f0();
          pUVar18 = extraout_r1_05;
        }
        *(undefined4 *)(puVar42 + -6) = 5;
        *(UnityEngine_Object **)(puVar42 + -0xe) = pUVar18;
        pSVar34 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
        if (pSVar34 == (System_String *)0x0) {
          *(undefined4 *)(puVar42 + -6) = 6;
          pSVar34 = (System_String *)func_0x00e899f0();
        }
        pSVar37 = (System_String *)**(undefined4 **)((int)puVar42 - 0x6c);
        *(undefined4 *)(puVar42 + -6) = 7;
        bVar12 = System.String::StartsWith(pSVar34,pSVar37,(void *)0x0);
        uVar68 = CONCAT44(*(undefined4 *)((int)puVar42 - 100),puVar42 + -10);
        uVar47 = 0xd;
        if (bVar12) {
          *(undefined4 *)(puVar42 + -6) = 8;
          pUVar15 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar42 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar42 + -0xe) = pUVar15;
          if (*(int *)((int)puVar42 - 0x3c) == 0) {
            *(undefined4 *)(puVar42 + -6) = 9;
            func_0x00e899f0();
          }
          uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
          *(undefined4 *)(puVar42 + -6) = 10;
          func_0x00e97d5c(puVar42 + -0xb,0x1e,uVar21);
          pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x54);
          *(undefined4 *)(puVar42 + -6) = 0xb;
          (*pcVar41)(*(undefined4 *)(puVar42 + -0xb),*(undefined4 *)(puVar42 + -0xe));
          uVar47 = 0xd;
          uVar68 = CONCAT44(*(undefined4 *)((int)puVar42 - 100),puVar42 + -10);
        }
      }
      method_03 = (FrUIText *)0x0;
      uVar21 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      iVar25 = func_0x00e91ac4(*(undefined4 *)(puVar42 + -7),uVar21);
      if (iVar25 != 0) {
        uVar21 = *(undefined4 *)puVar6;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar42 + -9,0,uVar21);
        pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        (*pcVar41)(*(undefined4 *)(puVar42 + -9));
      }
      pSVar34 = *(System_String **)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      pUVar15 = UnityEngine.GameObject::Find((void *)0x0,pSVar34,(void *)0x0);
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar12) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        iVar25 = -1;
        SVar35.value = *(void **)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar35,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
        if (((pUVar17 != (UnityEngine_Component *)0x0) &&
            (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar17 != (UnityEngine_Component *)0x0)) {
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar42 + -8),
                     (void *)*(float *)(puVar42 + -8));
          goto LAB_00067d20;
        }
      }
      else {
LAB_00067d20:
        iVar25 = -1;
        if (*(int *)((int)puVar42 - 0x3c) != 0) {
          uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar42 + -9,0x17,uVar21);
          pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          iVar25 = (*pcVar41)(*(undefined4 *)(puVar42 + -9));
          *(int *)((int)puVar42 - 100) = iVar25;
          if (0 < iVar25) {
            iVar25 = 0;
            *(undefined **)(puVar42 + -0xd) = PTR_DAT_0127c750;
            puVar7 = PTR_DAT_0127c9a8;
            puVar6 = PTR_DAT_0127c9a4;
            method_03 = (FrUIText *)PTR_DAT_0127c388;
            do {
              uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar42 + -9,0x15,uVar21);
              pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -9),iVar25);
              uVar36 = **(undefined4 **)(puVar42 + -0xd);
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              pUVar15 = (UnityEngine_GameObject *)func_0x00065ed8(uVar21,uVar36);
              if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              SVar35.value = *(void **)puVar6;
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar35,(void *)0x0);
              if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
              if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != *(void **)puVar7)
                  ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar42 + -8),
                         (void *)*(float *)(puVar42 + -8));
              iVar25 = iVar25 + 1;
            } while (iVar25 < *(int *)((int)puVar42 - 100));
          }
          func_0x00e0bfa4((int)puVar42 - 0x34);
          return;
        }
      }
LAB_00067e24:
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      func_0x00e899f0();
LAB_00067e2e:
      *(int *)(puVar42 + -6) = iVar25;
      func_0x00e899f0();
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      func_0x00047c54(method_03);
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
  }
  else if (iVar26 == *(int *)(iVar25 + 0x3c)) {
    *(bool *)(iVar25 + 0x44) = extraout_r3_02 == 0.0;
    pFVar33 = *(FrUIText **)(iVar25 + 0xc);
    if (pFVar33 != (FrUIText *)0x0) {
      uVar54 = extraout_r3_02 == 0.0;
      pFVar53 = (FrUIText *)(HandleEvent + 1);
      ppFVar49 = (FrUIText **)(auStack_39e + 0x1e);
      pFVar52 = pFVar45;
      pFVar48 = (FrUIText *)&ppppppvStack_338;
      goto code_r0x00167c14;
    }
  }
  else if (iVar26 == *(int *)(iVar25 + 0x38)) {
    if (*(UIStateManager **)(iVar25 + 8) != (UIStateManager *)0x0) {
      UIStateManager::FrGoToPhase
                (*(UIStateManager **)(iVar25 + 8),0xe,false,false,false,(void *)0x0);
      return;
    }
  }
  else {
    auVar66._4_12_ = auVar65._4_12_;
    if (iVar26 == *(int *)(iVar25 + 0x28)) {
      auVar67._0_4_ = extraout_r3_02 / 100.0;
      auVar67._4_12_ = auVar66._4_12_;
      *(float *)(iVar25 + 0x48) = auVar67._0_4_;
      if (*(UserState **)(iVar25 + 0xc) != (UserState *)0x0) {
        UserState::SetMusicVolume(*(UserState **)(iVar25 + 0xc),auVar67._0_4_,(void *)auVar67._0_4_)
        ;
        if (*(char *)(iVar25 + 0x44) != '\0') {
          return;
        }
        *(undefined1 *)(iVar25 + 0x44) = 1;
        if (*(UserState **)(iVar25 + 0xc) != (UserState *)0x0) {
          UserState::SetPlayMusic(*(UserState **)(iVar25 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar25 + 0x3c) != 0) {
            pUVar32 = *(UIScroller **)(*(int *)(iVar25 + 0x3c) + 0x3c);
            pFStack_398 = (FrUIText *)0x0;
            pFStack_39c = (FrUIText *)0x0;
            UnityEngine.Vector2::_ctor(auVar67._0_8_,auVar67._8_4_,auVar67._12_4_,&pFStack_39c);
            if (pUVar32 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar32,auVar67._0_8_,pFStack_39c);
              if (*(int *)(iVar25 + 0x3c) != 0) {
                pUVar32 = *(UIScroller **)(*(int *)(iVar25 + 0x3c) + 0x3c);
                if (pUVar32 != (UIScroller *)0x0) goto LAB_001fbc28;
                goto LAB_001fbc38;
              }
            }
          }
        }
      }
    }
    else {
      if (iVar26 != *(int *)(iVar25 + 0x2c)) {
        return;
      }
      auVar66._0_4_ = extraout_r3_02 / 100.0;
      *(float *)(iVar25 + 0x4c) = auVar66._0_4_;
      if (*(UserState **)(iVar25 + 0xc) != (UserState *)0x0) {
        UserState::SetSoundVolume(*(UserState **)(iVar25 + 0xc),auVar66._0_4_,(void *)auVar66._0_4_)
        ;
        if (*(char *)(iVar25 + 0x45) != '\0') {
          return;
        }
        *(undefined1 *)(iVar25 + 0x45) = 1;
        if (*(UserState **)(iVar25 + 0xc) != (UserState *)0x0) {
          UserState::SetPlaySound(*(UserState **)(iVar25 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar25 + 0x40) != 0) {
            pUVar32 = *(UIScroller **)(*(int *)(iVar25 + 0x40) + 0x3c);
            pvVar39 = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar66._0_8_,auVar66._8_4_,auVar66._12_4_,auStack_39e + -6);
            if (pUVar32 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar32,auVar66._0_8_,pvVar39);
              iVar25 = *(int *)(iVar25 + 0x40);
              pUVar32 = (UIScroller *)0x0;
              if (iVar25 != 0) {
                pUVar32 = *(UIScroller **)(iVar25 + 0x3c);
              }
              if (iVar25 != 0 && pUVar32 != (UIScroller *)0x0) {
LAB_001fbc28:
                UIScroller::set_Moving(pUVar32,true,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001fbc38:
  uVar68 = func_0x00e899f0();
  pvVar39 = (void *)uVar68;
  *(undefined4 *)((int)pvVar39 + 0x34) = 0x36;
  *(undefined4 *)((int)pvVar39 + 0x38) = 0x18;
  *(undefined1 *)((int)pvVar39 + 0x6c) = 1;
  *(undefined1 *)((int)pvVar39 + 0x6d) = 1;
  *(undefined4 *)((int)pvVar39 + 0x70) = 0x3f800000;
  *(undefined4 *)((int)pvVar39 + 0x74) = 0x3f800000;
  *(undefined1 *)((int)pvVar39 + 0x78) = 1;
  System.Object::_ctor(pvVar39,(void *)0x0);
  *(int *)((int)pvVar39 + 8) = (int)((ulonglong)uVar68 >> 0x20);
  *(undefined1 *)((int)pvVar39 + 0x10) = 0;
  return;
}
