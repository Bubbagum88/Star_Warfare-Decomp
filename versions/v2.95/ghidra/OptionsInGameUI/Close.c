// OptionsInGameUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void OptionsInGameUI__Close (OptionsInGameUI_o* __this, const MethodInfo* method);
// RVA 0x1f6a84

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::Close(OptionsInGameUI *__this,void *method)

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
  int iVar19;
  UnityEngine_Mesh *__this_00;
  AudioManager *pAVar20;
  int iVar21;
  UIStateManager *pUVar22;
  UIManager *pUVar23;
  OptionsInGameUI *pOVar24;
  undefined4 uVar25;
  Res2DManager *pRVar26;
  UIImage *pUVar27;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  UISliderCustomize *pUVar28;
  float extraout_r0_02;
  FrFont *pFVar29;
  void **extraout_r0_03;
  void **extraout_r0_04;
  undefined4 extraout_r0_05;
  UIScroller *pUVar30;
  FrUIText *extraout_r0_06;
  int iVar31;
  FrUIText *extraout_r0_07;
  undefined4 extraout_r0_08;
  FrUIText *pFVar32;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar33;
  System_RuntimeTypeHandle SVar34;
  undefined4 uVar35;
  UnityEngine_Object *extraout_r1_03;
  FrUIText *extraout_r1_04;
  System_String *pSVar36;
  UnityEngine_Object *extraout_r1_05;
  int iVar37;
  void *pvVar38;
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
  void *pvVar39;
  code *pcVar40;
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
  undefined8 *puVar41;
  undefined4 *unaff_r4;
  UnitUI *ui;
  FrUIText *pFVar42;
  UISliderSwitch *pUVar43;
  FrUIText *pFVar44;
  FrUIText *unaff_r5;
  UIClickButton *pUVar45;
  uint uVar46;
  FrUIText *unaff_r6;
  FrUIText *pFVar47;
  void **method_02;
  FrUIText *method_03;
  void **method_04;
  FrUIText *method_05;
  FrUIText **ppFVar48;
  FrUIText **ppFVar49;
  FrUIText **ppFVar50;
  FrUIText *pFVar51;
  FrUIText *pFVar52;
  undefined1 uVar53;
  float extraout_s0;
  float extraout_s0_00;
  float fVar54;
  longlong lVar55;
  UnityEngine_Rect UVar56;
  undefined1 extraout_var [12];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar59 [16];
  UnityEngine_Vector2 size;
  undefined1 extraout_var_01 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar61 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_08 [12];
  UnityEngine_Color color_00;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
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
  undefined8 uVar67;
  UnityEngine_Rect rct_01;
  UnityEngine_Rect rct_02;
  UnityEngine_GameObject *pUStackY_440;
  undefined4 *puStackY_43c;
  undefined4 *puStackY_438;
  undefined4 *puStackY_434;
  undefined4 uStackY_430;
  undefined4 *puStackY_42c;
  undefined4 uStackY_428;
  undefined4 *puStackY_424;
  undefined4 uStackY_420;
  undefined4 *puStackY_41c;
  undefined4 uStackY_418;
  undefined4 *puStackY_414;
  bool bStackY_410;
  System_Collections_ArrayList *pSStackY_40c;
  int iStackY_408;
  undefined1 auStackY_404 [4];
  FrUIText *pFStackY_400;
  undefined *puStackY_3ec;
  undefined *puStackY_3e8;
  FrUIText *pFStackY_3e4;
  undefined *puStackY_3e0;
  undefined1 *puStackY_3dc;
  UnityEngine_Rect UStackY_3d0;
  undefined1 auStack_38e [2];
  FrUIText *pFStack_38c;
  FrUIText *pFStack_388;
  FrUIText *pFStack_384;
  FrUIText *pFStack_380;
  FrUIText *pFStack_37c;
  FrUIText *pFStack_378;
  undefined4 uStack_374;
  void *****pppppvStack_328;
  void *pvStack_324;
  undefined1 auStack_300 [32];
  undefined1 auStack_2e0 [20];
  void *pvStack_2cc;
  void *pvStack_2c8;
  FrFont *pFStack_2c4;
  undefined1 auStack_2c0 [32];
  undefined1 auStack_2a0 [32];
  void *pvStack_280;
  void *pvStack_27c;
  void *pvStack_278;
  FrFont *pFStack_274;
  UnityEngine_Rect aUStack_270 [2];
  void **ppvStack_250;
  float *pfStack_24c;
  void **ppvStack_248;
  FrFont *pFStack_244;
  FrUIText *pFStack_240;
  FrUIText *pFStack_23c;
  void ****ppppvStack_238;
  float fStack_234;
  undefined1 auStack_210 [24];
  undefined1 auStack_1f8 [12];
  void *pvStack_1ec;
  void *pvStack_1e8;
  FrFont *pFStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  void *pvStack_1d8;
  FrFont *pFStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  void *pvStack_1c8;
  FrFont *pFStack_1c4;
  longlong lStack_1c0;
  UnityEngine_Color UStack_1b8;
  void *pvStack_1a8;
  FrFont *pFStack_1a4;
  void *pvStack_1a0;
  void *pvStack_19c;
  void *pvStack_198;
  FrFont *pFStack_194;
  void *pvStack_190;
  void *pvStack_18c;
  void *pvStack_188;
  FrFont *pFStack_184;
  undefined1 auStack_180 [8];
  void ***pppvStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_114 [32];
  undefined1 auStack_f4 [28];
  FrUIText *pFStack_d8;
  undefined1 auStack_d4 [20];
  void *pvStack_c0;
  Anim *pAStack_bc;
  Frame *pFStack_b8;
  undefined1 auStack_b4 [40];
  UnitUI UStack_8c;
  void *pvStack_74;
  undefined4 uStack_70;
  void *apvStack_6c [4];
  void *pvStack_5c;
  void *pvStack_58;
  Anim *pAStack_54;
  Frame *pFStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  Anim *pAStack_44;
  Frame *pFStack_40;
  float fStack_3c;
  undefined4 *puStack_38;
  float in_stack_ffffffdc;
  undefined4 *puStack_20;
  void **ppvStack_14;
  FrFont *pFStack_10;
  
  pUVar22 = __this->stateMgr;
  pUVar23 = (UIManager *)0x0;
  if (pUVar22 != (UIStateManager *)0x0) {
    pUVar23 = pUVar22->m_UIManager;
  }
  if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
    UIManager::Remove(pUVar23,(UIControl *)__this->shadowImg,(void *)0x0);
    pUVar22 = __this->stateMgr;
    pUVar23 = (UIManager *)0x0;
    if (pUVar22 != (UIStateManager *)0x0) {
      pUVar23 = pUVar22->m_UIManager;
    }
    if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
      UIManager::Remove(pUVar23,(UIControl *)__this->frameBGImg,(void *)0x0);
      pUVar22 = __this->stateMgr;
      pUVar23 = (UIManager *)0x0;
      if (pUVar22 != (UIStateManager *)0x0) {
        pUVar23 = pUVar22->m_UIManager;
      }
      if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
        UIManager::Remove(pUVar23,(UIControl *)__this->frameImg,(void *)0x0);
        pUVar22 = __this->stateMgr;
        pUVar23 = (UIManager *)0x0;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar23 = pUVar22->m_UIManager;
        }
        if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
          UIManager::Remove(pUVar23,(UIControl *)__this->BGMTitle,(void *)0x0);
          pUVar22 = __this->stateMgr;
          pUVar23 = (UIManager *)0x0;
          if (pUVar22 != (UIStateManager *)0x0) {
            pUVar23 = pUVar22->m_UIManager;
          }
          if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
            UIManager::Remove(pUVar23,(UIControl *)__this->SFXTitle,(void *)0x0);
            pUVar22 = __this->stateMgr;
            pUVar23 = (UIManager *)0x0;
            if (pUVar22 != (UIStateManager *)0x0) {
              pUVar23 = pUVar22->m_UIManager;
            }
            if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
              UIManager::Remove(pUVar23,(UIControl *)__this->backBtn,(void *)0x0);
              pUVar22 = __this->stateMgr;
              pUVar23 = (UIManager *)0x0;
              if (pUVar22 != (UIStateManager *)0x0) {
                pUVar23 = pUVar22->m_UIManager;
              }
              if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                UIManager::Remove(pUVar23,(UIControl *)__this->decorateImg,(void *)0x0);
                pUVar22 = __this->stateMgr;
                pUVar23 = (UIManager *)0x0;
                if (pUVar22 != (UIStateManager *)0x0) {
                  pUVar23 = pUVar22->m_UIManager;
                }
                if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                  UIManager::Remove(pUVar23,(UIControl *)__this->music,(void *)0x0);
                  pUVar22 = __this->stateMgr;
                  pUVar23 = (UIManager *)0x0;
                  if (pUVar22 != (UIStateManager *)0x0) {
                    pUVar23 = pUVar22->m_UIManager;
                  }
                  if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                    UIManager::Remove(pUVar23,(UIControl *)__this->sound,(void *)0x0);
                    pUVar22 = __this->stateMgr;
                    pUVar23 = (UIManager *)0x0;
                    if (pUVar22 != (UIStateManager *)0x0) {
                      pUVar23 = pUVar22->m_UIManager;
                    }
                    if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                      UIManager::Remove(pUVar23,(UIControl *)__this->musicVolumeSlider,(void *)0x0);
                      pUVar22 = __this->stateMgr;
                      pUVar23 = (UIManager *)0x0;
                      if (pUVar22 != (UIStateManager *)0x0) {
                        pUVar23 = pUVar22->m_UIManager;
                      }
                      if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                        UIManager::Remove(pUVar23,(UIControl *)__this->soundVolumeSlider,(void *)0x0
                                         );
                        pUVar22 = __this->stateMgr;
                        pUVar23 = (UIManager *)0x0;
                        if (pUVar22 != (UIStateManager *)0x0) {
                          pUVar23 = pUVar22->m_UIPopupManager;
                        }
                        if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                          if (pUVar23->m_Controls != (System_Collections_ArrayList *)0x0) {
                            func_0x00e97d5c(&pFStack_10,0x1f);
                            (*(code *)*unaff_r4)(pFStack_10);
                            return;
                          }
                          iVar19 = func_0x00e899f0(pUVar23,0);
                          ppvStack_14 = (void **)0x100e4f;
                          iVar19 = *(int *)(iVar19 + 0x1c);
                          if (iVar19 == 0) {
                            iVar19 = func_0x00e899f0();
                          }
                          if (*(int *)(iVar19 + 0x1c) != 0) {
                            func_0x00e97d5c(apvStack_6c + 0x12,0x1f);
                            (*(code *)*puStack_20)(in_stack_ffffffdc);
                            if ((*(UnityEngine_MeshFilter **)(iVar19 + 0x14) !=
                                 (UnityEngine_MeshFilter *)0x0) &&
                               (__this_00 = UnityEngine.MeshFilter::get_mesh
                                                      (*(UnityEngine_MeshFilter **)(iVar19 + 0x14),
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
  pOVar24 = (OptionsInGameUI *)func_0x00e899f0();
  pFStack_10 = (FrFont *)(Create + 1);
  ppvStack_14 = apvStack_6c + 0x19;
  if (cRam0141e4dc == '\0') {
    uVar25 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar25;
    uVar25 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar25;
    uVar25 = func_0x00e8e7f8(0x3b5);
    *(undefined4 *)PTR_DAT_0127ee94 = uVar25;
    uVar25 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar25;
    uVar25 = func_0x00e8e7f8(0x3b6);
    *(undefined4 *)PTR_DAT_0127efbc = uVar25;
    uVar25 = func_0x00e8e7f8(0x3b7);
    *(undefined4 *)PTR_DAT_0127efd0 = uVar25;
    uVar25 = func_0x00e8e7f8(0x37d);
    *(undefined4 *)PTR_DAT_0127efd4 = uVar25;
    uVar25 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar25;
    uVar25 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar25;
    uVar25 = func_0x00e8f1d0(0x4e3);
    *(undefined4 *)PTR_DAT_0127f168 = uVar25;
    uVar25 = func_0x00e8f1d0(0x4e4);
    *(undefined4 *)PTR_DAT_0127f16c = uVar25;
    cRam0141e4dc = '\x01';
  }
  pvStack_58 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_54 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_50 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_5c = (void *)0x0;
  pvStack_4c = (void *)0x0;
  pvStack_48 = pvStack_58;
  pAStack_44 = pAStack_54;
  pFStack_40 = pFStack_50;
  pRVar26 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar26 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar26->vUI;
  }
  if (pRVar26 != (Res2DManager *)0x0 && unaff_r5 != (FrUIText *)0x0) {
    if ((uint)unaff_r5->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar6 = PTR_DAT_0127d3a0;
    ui = unaff_r5->m_SpriteSet;
    pUVar27 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar27,(void *)0x0);
    pOVar24->shadowImg = pUVar27;
    unaff_r5 = (FrUIText *)0x0;
    unaff_r6 = (FrUIText *)0x0;
    if (pUVar27 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar27,ui,0,0,(void *)0x0);
      pUVar27 = pOVar24->shadowImg;
      unaff_r5 = (FrUIText *)0x0;
      if (pUVar27 != (UIImage *)0x0) {
        UVar56 = UIImage::GetObjectRect((UIImage *)apvStack_6c,pUVar27);
        UIImage::set_Rect(pUVar27,UVar56,apvStack_6c[0]);
        unaff_r5 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        puVar7 = PTR_DAT_0127ccd8;
        lVar55 = UVar56._0_8_;
        iVar19 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          lVar55 = extraout_var._0_8_ << 0x20;
          iVar19 = *(int *)puVar7;
        }
        auVar57._8_8_ = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
        auVar57._0_8_ = lVar55;
        auVar58._4_12_ = auVar57._4_12_;
        auVar58._0_4_ = *(float *)(*(int *)(iVar19 + 0x50) + 8);
        if ((float)auVar57._8_8_ < auVar58._0_4_) {
LAB_001fadac:
          unaff_r6 = (FrUIText *)pOVar24->shadowImg;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            auVar58._0_4_ = (float)func_0x00e97f1c();
            auVar58._4_12_ = extraout_var_01;
          }
          uStack_70 = 0;
          pvStack_74 = (void *)0x0;
          UnityEngine.Vector2::_ctor(auVar58._0_8_,auVar58._8_4_,auVar58._12_4_,&pvStack_74);
          size = auVar58._0_8_;
          if (unaff_r6 == (FrUIText *)0x0) goto LAB_001fb5ae;
          pvVar38 = pvStack_74;
        }
        else {
          unaff_r5 = (FrUIText *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          lVar55 = auVar58._0_8_;
          iVar19 = *(int *)puVar7;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            lVar55 = extraout_var_00._0_8_ << 0x20;
            iVar19 = *(int *)puVar7;
          }
          auVar59._8_8_ = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          auVar59._0_8_ = lVar55;
          auVar58._4_12_ = auVar59._4_12_;
          auVar58._0_4_ = *(float *)(*(int *)(iVar19 + 0x50) + 0xc);
          if ((float)auVar59._8_8_ < auVar58._0_4_) goto LAB_001fadac;
          unaff_r6 = (FrUIText *)pOVar24->shadowImg;
          unaff_r5 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          iVar19 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar60._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          UStack_8c.sDibInfo = (void *)0x0;
          auVar60._8_8_ = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
          UStack_8c.vModule = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (auVar60._0_8_,(float)auVar60._8_8_,(float)((ulonglong)auVar60._8_8_ >> 0x20),
                     &UStack_8c.vModule);
          size = auVar60._0_8_;
          if (unaff_r6 == (FrUIText *)0x0) goto LAB_001fb5ae;
          pvVar38 = UStack_8c.vModule;
        }
        UIImage::SetSize((UIImage *)unaff_r6,size,pvVar38);
        if (ui != (UnitUI *)0x0) {
          UnitUI::GetModulePositionRect(&UStack_8c,(int)ui,0,0,(void *)0x2);
          pvStack_4c = UStack_8c.klass;
          pvStack_48 = UStack_8c.monitor;
          pAStack_44 = UStack_8c.vAnim;
          pFStack_40 = UStack_8c.vFrame;
          pUVar27 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
          UIImage::_ctor(pUVar27,(void *)0x0);
          pOVar24->frameBGImg = pUVar27;
          unaff_r5 = (FrUIText *)0x0;
          unaff_r6 = (FrUIText *)0x0;
          if (pUVar27 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar27,ui,0,1,(void *)0x0);
            pUVar27 = pOVar24->frameBGImg;
            unaff_r5 = (FrUIText *)0x0;
            if (pUVar27 != (UIImage *)0x0) {
              UVar56 = UIImage::GetObjectRect((UIImage *)(auStack_b4 + 0x18),pUVar27);
              UIImage::set_Rect(pUVar27,UVar56,(void *)auStack_b4._24_4_);
              unaff_r5 = (FrUIText *)pOVar24->frameBGImg;
              UVar56.m_XMin = UnityEngine.Rect::get_width(UVar56,(FrUIText *)&pvStack_4c);
              UVar56.m_YMin = (float)extraout_var_02._0_4_;
              UVar56.m_Width = (float)extraout_var_02._4_4_;
              UVar56.m_Height = (float)extraout_var_02._8_4_;
              auVar61._0_4_ = UnityEngine.Rect::get_height(UVar56,(FrUIText *)&pvStack_4c);
              auVar61._4_12_ = extraout_var_03;
              auStack_b4._20_4_ = 0.0;
              auStack_b4._16_4_ = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (auVar61._0_8_,extraout_var_03._4_4_,extraout_var_03._8_4_,auStack_b4 + 0x10
                        );
              unaff_r6 = (FrUIText *)&pvStack_4c;
              if (unaff_r5 != (FrUIText *)0x0) {
                UIImage::SetSize((UIImage *)unaff_r5,auVar61._0_8_,(void *)auStack_b4._16_4_);
                unaff_r6 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar6);
                UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
                pOVar24->frameImg = (UIImage *)unaff_r6;
                puVar10 = PTR_DAT_0127ee94;
                iVar19 = *(int *)PTR_DAT_0127ee94;
                if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar19 = *(int *)puVar10;
                }
                if (unaff_r6 != (FrUIText *)0x0) {
                  UIImage::AddObject((UIImage *)unaff_r6,ui,0,**(byte **)(iVar19 + 0x50),
                                     (*(byte **)(iVar19 + 0x50))[1],(void *)0x0);
                  unaff_r5 = (FrUIText *)pOVar24->frameImg;
                  if (unaff_r5 != (FrUIText *)0x0) {
                    UVar56 = UIImage::GetObjectRect((UIImage *)auStack_b4,unaff_r5);
                    UIImage::set_Rect((UIImage *)unaff_r5,UVar56,(void *)auStack_b4._0_4_);
                    pUVar22 = pOVar24->stateMgr;
                    pUVar23 = extraout_r2_00;
                    if (pUVar22 != (UIStateManager *)0x0) {
                      pUVar23 = pUVar22->m_UIManager;
                    }
                    if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                      pUVar27 = pOVar24->shadowImg;
                      func_0x00e97d5c(&fStack_3c,6);
                      (*(code *)*puStack_38)(fStack_3c,pUVar27);
                      pUVar22 = pOVar24->stateMgr;
                      pUVar23 = extraout_r2_01;
                      if (pUVar22 != (UIStateManager *)0x0) {
                        pUVar23 = pUVar22->m_UIManager;
                      }
                      if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                        pUVar27 = pOVar24->frameImg;
                        func_0x00e97d5c(&fStack_3c,6);
                        (*(code *)*puStack_38)(fStack_3c,pUVar27);
                        pUVar22 = pOVar24->stateMgr;
                        pUVar23 = extraout_r2_02;
                        if (pUVar22 != (UIStateManager *)0x0) {
                          pUVar23 = pUVar22->m_UIManager;
                        }
                        if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                          pUVar27 = pOVar24->frameBGImg;
                          func_0x00e97d5c(&fStack_3c,6);
                          (*(code *)*puStack_38)(fStack_3c,pUVar27);
                          UnitUI::GetModulePositionRect
                                    ((UnitUI *)(auStack_d4 + 0x10),(int)ui,0,0,(void *)0x2d);
                          puVar8 = PTR_DAT_0127d224;
                          pvStack_5c = (void *)auStack_d4._16_4_;
                          pvStack_58 = pvStack_c0;
                          pAStack_54 = pAStack_bc;
                          pFStack_50 = pFStack_b8;
                          unaff_r5 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                          value.m_YMin = (float)extraout_var_04._0_4_;
                          value.m_Width = (float)extraout_var_04._4_4_;
                          value.m_Height = (float)extraout_var_04._8_4_;
                          value.m_XMin = extraout_s0;
                          FrUIText::_ctor(unaff_r5,(void *)0x0);
                          pOVar24->BGMTitle = unaff_r5;
                          if (unaff_r5 != (FrUIText *)0x0) {
                            FrUIText::set_AlignStyle(unaff_r5,2,(void *)0x0);
                            if (pOVar24->BGMTitle != (FrUIText *)0x0) {
                              FrUIText::set_Rect(pOVar24->BGMTitle,value,pvStack_5c);
                              unaff_r6 = pOVar24->BGMTitle;
                              iVar19 = *(int *)puVar7;
                              if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar19 + 0x60) == 0)) {
                                value.m_XMin = (float)func_0x00e97f1c();
                                value.m_YMin = (float)extraout_var_05._0_4_;
                                value.m_Width = (float)extraout_var_05._4_4_;
                                value.m_Height = (float)extraout_var_05._8_4_;
                                iVar19 = *(int *)puVar7;
                              }
                              pvVar38 = *(void **)(*(int *)(iVar19 + 0x50) + 0x144);
                              UnityEngine.Rect::get_width(value,&pvStack_5c);
                              puVar9 = PTR_DAT_0127d408;
                              if (unaff_r6 != (FrUIText *)0x0) {
                                color._8_8_ = extraout_var_06._4_8_;
                                color.g = (float)extraout_r0;
                                color.r = (float)extraout_r0;
                                FrUIText::Set(unaff_r6,*(System_String **)PTR_DAT_0127d408,
                                              *(System_String **)PTR_DAT_0127f168,color,width,
                                              pvVar38);
                                UnitUI::GetModulePositionRect
                                          ((UnitUI *)auStack_d4,(int)ui,0,0,(void *)0x2e);
                                pvStack_5c = (void *)auStack_d4._0_4_;
                                pvStack_58 = (void *)auStack_d4._4_4_;
                                pAStack_54 = (Anim *)auStack_d4._8_4_;
                                pFStack_50 = (Frame *)auStack_d4._12_4_;
                                unaff_r5 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar8);
                                value_00.m_YMin = (float)extraout_var_07._0_4_;
                                value_00.m_Width = (float)extraout_var_07._4_4_;
                                value_00.m_Height = (float)extraout_var_07._8_4_;
                                value_00.m_XMin = extraout_s0_00;
                                FrUIText::_ctor(unaff_r5,(void *)0x0);
                                pOVar24->SFXTitle = unaff_r5;
                                if (unaff_r5 != (FrUIText *)0x0) {
                                  FrUIText::set_AlignStyle(unaff_r5,2,(void *)0x0);
                                  if (pOVar24->SFXTitle != (FrUIText *)0x0) {
                                    FrUIText::set_Rect(pOVar24->SFXTitle,value_00,pvStack_5c);
                                    unaff_r6 = pOVar24->SFXTitle;
                                    pvVar38 = *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x144);
                                    unaff_r5 = *(FrUIText **)
                                                (*(int *)(*(int *)puVar7 + 0x50) + 0x14c);
                                    UnityEngine.Rect::get_width(value_00,&pvStack_5c);
                                    if (unaff_r6 != (FrUIText *)0x0) {
                                      color_00._8_8_ = extraout_var_08._4_8_;
                                      color_00.g = (float)extraout_r0_00;
                                      color_00.r = (float)extraout_r0_00;
                                      FrUIText::Set(unaff_r6,*(System_String **)puVar9,
                                                    *(System_String **)PTR_DAT_0127f16c,color_00,
                                                    width_00,pvVar38);
                                      pUVar22 = pOVar24->stateMgr;
                                      pUVar23 = extraout_r2_03;
                                      if (pUVar22 != (UIStateManager *)0x0) {
                                        pUVar23 = pUVar22->m_UIManager;
                                      }
                                      if (pUVar22 != (UIStateManager *)0x0 &&
                                          pUVar23 != (UIManager *)0x0) {
                                        pFVar42 = pOVar24->BGMTitle;
                                        func_0x00e97d5c(&fStack_3c,6);
                                        (*(code *)*puStack_38)(fStack_3c,pFVar42);
                                        pUVar22 = pOVar24->stateMgr;
                                        pUVar23 = extraout_r2_04;
                                        if (pUVar22 != (UIStateManager *)0x0) {
                                          pUVar23 = pUVar22->m_UIManager;
                                        }
                                        if (pUVar22 != (UIStateManager *)0x0 &&
                                            pUVar23 != (UIManager *)0x0) {
                                          pFVar42 = pOVar24->SFXTitle;
                                          func_0x00e97d5c(&fStack_3c,6);
                                          (*(code *)*puStack_38)(fStack_3c,pFVar42);
                                          if (pOVar24->userState != (UserState *)0x0) {
                                            UserState::GetMusicVolume
                                                      (pOVar24->userState,(void *)0x0);
                                            pOVar24->musicVolume = extraout_r0_01;
                                            puVar7 = PTR_DAT_0127efbc;
                                            pUVar28 = (UISliderCustomize *)
                                                      func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127efbc);
                                            UISliderCustomize::_ctor(pUVar28,(void *)0x0);
                                            pOVar24->musicVolumeSlider = pUVar28;
                                            puVar8 = PTR_DAT_0127efd0;
                                            unaff_r5 = (FrUIText *)
                                                       func_0x00e919f4(*(undefined4 *)
                                                                        PTR_DAT_0127efd0);
                                            UISliderCustomize.UISliderStruct::_ctor
                                                      ((UISliderCustomize_UISliderStruct *)unaff_r5,
                                                       0,0x2a,0,0x2b,0,0x2c,(void *)0x0);
                                            unaff_r6 = (FrUIText *)0x0;
                                            if (pOVar24->musicVolumeSlider !=
                                                (UISliderCustomize *)0x0) {
                                              UISliderCustomize::Create
                                                        (pOVar24->musicVolumeSlider,ui,
                                                         (UISliderCustomize_UISliderStruct *)
                                                         unaff_r5,(void *)0x0);
                                              UVar56 = UnitUI::GetModulePositionRect
                                                                 ((UnitUI *)(auStack_f4 + 0x10),
                                                                  (int)ui,0,0,(void *)0x2a);
                                              if (pOVar24->musicVolumeSlider !=
                                                  (UISliderCustomize *)0x0) {
                                                unaff_r5 = (FrUIText *)0x0;
                                                rct.m_YMin = (float)extraout_s5;
                                                rct.m_XMin = (float)extraout_s4;
                                                rct.m_Width = (float)extraout_s6;
                                                rct.m_Height = extraout_s7;
                                                UISliderCustomize::SetScroller
                                                          (pOVar24->musicVolumeSlider,UVar56.m_XMin,
                                                           UVar56.m_YMin,UVar56.m_Width,
                                                           UVar56.m_Height,rct,(void *)0x0);
                                                unaff_r6 = pFStack_d8;
                                                if (pOVar24->musicVolumeSlider !=
                                                    (UISliderCustomize *)0x0) {
                                                  unaff_d8._0_4_ = 100.0;
                                                  auVar62._4_12_ = UVar56._4_12_;
                                                  auVar62._0_4_ = pOVar24->musicVolume;
                                                  uVar67 = FloatVectorMult(auVar62._0_8_,unaff_d8,2,
                                                                           0x20);
                                                  uVar67 = FPToFixed(uVar67,0,0,3,0x20);
                                                  uVar67 = FixedToFP(uVar67,0,0,0,0x20);
                                                  UISliderCustomize::SetSelection
                                                            (pOVar24->musicVolumeSlider,
                                                             (float)uVar67,(void *)(float)uVar67);
                                                  pUVar22 = pOVar24->stateMgr;
                                                  pUVar23 = extraout_r2_05;
                                                  if (pUVar22 != (UIStateManager *)0x0) {
                                                    pUVar23 = pUVar22->m_UIManager;
                                                  }
                                                  unaff_r6 = pFStack_d8;
                                                  if (pUVar22 != (UIStateManager *)0x0 &&
                                                      pUVar23 != (UIManager *)0x0) {
                                                    pUVar28 = pOVar24->musicVolumeSlider;
                                                    func_0x00e97d5c(&fStack_3c,6);
                                                    (*(code *)*puStack_38)(fStack_3c,pUVar28);
                                                    unaff_r6 = pFStack_d8;
                                                    if (pOVar24->userState != (UserState *)0x0) {
                                                      UserState::GetSoundVolume
                                                                (pOVar24->userState,(void *)0x0);
                                                      pOVar24->soundVolume = extraout_r0_02;
                                                      pUVar28 = (UISliderCustomize *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar7);
                                                      UISliderCustomize::_ctor(pUVar28,(void *)0x0);
                                                      pOVar24->soundVolumeSlider = pUVar28;
                                                      unaff_r5 = (FrUIText *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar8);
                                                      UISliderCustomize.UISliderStruct::_ctor
                                                                ((UISliderCustomize_UISliderStruct *
                                                                 )unaff_r5,0,0x25,0,0x26,0,0x27,
                                                                 (void *)0x0);
                                                      unaff_r6 = (FrUIText *)0x0;
                                                      if (pOVar24->soundVolumeSlider !=
                                                          (UISliderCustomize *)0x0) {
                                                        UISliderCustomize::Create
                                                                  (pOVar24->soundVolumeSlider,ui,
                                                                   (UISliderCustomize_UISliderStruct
                                                                    *)unaff_r5,(void *)0x0);
                                                        UVar56 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)auStack_f4,
                                                                            (int)ui,0,0,(void *)0x25
                                                                           );
                                                        if (pOVar24->soundVolumeSlider !=
                                                            (UISliderCustomize *)0x0) {
                                                          unaff_r5 = (FrUIText *)0x0;
                                                          rct_00.m_YMin = (float)extraout_s5_00;
                                                          rct_00.m_XMin = (float)extraout_s4_00;
                                                          rct_00.m_Width = (float)extraout_s6_00;
                                                          rct_00.m_Height = extraout_s7_00;
                                                          UISliderCustomize::SetScroller
                                                                    (pOVar24->soundVolumeSlider,
                                                                     UVar56.m_XMin,UVar56.m_YMin,
                                                                     UVar56.m_Width,UVar56.m_Height,
                                                                     rct_00,(void *)0x0);
                                                          unaff_r6 = (FrUIText *)auStack_f4._12_4_;
                                                          if (pOVar24->soundVolumeSlider !=
                                                              (UISliderCustomize *)0x0) {
                                                            auVar63._4_12_ = UVar56._4_12_;
                                                            auVar63._0_4_ = pOVar24->soundVolume;
                                                            uVar67 = FloatVectorMult(auVar63._0_8_,
                                                                                     unaff_d8,2,0x20
                                                                                    );
                                                            uVar67 = FPToFixed(uVar67,0,0,3,0x20);
                                                            uVar67 = FixedToFP(uVar67,0,0,0,0x20);
                                                            UISliderCustomize::SetSelection
                                                                      (pOVar24->soundVolumeSlider,
                                                                       (float)uVar67,
                                                                       (void *)(float)uVar67);
                                                            pUVar22 = pOVar24->stateMgr;
                                                            pUVar23 = extraout_r2_06;
                                                            if (pUVar22 != (UIStateManager *)0x0) {
                                                              pUVar23 = pUVar22->m_UIManager;
                                                            }
                                                            unaff_r6 = (FrUIText *)auStack_f4._12_4_
                                                            ;
                                                            if (pUVar22 != (UIStateManager *)0x0 &&
                                                                pUVar23 != (UIManager *)0x0) {
                                                              pUVar28 = pOVar24->soundVolumeSlider;
                                                              func_0x00e97d5c(&fStack_3c,6);
                                                              (*(code *)*puStack_38)
                                                                        (fStack_3c,pUVar28);
                                                              unaff_r6 = (FrUIText *)
                                                                         PTR_DAT_0127efd4;
                                                              unaff_r5 = (FrUIText *)
                                                                         func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127efd4);
                                                  UISliderSwitch::_ctor
                                                            ((UISliderSwitch *)unaff_r5,(void *)0x0)
                                                  ;
                                                  pOVar24->music = (UISliderSwitch *)unaff_r5;
                                                  if (unaff_r5 != (FrUIText *)0x0) {
                                                    UISliderSwitch::Create
                                                              ((UISliderSwitch *)unaff_r5,ui,
                                                               (void *)0x0);
                                                    InitMusic(pOVar24,method_00);
                                                    pUVar22 = pOVar24->stateMgr;
                                                    pUVar23 = extraout_r2_07;
                                                    if (pUVar22 != (UIStateManager *)0x0) {
                                                      pUVar23 = pUVar22->m_UIManager;
                                                    }
                                                    if (pUVar22 != (UIStateManager *)0x0 &&
                                                        pUVar23 != (UIManager *)0x0) {
                                                      pUVar43 = pOVar24->music;
                                                      func_0x00e97d5c(&fStack_3c,6);
                                                      (*(code *)*puStack_38)(fStack_3c,pUVar43);
                                                      unaff_r5 = (FrUIText *)
                                                                 func_0x00e919f4(unaff_r6->klass);
                                                      UISliderSwitch::_ctor
                                                                ((UISliderSwitch *)unaff_r5,
                                                                 (void *)0x0);
                                                      pOVar24->sound = (UISliderSwitch *)unaff_r5;
                                                      if (unaff_r5 != (FrUIText *)0x0) {
                                                        UISliderSwitch::Create
                                                                  ((UISliderSwitch *)unaff_r5,ui,
                                                                   (void *)0x0);
                                                        InitSound(pOVar24,method_01);
                                                        pUVar22 = pOVar24->stateMgr;
                                                        pUVar23 = extraout_r2_08;
                                                        if (pUVar22 != (UIStateManager *)0x0) {
                                                          pUVar23 = pUVar22->m_UIManager;
                                                        }
                                                        unaff_r6 = (FrUIText *)puVar10;
                                                        if (pUVar22 != (UIStateManager *)0x0 &&
                                                            pUVar23 != (UIManager *)0x0) {
                                                          pUVar43 = pOVar24->sound;
                                                          func_0x00e97d5c(&fStack_3c,6);
                                                          (*(code *)*puStack_38)(fStack_3c,pUVar43);
                                                          unaff_r5 = (FrUIText *)
                                                                     func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127d890);
                                                  UIClickButton::_ctor
                                                            ((UIClickButton *)unaff_r5,(void *)0x0);
                                                  pOVar24->backBtn = (UIClickButton *)unaff_r5;
                                                  if (unaff_r5 != (FrUIText *)0x0) {
                                                    UIButtonBase::AddObject
                                                              ((UIButtonBase *)unaff_r5,0,ui,0,
                                                               *(void **)(*(int *)(*(int *)puVar10 +
                                                                                  0x50) + 4),
                                                               (void *)0x0);
                                                    if (pOVar24->backBtn != (UIClickButton *)0x0) {
                                                      UIButtonBase::AddObject
                                                                ((UIButtonBase *)pOVar24->backBtn,1,
                                                                 ui,0,*(void **)(*(int *)(*(int *)
                                                  puVar10 + 0x50) + 8),(void *)0x0);
                                                  pUVar45 = pOVar24->backBtn;
                                                  unaff_r5 = (FrUIText *)0x0;
                                                  if (pUVar45 != (UIClickButton *)0x0) {
                                                    UVar56 = UIButtonBase::GetObjectRect
                                                                       ((UIButtonBase *)
                                                                        (auStack_114 + 0x10),
                                                                        (int)pUVar45,(void *)0x0);
                                                    UIClickButton::set_Rect
                                                              (pUVar45,UVar56,
                                                               (void *)auStack_114._16_4_);
                                                    pUVar27 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar6)
                                                    ;
                                                    UIImage::_ctor(pUVar27,(void *)0x0);
                                                    pOVar24->decorateImg = pUVar27;
                                                    unaff_r5 = (FrUIText *)0x0;
                                                    if (pUVar27 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar27,ui,0,
                                                                         *(void **)(*(int *)(*(int *
                                                  )puVar10 + 0x50) + 0x10),(void *)0x0);
                                                  unaff_r5 = (FrUIText *)pOVar24->decorateImg;
                                                  if (unaff_r5 != (FrUIText *)0x0) {
                                                    UVar56 = UIImage::GetObjectRect
                                                                       ((UIImage *)auStack_114,
                                                                        unaff_r5);
                                                    UIImage::set_Rect((UIImage *)unaff_r5,UVar56,
                                                                      (void *)auStack_114._0_4_);
                                                    pUVar22 = pOVar24->stateMgr;
                                                    pUVar23 = extraout_r2_09;
                                                    if (pUVar22 != (UIStateManager *)0x0) {
                                                      pUVar23 = pUVar22->m_UIManager;
                                                    }
                                                    if (pUVar22 != (UIStateManager *)0x0 &&
                                                        pUVar23 != (UIManager *)0x0) {
                                                      pUVar27 = pOVar24->decorateImg;
                                                      func_0x00e97d5c(&fStack_3c,6);
                                                      (*(code *)*puStack_38)(fStack_3c,pUVar27);
                                                      pUVar22 = pOVar24->stateMgr;
                                                      pUVar23 = extraout_r2_10;
                                                      if (pUVar22 != (UIStateManager *)0x0) {
                                                        pUVar23 = pUVar22->m_UIManager;
                                                      }
                                                      if (pUVar22 != (UIStateManager *)0x0 &&
                                                          pUVar23 != (UIManager *)0x0) {
                                                        pUVar45 = pOVar24->backBtn;
                                                        func_0x00e97d5c(&fStack_3c,6);
                                                        (*(code *)*puStack_38)(fStack_3c,pUVar45);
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
  pFVar29 = (FrFont *)func_0x00e899f0();
  uStack_14c = 0x1fb5b3;
  UStack_1b8.a = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_1a8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_1a4 = *(FrFont **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_02 = &pvStack_190;
  method_04 = &pvStack_1a0;
  lStack_1c0 = (ulonglong)(uint)UStack_1b8.a << 0x20;
  UStack_1b8.g = (float)pFStack_1a4;
  UStack_1b8.r = (float)pvStack_1a8;
  pvStack_190 = (void *)0x0;
  pvStack_1a0 = (void *)0x0;
  UStack_1b8.b = 0.0;
  pvStack_19c = (void *)UStack_1b8.a;
  pvStack_198 = pvStack_1a8;
  pFStack_194 = pFStack_1a4;
  pvStack_18c = (void *)UStack_1b8.a;
  pvStack_188 = pvStack_1a8;
  pFStack_184 = pFStack_1a4;
  auStack_180 = (undefined1  [8])unaff_d8;
  pppvStack_150 = &ppvStack_14;
  pRVar26 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar26 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar26->vUI;
  }
  if (pRVar26 != (Res2DManager *)0x0 && unaff_r5 != (FrUIText *)0x0) {
    if ((uint)unaff_r5->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((UISliderSwitch *)pFVar29[1]._cellWidth != (UISliderSwitch *)0x0) {
      unaff_r5 = unaff_r5->m_SpriteSet;
      unaff_r6 = (FrUIText *)0x0;
      UISliderSwitch::SetBackground
                ((UISliderSwitch *)pFVar29[1]._cellWidth,(UnitUI *)unaff_r5,0,0x29,(void *)0x0);
      if ((UISliderSwitch *)pFVar29[1]._cellWidth != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  ((UISliderSwitch *)pFVar29[1]._cellWidth,(UnitUI *)unaff_r5,0,0x28,(void *)0x0);
        unaff_r5 = (FrUIText *)pFVar29[1]._cellWidth;
        pvVar38 = extraout_r1_06;
        if (unaff_r5 != (FrUIText *)0x0) {
          pvVar38 = (void *)(unaff_r5->m_Color).a;
        }
        if (unaff_r5 != (FrUIText *)0x0 && pvVar38 != (void *)0x0) {
          unaff_r6 = (FrUIText *)&pvStack_1d0;
          UVar56 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar38);
          pvStack_190 = pvStack_1d0;
          pvStack_18c = pvStack_1cc;
          pvStack_188 = pvStack_1c8;
          pFStack_184 = pFStack_1c4;
          UnityEngine.Rect::get_x(UVar56,method_02);
          iVar19 = pFVar29[1]._cellWidth;
          pvVar38 = extraout_r1_07;
          if (iVar19 != 0) {
            pvVar38 = *(void **)(iVar19 + 0x54);
          }
          method_02 = extraout_r0_03;
          if (iVar19 != 0 && pvVar38 != (void *)0x0) {
            unaff_r6 = (FrUIText *)&pvStack_1e0;
            UVar56 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar38);
            pvStack_1a0 = pvStack_1e0;
            pvStack_19c = pvStack_1dc;
            pvStack_198 = pvStack_1d8;
            pFStack_194 = pFStack_1d4;
            UnityEngine.Rect::get_y(UVar56,method_04);
            iVar19 = pFVar29[1]._cellWidth;
            pvVar38 = extraout_r1_08;
            if (iVar19 != 0) {
              pvVar38 = *(void **)(iVar19 + 0x54);
            }
            method_04 = extraout_r0_04;
            if (iVar19 != 0 && pvVar38 != (void *)0x0) {
              unaff_r6 = (FrUIText *)(auStack_1f8 + 8);
              UVar56 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar38);
              UStack_1b8.b = (float)auStack_1f8._8_4_;
              UStack_1b8.a = (float)pvStack_1ec;
              pvStack_1a8 = pvStack_1e8;
              pFStack_1a4 = pFStack_1e4;
              UnityEngine.Rect::get_width(UVar56,&UStack_1b8.b);
              iVar19 = pFVar29[1]._cellWidth;
              pvVar38 = (void *)0x0;
              if (iVar19 != 0) {
                pvVar38 = *(void **)(iVar19 + 0x54);
              }
              if (iVar19 != 0 && pvVar38 != (void *)0x0) {
                unaff_r6 = (FrUIText *)(auStack_210 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_05,extraout_r0_05);
                method_02 = (void **)0x0;
                UVar56 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar38);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f8000003f800000
                                          ,2);
                lStack_1c0 = auStack_210._16_8_;
                UStack_1b8.r = (float)auStack_1f8._0_4_;
                UStack_1b8.g = (float)auStack_1f8._4_4_;
                fVar54 = UnityEngine.Rect::get_height(UVar56,&lStack_1c0);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)unaff_r5,fVar54,extraout_var_09._0_4_,
                           extraout_var_09._4_4_,extraout_var_09._8_4_,(void *)unaff_d8);
                unaff_r5 = (FrUIText *)pFVar29[1]._cellWidth;
                pvVar38 = extraout_r1_09;
                if (unaff_r5 != (FrUIText *)0x0) {
                  pvVar38 = (void *)(unaff_r5->m_Color).a;
                }
                if (unaff_r5 != (FrUIText *)0x0 && pvVar38 != (void *)0x0) {
                  unaff_r6 = (FrUIText *)0x0;
                  UVar56 = UIImage::get_Rect((UIImage *)auStack_210,pvVar38);
                  rct_01.m_XMin = UVar56.m_Height;
                  rct_01.m_YMin = (float)extraout_s4_01;
                  rct_01.m_Height = (float)extraout_s6_01;
                  rct_01.m_Width = (float)extraout_s5_01;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)unaff_r5,UVar56.m_XMin,UVar56.m_YMin,UVar56.m_Width,
                             rct_01,(void *)0x0);
                  iVar19 = pFVar29[1]._cellWidth;
                  pUVar30 = (UIScroller *)0x0;
                  if (iVar19 != 0) {
                    pUVar30 = *(UIScroller **)(iVar19 + 0x3c);
                  }
                  if (iVar19 != 0 && pUVar30 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar30,UVar56.m_XMin,(void *)0x3c83126f);
                    if ((UserState *)pFVar29->_texWidth != (UserState *)0x0) {
                      bVar12 = UserState::GetPlayMusic((UserState *)pFVar29->_texWidth,(void *)0x0);
                      *(bool *)&pFVar29[1]._cellxOffset = bVar12;
                      if ((UISliderSwitch *)pFVar29[1]._cellWidth != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection
                                  ((UISliderSwitch *)pFVar29[1]._cellWidth,bVar12 ^ 1,(void *)0x0);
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
  iVar19 = func_0x00e899f0();
  fStack_234 = 2.91276e-39;
  auStack_2a0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_2a0._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_2a0._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_03 = (FrUIText *)&pvStack_280;
  method_05 = (FrUIText *)(auStack_2a0 + 0x10);
  pFVar42 = (FrUIText *)auStack_2a0;
  auStack_2c0._16_8_ = (ulonglong)(uint)auStack_2a0._4_4_ << 0x20;
  auStack_2c0._28_4_ = auStack_2a0._12_4_;
  auStack_2c0._24_4_ = auStack_2a0._8_4_;
  pvStack_280 = (void *)0x0;
  auStack_2a0._16_4_ = 0.0;
  auStack_2a0._0_4_ = (void *)0x0;
  auStack_2a0._20_4_ = auStack_2a0._4_4_;
  auStack_2a0._24_4_ = auStack_2a0._8_4_;
  auStack_2a0._28_4_ = auStack_2a0._12_4_;
  pvStack_27c = (void *)auStack_2a0._4_4_;
  pvStack_278 = (void *)auStack_2a0._8_4_;
  pFStack_274 = (FrFont *)auStack_2a0._12_4_;
  aUStack_270[0]._0_8_ = unaff_d8;
  aUStack_270[0]._8_8_ = unaff_d9;
  ppvStack_250 = method_02;
  pfStack_24c = &UStack_1b8.b;
  ppvStack_248 = method_04;
  pFStack_244 = pFVar29;
  pFStack_240 = unaff_r5;
  pFStack_23c = unaff_r6;
  ppppvStack_238 = &pppvStack_150;
  pRVar26 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar26 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar26->vUI;
  }
  if (pRVar26 != (Res2DManager *)0x0 && unaff_r5 != (FrUIText *)0x0) {
    if ((uint)unaff_r5->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar19 + 0x40) != (UISliderSwitch *)0x0) {
      unaff_r5 = unaff_r5->m_SpriteSet;
      unaff_r6 = (FrUIText *)0x0;
      UISliderSwitch::SetBackground
                (*(UISliderSwitch **)(iVar19 + 0x40),(UnitUI *)unaff_r5,0,0x24,(void *)0x0);
      if (*(UISliderSwitch **)(iVar19 + 0x40) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  (*(UISliderSwitch **)(iVar19 + 0x40),(UnitUI *)unaff_r5,0,0x23,(void *)0x0);
        unaff_r5 = *(FrUIText **)(iVar19 + 0x40);
        pvVar38 = extraout_r1_10;
        if (unaff_r5 != (FrUIText *)0x0) {
          pvVar38 = (void *)(unaff_r5->m_Color).a;
        }
        if (unaff_r5 != (FrUIText *)0x0 && pvVar38 != (void *)0x0) {
          unaff_r6 = (FrUIText *)auStack_2c0;
          UVar56 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar38);
          pvStack_280 = (void *)auStack_2c0._0_4_;
          pvStack_27c = (void *)auStack_2c0._4_4_;
          pvStack_278 = (void *)auStack_2c0._8_4_;
          pFStack_274 = (FrFont *)auStack_2c0._12_4_;
          UnityEngine.Rect::get_x(UVar56,method_03);
          iVar31 = *(int *)(iVar19 + 0x40);
          pvVar38 = extraout_r1_11;
          if (iVar31 != 0) {
            pvVar38 = *(void **)(iVar31 + 0x54);
          }
          method_03 = extraout_r0_06;
          if (iVar31 != 0 && pvVar38 != (void *)0x0) {
            unaff_r6 = (FrUIText *)(auStack_2e0 + 0x10);
            UVar56 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar38);
            auStack_2a0._16_4_ = auStack_2e0._16_4_;
            auStack_2a0._20_4_ = pvStack_2cc;
            auStack_2a0._24_4_ = pvStack_2c8;
            auStack_2a0._28_4_ = pFStack_2c4;
            UnityEngine.Rect::get_y(UVar56,method_05);
            iVar31 = *(int *)(iVar19 + 0x40);
            pvVar38 = extraout_r1_12;
            if (iVar31 != 0) {
              pvVar38 = *(void **)(iVar31 + 0x54);
            }
            method_05 = extraout_r0_07;
            if (iVar31 != 0 && pvVar38 != (void *)0x0) {
              unaff_r6 = (FrUIText *)auStack_2e0;
              UVar56 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar38);
              auStack_2a0._0_4_ = auStack_2e0._0_4_;
              auStack_2a0._4_4_ = auStack_2e0._4_4_;
              auStack_2a0._8_4_ = auStack_2e0._8_4_;
              auStack_2a0._12_4_ = auStack_2e0._12_4_;
              UnityEngine.Rect::get_width(UVar56,pFVar42);
              iVar31 = *(int *)(iVar19 + 0x40);
              pvVar38 = (void *)0x0;
              if (iVar31 != 0) {
                pvVar38 = *(void **)(iVar31 + 0x54);
              }
              if (iVar31 != 0 && pvVar38 != (void *)0x0) {
                unaff_r6 = (FrUIText *)(auStack_300 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_08,extraout_r0_08);
                method_03 = (FrUIText *)0x0;
                UVar56 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar38);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0x3f8000003f800000
                                          ,2);
                auStack_2c0._16_8_ = auStack_300._16_8_;
                auStack_2c0._24_8_ = auStack_300._24_8_;
                fVar54 = UnityEngine.Rect::get_height(UVar56,auStack_2c0 + 0x10);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)unaff_r5,fVar54,extraout_var_10._0_4_,
                           extraout_var_10._4_4_,extraout_var_10._8_4_,(void *)unaff_d8);
                unaff_r5 = *(FrUIText **)(iVar19 + 0x40);
                pvVar38 = extraout_r1_13;
                if (unaff_r5 != (FrUIText *)0x0) {
                  pvVar38 = (void *)(unaff_r5->m_Color).a;
                }
                if (unaff_r5 != (FrUIText *)0x0 && pvVar38 != (void *)0x0) {
                  unaff_r6 = (FrUIText *)0x0;
                  UVar56 = UIImage::get_Rect((UIImage *)auStack_300,pvVar38);
                  rct_02.m_XMin = UVar56.m_Height;
                  rct_02.m_YMin = (float)extraout_s4_02;
                  rct_02.m_Height = (float)extraout_s6_02;
                  rct_02.m_Width = (float)extraout_s5_02;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)unaff_r5,UVar56.m_XMin,UVar56.m_YMin,UVar56.m_Width,
                             rct_02,(void *)0x0);
                  iVar31 = *(int *)(iVar19 + 0x40);
                  pUVar30 = (UIScroller *)0x0;
                  if (iVar31 != 0) {
                    pUVar30 = *(UIScroller **)(iVar31 + 0x3c);
                  }
                  if (iVar31 != 0 && pUVar30 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar30,UVar56.m_XMin,(void *)0x3c83126f);
                    if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
                      bVar12 = UserState::GetPlaySound(*(UserState **)(iVar19 + 0xc),(void *)0x0);
                      *(bool *)(iVar19 + 0x45) = bVar12;
                      if (*(UISliderSwitch **)(iVar19 + 0x40) != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection
                                  (*(UISliderSwitch **)(iVar19 + 0x40),bVar12 ^ 1,(void *)0x0);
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
  pOVar24 = (OptionsInGameUI *)func_0x00e899f0();
  pvStack_324 = (void *)0x1fb977;
  pFVar44 = (FrUIText *)0x141e4e0;
  pppppvStack_328 = &ppppvStack_238;
  if (cRam0141e4e0 == '\0') {
    uVar25 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar25;
    cRam0141e4e0 = '\x01';
  }
  if (pOVar24->state != 2) {
    if (pOVar24->state == 0) {
      pOVar24->state = 2;
      Create(pOVar24,(void *)0x2);
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar38 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar38 != (void *)0x0) {
    method_05 = (FrUIText *)((int)pvVar38 + 0x2c);
    method_03 = (FrUIText *)0x0;
    do {
      if ((int)*(FrUIText **)((int)pvVar38 + 0xc) <= (int)method_03) {
        return;
      }
      if (*(FrUIText **)((int)pvVar38 + 0xc) <= method_03) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pOVar24->stateMgr == (UIStateManager *)0x0) break;
      auVar5 = *(undefined1 (*) [12])&method_05[-1].m_Color.b;
      pFVar42 = (FrUIText *)method_05[-1].m_TextHeight;
      unaff_r6 = (FrUIText *)method_05[-1].m_zoom;
      unaff_r5 = (FrUIText *)method_05[-1].m_AlignStyle;
      pFVar44 = (FrUIText *)method_05[-1].m_TextWidth;
      uVar1 = method_05[-0xffffffff00000001].m_TextHeight;
      uVar2 = method_05[-0xffffffff00000001].m_TextWidth;
      uVar3 = method_05[-0xffffffff00000001].m_AlignStyle;
      uVar4 = method_05[-0xffffffff00000001].m_zoom;
      touch.tapCount = uVar4;
      touch.deltaTime = (float)uVar3;
      touch.deltaPosition.y = (float)uVar2;
      touch.deltaPosition.x = (float)uVar1;
      pvVar39 = method_05->klass;
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pOVar24->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar12) {
        pUVar22 = pOVar24->stateMgr;
        pUVar23 = (UIManager *)0x0;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar23 = pUVar22->m_UIManager;
        }
        if (pUVar22 == (UIStateManager *)0x0 || pUVar23 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar39;
        touch._0_12_ = auVar5;
        UIManager::HandleInput(pUVar23,touch,(void *)0x0);
      }
      method_05 = (FrUIText *)&method_05->m_Visible;
      method_03 = (FrUIText *)((int)&method_03->klass + 1);
    } while( true );
  }
  uVar67 = func_0x00e899f0();
  iVar31 = (int)((ulonglong)uVar67 >> 0x20);
  iVar19 = (int)uVar67;
  uStack_374 = HandleEvent + 1;
  auVar64._8_8_ = extraout_var_11._4_8_;
  auVar64._4_4_ = extraout_r3_02;
  auVar64._0_4_ = extraout_r3_02;
  pFStack_384 = pFVar44;
  pFStack_380 = unaff_r5;
  pFStack_37c = unaff_r6;
  pFStack_378 = (FrUIText *)&pppppvStack_328;
  if (iVar31 == *(int *)(iVar19 + 0x40)) {
    *(bool *)(iVar19 + 0x45) = extraout_r3_02 == 0.0;
    pFVar51 = *(FrUIText **)(iVar19 + 0xc);
    if (pFVar51 != (FrUIText *)0x0) {
      uStack_374 = HandleEvent + 1;
      pFVar47 = (FrUIText *)&pFStack_378;
      ppFVar48 = &pFStack_37c;
      *(bool *)((int)&pFVar51->m_AlignStyle + 1) = extraout_r3_02 == 0.0;
      pFStack_37c = pFVar44;
      pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pAVar20,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (!bVar12) {
        return;
      }
      pFVar44 = (FrUIText *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pFVar44 == (FrUIText *)0x0) {
        pFVar52 = (FrUIText *)0x167c13;
        pFVar32 = (FrUIText *)func_0x00e899f0();
        uVar53 = extraout_r1_00;
code_r0x00167c14:
        ppFVar48[-1] = pFVar52;
        pFVar52 = (FrUIText *)(ppFVar48 + -2);
        pFVar52->klass = pFVar47;
        ppFVar48[-3] = pFVar51;
        *(undefined1 *)&pFVar32->m_AlignStyle = uVar53;
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar20,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar20 != (AudioManager *)0x0) {
          uVar53 = (char)pFVar32->m_AlignStyle == '\0';
          pFVar44 = ppFVar48[-3];
          pFVar32 = pFVar52->klass;
          pFVar51 = ppFVar48[-1];
          goto AudioManager_SetMusicMute;
        }
        uVar67 = func_0x00e899f0();
        pFVar44 = (FrUIText *)((ulonglong)uVar67 >> 0x20);
        ppFVar48[-4] = (FrUIText *)0x167c5f;
        pFVar51 = (FrUIText *)(ppFVar48 + -5);
        pFVar51->klass = pFVar52;
        ppFVar50 = ppFVar48 + -6;
        *ppFVar50 = pFVar32;
        *(FrUIText **)((int)uVar67 + 0x6c) = pFVar44;
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar20,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        uVar67 = CONCAT44(pFVar44,pAVar20);
        if (pAVar20 != (AudioManager *)0x0) {
          pFVar44 = *ppFVar50;
          pFVar32 = pFVar51->klass;
          pFVar51 = ppFVar48[-4];
          ppFVar49 = ppFVar48 + -3;
          goto AudioManager_SetSoundVolume;
        }
        uVar67 = func_0x00e899f0();
        pFVar32 = (FrUIText *)((ulonglong)uVar67 >> 0x20);
        ppFVar48[-7] = (FrUIText *)0x167c9f;
        pFVar47 = (FrUIText *)(ppFVar48 + -8);
        pFVar47->klass = pFVar51;
        ppFVar48[-9] = pFVar44;
        *(FrUIText **)((int)uVar67 + 0x68) = pFVar32;
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar20,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar20 == (AudioManager *)0x0) {
          uVar67 = func_0x00e899f0();
          iVar31 = (int)((ulonglong)uVar67 >> 0x20);
          iVar19 = (int)uVar67;
          ppFVar48[-10] = (FrUIText *)0x167cdf;
          ppFVar48[-0xb] = pFVar47;
          ppFVar48[-0xc] = unaff_r6;
          ppFVar48[-0xd] = unaff_r5;
          ppFVar48[-0xe] = pFVar32;
          ppFVar48[-0xf] = method_05;
          ppFVar48[-0x10] = pFVar42;
          ppFVar48[-0x11] = method_03;
          puVar41 = (undefined8 *)((uint)(ppFVar48 + -0x21) & 0xfffffff0);
          *puVar41 = unaff_d8;
          puVar41[1] = unaff_d9;
          puVar41[2] = unaff_d10;
          puVar41[3] = unaff_d11;
          puVar41[4] = unaff_d12;
          puVar41[5] = unaff_d13;
          puVar41[6] = unaff_d14;
          puVar41[7] = unaff_d15;
          cVar11 = cRam0141da00;
          *(undefined **)((int)puVar41 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar41 + -3) = &UNK_0125a59c;
          *(FrUIText ***)((int)puVar41 - 0x14) = ppFVar48 + -0xb;
          *(undefined8 **)((int)puVar41 - 0xc) = puVar41 + -10;
          *(undefined **)(puVar41 + -2) = &UNK_00167e1d;
          __Unwind_SjLj_Register((int)puVar41 - 0x34);
          if (cVar11 == '\0') {
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(0xd6);
            *(undefined4 *)PTR_DAT_0127cb44 = uVar25;
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            uVar25 = func_0x00e8f1d0(0x3a4);
            *(undefined4 *)PTR_DAT_0127e69c = uVar25;
            cRam0141da00 = '\x01';
          }
          *(undefined4 *)(puVar41 + -7) = *(undefined4 *)(iVar19 + 0xa8);
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar41 + -7),(void *)0x0);
          iVar21 = *(int *)PTR_DAT_0127cb44;
          if ((*(byte *)(iVar21 + 0xad) & 1) == 0) {
            *(int *)((int)puVar41 - 0x3c) = iVar19;
          }
          else {
            iVar37 = *(int *)(iVar21 + 0x60);
            *(undefined **)(puVar41 + -8) = PTR_DAT_0127cb44;
            *(int *)((int)puVar41 - 0x3c) = iVar19;
            if (iVar37 == 0) {
              *(int *)((int)puVar41 - 0x44) = iVar31;
              *(undefined4 *)(puVar41 + -6) = 1;
              func_0x00e97f1c();
              iVar31 = *(int *)((int)puVar41 - 0x44);
              iVar21 = **(int **)(puVar41 + -8);
            }
          }
          iVar19 = *(int *)(*(int *)(iVar21 + 0x50) + 0x80);
          *(undefined4 *)(puVar41 + -6) = 2;
          iVar19 = UnityEngine.Mathf::Min((void *)0x0,iVar19,iVar31,(void *)0x0);
          pSVar33 = *(System_String **)PTR_DAT_0127e69c;
          *(undefined4 *)(puVar41 + -6) = 3;
          pSVar33 = AntiCracking::CryptBufferStr((void *)0x0,iVar19,pSVar33,(void *)0x0);
          *(System_String **)(*(int *)((int)puVar41 - 0x3c) + 0x38) = pSVar33;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar41 + -7),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar41 - 0x34);
          return;
        }
        pFVar52 = ppFVar48[-9];
        pFVar44 = pFVar47->klass;
        pFVar51 = ppFVar48[-7];
      }
      else {
        bStackY_410 = *(char *)((int)&pFVar51->m_AlignStyle + 1) == '\0';
        pFStack_384 = pFStack_37c;
        puStackY_3dc = (undefined1 *)&pUStackY_440;
        ppFVar48 = (FrUIText **)&pUStackY_440;
        pFVar32 = (FrUIText *)(uint)bRam0141c444;
        puStackY_3ec = PTR____gxx_personality_sj0_0127c070;
        puStackY_3e8 = &UNK_01257d78;
        puStackY_3e0 = &UNK_00066e55;
        pFStackY_3e4 = pFVar47;
        UStackY_3d0._0_8_ = unaff_d8;
        UStackY_3d0._8_8_ = unaff_d9;
        pFStack_38c = pFVar42;
        pFStack_388 = method_05;
        pFStack_380 = unaff_r5;
        pFStack_37c = unaff_r6;
        func_0x00e0bfbc(auStackY_404);
        unaff_r6 = pFVar32;
        if (pFVar32 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar25;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar25;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar25;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar25;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar25;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar25;
          bRam0141c444 = 1;
        }
        unaff_r5 = (FrUIText *)0xffffffff;
        *(bool *)&(pFVar44->m_Rect).m_XMin = bStackY_410;
        pFStackY_400 = (FrUIText *)0xffffffff;
        pSStackY_40c = (System_Collections_ArrayList *)
                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
        pFStackY_400 = (FrUIText *)0xffffffff;
        System.Collections.ArrayList::_ctor(pSStackY_40c,(void *)0x0);
        pFStackY_400 = (FrUIText *)0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pFVar44,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          pFStackY_400 = (FrUIText *)0xffffffff;
          func_0x00e97d5c(&uStackY_418,4);
          pFStackY_400 = (FrUIText *)0xffffffff;
          iStackY_408 = (*(code *)*puStackY_414)(uStackY_418);
          if (iStackY_408 == 0) {
            pFStackY_400 = (FrUIText *)0xc;
            uVar67 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar67 = CONCAT44(PTR_DAT_0127c754,&uStackY_420);
            puStackY_434 = (undefined4 *)PTR_DAT_0127c754;
            puStackY_438 = (undefined4 *)PTR_DAT_0127ccbc;
            puStackY_43c = (undefined4 *)PTR_DAT_0127cf5c;
          }
          while( true ) {
            pFStackY_400 = unaff_r6;
            func_0x00e97d9c((int)uVar67,1,*(undefined4 *)((ulonglong)uVar67 >> 0x20),iStackY_408);
            pFStackY_400 = (FrUIText *)0xe;
            iVar19 = (*(code *)*puStackY_41c)(uStackY_420);
            pFVar44 = (FrUIText *)PTR_DAT_0127c314;
            if (iVar19 == 0) break;
            pFStackY_400 = (FrUIText *)0x1;
            func_0x00e97d9c(&uStackY_430,0,*puStackY_434,iStackY_408);
            pFStackY_400 = (FrUIText *)0x2;
            uVar25 = (*(code *)*puStackY_42c)(uStackY_430);
            pFStackY_400 = (FrUIText *)0x3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar25,*puStackY_438);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              pFStackY_400 = (FrUIText *)0x4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_01;
            }
            pFStackY_400 = (FrUIText *)0x5;
            pUStackY_440 = (UnityEngine_GameObject *)pUVar18;
            pSVar33 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar33 == (System_String *)0x0) {
              pFStackY_400 = (FrUIText *)0x6;
              pSVar33 = (System_String *)func_0x00e899f0();
            }
            pFStackY_400 = (FrUIText *)0x7;
            bVar12 = System.String::StartsWith(pSVar33,(System_String *)*puStackY_43c,(void *)0x0);
            uVar67 = CONCAT44(puStackY_434,&uStackY_420);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              pFStackY_400 = (FrUIText *)0x8;
              pUStackY_440 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUStackY_440,(void *)0x0);
              if (pSStackY_40c == (System_Collections_ArrayList *)0x0) {
                pFStackY_400 = (FrUIText *)0x9;
                func_0x00e899f0();
              }
              pFStackY_400 = (FrUIText *)0xa;
              func_0x00e97d5c(&uStackY_428,0x1e,pSStackY_40c);
              pFStackY_400 = (FrUIText *)0xb;
              (*(code *)*puStackY_424)(uStackY_428,pUStackY_440);
              unaff_r6 = (FrUIText *)0xd;
              uVar67 = CONCAT44(puStackY_434,&uStackY_420);
            }
          }
          method_03 = (FrUIText *)0x0;
          unaff_r5 = (FrUIText *)0x71;
          unaff_r6 = (FrUIText *)0xffffffff;
          pFStackY_400 = (FrUIText *)0xffffffff;
          iVar19 = func_0x00e91ac4(iStackY_408,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar19 != 0) {
            pFStackY_400 = (FrUIText *)0xffffffff;
            func_0x00e97d9c(&uStackY_418,0,pFVar44->klass);
            pFStackY_400 = (FrUIText *)0xffffffff;
            (*(code *)*puStackY_414)(uStackY_418);
          }
          if (pSStackY_40c != (System_Collections_ArrayList *)0x0) {
            pFVar44 = (FrUIText *)0xffffffff;
            pFStackY_400 = (FrUIText *)0xffffffff;
            func_0x00e97d5c(&uStackY_418,0x17,pSStackY_40c);
            pFStackY_400 = (FrUIText *)0xffffffff;
            puStackY_434 = (undefined4 *)(*(code *)*puStackY_414)(uStackY_418);
            pFVar42 = (FrUIText *)PTR_DAT_0127c9a8;
            method_05 = (FrUIText *)PTR_DAT_0127c9a4;
            method_03 = (FrUIText *)PTR_DAT_0127c388;
            if (0 < (int)puStackY_434) {
              unaff_r5 = (FrUIText *)0x0;
              puStackY_438 = (undefined4 *)PTR_DAT_0127c750;
              do {
                pFStackY_400 = (FrUIText *)0xffffffff;
                func_0x00e97d5c(&uStackY_418,0x15,pSStackY_40c);
                pFStackY_400 = (FrUIText *)0xffffffff;
                uVar25 = (*(code *)*puStackY_414)(uStackY_418,unaff_r5);
                pFStackY_400 = (FrUIText *)0xffffffff;
                unaff_r6 = (FrUIText *)func_0x00065ed8(uVar25,*puStackY_438);
                if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                  pFStackY_400 = (FrUIText *)0xffffffff;
                  func_0x00e97f1c();
                }
                pFStackY_400 = (FrUIText *)0xffffffff;
                pSVar16 = System.Type::GetTypeFromHandle
                                    ((void *)0x0,(System_RuntimeTypeHandle)method_05->klass,
                                     (void *)0x0);
                if (unaff_r6 == (FrUIText *)0x0) goto LAB_00066fce;
                pFStackY_400 = (FrUIText *)0xffffffff;
                pUVar17 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != pFVar42->klass)
                    ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                pFStackY_400 = (FrUIText *)0xffffffff;
                UnityEngine.AudioSource::set_mute
                          ((UnityEngine_AudioSource *)pUVar17,bStackY_410,(void *)0x0);
                unaff_r5 = (FrUIText *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < (int)puStackY_434);
            }
            func_0x00e0bfa4(auStackY_404);
            return;
          }
LAB_00066fce:
          pFStackY_400 = (FrUIText *)0xffffffff;
          func_0x00e899f0();
        }
        pFStackY_400 = unaff_r5;
        func_0x00e899f0();
        pFStackY_400 = (FrUIText *)0xffffffff;
        func_0x00047c54(method_03);
        pFStackY_400 = (FrUIText *)0xffffffff;
        pFVar51 = (FrUIText *)0x66ff5;
        func_0x00e0bfa0();
        pAVar20 = (AudioManager *)((int)unaff_r5 >> 5);
        pFVar32 = (FrUIText *)(extraout_r3 << 4);
        uVar53 = extraout_r1;
AudioManager_SetMusicMute:
        *(FrUIText **)((int)ppFVar48 + -4) = pFVar51;
        *(FrUIText **)((int)ppFVar48 + -8) = pFVar32;
        *(FrUIText **)((int)ppFVar48 + -0xc) = unaff_r6;
        *(FrUIText **)((int)ppFVar48 + -0x10) = unaff_r5;
        *(FrUIText **)((int)ppFVar48 + -0x14) = pFVar44;
        *(FrUIText **)((int)ppFVar48 + -0x18) = method_05;
        *(FrUIText **)((int)ppFVar48 + -0x1c) = pFVar42;
        *(FrUIText **)((int)ppFVar48 + -0x20) = method_03;
        puVar41 = (undefined8 *)((uint)((int)ppFVar48 + -0x60) & 0xfffffff0);
        *puVar41 = unaff_d8;
        puVar41[1] = unaff_d9;
        puVar41[2] = unaff_d10;
        puVar41[3] = unaff_d11;
        puVar41[4] = unaff_d12;
        puVar41[5] = unaff_d13;
        puVar41[6] = unaff_d14;
        puVar41[7] = unaff_d15;
        ppFVar49 = (FrUIText **)(puVar41 + -0xe);
        *(undefined1 *)(puVar41 + -8) = uVar53;
        unaff_r6 = (FrUIText *)(uint)bRam0141c448;
        *(undefined **)((int)puVar41 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar41 + -3) = &UNK_01257da0;
        *(undefined1 **)((int)puVar41 - 0x14) = (undefined1 *)((int)ppFVar48 + -8);
        *(undefined8 **)((int)puVar41 - 0xc) = puVar41 + -0xe;
        *(undefined **)(puVar41 + -2) = &UNK_000672a9;
        func_0x00e0bfbc((int)puVar41 - 0x34);
        if (unaff_r6 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8f1d0(0x126);
          *(undefined4 *)PTR_DAT_0127cf58 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8f1d0(0x128);
          *(undefined4 *)PTR_DAT_0127cf60 = uVar25;
          bRam0141c448 = 1;
        }
        unaff_r5 = (FrUIText *)0xffffffff;
        pAVar20->bMuteMusic = *(bool *)(puVar41 + -8);
        uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e919f4(uVar25);
        *(undefined4 *)((int)puVar41 - 0x3c) = uVar25;
        pSVar13 = *(System_Collections_ArrayList **)((int)puVar41 - 0x3c);
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar20,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar41 + -9,4);
          pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -9));
          *(undefined4 *)(puVar41 + -7) = uVar25;
          if (*(int *)(puVar41 + -7) == 0) {
            *(undefined4 *)(puVar41 + -6) = 0xc;
            uVar67 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar67 = CONCAT44(PTR_DAT_0127c754,puVar41 + -10);
            *(undefined **)((int)puVar41 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar41 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar41 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar25 = *(undefined4 *)((ulonglong)uVar67 >> 0x20);
            *(FrUIText **)(puVar41 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar67,1,uVar25,*(undefined4 *)(puVar41 + -7));
            pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x4c);
            *(undefined4 *)(puVar41 + -6) = 0xe;
            iVar19 = (*pcVar40)(*(undefined4 *)(puVar41 + -10));
            puVar6 = PTR_DAT_0127c314;
            if (iVar19 == 0) break;
            uVar25 = **(undefined4 **)((int)puVar41 - 100);
            *(undefined4 *)(puVar41 + -6) = 1;
            func_0x00e97d9c(puVar41 + -0xc,0,uVar25,*(undefined4 *)(puVar41 + -7));
            pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x5c);
            *(undefined4 *)(puVar41 + -6) = 2;
            uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -0xc));
            uVar35 = **(undefined4 **)(puVar41 + -0xd);
            *(undefined4 *)(puVar41 + -6) = 3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar35);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar41 + -6) = 4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_02;
            }
            *(undefined4 *)(puVar41 + -6) = 5;
            *(UnityEngine_Object **)(puVar41 + -0xe) = pUVar18;
            pSVar33 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar33 == (System_String *)0x0) {
              *(undefined4 *)(puVar41 + -6) = 6;
              pSVar33 = (System_String *)func_0x00e899f0();
            }
            pSVar36 = (System_String *)**(undefined4 **)((int)puVar41 - 0x6c);
            *(undefined4 *)(puVar41 + -6) = 7;
            bVar12 = System.String::StartsWith(pSVar33,pSVar36,(void *)0x0);
            uVar67 = CONCAT44(*(undefined4 *)((int)puVar41 - 100),puVar41 + -10);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              *(undefined4 *)(puVar41 + -6) = 8;
              pUVar15 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar41 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar41 + -0xe) = pUVar15;
              if (*(int *)((int)puVar41 - 0x3c) == 0) {
                *(undefined4 *)(puVar41 + -6) = 9;
                func_0x00e899f0();
              }
              uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
              *(undefined4 *)(puVar41 + -6) = 10;
              func_0x00e97d5c(puVar41 + -0xb,0x1e,uVar25);
              pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x54);
              *(undefined4 *)(puVar41 + -6) = 0xb;
              (*pcVar40)(*(undefined4 *)(puVar41 + -0xb),*(undefined4 *)(puVar41 + -0xe));
              unaff_r6 = (FrUIText *)0xd;
              uVar67 = CONCAT44(*(undefined4 *)((int)puVar41 - 100),puVar41 + -10);
            }
          }
          method_03 = (FrUIText *)0x0;
          unaff_r6 = (FrUIText *)0xffffffff;
          uVar25 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          iVar19 = func_0x00e91ac4(*(undefined4 *)(puVar41 + -7),uVar25);
          if (iVar19 != 0) {
            uVar25 = *(undefined4 *)puVar6;
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar41 + -9,0,uVar25);
            pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            (*pcVar40)(*(undefined4 *)(puVar41 + -9));
          }
          pSVar33 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          pUVar15 = UnityEngine.GameObject::Find((void *)0x0,pSVar33,(void *)0x0);
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar12) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            unaff_r5 = (FrUIText *)0xffffffff;
            SVar34.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar34,(void *)0x0);
            if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
            if (((pUVar17 != (UnityEngine_Component *)0x0) &&
                (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar17 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar17,*(bool *)(puVar41 + -8),(void *)0x0);
              goto LAB_000673d8;
            }
          }
          else {
LAB_000673d8:
            unaff_r5 = (FrUIText *)0xffffffff;
            if (*(int *)((int)puVar41 - 0x3c) != 0) {
              uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar41 + -9,0x17,uVar25);
              pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              iVar19 = (*pcVar40)(*(undefined4 *)(puVar41 + -9));
              *(int *)((int)puVar41 - 100) = iVar19;
              if (0 < iVar19) {
                unaff_r5 = (FrUIText *)0x0;
                *(undefined **)(puVar41 + -0xd) = PTR_DAT_0127c750;
                pFVar42 = (FrUIText *)PTR_DAT_0127c9a8;
                method_05 = (FrUIText *)PTR_DAT_0127c9a4;
                method_03 = (FrUIText *)PTR_DAT_0127c388;
                do {
                  uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
                  *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar41 + -9,0x15,uVar25);
                  pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
                  *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                  uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -9),unaff_r5);
                  uVar35 = **(undefined4 **)(puVar41 + -0xd);
                  *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                  unaff_r6 = (FrUIText *)func_0x00065ed8(uVar25,uVar35);
                  if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                    *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar34.value = method_05->klass;
                  *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                  pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar34,(void *)0x0);
                  if (unaff_r6 == (FrUIText *)0x0) goto LAB_000674d8;
                  *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                  pUVar17 = UnityEngine.GameObject::GetComponent
                                      ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                  if (((pUVar17 == (UnityEngine_Component *)0x0) ||
                      (pUVar17->klass != pFVar42->klass)) ||
                     (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                  *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar17,*(bool *)(puVar41 + -8),(void *)0x0)
                  ;
                  unaff_r5 = (FrUIText *)((int)&unaff_r5->klass + 1);
                } while ((int)unaff_r5 < *(int *)((int)puVar41 - 100));
              }
              func_0x00e0bfa4((int)puVar41 - 0x34);
              return;
            }
          }
LAB_000674d8:
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
LAB_000674e2:
        *(FrUIText **)(puVar41 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        func_0x00047c54(method_03);
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        pFVar51 = (FrUIText *)0x674ff;
        uVar67 = func_0x00e0bfa0();
        pFVar44 = (FrUIText *)(extraout_r2 >> 0x15);
        pFVar32 = (FrUIText *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
        pFVar52 = (FrUIText *)uVar67;
        ppFVar49[-1] = pFVar51;
        ppFVar49[-2] = pFVar32;
        ppFVar49[-3] = unaff_r6;
        ppFVar49[-4] = unaff_r5;
        ppFVar49[-5] = pFVar44;
        ppFVar49[-6] = method_05;
        ppFVar49[-7] = pFVar42;
        ppFVar49[-8] = method_03;
        puVar41 = (undefined8 *)((uint)(ppFVar49 + -0x18) & 0xfffffff0);
        *puVar41 = unaff_d8;
        puVar41[1] = unaff_d9;
        puVar41[2] = unaff_d10;
        puVar41[3] = unaff_d11;
        puVar41[4] = unaff_d12;
        puVar41[5] = unaff_d13;
        puVar41[6] = unaff_d14;
        puVar41[7] = unaff_d15;
        ppFVar50 = (FrUIText **)(puVar41 + -0xe);
        *(int *)(puVar41 + -8) = (int)((ulonglong)uVar67 >> 0x20);
        unaff_r6 = (FrUIText *)(uint)bRam0141c44c;
        *(undefined **)((int)puVar41 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar41 + -3) = &UNK_01257dc8;
        *(FrUIText ***)((int)puVar41 - 0x14) = ppFVar49 + -2;
        *(undefined8 **)((int)puVar41 - 0xc) = puVar41 + -0xe;
        *(undefined **)(puVar41 + -2) = &UNK_00067799;
        func_0x00e0bfbc((int)puVar41 - 0x34);
        if (unaff_r6 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar25;
          bRam0141c44c = 1;
        }
        unaff_r5 = (FrUIText *)0xffffffff;
        (pFVar52->m_Rect).m_YMin = *(float *)(puVar41 + -8);
        uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e919f4(uVar25);
        *(undefined4 *)((int)puVar41 - 0x3c) = uVar25;
        pSVar13 = *(System_Collections_ArrayList **)((int)puVar41 - 0x3c);
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pFVar52,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar41 + -9,4);
          pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -9));
          *(undefined4 *)(puVar41 + -7) = uVar25;
          if (*(int *)(puVar41 + -7) == 0) {
            *(undefined4 *)(puVar41 + -6) = 0xc;
            uVar67 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar67 = CONCAT44(PTR_DAT_0127c754,puVar41 + -10);
            *(undefined **)((int)puVar41 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar41 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar41 - 0x6c) = PTR_DAT_0127cf5c;
          }
          while( true ) {
            uVar25 = *(undefined4 *)((ulonglong)uVar67 >> 0x20);
            *(FrUIText **)(puVar41 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar67,1,uVar25,*(undefined4 *)(puVar41 + -7));
            pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x4c);
            *(undefined4 *)(puVar41 + -6) = 0xe;
            iVar19 = (*pcVar40)(*(undefined4 *)(puVar41 + -10));
            pFVar52 = (FrUIText *)PTR_DAT_0127c314;
            if (iVar19 == 0) break;
            uVar25 = **(undefined4 **)((int)puVar41 - 100);
            *(undefined4 *)(puVar41 + -6) = 1;
            func_0x00e97d9c(puVar41 + -0xc,0,uVar25,*(undefined4 *)(puVar41 + -7));
            pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x5c);
            *(undefined4 *)(puVar41 + -6) = 2;
            uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -0xc));
            uVar35 = **(undefined4 **)(puVar41 + -0xd);
            *(undefined4 *)(puVar41 + -6) = 3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar35);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar41 + -6) = 4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_03;
            }
            *(undefined4 *)(puVar41 + -6) = 5;
            *(UnityEngine_Object **)(puVar41 + -0xe) = pUVar18;
            pSVar33 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar33 == (System_String *)0x0) {
              *(undefined4 *)(puVar41 + -6) = 6;
              pSVar33 = (System_String *)func_0x00e899f0();
            }
            pSVar36 = (System_String *)**(undefined4 **)((int)puVar41 - 0x6c);
            *(undefined4 *)(puVar41 + -6) = 7;
            bVar12 = System.String::StartsWith(pSVar33,pSVar36,(void *)0x0);
            uVar67 = CONCAT44(*(undefined4 *)((int)puVar41 - 100),puVar41 + -10);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              *(undefined4 *)(puVar41 + -6) = 8;
              pUVar15 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar41 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar41 + -0xe) = pUVar15;
              if (*(int *)((int)puVar41 - 0x3c) == 0) {
                *(undefined4 *)(puVar41 + -6) = 9;
                func_0x00e899f0();
              }
              uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
              *(undefined4 *)(puVar41 + -6) = 10;
              func_0x00e97d5c(puVar41 + -0xb,0x1e,uVar25);
              pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x54);
              *(undefined4 *)(puVar41 + -6) = 0xb;
              (*pcVar40)(*(undefined4 *)(puVar41 + -0xb),*(undefined4 *)(puVar41 + -0xe));
              unaff_r6 = (FrUIText *)0xd;
              uVar67 = CONCAT44(*(undefined4 *)((int)puVar41 - 100),puVar41 + -10);
            }
          }
          method_03 = (FrUIText *)0x0;
          unaff_r5 = (FrUIText *)0x71;
          unaff_r6 = (FrUIText *)0xffffffff;
          uVar25 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          iVar19 = func_0x00e91ac4(*(undefined4 *)(puVar41 + -7),uVar25);
          if (iVar19 != 0) {
            uVar25 = pFVar52->klass;
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar41 + -9,0,uVar25);
            pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            (*pcVar40)(*(undefined4 *)(puVar41 + -9));
          }
          if (*(int *)((int)puVar41 - 0x3c) != 0) {
            uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
            pFVar52 = (FrUIText *)0xffffffff;
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar41 + -9,0x17,uVar25);
            pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            iVar19 = (*pcVar40)(*(undefined4 *)(puVar41 + -9));
            *(int *)((int)puVar41 - 100) = iVar19;
            if (0 < iVar19) {
              unaff_r5 = (FrUIText *)0x0;
              *(undefined **)(puVar41 + -0xd) = PTR_DAT_0127c750;
              pFVar42 = (FrUIText *)PTR_DAT_0127c9a8;
              method_05 = (FrUIText *)PTR_DAT_0127c9a4;
              method_03 = (FrUIText *)PTR_DAT_0127c388;
              do {
                uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
                *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar41 + -9,0x15,uVar25);
                pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
                *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -9),unaff_r5);
                uVar35 = **(undefined4 **)(puVar41 + -0xd);
                *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                unaff_r6 = (FrUIText *)func_0x00065ed8(uVar25,uVar35);
                if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                  *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                SVar34.value = method_05->klass;
                *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar34,(void *)0x0);
                if (unaff_r6 == (FrUIText *)0x0) goto LAB_00067916;
                *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                pUVar17 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != pFVar42->klass)
                    ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar41 + -8),
                           (void *)*(float *)(puVar41 + -8));
                unaff_r5 = (FrUIText *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < *(int *)((int)puVar41 - 100));
            }
            func_0x00e0bfa4((int)puVar41 - 0x34);
            return;
          }
LAB_00067916:
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        *(FrUIText **)(puVar41 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        func_0x00047c54(method_03);
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        pFVar51 = (FrUIText *)0x6793d;
        func_0x00e0bfa0();
        pFVar44 = (FrUIText *)(extraout_r3_01 << 4);
        pAVar20 = (AudioManager *)((int)extraout_r1_04 << 9);
        pFVar32 = extraout_r1_04;
      }
      ppFVar50[-1] = pFVar51;
      ppFVar50[-2] = pFVar44;
      ppFVar50[-3] = unaff_r6;
      ppFVar50[-4] = unaff_r5;
      ppFVar50[-5] = pFVar52;
      ppFVar50[-6] = method_05;
      ppFVar50[-7] = pFVar42;
      ppFVar50[-8] = method_03;
      puVar41 = (undefined8 *)((uint)(ppFVar50 + -0x18) & 0xfffffff0);
      *puVar41 = unaff_d8;
      puVar41[1] = unaff_d9;
      puVar41[2] = unaff_d10;
      puVar41[3] = unaff_d11;
      puVar41[4] = unaff_d12;
      puVar41[5] = unaff_d13;
      puVar41[6] = unaff_d14;
      puVar41[7] = unaff_d15;
      *(FrUIText **)(puVar41 + -8) = pFVar32;
      uVar46 = (uint)bRam0141c450;
      *(undefined **)((int)puVar41 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
      *(undefined **)(puVar41 + -3) = &UNK_01257df0;
      *(FrUIText ***)((int)puVar41 - 0x14) = ppFVar50 + -2;
      *(undefined8 **)((int)puVar41 - 0xc) = puVar41 + -0xe;
      *(undefined **)(puVar41 + -2) = &UNK_00067bed;
      func_0x00e0bfbc((int)puVar41 - 0x34);
      if (uVar46 == 0) {
        uVar46 = 0xffffffff;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e844(0x77);
        *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0x3c);
        *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0x77);
        *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8f1d0(0x126);
        *(undefined4 *)PTR_DAT_0127cf58 = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8f1d0(0x128);
        *(undefined4 *)PTR_DAT_0127cf60 = uVar25;
        bRam0141c450 = 1;
      }
      iVar19 = -1;
      pAVar20->musicVolume = *(float *)(puVar41 + -8);
      uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      uVar25 = func_0x00e919f4(uVar25);
      *(undefined4 *)((int)puVar41 - 0x3c) = uVar25;
      pSVar13 = *(System_Collections_ArrayList **)((int)puVar41 - 0x3c);
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar20,(void *)0x0);
      if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar41 + -9,4);
      pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -9));
      *(undefined4 *)(puVar41 + -7) = uVar25;
      if (*(int *)(puVar41 + -7) == 0) {
        *(undefined4 *)(puVar41 + -6) = 0xc;
        uVar67 = func_0x00e899f0();
      }
      else {
        uVar46 = 0xd;
        uVar67 = CONCAT44(PTR_DAT_0127c754,puVar41 + -10);
        *(undefined **)((int)puVar41 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar41 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar41 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar25 = *(undefined4 *)((ulonglong)uVar67 >> 0x20);
        *(uint *)(puVar41 + -6) = uVar46;
        func_0x00e97d9c((int)uVar67,1,uVar25,*(undefined4 *)(puVar41 + -7));
        pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x4c);
        *(undefined4 *)(puVar41 + -6) = 0xe;
        iVar19 = (*pcVar40)(*(undefined4 *)(puVar41 + -10));
        puVar6 = PTR_DAT_0127c314;
        if (iVar19 == 0) break;
        uVar25 = **(undefined4 **)((int)puVar41 - 100);
        *(undefined4 *)(puVar41 + -6) = 1;
        func_0x00e97d9c(puVar41 + -0xc,0,uVar25,*(undefined4 *)(puVar41 + -7));
        pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x5c);
        *(undefined4 *)(puVar41 + -6) = 2;
        uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -0xc));
        uVar35 = **(undefined4 **)(puVar41 + -0xd);
        *(undefined4 *)(puVar41 + -6) = 3;
        pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar35);
        if (pUVar18 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar41 + -6) = 4;
          func_0x00e899f0();
          pUVar18 = extraout_r1_05;
        }
        *(undefined4 *)(puVar41 + -6) = 5;
        *(UnityEngine_Object **)(puVar41 + -0xe) = pUVar18;
        pSVar33 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
        if (pSVar33 == (System_String *)0x0) {
          *(undefined4 *)(puVar41 + -6) = 6;
          pSVar33 = (System_String *)func_0x00e899f0();
        }
        pSVar36 = (System_String *)**(undefined4 **)((int)puVar41 - 0x6c);
        *(undefined4 *)(puVar41 + -6) = 7;
        bVar12 = System.String::StartsWith(pSVar33,pSVar36,(void *)0x0);
        uVar67 = CONCAT44(*(undefined4 *)((int)puVar41 - 100),puVar41 + -10);
        uVar46 = 0xd;
        if (bVar12) {
          *(undefined4 *)(puVar41 + -6) = 8;
          pUVar15 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar41 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar41 + -0xe) = pUVar15;
          if (*(int *)((int)puVar41 - 0x3c) == 0) {
            *(undefined4 *)(puVar41 + -6) = 9;
            func_0x00e899f0();
          }
          uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
          *(undefined4 *)(puVar41 + -6) = 10;
          func_0x00e97d5c(puVar41 + -0xb,0x1e,uVar25);
          pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x54);
          *(undefined4 *)(puVar41 + -6) = 0xb;
          (*pcVar40)(*(undefined4 *)(puVar41 + -0xb),*(undefined4 *)(puVar41 + -0xe));
          uVar46 = 0xd;
          uVar67 = CONCAT44(*(undefined4 *)((int)puVar41 - 100),puVar41 + -10);
        }
      }
      method_03 = (FrUIText *)0x0;
      uVar25 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      iVar19 = func_0x00e91ac4(*(undefined4 *)(puVar41 + -7),uVar25);
      if (iVar19 != 0) {
        uVar25 = *(undefined4 *)puVar6;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar41 + -9,0,uVar25);
        pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        (*pcVar40)(*(undefined4 *)(puVar41 + -9));
      }
      pSVar33 = *(System_String **)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      pUVar15 = UnityEngine.GameObject::Find((void *)0x0,pSVar33,(void *)0x0);
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar12) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        iVar19 = -1;
        SVar34.value = *(void **)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar34,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
        if (((pUVar17 != (UnityEngine_Component *)0x0) &&
            (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar17 != (UnityEngine_Component *)0x0)) {
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar41 + -8),
                     (void *)*(float *)(puVar41 + -8));
          goto LAB_00067d20;
        }
      }
      else {
LAB_00067d20:
        iVar19 = -1;
        if (*(int *)((int)puVar41 - 0x3c) != 0) {
          uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar41 + -9,0x17,uVar25);
          pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          iVar19 = (*pcVar40)(*(undefined4 *)(puVar41 + -9));
          *(int *)((int)puVar41 - 100) = iVar19;
          if (0 < iVar19) {
            iVar19 = 0;
            *(undefined **)(puVar41 + -0xd) = PTR_DAT_0127c750;
            puVar7 = PTR_DAT_0127c9a8;
            puVar6 = PTR_DAT_0127c9a4;
            method_03 = (FrUIText *)PTR_DAT_0127c388;
            do {
              uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar41 + -9,0x15,uVar25);
              pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -9),iVar19);
              uVar35 = **(undefined4 **)(puVar41 + -0xd);
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              pUVar15 = (UnityEngine_GameObject *)func_0x00065ed8(uVar25,uVar35);
              if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              SVar34.value = *(void **)puVar6;
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar34,(void *)0x0);
              if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
              if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != *(void **)puVar7)
                  ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar41 + -8),
                         (void *)*(float *)(puVar41 + -8));
              iVar19 = iVar19 + 1;
            } while (iVar19 < *(int *)((int)puVar41 - 100));
          }
          func_0x00e0bfa4((int)puVar41 - 0x34);
          return;
        }
      }
LAB_00067e24:
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      func_0x00e899f0();
LAB_00067e2e:
      *(int *)(puVar41 + -6) = iVar19;
      func_0x00e899f0();
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      func_0x00047c54(method_03);
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
  }
  else if (iVar31 == *(int *)(iVar19 + 0x3c)) {
    *(bool *)(iVar19 + 0x44) = extraout_r3_02 == 0.0;
    pFVar32 = *(FrUIText **)(iVar19 + 0xc);
    if (pFVar32 != (FrUIText *)0x0) {
      uVar53 = extraout_r3_02 == 0.0;
      pFVar52 = (FrUIText *)(HandleEvent + 1);
      ppFVar48 = (FrUIText **)(auStack_38e + 0x1e);
      pFVar51 = pFVar44;
      pFVar47 = (FrUIText *)&pppppvStack_328;
      goto code_r0x00167c14;
    }
  }
  else if (iVar31 == *(int *)(iVar19 + 0x38)) {
    if (*(UIStateManager **)(iVar19 + 8) != (UIStateManager *)0x0) {
      UIStateManager::FrGoToPhase
                (*(UIStateManager **)(iVar19 + 8),0xe,false,false,false,(void *)0x0);
      return;
    }
  }
  else {
    auVar65._4_12_ = auVar64._4_12_;
    if (iVar31 == *(int *)(iVar19 + 0x28)) {
      auVar66._0_4_ = extraout_r3_02 / 100.0;
      auVar66._4_12_ = auVar65._4_12_;
      *(float *)(iVar19 + 0x48) = auVar66._0_4_;
      if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
        UserState::SetMusicVolume(*(UserState **)(iVar19 + 0xc),auVar66._0_4_,(void *)auVar66._0_4_)
        ;
        if (*(char *)(iVar19 + 0x44) != '\0') {
          return;
        }
        *(undefined1 *)(iVar19 + 0x44) = 1;
        if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
          UserState::SetPlayMusic(*(UserState **)(iVar19 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar19 + 0x3c) != 0) {
            pUVar30 = *(UIScroller **)(*(int *)(iVar19 + 0x3c) + 0x3c);
            pFStack_388 = (FrUIText *)0x0;
            pFStack_38c = (FrUIText *)0x0;
            UnityEngine.Vector2::_ctor(auVar66._0_8_,auVar66._8_4_,auVar66._12_4_,&pFStack_38c);
            if (pUVar30 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar30,auVar66._0_8_,pFStack_38c);
              if (*(int *)(iVar19 + 0x3c) != 0) {
                pUVar30 = *(UIScroller **)(*(int *)(iVar19 + 0x3c) + 0x3c);
                if (pUVar30 != (UIScroller *)0x0) goto LAB_001fbc28;
                goto LAB_001fbc38;
              }
            }
          }
        }
      }
    }
    else {
      if (iVar31 != *(int *)(iVar19 + 0x2c)) {
        return;
      }
      auVar65._0_4_ = extraout_r3_02 / 100.0;
      *(float *)(iVar19 + 0x4c) = auVar65._0_4_;
      if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
        UserState::SetSoundVolume(*(UserState **)(iVar19 + 0xc),auVar65._0_4_,(void *)auVar65._0_4_)
        ;
        if (*(char *)(iVar19 + 0x45) != '\0') {
          return;
        }
        *(undefined1 *)(iVar19 + 0x45) = 1;
        if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
          UserState::SetPlaySound(*(UserState **)(iVar19 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar19 + 0x40) != 0) {
            pUVar30 = *(UIScroller **)(*(int *)(iVar19 + 0x40) + 0x3c);
            pvVar38 = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar65._0_8_,auVar65._8_4_,auVar65._12_4_,auStack_38e + -6);
            if (pUVar30 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar30,auVar65._0_8_,pvVar38);
              iVar19 = *(int *)(iVar19 + 0x40);
              pUVar30 = (UIScroller *)0x0;
              if (iVar19 != 0) {
                pUVar30 = *(UIScroller **)(iVar19 + 0x3c);
              }
              if (iVar19 != 0 && pUVar30 != (UIScroller *)0x0) {
LAB_001fbc28:
                UIScroller::set_Moving(pUVar30,true,(void *)0x0);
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
  uVar67 = func_0x00e899f0();
  pvVar38 = (void *)uVar67;
  *(undefined4 *)((int)pvVar38 + 0x34) = 0x36;
  *(undefined4 *)((int)pvVar38 + 0x38) = 0x18;
  *(undefined1 *)((int)pvVar38 + 0x6c) = 1;
  *(undefined1 *)((int)pvVar38 + 0x6d) = 1;
  *(undefined4 *)((int)pvVar38 + 0x70) = 0x3f800000;
  *(undefined4 *)((int)pvVar38 + 0x74) = 0x3f800000;
  *(undefined1 *)((int)pvVar38 + 0x78) = 1;
  System.Object::_ctor(pvVar38,(void *)0x0);
  *(int *)((int)pvVar38 + 8) = (int)((ulonglong)uVar67 >> 0x20);
  *(undefined1 *)((int)pvVar38 + 0x10) = 0;
  return;
}
