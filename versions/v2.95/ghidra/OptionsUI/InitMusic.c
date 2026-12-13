// OptionsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void OptionsUI__InitMusic (OptionsUI_o* __this, const MethodInfo* method);
// RVA 0x1f8fc0

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::InitMusic(OptionsUI *__this,void *method)

{
  byte bVar1;
  UITouchInner touch;
  undefined *puVar2;
  bool bVar3;
  char cVar4;
  System_Collections_ArrayList *pSVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *x;
  System_Type *pSVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *pUVar9;
  UnityEngine_GUILayoutEntry *pUVar10;
  UserState *pUVar11;
  System_String *pSVar12;
  System_IO_FileStream *stream;
  System_IO_BinaryReader *pSVar13;
  AudioManager *pAVar14;
  AudioManager *__this_01;
  Res2DManager *pRVar15;
  void **extraout_r0;
  UISliderSwitch *pUVar16;
  void **extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar17;
  void **extraout_r0_02;
  int iVar18;
  void **extraout_r0_03;
  undefined4 extraout_r0_04;
  UIControl *pUVar19;
  UISliderSwitch *pUVar20;
  undefined8 *extraout_r0_05;
  undefined8 *extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  UIManager *pUVar21;
  UserState *pUVar22;
  UIScroller *pUVar23;
  UIStateManager *pUVar24;
  GameApp *pGVar25;
  uint uVar26;
  UISliderNum *__this_02;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_RuntimeTypeHandle SVar27;
  UnityEngine_Object *extraout_r1_03;
  int extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  undefined *extraout_r1_06;
  void *method_00;
  int iVar28;
  UIImage *extraout_r1_07;
  UIImage *pUVar29;
  UIImage *extraout_r1_08;
  UIImage *extraout_r1_09;
  UIImage *extraout_r1_10;
  UIImage *extraout_r1_11;
  void *extraout_r1_12;
  void *pvVar30;
  void *extraout_r1_13;
  UIImage *extraout_r1_14;
  UIImage *extraout_r1_15;
  void *extraout_r1_16;
  void *extraout_r1_17;
  UIImage *extraout_r1_18;
  undefined4 uVar31;
  undefined *puVar32;
  NavigationMenuUI *pNVar33;
  uint extraout_r2;
  UIControl *extraout_r2_00;
  System_String *pSVar34;
  void *extraout_r2_01;
  void *extraout_r2_02;
  undefined4 uVar35;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined4 uVar36;
  UIScroller *extraout_r3_02;
  uint uVar37;
  System_IO_FileStream *pSVar38;
  int b;
  undefined8 *puVar39;
  OptionsUI *pOVar40;
  UIScroller *pUVar41;
  NetworkManager *pNVar42;
  UISliderSwitch *unaff_r5;
  code *pcVar43;
  UIImage *unaff_r6;
  void *pvVar44;
  UnityEngine_GameObject *pUVar45;
  System_IO_BinaryWriter *__this_03;
  undefined4 *******pppppppuVar46;
  System_Text_Encoding *pSVar47;
  void **method_01;
  void **method_02;
  undefined8 *puVar48;
  undefined8 *puVar49;
  undefined *puVar50;
  System_String *pSVar51;
  void **method_03;
  void **method_04;
  undefined8 *puVar52;
  int extraout_r12;
  uint *puVar53;
  uint uVar54;
  undefined1 uVar55;
  int *piVar56;
  int *piVar57;
  uint *puVar58;
  undefined4 *puVar59;
  float fVar60;
  UnityEngine_Rect UVar61;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  ulonglong uVar65;
  undefined8 uVar66;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  UnityEngine_Rect rct_01;
  undefined4 uStackY_204;
  undefined4 *puStackY_200;
  OptionsUI *pOStackY_1fc;
  undefined4 *******pppppppuStackY_1f8;
  undefined4 uStackY_1f4;
  int iStackY_1f0;
  UISliderSwitch *pUStackY_1ec;
  undefined4 *******pppppppuStackY_1e8;
  undefined4 uStackY_1e4;
  undefined1 auStack_1c0 [32];
  undefined1 auStack_1a0 [20];
  void *pvStack_18c;
  void *pvStack_188;
  float fStack_184;
  undefined1 auStack_180 [32];
  void *pvStack_160;
  void *pvStack_15c;
  void *pvStack_158;
  float fStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  float fStack_144;
  void *pvStack_140;
  void *pvStack_13c;
  void *pvStack_138;
  float fStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  void **ppvStack_110;
  void **ppvStack_10c;
  void **ppvStack_108;
  OptionsUI *pOStack_104;
  UISliderSwitch *pUStack_100;
  UIImage *pUStack_fc;
  undefined4 ******ppppppuStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [20];
  void *pvStack_9c;
  void *pvStack_98;
  float fStack_94;
  undefined1 auStack_90 [32];
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  
  pvStack_6c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_68 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_64 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_01 = &pvStack_50;
  method_03 = &pvStack_60;
  auStack_90._16_8_ = ZEXT48(pvStack_6c) << 0x20;
  auStack_90._28_4_ = fStack_64;
  auStack_90._24_4_ = pvStack_68;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_5c = pvStack_6c;
  pvStack_58 = pvStack_68;
  fStack_54 = fStack_64;
  pvStack_4c = pvStack_6c;
  pvStack_48 = pvStack_68;
  fStack_44 = fStack_64;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && unaff_r5 != (UISliderSwitch *)0x0) {
    if ((Frame *)unaff_r5->m_Id < (Frame *)0x9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->music != (UISliderSwitch *)0x0) {
      unaff_r5 = (UISliderSwitch *)(unaff_r5->m_ClipRect).m_Height;
      unaff_r6 = (UIImage *)0x0;
      UISliderSwitch::SetBackground(__this->music,(UnitUI *)unaff_r5,0,0x2d,(void *)0x0);
      if (__this->music != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider(__this->music,(UnitUI *)unaff_r5,0,0x2c,(void *)0x0);
        unaff_r5 = __this->music;
        pUVar29 = extraout_r1_07;
        if (unaff_r5 != (UISliderSwitch *)0x0) {
          pUVar29 = unaff_r5->backgroundImg;
        }
        if (unaff_r5 != (UISliderSwitch *)0x0 && pUVar29 != (UIImage *)0x0) {
          unaff_r6 = (UIImage *)auStack_90;
          UVar61 = UIImage::get_Rect(unaff_r6,pUVar29);
          pvStack_50 = (void *)auStack_90._0_4_;
          pvStack_4c = (void *)auStack_90._4_4_;
          pvStack_48 = (void *)auStack_90._8_4_;
          fStack_44 = (float)auStack_90._12_4_;
          UnityEngine.Rect::get_x(UVar61,method_01);
          pUVar16 = __this->music;
          pUVar29 = extraout_r1_08;
          if (pUVar16 != (UISliderSwitch *)0x0) {
            pUVar29 = pUVar16->backgroundImg;
          }
          method_01 = extraout_r0;
          if (pUVar16 != (UISliderSwitch *)0x0 && pUVar29 != (UIImage *)0x0) {
            unaff_r6 = (UIImage *)(auStack_b0 + 0x10);
            UVar61 = UIImage::get_Rect(unaff_r6,pUVar29);
            pvStack_60 = (void *)auStack_b0._16_4_;
            pvStack_5c = pvStack_9c;
            pvStack_58 = pvStack_98;
            fStack_54 = fStack_94;
            UnityEngine.Rect::get_y(UVar61,method_03);
            pUVar16 = __this->music;
            pUVar29 = extraout_r1_09;
            if (pUVar16 != (UISliderSwitch *)0x0) {
              pUVar29 = pUVar16->backgroundImg;
            }
            method_03 = extraout_r0_00;
            if (pUVar16 != (UISliderSwitch *)0x0 && pUVar29 != (UIImage *)0x0) {
              unaff_r6 = (UIImage *)auStack_b0;
              UVar61 = UIImage::get_Rect(unaff_r6,pUVar29);
              pvStack_70 = (void *)auStack_b0._0_4_;
              pvStack_6c = (void *)auStack_b0._4_4_;
              pvStack_68 = (void *)auStack_b0._8_4_;
              fStack_64 = (float)auStack_b0._12_4_;
              UnityEngine.Rect::get_width(UVar61,&pvStack_70);
              pUVar16 = __this->music;
              pUVar29 = (UIImage *)0x0;
              if (pUVar16 != (UISliderSwitch *)0x0) {
                pUVar29 = pUVar16->backgroundImg;
              }
              if (pUVar16 != (UISliderSwitch *)0x0 && pUVar29 != (UIImage *)0x0) {
                unaff_r6 = (UIImage *)(auStack_d0 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_01,extraout_r0_01);
                method_01 = (void **)0x0;
                UVar61 = UIImage::get_Rect(unaff_r6,pUVar29);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
                auStack_90._16_8_ = auStack_d0._16_8_;
                auStack_90._24_8_ = auStack_d0._24_8_;
                fVar60 = UnityEngine.Rect::get_height(UVar61,auStack_90 + 0x10);
                UISliderSwitch::SetClipRect
                          (unaff_r5,fVar60,extraout_var._0_4_,extraout_var._4_4_,extraout_var._8_4_,
                           (void *)unaff_d8);
                unaff_r5 = __this->music;
                pUVar29 = extraout_r1_10;
                if (unaff_r5 != (UISliderSwitch *)0x0) {
                  pUVar29 = unaff_r5->backgroundImg;
                }
                if (unaff_r5 != (UISliderSwitch *)0x0 && pUVar29 != (UIImage *)0x0) {
                  unaff_r6 = (UIImage *)0x0;
                  UVar61 = UIImage::get_Rect((UIImage *)auStack_d0,pUVar29);
                  rct.m_XMin = UVar61.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            (unaff_r5,UVar61.m_XMin,UVar61.m_YMin,UVar61.m_Width,rct,(void *)0x0);
                  if (__this->userState != (UserState *)0x0) {
                    bVar3 = UserState::GetPlayMusic(__this->userState,(void *)0x0);
                    __this->bPlayMusic = bVar3;
                    if (__this->music != (UISliderSwitch *)0x0) {
                      UISliderSwitch::SetSelection(__this->music,bVar3 ^ 1,(void *)0x0);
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
  iVar17 = func_0x00e899f0();
  uStack_f4 = 0x1fd185;
  pvStack_15c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_158 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_154 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_02 = &pvStack_140;
  method_04 = &pvStack_150;
  auStack_180._16_8_ = ZEXT48(pvStack_15c) << 0x20;
  auStack_180._28_4_ = fStack_154;
  auStack_180._24_4_ = pvStack_158;
  pvStack_140 = (void *)0x0;
  pvStack_150 = (void *)0x0;
  pvStack_160 = (void *)0x0;
  pvStack_14c = pvStack_15c;
  pvStack_148 = pvStack_158;
  fStack_144 = fStack_154;
  pvStack_13c = pvStack_15c;
  pvStack_138 = pvStack_158;
  fStack_134 = fStack_154;
  uStack_130 = unaff_d8;
  uStack_128 = unaff_d9;
  ppvStack_110 = method_01;
  ppvStack_10c = &pvStack_70;
  ppvStack_108 = method_03;
  pOStack_104 = __this;
  pUStack_100 = unaff_r5;
  pUStack_fc = unaff_r6;
  ppppppuStack_f8 = (undefined4 ******)(auStack_90 + 0x88);
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && unaff_r5 != (UISliderSwitch *)0x0) {
    if ((Frame *)unaff_r5->m_Id < (Frame *)0x9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar17 + 100) != (UISliderSwitch *)0x0) {
      unaff_r5 = (UISliderSwitch *)(unaff_r5->m_ClipRect).m_Height;
      unaff_r6 = (UIImage *)0x0;
      UISliderSwitch::SetBackground
                (*(UISliderSwitch **)(iVar17 + 100),(UnitUI *)unaff_r5,0,0x28,(void *)0x0);
      if (*(UISliderSwitch **)(iVar17 + 100) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  (*(UISliderSwitch **)(iVar17 + 100),(UnitUI *)unaff_r5,0,0x27,(void *)0x0);
        unaff_r5 = *(UISliderSwitch **)(iVar17 + 100);
        pUVar29 = extraout_r1_11;
        if (unaff_r5 != (UISliderSwitch *)0x0) {
          pUVar29 = unaff_r5->backgroundImg;
        }
        if (unaff_r5 != (UISliderSwitch *)0x0 && pUVar29 != (UIImage *)0x0) {
          unaff_r6 = (UIImage *)auStack_180;
          UVar61 = UIImage::get_Rect(unaff_r6,pUVar29);
          pvStack_140 = (void *)auStack_180._0_4_;
          pvStack_13c = (void *)auStack_180._4_4_;
          pvStack_138 = (void *)auStack_180._8_4_;
          fStack_134 = (float)auStack_180._12_4_;
          UnityEngine.Rect::get_x(UVar61,method_02);
          iVar18 = *(int *)(iVar17 + 100);
          pvVar30 = extraout_r1_12;
          if (iVar18 != 0) {
            pvVar30 = *(void **)(iVar18 + 0x54);
          }
          method_02 = extraout_r0_02;
          if (iVar18 != 0 && pvVar30 != (void *)0x0) {
            unaff_r6 = (UIImage *)(auStack_1a0 + 0x10);
            UVar61 = UIImage::get_Rect(unaff_r6,pvVar30);
            pvStack_150 = (void *)auStack_1a0._16_4_;
            pvStack_14c = pvStack_18c;
            pvStack_148 = pvStack_188;
            fStack_144 = fStack_184;
            UnityEngine.Rect::get_y(UVar61,method_04);
            iVar18 = *(int *)(iVar17 + 100);
            pvVar30 = extraout_r1_13;
            if (iVar18 != 0) {
              pvVar30 = *(void **)(iVar18 + 0x54);
            }
            method_04 = extraout_r0_03;
            if (iVar18 != 0 && pvVar30 != (void *)0x0) {
              unaff_r6 = (UIImage *)auStack_1a0;
              UVar61 = UIImage::get_Rect(unaff_r6,pvVar30);
              pvStack_160 = (void *)auStack_1a0._0_4_;
              pvStack_15c = (void *)auStack_1a0._4_4_;
              pvStack_158 = (void *)auStack_1a0._8_4_;
              fStack_154 = (float)auStack_1a0._12_4_;
              UnityEngine.Rect::get_width(UVar61,&pvStack_160);
              iVar18 = *(int *)(iVar17 + 100);
              pvVar30 = (void *)0x0;
              if (iVar18 != 0) {
                pvVar30 = *(void **)(iVar18 + 0x54);
              }
              if (iVar18 != 0 && pvVar30 != (void *)0x0) {
                unaff_r6 = (UIImage *)(auStack_1c0 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_04,extraout_r0_04);
                method_02 = (void **)0x0;
                UVar61 = UIImage::get_Rect(unaff_r6,pvVar30);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f8000003f800000
                                          ,2);
                auStack_180._16_8_ = auStack_1c0._16_8_;
                auStack_180._24_8_ = auStack_1c0._24_8_;
                fVar60 = UnityEngine.Rect::get_height(UVar61,auStack_180 + 0x10);
                UISliderSwitch::SetClipRect
                          (unaff_r5,fVar60,extraout_var_00._0_4_,extraout_var_00._4_4_,
                           extraout_var_00._8_4_,(void *)unaff_d8);
                unaff_r5 = *(UISliderSwitch **)(iVar17 + 100);
                pUVar29 = extraout_r1_14;
                if (unaff_r5 != (UISliderSwitch *)0x0) {
                  pUVar29 = unaff_r5->backgroundImg;
                }
                if (unaff_r5 != (UISliderSwitch *)0x0 && pUVar29 != (UIImage *)0x0) {
                  unaff_r6 = (UIImage *)0x0;
                  UVar61 = UIImage::get_Rect((UIImage *)auStack_1c0,pUVar29);
                  rct_00.m_XMin = UVar61.m_Height;
                  rct_00.m_YMin = (float)extraout_s4_00;
                  rct_00.m_Height = (float)extraout_s6_00;
                  rct_00.m_Width = (float)extraout_s5_00;
                  UISliderSwitch::SetScroller
                            (unaff_r5,UVar61.m_XMin,UVar61.m_YMin,UVar61.m_Width,rct_00,(void *)0x0)
                  ;
                  if (*(UserState **)(iVar17 + 0xc) != (UserState *)0x0) {
                    bVar3 = UserState::GetPlaySound(*(UserState **)(iVar17 + 0xc),(void *)0x0);
                    *(bool *)(iVar17 + 0x6d) = bVar3;
                    if (*(UISliderSwitch **)(iVar17 + 100) != (UISliderSwitch *)0x0) {
                      UISliderSwitch::SetSelection
                                (*(UISliderSwitch **)(iVar17 + 100),bVar3 ^ 1,(void *)0x0);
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
  uVar65 = func_0x00e899f0();
  pUVar16 = (UISliderSwitch *)(uVar65 >> 0x20);
  pOVar40 = (OptionsUI *)uVar65;
  uStackY_1e4 = 0x1fd349;
  pOVar40->curType = (byte)(uVar65 >> 0x20);
  iStackY_1f0 = iVar17;
  pUStackY_1ec = unaff_r5;
  pppppppuStackY_1e8 = &ppppppuStack_f8;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar30 = (void *)0x0;
  if (pRVar15 != (Res2DManager *)0x0) {
    pvVar30 = pRVar15->vUI;
  }
  if (pRVar15 == (Res2DManager *)0x0 || pvVar30 == (void *)0x0) {
    uVar66 = func_0x00e899f0();
    iVar17 = (int)uVar66;
    uStackY_1f4 = 0x1fd3ab;
    pppppppuVar46 = &pppppppuStackY_1f8;
    puVar59 = &uStackY_204;
    pOStackY_1fc = pOVar40;
    pppppppuStackY_1f8 = &pppppppuStackY_1e8;
    if (*(int *)(iVar17 + 0x28) != 0) {
      if ((int)((ulonglong)uVar66 >> 0x20) == 1) {
        func_0x00e97d5c(&uStackY_204,0xe);
        (*(code *)*puStackY_200)(uStackY_204);
        if (*(int *)(iVar17 + 0x2c) != 0) {
          func_0x00e97d5c(&uStackY_204,0xe);
          (*(code *)*puStackY_200)(uStackY_204);
          if (*(int *)(iVar17 + 0x60) != 0) {
            func_0x00e97d5c(&uStackY_204,0xe);
            (*(code *)*puStackY_200)(uStackY_204);
            if (*(int *)(iVar17 + 100) != 0) {
              func_0x00e97d5c(&uStackY_204,0xe);
              (*(code *)*puStackY_200)(uStackY_204);
              if (*(UIControl **)(iVar17 + 0x48) != (UIControl *)0x0) {
                UIControl::set_Visible(*(UIControl **)(iVar17 + 0x48),true,(void *)0x0);
                if (*(UIControl **)(iVar17 + 0x44) != (UIControl *)0x0) {
                  UIControl::set_Visible(*(UIControl **)(iVar17 + 0x44),true,(void *)0x0);
                  pUVar19 = *(UIControl **)(iVar17 + 0x7c);
                  if (pUVar19 != (UIControl *)0x0) {
                    bVar3 = true;
LAB_001fd4a0:
                    UIControl::set_Visible(pUVar19,bVar3,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
      else {
        func_0x00e97d5c(&uStackY_204,0xd);
        (*(code *)*puStackY_200)(uStackY_204);
        if (*(int *)(iVar17 + 0x2c) != 0) {
          func_0x00e97d5c(&uStackY_204,0xd);
          (*(code *)*puStackY_200)(uStackY_204);
          if (*(int *)(iVar17 + 0x60) != 0) {
            func_0x00e97d5c(&uStackY_204,0xd);
            (*(code *)*puStackY_200)(uStackY_204);
            if (*(int *)(iVar17 + 100) != 0) {
              func_0x00e97d5c(&uStackY_204,0xd);
              (*(code *)*puStackY_200)(uStackY_204);
              if (*(UIControl **)(iVar17 + 0x48) != (UIControl *)0x0) {
                UIControl::set_Visible(*(UIControl **)(iVar17 + 0x48),false,(void *)0x0);
                if (*(UIControl **)(iVar17 + 0x44) != (UIControl *)0x0) {
                  UIControl::set_Visible(*(UIControl **)(iVar17 + 0x44),false,(void *)0x0);
                  pUVar19 = *(UIControl **)(iVar17 + 0x7c);
                  if (pUVar19 != (UIControl *)0x0) {
                    bVar3 = false;
                    goto LAB_001fd4a0;
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar31 = 0x1fd4af;
    uVar65 = func_0x00e899f0();
  }
  else {
    pvVar44 = extraout_r2_01;
    if (*(uint *)((int)pvVar30 + 0xc) < 9) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar44 = extraout_r2_02;
    }
    if (pUVar16 == (UISliderSwitch *)0x0) {
      SetEnableForSoundPanel(pOVar40,true,pvVar44);
      uVar65 = uVar65 & 0xffffffff;
      puVar59 = (undefined4 *)(auStack_1c0 + -0x20);
      iVar17 = iStackY_1f0;
      pUVar16 = pUStackY_1ec;
      pppppppuVar46 = pppppppuStackY_1e8;
      uVar31 = uStackY_1e4;
    }
    else {
      if (pUVar16 != (UISliderSwitch *)0x1) {
        return;
      }
      SetEnableForSoundPanel(pOVar40,false,pvVar44);
      uVar65 = CONCAT44(1,pOVar40);
      puVar59 = (undefined4 *)(auStack_1c0 + -0x20);
      iVar17 = iStackY_1f0;
      pUVar16 = pUStackY_1ec;
      pppppppuVar46 = pppppppuStackY_1e8;
      uVar31 = uStackY_1e4;
    }
  }
  iVar18 = (int)uVar65;
  *(undefined4 *)((int)puVar59 + -4) = uVar31;
  *(int *)((int)puVar59 + -8) = (int)pppppppuVar46;
  *(int *)((int)puVar59 + -0xc) = iVar17;
  if (*(int *)(iVar18 + 0x30) != 0) {
    if ((int)(uVar65 >> 0x20) == 1) {
      func_0x00e97d5c((undefined1 *)((int)puVar59 + -0x14),0xe);
      (*(code *)**(undefined4 **)((int)puVar59 + -0x10))(*(undefined4 *)((int)puVar59 + -0x14));
      pUVar19 = *(UIControl **)(iVar18 + 0x4c);
      if (pUVar19 != (UIControl *)0x0) {
        bVar3 = true;
LAB_001fd4ec:
        UIControl::set_Visible(pUVar19,bVar3,(void *)0x0);
        return;
      }
    }
    else {
      func_0x00e97d5c((undefined1 *)((int)puVar59 + -0x14),0xd);
      (*(code *)**(undefined4 **)((int)puVar59 + -0x10))(*(undefined4 *)((int)puVar59 + -0x14));
      pUVar19 = *(UIControl **)(iVar18 + 0x4c);
      if (pUVar19 != (UIControl *)0x0) {
        bVar3 = false;
        goto LAB_001fd4ec;
      }
    }
  }
  iVar17 = func_0x00e899f0();
  *(undefined4 *)((int)puVar59 + -0x18) = 0x1fd4fb;
  *(int **)((int)puVar59 + -0x1c) = (int *)((int)puVar59 + -8);
  *(UIImage **)((int)puVar59 + -0x20) = unaff_r6;
  *(UISliderSwitch **)((int)puVar59 + -0x24) = pUVar16;
  *(int *)((int)puVar59 + -0x28) = iVar18;
  *(void ***)((int)puVar59 + -0x2c) = method_04;
  *(void ***)((int)puVar59 + -0x30) = &pvStack_160;
  *(void ***)((int)puVar59 + -0x34) = method_02;
  puVar39 = (undefined8 *)((uint)((int)puVar59 + -0x4c) & 0xfffffff0);
  *puVar39 = unaff_d8;
  puVar39[1] = unaff_d9;
  puVar39[2] = unaff_d10;
  uVar31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar35 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar36 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar48 = puVar39 + -2;
  puVar52 = puVar39 + -4;
  puVar49 = puVar39 + -6;
  *(undefined4 *)(puVar39 + -8) = 0;
  *(undefined4 *)((int)puVar39 - 0x3c) = uVar31;
  *(undefined4 *)(puVar39 + -7) = uVar35;
  *(undefined4 *)((int)puVar39 - 0x34) = uVar36;
  *(undefined4 *)puVar48 = 0;
  *(undefined4 *)((int)puVar39 - 0xc) = uVar31;
  *(undefined4 *)(puVar39 + -1) = uVar35;
  *(undefined4 *)((int)puVar39 - 4) = uVar36;
  *(undefined4 *)puVar52 = 0;
  *(undefined4 *)((int)puVar39 - 0x1c) = uVar31;
  *(undefined4 *)(puVar39 + -3) = uVar35;
  *(undefined4 *)((int)puVar39 - 0x14) = uVar36;
  *(undefined4 *)puVar49 = 0;
  *(undefined4 *)((int)puVar39 - 0x2c) = uVar31;
  *(undefined4 *)(puVar39 + -5) = uVar35;
  *(undefined4 *)((int)puVar39 - 0x24) = uVar36;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pUVar16 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && pUVar16 != (UISliderSwitch *)0x0) {
    if ((Frame *)pUVar16->m_Id < (Frame *)0x9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar20 = *(UISliderSwitch **)(iVar17 + 0x68);
    if (pUVar20 != (UISliderSwitch *)0x0) {
      pUVar16 = (UISliderSwitch *)(pUVar16->m_ClipRect).m_Height;
      unaff_r6 = (UIImage *)0x0;
      *(undefined4 *)(puVar39 + -0x16) = 0;
      UISliderSwitch::SetBackground(pUVar20,(UnitUI *)pUVar16,1,6,*(void **)(puVar39 + -0x16));
      pUVar20 = *(UISliderSwitch **)(iVar17 + 0x68);
      if (pUVar20 != (UISliderSwitch *)0x0) {
        *(undefined4 *)(puVar39 + -0x16) = 0;
        UISliderSwitch::SetSlider(pUVar20,(UnitUI *)pUVar16,1,5,*(void **)(puVar39 + -0x16));
        pUVar16 = *(UISliderSwitch **)(iVar17 + 0x68);
        pUVar29 = extraout_r1_15;
        if (pUVar16 != (UISliderSwitch *)0x0) {
          pUVar29 = pUVar16->backgroundImg;
        }
        if (pUVar16 != (UISliderSwitch *)0x0 && pUVar29 != (UIImage *)0x0) {
          unaff_r6 = (UIImage *)(puVar39 + -10);
          UVar61 = UIImage::get_Rect(unaff_r6,pUVar29);
          uVar31 = *(undefined4 *)((int)puVar39 - 0x4c);
          uVar35 = *(undefined4 *)(puVar39 + -9);
          uVar36 = *(undefined4 *)((int)puVar39 - 0x44);
          *(void **)puVar48 = unaff_r6->klass;
          *(undefined4 *)((int)puVar39 - 0xc) = uVar31;
          *(undefined4 *)(puVar39 + -1) = uVar35;
          *(undefined4 *)((int)puVar39 - 4) = uVar36;
          UnityEngine.Rect::get_x(UVar61,puVar48);
          iVar18 = *(int *)(iVar17 + 0x68);
          pvVar30 = extraout_r1_16;
          if (iVar18 != 0) {
            pvVar30 = *(void **)(iVar18 + 0x54);
          }
          puVar48 = extraout_r0_05;
          if (iVar18 != 0 && pvVar30 != (void *)0x0) {
            unaff_r6 = (UIImage *)(puVar39 + -0xc);
            UVar61 = UIImage::get_Rect(unaff_r6,pvVar30);
            uVar31 = *(undefined4 *)((int)puVar39 - 0x5c);
            uVar35 = *(undefined4 *)(puVar39 + -0xb);
            uVar36 = *(undefined4 *)((int)puVar39 - 0x54);
            *(void **)puVar52 = unaff_r6->klass;
            *(undefined4 *)((int)puVar39 - 0x1c) = uVar31;
            *(undefined4 *)(puVar39 + -3) = uVar35;
            *(undefined4 *)((int)puVar39 - 0x14) = uVar36;
            UnityEngine.Rect::get_y(UVar61,puVar52);
            iVar18 = *(int *)(iVar17 + 0x68);
            pvVar30 = extraout_r1_17;
            if (iVar18 != 0) {
              pvVar30 = *(void **)(iVar18 + 0x54);
            }
            puVar52 = extraout_r0_06;
            if (iVar18 != 0 && pvVar30 != (void *)0x0) {
              unaff_r6 = (UIImage *)(puVar39 + -0xe);
              UVar61 = UIImage::get_Rect(unaff_r6,pvVar30);
              uVar31 = *(undefined4 *)((int)puVar39 - 0x6c);
              uVar35 = *(undefined4 *)(puVar39 + -0xd);
              uVar36 = *(undefined4 *)((int)puVar39 - 100);
              *(void **)puVar49 = unaff_r6->klass;
              *(undefined4 *)((int)puVar39 - 0x2c) = uVar31;
              *(undefined4 *)(puVar39 + -5) = uVar35;
              *(undefined4 *)((int)puVar39 - 0x24) = uVar36;
              UnityEngine.Rect::get_width(UVar61,puVar49);
              iVar18 = *(int *)(iVar17 + 0x68);
              pvVar30 = (void *)0x0;
              if (iVar18 != 0) {
                pvVar30 = *(void **)(iVar18 + 0x54);
              }
              if (iVar18 != 0 && pvVar30 != (void *)0x0) {
                unaff_r6 = (UIImage *)(puVar39 + -0x10);
                unaff_d10 = CONCAT44(extraout_r0_07,extraout_r0_07);
                puVar48 = (undefined8 *)0x0;
                UVar61 = UIImage::get_Rect(unaff_r6,pvVar30);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f8000003f800000
                                          ,2);
                puVar39[-8] = *(undefined8 *)unaff_r6;
                puVar39[-7] = puVar39[-0xf];
                fVar60 = UnityEngine.Rect::get_height(UVar61,puVar39 + -8);
                *(undefined4 *)(puVar39 + -0x16) = extraout_r0_08;
                *(undefined4 *)((int)puVar39 - 0xac) = 0;
                UISliderSwitch::SetClipRect
                          (pUVar16,fVar60,extraout_var_01._0_4_,extraout_var_01._4_4_,
                           extraout_var_01._8_4_,(void *)unaff_d8);
                pUVar16 = *(UISliderSwitch **)(iVar17 + 0x68);
                pUVar29 = extraout_r1_18;
                if (pUVar16 != (UISliderSwitch *)0x0) {
                  pUVar29 = pUVar16->backgroundImg;
                }
                if (pUVar16 != (UISliderSwitch *)0x0 && pUVar29 != (UIImage *)0x0) {
                  unaff_r6 = (UIImage *)0x0;
                  UVar61 = UIImage::get_Rect((UIImage *)(puVar39 + -0x12),pUVar29);
                  uVar31 = *(undefined4 *)((int)puVar39 - 0x8c);
                  uVar35 = *(undefined4 *)(puVar39 + -0x11);
                  uVar36 = *(undefined4 *)((int)puVar39 - 0x84);
                  *(undefined4 *)(puVar39 + -0x16) = *(undefined4 *)(puVar39 + -0x12);
                  *(undefined4 *)((int)puVar39 - 0xac) = uVar31;
                  *(undefined4 *)(puVar39 + -0x15) = uVar35;
                  *(undefined4 *)((int)puVar39 - 0xa4) = uVar36;
                  *(undefined4 *)(puVar39 + -0x14) = 0;
                  rct_01.m_XMin = UVar61.m_Height;
                  rct_01.m_YMin = (float)extraout_s4_01;
                  rct_01.m_Height = (float)extraout_s6_01;
                  rct_01.m_Width = (float)extraout_s5_01;
                  UISliderSwitch::SetScroller
                            (pUVar16,UVar61.m_XMin,UVar61.m_YMin,UVar61.m_Width,rct_01,(void *)0x0);
                  if (*(UserState **)(iVar17 + 0xc) != (UserState *)0x0) {
                    bVar3 = UserState::GetBladePad(*(UserState **)(iVar17 + 0xc),(void *)0x0);
                    *(bool *)(iVar17 + 0x6e) = bVar3;
                    if (*(UISliderSwitch **)(iVar17 + 0x68) != (UISliderSwitch *)0x0) {
                      UISliderSwitch::SetSelection
                                (*(UISliderSwitch **)(iVar17 + 0x68),bVar3 ^ 1,(void *)0x0);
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
  uVar66 = func_0x00e899f0();
  puVar32 = (undefined *)((ulonglong)uVar66 >> 0x20);
  *(undefined4 *)((int)puVar39 - 0xb4) = 0x1fd6c1;
  *(undefined1 **)(puVar39 + -0x17) = (undefined1 *)((int)puVar59 + -0x1c);
  *(UIImage **)((int)puVar39 - 0xbc) = unaff_r6;
  *(UISliderSwitch **)(puVar39 + -0x18) = pUVar16;
  *(int *)((int)puVar39 - 0xc4) = iVar17;
  *(undefined8 **)(puVar39 + -0x19) = puVar52;
  *(undefined8 **)((int)puVar39 - 0xcc) = puVar49;
  *(undefined8 **)(puVar39 + -0x1a) = puVar48;
  *(int *)((int)puVar39 - 0xd4) = (int)uVar66;
  uVar31 = 0x141e4f0;
  if (cRam0141e4f0 == '\0') {
    uVar35 = func_0x00e8e7f8(0x182);
    puVar32 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar35;
    cRam0141e4f0 = '\x01';
  }
  cVar4 = *(char *)(*(int *)((int)puVar39 - 0xd4) + 0x10);
  if (cVar4 != '\x02') {
    if (cVar4 == '\x01') {
      pOVar40 = *(OptionsUI **)((int)puVar39 - 0xd4);
      Create(pOVar40,puVar32);
      pOVar40->state = 2;
    }
    else {
      bVar3 = cVar4 == '\0';
      if (bVar3) {
        cVar4 = '\x01';
        puVar32 = *(undefined **)((int)puVar39 - 0xd4);
      }
      if (bVar3) {
        puVar32[0x10] = cVar4;
      }
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar30 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  *(void **)(puVar39 + -0x1d) = pvVar30;
  if (pvVar30 != (void *)0x0) {
    puVar52 = (undefined8 *)((int)pvVar30 + 0x2c);
    puVar48 = (undefined8 *)0x0;
    do {
      if ((int)*(undefined8 **)((int)pvVar30 + 0xc) <= (int)puVar48) {
        return;
      }
      if (*(undefined8 **)((int)pvVar30 + 0xc) <= puVar48) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar17 = *(int *)(*(int *)((int)puVar39 - 0xd4) + 8);
      if (iVar17 == 0) break;
      *(undefined4 *)(puVar39 + -0x1b) = *(undefined4 *)((int)puVar52 + -0x1c);
      *(undefined4 *)((int)puVar39 - 0xdc) = *(undefined4 *)(puVar52 + -3);
      *(undefined4 *)(puVar39 + -0x1c) = *(undefined4 *)((int)puVar52 + -0x14);
      puVar49 = *(undefined8 **)(puVar52 + -2);
      unaff_r6 = *(UIImage **)((int)puVar52 + -4);
      pUVar16 = *(UISliderSwitch **)(puVar52 + -1);
      uVar31 = *(undefined4 *)((int)puVar52 + -0xc);
      *(undefined4 *)((int)puVar39 - 0xe4) = *(undefined4 *)puVar52;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar17 + 0x24),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        iVar17 = *(int *)(*(int *)((int)puVar39 - 0xd4) + 8);
        pUVar21 = (UIManager *)0x0;
        if (iVar17 != 0) {
          pUVar21 = *(UIManager **)(iVar17 + 0x24);
        }
        if (iVar17 == 0 || pUVar21 == (UIManager *)0x0) break;
        *(undefined8 **)(puVar39 + -0x20) = puVar49;
        *(undefined4 *)((int)puVar39 - 0xfc) = uVar31;
        *(UISliderSwitch **)(puVar39 + -0x1f) = pUVar16;
        *(UIImage **)((int)puVar39 - 0xf4) = unaff_r6;
        *(undefined4 *)(puVar39 + -0x1e) = *(undefined4 *)((int)puVar39 - 0xe4);
        *(undefined4 *)((int)puVar39 - 0xec) = 0;
        touch.position.x = (float)*(undefined4 *)((int)puVar39 - 0xdc);
        touch.fingerId = *(undefined4 *)(puVar39 + -0x1b);
        touch.position.y = (float)*(undefined4 *)(puVar39 + -0x1c);
        touch._12_20_ = *(undefined1 (*) [20])(puVar39 + -0x20);
        UIManager::HandleInput(pUVar21,touch,*(void **)((int)puVar39 - 0xec));
      }
      pvVar30 = *(void **)(puVar39 + -0x1d);
      puVar52 = puVar52 + 4;
      puVar48 = (undefined8 *)((int)puVar48 + 1);
    } while( true );
  }
  uVar66 = func_0x00e899f0();
  pNVar33 = (NavigationMenuUI *)((ulonglong)uVar66 >> 0x20);
  pOVar40 = (OptionsUI *)uVar66;
  uVar66 = extraout_var_02._4_8_;
  *(undefined4 *)((int)puVar39 - 0x104) = 0x1fd7dd;
  *(undefined8 **)(puVar39 + -0x21) = puVar39 + -0x17;
  *(UIImage **)((int)puVar39 - 0x10c) = unaff_r6;
  *(UISliderSwitch **)(puVar39 + -0x22) = pUVar16;
  *(undefined4 *)((int)puVar39 - 0x114) = uVar31;
  *(undefined8 **)(puVar39 + -0x23) = puVar49;
  puVar59 = (undefined4 *)((int)puVar39 - 0x11c);
  *puVar59 = puVar48;
  puVar48 = (undefined8 *)0x141e4f4;
  pvVar30 = extraout_r2_03;
  if (cRam0141e4f4 == '\0') {
    uVar31 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar31;
    uVar31 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar31;
    uVar31 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar31;
    uVar31 = func_0x00e8f1d0(0x3a3);
    uVar66 = extraout_var_03._4_8_;
    *(undefined4 *)PTR_DAT_0127e698 = uVar31;
    cRam0141e4f4 = '\x01';
    pvVar30 = extraout_r2_04;
  }
  if (pNVar33 == (NavigationMenuUI *)pOVar40->navigationBar) {
    pSVar51 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    pUVar41 = extraout_r3_02;
    if (pSVar51 != (System_String *)0x0) {
      bVar3 = System.String::Equals(pSVar51,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
      pUVar23 = (UIScroller *)pOVar40->stateMgr;
      pUVar41 = pUVar23;
      if (pUVar23 != (UIScroller *)0x0) {
        if (bVar3) {
          func_0x00e97d5c((int)puVar39 - 0x124,7,pUVar23);
          (*(code *)**(undefined4 **)(puVar39 + -0x24))(*(undefined4 *)((int)puVar39 - 0x124));
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
          return;
        }
        iVar17 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pUVar23,(void *)0x0);
        *(undefined4 *)((int)puVar39 - 0x14c) = 0;
        *(undefined4 *)(puVar39 + -0x29) = 0;
        goto code_r0x001fd996;
      }
    }
  }
  else {
    pUVar41 = extraout_r3_02;
    if (pNVar33 == pOVar40->navigationMenu) {
      switch(extraout_r2_03) {
      case (void *)0x0:
        pUVar24 = pOVar40->stateMgr;
        pUVar21 = (UIManager *)0x0;
        if (pUVar24 != (UIStateManager *)0x0) {
          pUVar21 = pUVar24->m_UIManager;
        }
        if (pUVar24 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
          bVar3 = false;
code_r0x001fdb82:
          pUVar21->m_Enable = bVar3;
          return;
        }
        break;
      case (void *)0x1:
        pUVar24 = pOVar40->stateMgr;
        pUVar21 = (UIManager *)0x0;
        if (pUVar24 != (UIStateManager *)0x0) {
          pUVar21 = pUVar24->m_UIManager;
        }
        if (pUVar24 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
          bVar3 = true;
          goto code_r0x001fdb82;
        }
        break;
      case (void *)0x2:
        pUVar23 = (UIScroller *)pOVar40->stateMgr;
        if (pUVar23 != (UIScroller *)0x0) {
          *(undefined4 *)((int)puVar39 - 0x14c) = 1;
          *(undefined4 *)(puVar39 + -0x29) = 0;
          iVar17 = 4;
code_r0x001fd996:
          UIStateManager::FrGoToPhase
                    ((UIStateManager *)pUVar23,iVar17,false,false,*(bool *)((int)puVar39 - 0x14c),
                     *(void **)(puVar39 + -0x29));
          return;
        }
        break;
      case (void *)0x3:
        pUVar23 = (UIScroller *)pOVar40->stateMgr;
        if (pUVar23 != (UIScroller *)0x0) {
          *(undefined4 *)((int)puVar39 - 0x14c) = 1;
          *(undefined4 *)(puVar39 + -0x29) = 0;
          iVar17 = 3;
          goto code_r0x001fd996;
        }
        break;
      case (void *)0x4:
        return;
      case (void *)0x5:
        pUVar23 = (UIScroller *)pOVar40->stateMgr;
        if (pUVar23 != (UIScroller *)0x0) {
          *(undefined4 *)((int)puVar39 - 0x14c) = 1;
          *(undefined4 *)(puVar39 + -0x29) = 0;
          iVar17 = 0xb;
          goto code_r0x001fd996;
        }
        break;
      default:
        goto LAB_001fd99e;
      }
    }
    else {
      auVar62._0_8_ = CONCAT44(extraout_r3_02,extraout_r3_02);
      auVar62._8_8_ = uVar66;
      if (pNVar33 == (NavigationMenuUI *)pOVar40->sound) {
        pUVar41 = extraout_r3_02;
        if (pOVar40 != (OptionsUI *)0x0) {
          pOVar40->bPlaySound = (float)extraout_r3_02 == 0.0;
          pUVar11 = pOVar40->userState;
          pUVar41 = extraout_r3_02;
          if (pUVar11 != (UserState *)0x0) {
            puVar32 = (undefined *)*puVar59;
            puVar50 = *(undefined **)(puVar39 + -0x23);
            uVar31 = *(undefined4 *)((int)puVar39 - 0x114);
            uVar26 = *(uint *)(puVar39 + -0x22);
            pUVar45 = *(UnityEngine_GameObject **)((int)puVar39 - 0x10c);
            uVar35 = *(undefined4 *)(puVar39 + -0x21);
            *(undefined4 *)((int)puVar39 - 0x104) = *(undefined4 *)((int)puVar39 - 0x104);
            puVar48 = puVar39 + -0x21;
            *(undefined4 *)puVar48 = uVar35;
            puVar49 = (undefined8 *)((int)puVar39 - 0x10c);
            *(undefined4 *)puVar49 = uVar31;
            pUVar11->bPlaySound = (float)extraout_r3_02 == 0.0;
            pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pAVar14,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (!bVar3) {
              return;
            }
            pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            if (pAVar14 == (AudioManager *)0x0) {
              uVar31 = 0x167c13;
              pUVar22 = (UserState *)func_0x00e899f0();
              uVar55 = extraout_r1_00;
              goto code_r0x00167c14;
            }
            bVar3 = pUVar11->bPlaySound;
            uVar31 = *(undefined4 *)puVar49;
            uVar35 = *(undefined4 *)puVar48;
            *(undefined4 *)((int)puVar39 - 0x104) = *(undefined4 *)((int)puVar39 - 0x104);
            *(undefined4 *)puVar48 = uVar35;
            *(UnityEngine_GameObject **)((int)puVar39 - 0x10c) = pUVar45;
            *(uint *)(puVar39 + -0x22) = uVar26;
            *(undefined4 *)((int)puVar39 - 0x114) = uVar31;
            *(undefined8 **)(puVar39 + -0x23) = puVar52;
            *puVar59 = puVar50;
            *(undefined **)(puVar39 + -0x24) = puVar32;
            puVar39[-0x2c] = unaff_d8;
            puVar39[-0x2b] = unaff_d9;
            puVar39[-0x2a] = unaff_d10;
            puVar39[-0x29] = unaff_d11;
            puVar39[-0x28] = unaff_d12;
            puVar39[-0x27] = unaff_d13;
            puVar39[-0x26] = unaff_d14;
            puVar39[-0x25] = unaff_d15;
            puVar49 = puVar39 + -0x3a;
            *(bool *)(puVar39 + -0x34) = bVar3 == false;
            pUVar45 = (UnityEngine_GameObject *)(uint)bRam0141c444;
            *(undefined **)((int)puVar39 - 0x17c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar39 + -0x2f) = &UNK_01257d78;
            *(undefined8 **)((int)puVar39 - 0x174) = puVar48;
            *(undefined8 **)((int)puVar39 - 0x16c) = puVar39 + -0x3a;
            *(undefined **)(puVar39 + -0x2e) = &UNK_00066e55;
            func_0x00e0bfbc((int)puVar39 - 0x194);
            if (pUVar45 == (UnityEngine_GameObject *)0x0) {
              pUVar45 = (UnityEngine_GameObject *)0xffffffff;
              *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar31;
              *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar31;
              *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar31;
              *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar31;
              *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar31;
              *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar31;
              *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar31;
              *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar31;
              *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8f1d0(0x127);
              *(undefined4 *)PTR_DAT_0127cf5c = uVar31;
              bRam0141c444 = 1;
            }
            uVar26 = 0xffffffff;
            pAVar14->bMuteSound = *(bool *)(puVar39 + -0x34);
            uVar31 = *(undefined4 *)PTR_DAT_0127c98c;
            *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
            uVar31 = func_0x00e919f4(uVar31);
            *(undefined4 *)((int)puVar39 - 0x19c) = uVar31;
            pSVar5 = *(System_Collections_ArrayList **)((int)puVar39 - 0x19c);
            *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
            *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
            pUVar6 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pAVar14,(void *)0x0);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
              func_0x00e97d5c(puVar39 + -0x35,4);
              pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x1a4);
              *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
              uVar31 = (*pcVar43)(*(undefined4 *)(puVar39 + -0x35));
              *(undefined4 *)(puVar39 + -0x33) = uVar31;
              if (*(int *)(puVar39 + -0x33) == 0) {
                *(undefined4 *)(puVar39 + -0x32) = 0xc;
                uVar66 = func_0x00e899f0();
              }
              else {
                pUVar45 = (UnityEngine_GameObject *)0xd;
                uVar66 = CONCAT44(PTR_DAT_0127c754,puVar39 + -0x36);
                *(undefined **)((int)puVar39 - 0x1c4) = PTR_DAT_0127c754;
                *(undefined **)(puVar39 + -0x39) = PTR_DAT_0127ccbc;
                *(undefined **)((int)puVar39 - 0x1cc) = PTR_DAT_0127cf5c;
              }
              while( true ) {
                uVar31 = *(undefined4 *)((ulonglong)uVar66 >> 0x20);
                *(UnityEngine_GameObject **)(puVar39 + -0x32) = pUVar45;
                func_0x00e97d9c((int)uVar66,1,uVar31,*(undefined4 *)(puVar39 + -0x33));
                pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x1ac);
                *(undefined4 *)(puVar39 + -0x32) = 0xe;
                iVar17 = (*pcVar43)(*(undefined4 *)(puVar39 + -0x36));
                pAVar14 = (AudioManager *)PTR_DAT_0127c314;
                if (iVar17 == 0) break;
                uVar31 = **(undefined4 **)((int)puVar39 - 0x1c4);
                *(undefined4 *)(puVar39 + -0x32) = 1;
                func_0x00e97d9c(puVar39 + -0x38,0,uVar31,*(undefined4 *)(puVar39 + -0x33));
                pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x1bc);
                *(undefined4 *)(puVar39 + -0x32) = 2;
                uVar31 = (*pcVar43)(*(undefined4 *)(puVar39 + -0x38));
                uVar35 = **(undefined4 **)(puVar39 + -0x39);
                *(undefined4 *)(puVar39 + -0x32) = 3;
                pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar31,uVar35);
                if (pUVar9 == (UnityEngine_Object *)0x0) {
                  *(undefined4 *)(puVar39 + -0x32) = 4;
                  func_0x00e899f0();
                  pUVar9 = extraout_r1_01;
                }
                *(undefined4 *)(puVar39 + -0x32) = 5;
                *(UnityEngine_Object **)(puVar39 + -0x3a) = pUVar9;
                pSVar51 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
                if (pSVar51 == (System_String *)0x0) {
                  *(undefined4 *)(puVar39 + -0x32) = 6;
                  pSVar51 = (System_String *)func_0x00e899f0();
                }
                pSVar12 = (System_String *)**(undefined4 **)((int)puVar39 - 0x1cc);
                *(undefined4 *)(puVar39 + -0x32) = 7;
                bVar3 = System.String::StartsWith(pSVar51,pSVar12,(void *)0x0);
                uVar66 = CONCAT44(*(undefined4 *)((int)puVar39 - 0x1c4),puVar39 + -0x36);
                pUVar45 = (UnityEngine_GameObject *)0xd;
                if (bVar3) {
                  *(undefined4 *)(puVar39 + -0x32) = 8;
                  pUVar45 = UnityEngine.Component::get_gameObject
                                      (*(UnityEngine_Component **)(puVar39 + -0x3a),(void *)0x0);
                  *(UnityEngine_GameObject **)(puVar39 + -0x3a) = pUVar45;
                  if (*(int *)((int)puVar39 - 0x19c) == 0) {
                    *(undefined4 *)(puVar39 + -0x32) = 9;
                    func_0x00e899f0();
                  }
                  uVar31 = *(undefined4 *)((int)puVar39 - 0x19c);
                  *(undefined4 *)(puVar39 + -0x32) = 10;
                  func_0x00e97d5c(puVar39 + -0x37,0x1e,uVar31);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x1b4);
                  *(undefined4 *)(puVar39 + -0x32) = 0xb;
                  (*pcVar43)(*(undefined4 *)(puVar39 + -0x37),*(undefined4 *)(puVar39 + -0x3a));
                  pUVar45 = (UnityEngine_GameObject *)0xd;
                  uVar66 = CONCAT44(*(undefined4 *)((int)puVar39 - 0x1c4),puVar39 + -0x36);
                }
              }
              puVar32 = (undefined *)0x0;
              uVar26 = 0x71;
              pUVar45 = (UnityEngine_GameObject *)0xffffffff;
              uVar31 = *(undefined4 *)PTR_DAT_0127c314;
              *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
              iVar17 = func_0x00e91ac4(*(undefined4 *)(puVar39 + -0x33),uVar31);
              if (iVar17 != 0) {
                uVar31 = pAVar14->klass;
                *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
                func_0x00e97d9c(puVar39 + -0x35,0,uVar31);
                pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x1a4);
                *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
                (*pcVar43)(*(undefined4 *)(puVar39 + -0x35));
              }
              if (*(int *)((int)puVar39 - 0x19c) != 0) {
                uVar31 = *(undefined4 *)((int)puVar39 - 0x19c);
                pAVar14 = (AudioManager *)0xffffffff;
                *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
                func_0x00e97d5c(puVar39 + -0x35,0x17,uVar31);
                pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x1a4);
                *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
                iVar17 = (*pcVar43)(*(undefined4 *)(puVar39 + -0x35));
                *(int *)((int)puVar39 - 0x1c4) = iVar17;
                if (0 < iVar17) {
                  uVar26 = 0;
                  *(undefined **)(puVar39 + -0x39) = PTR_DAT_0127c750;
                  puVar50 = PTR_DAT_0127c9a8;
                  puVar52 = (undefined8 *)PTR_DAT_0127c9a4;
                  puVar32 = PTR_DAT_0127c388;
                  do {
                    uVar31 = *(undefined4 *)((int)puVar39 - 0x19c);
                    *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
                    func_0x00e97d5c(puVar39 + -0x35,0x15,uVar31);
                    pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x1a4);
                    *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
                    uVar31 = (*pcVar43)(*(undefined4 *)(puVar39 + -0x35),uVar26);
                    uVar35 = **(undefined4 **)(puVar39 + -0x39);
                    *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
                    pUVar45 = (UnityEngine_GameObject *)func_0x00065ed8(uVar31,uVar35);
                    if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                      *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    SVar27.value = *(void **)puVar52;
                    *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
                    pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar27,(void *)0x0);
                    if (pUVar45 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
                    *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
                    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar45,pSVar7,(void *)0x0);
                    if (((pUVar8 == (UnityEngine_Component *)0x0) ||
                        (pUVar8->klass != *(void **)puVar50)) ||
                       (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                    *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
                    UnityEngine.AudioSource::set_mute
                              ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar39 + -0x34),
                               (void *)0x0);
                    uVar26 = uVar26 + 1;
                  } while ((int)uVar26 < *(int *)((int)puVar39 - 0x1c4));
                }
                func_0x00e0bfa4((int)puVar39 - 0x194);
                return;
              }
LAB_00066fce:
              *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
              func_0x00e899f0();
            }
            *(uint *)(puVar39 + -0x32) = uVar26;
            func_0x00e899f0();
            *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
            func_0x00047c54(puVar32);
            *(undefined4 *)(puVar39 + -0x32) = 0xffffffff;
            uVar31 = 0x66ff5;
            func_0x00e0bfa0();
            __this_01 = (AudioManager *)((int)uVar26 >> 5);
            iVar17 = extraout_r3 << 4;
            uVar55 = extraout_r1;
AudioManager_SetMusicMute:
            *(undefined4 *)((int)puVar49 + -4) = uVar31;
            *(int *)((int)puVar49 + -8) = iVar17;
            *(UnityEngine_GameObject **)((int)puVar49 + -0xc) = pUVar45;
            *(uint *)((int)puVar49 + -0x10) = uVar26;
            *(AudioManager **)((int)puVar49 + -0x14) = pAVar14;
            *(undefined8 **)((int)puVar49 + -0x18) = puVar52;
            *(undefined **)((int)puVar49 + -0x1c) = puVar50;
            *(undefined **)((int)puVar49 + -0x20) = puVar32;
            puVar48 = (undefined8 *)((uint)((int)puVar49 + -0x60) & 0xfffffff0);
            *puVar48 = unaff_d8;
            puVar48[1] = unaff_d9;
            puVar48[2] = unaff_d10;
            puVar48[3] = unaff_d11;
            puVar48[4] = unaff_d12;
            puVar48[5] = unaff_d13;
            puVar48[6] = unaff_d14;
            puVar48[7] = unaff_d15;
            puVar39 = puVar48 + -0xe;
            *(undefined1 *)(puVar48 + -8) = uVar55;
            pUVar45 = (UnityEngine_GameObject *)(uint)bRam0141c448;
            *(undefined **)((int)puVar48 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar48 + -3) = &UNK_01257da0;
            *(undefined1 **)((int)puVar48 - 0x14) = (undefined1 *)((int)puVar49 + -8);
            *(undefined8 **)((int)puVar48 - 0xc) = puVar48 + -0xe;
            *(undefined **)(puVar48 + -2) = &UNK_000672a9;
            func_0x00e0bfbc((int)puVar48 - 0x34);
            if (pUVar45 == (UnityEngine_GameObject *)0x0) {
              pUVar45 = (UnityEngine_GameObject *)0xffffffff;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8f1d0(0x126);
              *(undefined4 *)PTR_DAT_0127cf58 = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8f1d0(0x128);
              *(undefined4 *)PTR_DAT_0127cf60 = uVar31;
              bRam0141c448 = 1;
            }
            uVar26 = 0xffffffff;
            __this_01->bMuteMusic = *(bool *)(puVar48 + -8);
            uVar31 = *(undefined4 *)PTR_DAT_0127c98c;
            *(undefined4 *)(puVar48 + -6) = 0xffffffff;
            uVar31 = func_0x00e919f4(uVar31);
            *(undefined4 *)((int)puVar48 - 0x3c) = uVar31;
            pSVar5 = *(System_Collections_ArrayList **)((int)puVar48 - 0x3c);
            *(undefined4 *)(puVar48 + -6) = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
            *(undefined4 *)(puVar48 + -6) = 0xffffffff;
            pUVar6 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this_01,(void *)0x0);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar48 + -9,4);
              pcVar43 = (code *)**(undefined4 **)((int)puVar48 - 0x44);
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = (*pcVar43)(*(undefined4 *)(puVar48 + -9));
              *(undefined4 *)(puVar48 + -7) = uVar31;
              if (*(int *)(puVar48 + -7) == 0) {
                *(undefined4 *)(puVar48 + -6) = 0xc;
                uVar66 = func_0x00e899f0();
              }
              else {
                pUVar45 = (UnityEngine_GameObject *)0xd;
                uVar66 = CONCAT44(PTR_DAT_0127c754,puVar48 + -10);
                *(undefined **)((int)puVar48 - 100) = PTR_DAT_0127c754;
                *(undefined **)(puVar48 + -0xd) = PTR_DAT_0127ccbc;
                *(undefined **)((int)puVar48 - 0x6c) = PTR_DAT_0127cf58;
              }
              while( true ) {
                uVar31 = *(undefined4 *)((ulonglong)uVar66 >> 0x20);
                *(UnityEngine_GameObject **)(puVar48 + -6) = pUVar45;
                func_0x00e97d9c((int)uVar66,1,uVar31,*(undefined4 *)(puVar48 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar48 - 0x4c);
                *(undefined4 *)(puVar48 + -6) = 0xe;
                iVar17 = (*pcVar43)(*(undefined4 *)(puVar48 + -10));
                puVar2 = PTR_DAT_0127c314;
                if (iVar17 == 0) break;
                uVar31 = **(undefined4 **)((int)puVar48 - 100);
                *(undefined4 *)(puVar48 + -6) = 1;
                func_0x00e97d9c(puVar48 + -0xc,0,uVar31,*(undefined4 *)(puVar48 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar48 - 0x5c);
                *(undefined4 *)(puVar48 + -6) = 2;
                uVar31 = (*pcVar43)(*(undefined4 *)(puVar48 + -0xc));
                uVar35 = **(undefined4 **)(puVar48 + -0xd);
                *(undefined4 *)(puVar48 + -6) = 3;
                pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar31,uVar35);
                if (pUVar9 == (UnityEngine_Object *)0x0) {
                  *(undefined4 *)(puVar48 + -6) = 4;
                  func_0x00e899f0();
                  pUVar9 = extraout_r1_02;
                }
                *(undefined4 *)(puVar48 + -6) = 5;
                *(UnityEngine_Object **)(puVar48 + -0xe) = pUVar9;
                pSVar51 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
                if (pSVar51 == (System_String *)0x0) {
                  *(undefined4 *)(puVar48 + -6) = 6;
                  pSVar51 = (System_String *)func_0x00e899f0();
                }
                pSVar12 = (System_String *)**(undefined4 **)((int)puVar48 - 0x6c);
                *(undefined4 *)(puVar48 + -6) = 7;
                bVar3 = System.String::StartsWith(pSVar51,pSVar12,(void *)0x0);
                uVar66 = CONCAT44(*(undefined4 *)((int)puVar48 - 100),puVar48 + -10);
                pUVar45 = (UnityEngine_GameObject *)0xd;
                if (bVar3) {
                  *(undefined4 *)(puVar48 + -6) = 8;
                  pUVar45 = UnityEngine.Component::get_gameObject
                                      (*(UnityEngine_Component **)(puVar48 + -0xe),(void *)0x0);
                  *(UnityEngine_GameObject **)(puVar48 + -0xe) = pUVar45;
                  if (*(int *)((int)puVar48 - 0x3c) == 0) {
                    *(undefined4 *)(puVar48 + -6) = 9;
                    func_0x00e899f0();
                  }
                  uVar31 = *(undefined4 *)((int)puVar48 - 0x3c);
                  *(undefined4 *)(puVar48 + -6) = 10;
                  func_0x00e97d5c(puVar48 + -0xb,0x1e,uVar31);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar48 - 0x54);
                  *(undefined4 *)(puVar48 + -6) = 0xb;
                  (*pcVar43)(*(undefined4 *)(puVar48 + -0xb),*(undefined4 *)(puVar48 + -0xe));
                  pUVar45 = (UnityEngine_GameObject *)0xd;
                  uVar66 = CONCAT44(*(undefined4 *)((int)puVar48 - 100),puVar48 + -10);
                }
              }
              puVar32 = (undefined *)0x0;
              pUVar45 = (UnityEngine_GameObject *)0xffffffff;
              uVar31 = *(undefined4 *)PTR_DAT_0127c314;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              iVar17 = func_0x00e91ac4(*(undefined4 *)(puVar48 + -7),uVar31);
              if (iVar17 != 0) {
                uVar31 = *(undefined4 *)puVar2;
                *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                func_0x00e97d9c(puVar48 + -9,0,uVar31);
                pcVar43 = (code *)**(undefined4 **)((int)puVar48 - 0x44);
                *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                (*pcVar43)(*(undefined4 *)(puVar48 + -9));
              }
              pSVar51 = *(System_String **)PTR_DAT_0127cf60;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              x = UnityEngine.GameObject::Find((void *)0x0,pSVar51,(void *)0x0);
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              bVar3 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              if (bVar3) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                uVar26 = 0xffffffff;
                SVar27.value = *(void **)PTR_DAT_0127c9a4;
                *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar27,(void *)0x0);
                if (x == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
                *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                pUVar8 = UnityEngine.GameObject::GetComponent(x,pSVar7,(void *)0x0);
                if (((pUVar8 != (UnityEngine_Component *)0x0) &&
                    (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)) &&
                   (pUVar8 != (UnityEngine_Component *)0x0)) {
                  *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar48 + -8),(void *)0x0);
                  goto LAB_000673d8;
                }
              }
              else {
LAB_000673d8:
                uVar26 = 0xffffffff;
                if (*(int *)((int)puVar48 - 0x3c) != 0) {
                  uVar31 = *(undefined4 *)((int)puVar48 - 0x3c);
                  *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar48 + -9,0x17,uVar31);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar48 - 0x44);
                  *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                  iVar17 = (*pcVar43)(*(undefined4 *)(puVar48 + -9));
                  *(int *)((int)puVar48 - 100) = iVar17;
                  if (0 < iVar17) {
                    uVar26 = 0;
                    *(undefined **)(puVar48 + -0xd) = PTR_DAT_0127c750;
                    puVar50 = PTR_DAT_0127c9a8;
                    puVar52 = (undefined8 *)PTR_DAT_0127c9a4;
                    puVar32 = PTR_DAT_0127c388;
                    do {
                      uVar31 = *(undefined4 *)((int)puVar48 - 0x3c);
                      *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                      func_0x00e97d5c(puVar48 + -9,0x15,uVar31);
                      pcVar43 = (code *)**(undefined4 **)((int)puVar48 - 0x44);
                      *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                      uVar31 = (*pcVar43)(*(undefined4 *)(puVar48 + -9),uVar26);
                      uVar35 = **(undefined4 **)(puVar48 + -0xd);
                      *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                      pUVar45 = (UnityEngine_GameObject *)func_0x00065ed8(uVar31,uVar35);
                      if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                        *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                        func_0x00e97f1c();
                      }
                      SVar27.value = *(void **)puVar52;
                      *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                      pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar27,(void *)0x0);
                      if (pUVar45 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
                      *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                      pUVar8 = UnityEngine.GameObject::GetComponent(pUVar45,pSVar7,(void *)0x0);
                      if (((pUVar8 == (UnityEngine_Component *)0x0) ||
                          (pUVar8->klass != *(void **)puVar50)) ||
                         (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                      *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                      UnityEngine.AudioSource::set_mute
                                ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar48 + -8),
                                 (void *)0x0);
                      uVar26 = uVar26 + 1;
                    } while ((int)uVar26 < *(int *)((int)puVar48 - 100));
                  }
                  func_0x00e0bfa4((int)puVar48 - 0x34);
                  return;
                }
              }
LAB_000674d8:
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              func_0x00e899f0();
            }
LAB_000674e2:
            *(uint *)(puVar48 + -6) = uVar26;
            func_0x00e899f0();
            *(undefined4 *)(puVar48 + -6) = 0xffffffff;
            func_0x00047c54(puVar32);
            *(undefined4 *)(puVar48 + -6) = 0xffffffff;
            uVar31 = 0x674ff;
            uVar66 = func_0x00e0bfa0();
            uVar37 = extraout_r2 >> 0x15;
            iVar17 = extraout_r3_00 << 4;
AudioManager_SetSoundVolume:
            pUVar8 = (UnityEngine_Component *)uVar66;
            *(undefined4 *)((int)puVar39 + -4) = uVar31;
            *(int *)((int)puVar39 + -8) = iVar17;
            *(UnityEngine_GameObject **)((int)puVar39 + -0xc) = pUVar45;
            *(uint *)((int)puVar39 + -0x10) = uVar26;
            *(uint *)((int)puVar39 + -0x14) = uVar37;
            *(undefined8 **)((int)puVar39 + -0x18) = puVar52;
            *(undefined **)((int)puVar39 + -0x1c) = puVar50;
            *(undefined **)((int)puVar39 + -0x20) = puVar32;
            puVar48 = (undefined8 *)((uint)((int)puVar39 + -0x60) & 0xfffffff0);
            *puVar48 = unaff_d8;
            puVar48[1] = unaff_d9;
            puVar48[2] = unaff_d10;
            puVar48[3] = unaff_d11;
            puVar48[4] = unaff_d12;
            puVar48[5] = unaff_d13;
            puVar48[6] = unaff_d14;
            puVar48[7] = unaff_d15;
            puVar53 = (uint *)(puVar48 + -0xe);
            *(int *)(puVar48 + -8) = (int)((ulonglong)uVar66 >> 0x20);
            pUVar45 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
            *(undefined **)((int)puVar48 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar48 + -3) = &UNK_01257dc8;
            *(undefined4 **)((int)puVar48 - 0x14) = (undefined4 *)((int)puVar39 + -8);
            *(undefined8 **)((int)puVar48 - 0xc) = puVar48 + -0xe;
            *(undefined **)(puVar48 + -2) = &UNK_00067799;
            func_0x00e0bfbc((int)puVar48 - 0x34);
            if (pUVar45 == (UnityEngine_GameObject *)0x0) {
              pUVar45 = (UnityEngine_GameObject *)0xffffffff;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar31;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = func_0x00e8f1d0(0x127);
              *(undefined4 *)PTR_DAT_0127cf5c = uVar31;
              bRam0141c44c = 1;
            }
            uVar26 = 0xffffffff;
            pUVar8[1].monitor = *(void **)(puVar48 + -8);
            uVar31 = *(undefined4 *)PTR_DAT_0127c98c;
            *(undefined4 *)(puVar48 + -6) = 0xffffffff;
            uVar31 = func_0x00e919f4(uVar31);
            *(undefined4 *)((int)puVar48 - 0x3c) = uVar31;
            pSVar5 = *(System_Collections_ArrayList **)((int)puVar48 - 0x3c);
            *(undefined4 *)(puVar48 + -6) = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
            *(undefined4 *)(puVar48 + -6) = 0xffffffff;
            pUVar6 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar48 + -9,4);
              pcVar43 = (code *)**(undefined4 **)((int)puVar48 - 0x44);
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              uVar31 = (*pcVar43)(*(undefined4 *)(puVar48 + -9));
              *(undefined4 *)(puVar48 + -7) = uVar31;
              if (*(int *)(puVar48 + -7) == 0) {
                *(undefined4 *)(puVar48 + -6) = 0xc;
                uVar66 = func_0x00e899f0();
              }
              else {
                pUVar45 = (UnityEngine_GameObject *)0xd;
                uVar66 = CONCAT44(PTR_DAT_0127c754,puVar48 + -10);
                *(undefined **)((int)puVar48 - 100) = PTR_DAT_0127c754;
                *(undefined **)(puVar48 + -0xd) = PTR_DAT_0127ccbc;
                *(undefined **)((int)puVar48 - 0x6c) = PTR_DAT_0127cf5c;
              }
              while( true ) {
                uVar31 = *(undefined4 *)((ulonglong)uVar66 >> 0x20);
                *(UnityEngine_GameObject **)(puVar48 + -6) = pUVar45;
                func_0x00e97d9c((int)uVar66,1,uVar31,*(undefined4 *)(puVar48 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar48 - 0x4c);
                *(undefined4 *)(puVar48 + -6) = 0xe;
                iVar17 = (*pcVar43)(*(undefined4 *)(puVar48 + -10));
                pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
                if (iVar17 == 0) break;
                uVar31 = **(undefined4 **)((int)puVar48 - 100);
                *(undefined4 *)(puVar48 + -6) = 1;
                func_0x00e97d9c(puVar48 + -0xc,0,uVar31,*(undefined4 *)(puVar48 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar48 - 0x5c);
                *(undefined4 *)(puVar48 + -6) = 2;
                uVar31 = (*pcVar43)(*(undefined4 *)(puVar48 + -0xc));
                uVar35 = **(undefined4 **)(puVar48 + -0xd);
                *(undefined4 *)(puVar48 + -6) = 3;
                pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar31,uVar35);
                if (pUVar9 == (UnityEngine_Object *)0x0) {
                  *(undefined4 *)(puVar48 + -6) = 4;
                  func_0x00e899f0();
                  pUVar9 = extraout_r1_03;
                }
                *(undefined4 *)(puVar48 + -6) = 5;
                *(UnityEngine_Object **)(puVar48 + -0xe) = pUVar9;
                pSVar51 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
                if (pSVar51 == (System_String *)0x0) {
                  *(undefined4 *)(puVar48 + -6) = 6;
                  pSVar51 = (System_String *)func_0x00e899f0();
                }
                pSVar12 = (System_String *)**(undefined4 **)((int)puVar48 - 0x6c);
                *(undefined4 *)(puVar48 + -6) = 7;
                bVar3 = System.String::StartsWith(pSVar51,pSVar12,(void *)0x0);
                uVar66 = CONCAT44(*(undefined4 *)((int)puVar48 - 100),puVar48 + -10);
                pUVar45 = (UnityEngine_GameObject *)0xd;
                if (bVar3) {
                  *(undefined4 *)(puVar48 + -6) = 8;
                  pUVar45 = UnityEngine.Component::get_gameObject
                                      (*(UnityEngine_Component **)(puVar48 + -0xe),(void *)0x0);
                  *(UnityEngine_GameObject **)(puVar48 + -0xe) = pUVar45;
                  if (*(int *)((int)puVar48 - 0x3c) == 0) {
                    *(undefined4 *)(puVar48 + -6) = 9;
                    func_0x00e899f0();
                  }
                  uVar31 = *(undefined4 *)((int)puVar48 - 0x3c);
                  *(undefined4 *)(puVar48 + -6) = 10;
                  func_0x00e97d5c(puVar48 + -0xb,0x1e,uVar31);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar48 - 0x54);
                  *(undefined4 *)(puVar48 + -6) = 0xb;
                  (*pcVar43)(*(undefined4 *)(puVar48 + -0xb),*(undefined4 *)(puVar48 + -0xe));
                  pUVar45 = (UnityEngine_GameObject *)0xd;
                  uVar66 = CONCAT44(*(undefined4 *)((int)puVar48 - 100),puVar48 + -10);
                }
              }
              puVar32 = (undefined *)0x0;
              uVar26 = 0x71;
              pUVar45 = (UnityEngine_GameObject *)0xffffffff;
              uVar31 = *(undefined4 *)PTR_DAT_0127c314;
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              iVar17 = func_0x00e91ac4(*(undefined4 *)(puVar48 + -7),uVar31);
              if (iVar17 != 0) {
                uVar31 = pUVar8->klass;
                *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                func_0x00e97d9c(puVar48 + -9,0,uVar31);
                pcVar43 = (code *)**(undefined4 **)((int)puVar48 - 0x44);
                *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                (*pcVar43)(*(undefined4 *)(puVar48 + -9));
              }
              if (*(int *)((int)puVar48 - 0x3c) != 0) {
                uVar31 = *(undefined4 *)((int)puVar48 - 0x3c);
                pUVar8 = (UnityEngine_Component *)0xffffffff;
                *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar48 + -9,0x17,uVar31);
                pcVar43 = (code *)**(undefined4 **)((int)puVar48 - 0x44);
                *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                iVar17 = (*pcVar43)(*(undefined4 *)(puVar48 + -9));
                *(int *)((int)puVar48 - 100) = iVar17;
                if (0 < iVar17) {
                  uVar26 = 0;
                  *(undefined **)(puVar48 + -0xd) = PTR_DAT_0127c750;
                  puVar50 = PTR_DAT_0127c9a8;
                  puVar52 = (undefined8 *)PTR_DAT_0127c9a4;
                  puVar32 = PTR_DAT_0127c388;
                  do {
                    uVar31 = *(undefined4 *)((int)puVar48 - 0x3c);
                    *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                    func_0x00e97d5c(puVar48 + -9,0x15,uVar31);
                    pcVar43 = (code *)**(undefined4 **)((int)puVar48 - 0x44);
                    *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                    uVar31 = (*pcVar43)(*(undefined4 *)(puVar48 + -9),uVar26);
                    uVar35 = **(undefined4 **)(puVar48 + -0xd);
                    *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                    pUVar45 = (UnityEngine_GameObject *)func_0x00065ed8(uVar31,uVar35);
                    if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                      *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    SVar27.value = *(void **)puVar52;
                    *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                    pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar27,(void *)0x0);
                    if (pUVar45 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
                    *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                    __this_00 = UnityEngine.GameObject::GetComponent(pUVar45,pSVar7,(void *)0x0);
                    if (((__this_00 == (UnityEngine_Component *)0x0) ||
                        (__this_00->klass != *(void **)puVar50)) ||
                       (__this_00 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                    *(undefined4 *)(puVar48 + -6) = 0xffffffff;
                    UnityEngine.AudioSource::set_volume
                              ((UnityEngine_AudioSource *)__this_00,*(float *)(puVar48 + -8),
                               (void *)*(float *)(puVar48 + -8));
                    uVar26 = uVar26 + 1;
                  } while ((int)uVar26 < *(int *)((int)puVar48 - 100));
                }
                func_0x00e0bfa4((int)puVar48 - 0x34);
                return;
              }
LAB_00067916:
              *(undefined4 *)(puVar48 + -6) = 0xffffffff;
              func_0x00e899f0();
            }
            *(uint *)(puVar48 + -6) = uVar26;
            func_0x00e899f0();
            *(undefined4 *)(puVar48 + -6) = 0xffffffff;
            func_0x00047c54(puVar32);
            *(undefined4 *)(puVar48 + -6) = 0xffffffff;
            uVar54 = 0x6793d;
            func_0x00e0bfa0();
            uVar37 = extraout_r3_01 << 4;
            pAVar14 = (AudioManager *)(extraout_r1_04 << 9);
            iVar17 = extraout_r1_04;
            goto AudioManager_SetMusicVolume;
          }
        }
      }
      else if (pNVar33 == (NavigationMenuUI *)pOVar40->music) {
        pOVar40->bPlayMusic = (float)extraout_r3_02 == 0.0;
        pUVar22 = pOVar40->userState;
        pUVar41 = extraout_r3_02;
        if (pUVar22 != (UserState *)0x0) {
          uVar55 = (float)extraout_r3_02 == 0.0;
          puVar32 = (undefined *)*puVar59;
          puVar50 = *(undefined **)(puVar39 + -0x23);
          pUVar11 = *(UserState **)((int)puVar39 - 0x114);
          uVar26 = *(uint *)(puVar39 + -0x22);
          pUVar45 = *(UnityEngine_GameObject **)((int)puVar39 - 0x10c);
          puVar48 = *(undefined8 **)(puVar39 + -0x21);
          uVar31 = *(undefined4 *)((int)puVar39 - 0x104);
          puVar49 = puVar39 + -0x20;
code_r0x00167c14:
          *(undefined4 *)((int)puVar49 + -4) = uVar31;
          piVar56 = (int *)(puVar49 + -1);
          *piVar56 = (int)puVar48;
          *(undefined4 *)((int)puVar49 + -0xc) = pUVar11;
          pUVar22->bPlayMusic = (bool)uVar55;
          pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pAVar14,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar3) {
            return;
          }
          __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (__this_01 != (AudioManager *)0x0) {
            uVar55 = pUVar22->bPlayMusic == false;
            pAVar14 = *(AudioManager **)((int)puVar49 + -0xc);
            iVar17 = *piVar56;
            uVar31 = *(undefined4 *)((int)puVar49 + -4);
            goto AudioManager_SetMusicMute;
          }
          uVar66 = func_0x00e899f0();
          uVar31 = (undefined4)((ulonglong)uVar66 >> 0x20);
          *(undefined4 *)(puVar49 + -2) = 0x167c5f;
          piVar57 = (int *)((int)puVar49 - 0x14);
          *piVar57 = (int)piVar56;
          puVar53 = (uint *)(puVar49 + -3);
          *puVar53 = (uint)pUVar22;
          *(undefined4 *)((int)uVar66 + 0x6c) = uVar31;
          pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pAVar14,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar3) {
            return;
          }
          pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          uVar66 = CONCAT44(uVar31,pAVar14);
          if (pAVar14 != (AudioManager *)0x0) {
            uVar37 = *puVar53;
            iVar17 = *piVar57;
            uVar31 = *(undefined4 *)(puVar49 + -2);
            puVar39 = (undefined8 *)((int)puVar49 + -0xc);
            goto AudioManager_SetSoundVolume;
          }
          uVar66 = func_0x00e899f0();
          iVar17 = (int)((ulonglong)uVar66 >> 0x20);
          *(undefined4 *)((int)puVar49 + -0x1c) = 0x167c9f;
          puVar58 = (uint *)(puVar49 + -4);
          *puVar58 = (uint)piVar57;
          *(undefined4 *)((int)puVar49 + -0x24) = uVar31;
          *(int *)((int)uVar66 + 0x68) = iVar17;
          pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pAVar14,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar3) {
            return;
          }
          pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (pAVar14 == (AudioManager *)0x0) {
            uVar66 = func_0x00e899f0();
            b = (int)((ulonglong)uVar66 >> 0x20);
            iVar18 = (int)uVar66;
            *(undefined4 *)(puVar49 + -5) = 0x167cdf;
            *(uint **)((int)puVar49 + -0x2c) = puVar58;
            *(UnityEngine_GameObject **)(puVar49 + -6) = pUVar45;
            *(uint *)((int)puVar49 + -0x34) = uVar26;
            *(int *)(puVar49 + -7) = iVar17;
            *(undefined8 **)((int)puVar49 + -0x3c) = puVar52;
            *(undefined **)(puVar49 + -8) = puVar50;
            *(undefined **)((int)puVar49 + -0x44) = puVar32;
            puVar52 = (undefined8 *)((uint)((int)puVar49 + -0x84) & 0xfffffff0);
            *puVar52 = unaff_d8;
            puVar52[1] = unaff_d9;
            puVar52[2] = unaff_d10;
            puVar52[3] = unaff_d11;
            puVar52[4] = unaff_d12;
            puVar52[5] = unaff_d13;
            puVar52[6] = unaff_d14;
            puVar52[7] = unaff_d15;
            cVar4 = cRam0141da00;
            *(undefined **)((int)puVar52 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar52 + -3) = &UNK_0125a59c;
            *(undefined4 **)((int)puVar52 - 0x14) = (undefined4 *)((int)puVar49 + -0x2c);
            *(undefined8 **)((int)puVar52 - 0xc) = puVar52 + -10;
            *(undefined **)(puVar52 + -2) = &UNK_00167e1d;
            __Unwind_SjLj_Register((int)puVar52 - 0x34);
            if (cVar4 == '\0') {
              *(undefined4 *)(puVar52 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar31;
              *(undefined4 *)(puVar52 + -6) = 0xffffffff;
              uVar31 = func_0x00e8f1d0(0x3a4);
              *(undefined4 *)PTR_DAT_0127e69c = uVar31;
              cRam0141da00 = '\x01';
            }
            *(undefined4 *)(puVar52 + -7) = *(undefined4 *)(iVar18 + 0xa8);
            *(undefined4 *)(puVar52 + -6) = 0xffffffff;
            System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar52 + -7),(void *)0x0);
            iVar17 = *(int *)PTR_DAT_0127cb44;
            if ((*(byte *)(iVar17 + 0xad) & 1) == 0) {
              *(int *)((int)puVar52 - 0x3c) = iVar18;
            }
            else {
              iVar28 = *(int *)(iVar17 + 0x60);
              *(undefined **)(puVar52 + -8) = PTR_DAT_0127cb44;
              *(int *)((int)puVar52 - 0x3c) = iVar18;
              if (iVar28 == 0) {
                *(int *)((int)puVar52 - 0x44) = b;
                *(undefined4 *)(puVar52 + -6) = 1;
                func_0x00e97f1c();
                b = *(int *)((int)puVar52 - 0x44);
                iVar17 = **(int **)(puVar52 + -8);
              }
            }
            iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 0x80);
            *(undefined4 *)(puVar52 + -6) = 2;
            iVar17 = UnityEngine.Mathf::Min((void *)0x0,iVar17,b,(void *)0x0);
            pSVar51 = *(System_String **)PTR_DAT_0127e69c;
            *(undefined4 *)(puVar52 + -6) = 3;
            pSVar51 = AntiCracking::CryptBufferStr((void *)0x0,iVar17,pSVar51,(void *)0x0);
            *(System_String **)(*(int *)((int)puVar52 - 0x3c) + 0x38) = pSVar51;
            *(undefined4 *)(puVar52 + -6) = 0xffffffff;
            System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar52 + -7),(void *)0x0);
            __Unwind_SjLj_Unregister((int)puVar52 - 0x34);
            return;
          }
          pUVar8 = *(UnityEngine_Component **)((int)puVar49 + -0x24);
          uVar37 = *puVar58;
          uVar54 = *(uint *)((int)puVar49 + -0x1c);
AudioManager_SetMusicVolume:
          puVar53[-1] = uVar54;
          puVar53[-2] = uVar37;
          puVar53[-3] = (uint)pUVar45;
          puVar53[-4] = uVar26;
          puVar53[-5] = (uint)pUVar8;
          puVar53[-6] = (uint)puVar52;
          puVar53[-7] = (uint)puVar50;
          puVar53[-8] = (uint)puVar32;
          puVar52 = (undefined8 *)((uint)(puVar53 + -0x18) & 0xfffffff0);
          *puVar52 = unaff_d8;
          puVar52[1] = unaff_d9;
          puVar52[2] = unaff_d10;
          puVar52[3] = unaff_d11;
          puVar52[4] = unaff_d12;
          puVar52[5] = unaff_d13;
          puVar52[6] = unaff_d14;
          puVar52[7] = unaff_d15;
          *(int *)(puVar52 + -8) = iVar17;
          uVar26 = (uint)bRam0141c450;
          *(undefined **)((int)puVar52 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar52 + -3) = &UNK_01257df0;
          *(uint **)((int)puVar52 - 0x14) = puVar53 + -2;
          *(undefined8 **)((int)puVar52 - 0xc) = puVar52 + -0xe;
          *(undefined **)(puVar52 + -2) = &UNK_00067bed;
          func_0x00e0bfbc((int)puVar52 - 0x34);
          if (uVar26 == 0) {
            uVar26 = 0xffffffff;
            *(undefined4 *)(puVar52 + -6) = 0xffffffff;
            uVar31 = func_0x00e8e844(0x77);
            *(undefined4 *)PTR_DAT_0127c9a4 = uVar31;
            *(undefined4 *)(puVar52 + -6) = 0xffffffff;
            uVar31 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar31;
            *(undefined4 *)(puVar52 + -6) = 0xffffffff;
            uVar31 = func_0x00e8e7f8(0x65);
            *(undefined4 *)PTR_DAT_0127c754 = uVar31;
            *(undefined4 *)(puVar52 + -6) = 0xffffffff;
            uVar31 = func_0x00e8e7f8(0x3c);
            *(undefined4 *)PTR_DAT_0127ccbc = uVar31;
            *(undefined4 *)(puVar52 + -6) = 0xffffffff;
            uVar31 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar31;
            *(undefined4 *)(puVar52 + -6) = 0xffffffff;
            uVar31 = func_0x00e8e7f8(0x17);
            *(undefined4 *)PTR_DAT_0127c388 = uVar31;
            *(undefined4 *)(puVar52 + -6) = 0xffffffff;
            uVar31 = func_0x00e8e7f8(0x77);
            *(undefined4 *)PTR_DAT_0127c9a8 = uVar31;
            *(undefined4 *)(puVar52 + -6) = 0xffffffff;
            uVar31 = func_0x00e8e7f8(0x5a);
            *(undefined4 *)PTR_DAT_0127c750 = uVar31;
            *(undefined4 *)(puVar52 + -6) = 0xffffffff;
            uVar31 = func_0x00e8f1d0(0x126);
            *(undefined4 *)PTR_DAT_0127cf58 = uVar31;
            *(undefined4 *)(puVar52 + -6) = 0xffffffff;
            uVar31 = func_0x00e8f1d0(0x128);
            *(undefined4 *)PTR_DAT_0127cf60 = uVar31;
            bRam0141c450 = 1;
          }
          iVar17 = -1;
          pAVar14->musicVolume = *(float *)(puVar52 + -8);
          uVar31 = *(undefined4 *)PTR_DAT_0127c98c;
          *(undefined4 *)(puVar52 + -6) = 0xffffffff;
          uVar31 = func_0x00e919f4(uVar31);
          *(undefined4 *)((int)puVar52 - 0x3c) = uVar31;
          pSVar5 = *(System_Collections_ArrayList **)((int)puVar52 - 0x3c);
          *(undefined4 *)(puVar52 + -6) = 0xffffffff;
          System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
          *(undefined4 *)(puVar52 + -6) = 0xffffffff;
          pUVar6 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)pAVar14,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
          *(undefined4 *)(puVar52 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar52 + -9,4);
          pcVar43 = (code *)**(undefined4 **)((int)puVar52 - 0x44);
          *(undefined4 *)(puVar52 + -6) = 0xffffffff;
          uVar31 = (*pcVar43)(*(undefined4 *)(puVar52 + -9));
          *(undefined4 *)(puVar52 + -7) = uVar31;
          if (*(int *)(puVar52 + -7) == 0) {
            *(undefined4 *)(puVar52 + -6) = 0xc;
            uVar66 = func_0x00e899f0();
          }
          else {
            uVar26 = 0xd;
            uVar66 = CONCAT44(PTR_DAT_0127c754,puVar52 + -10);
            *(undefined **)((int)puVar52 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar52 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar52 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar31 = *(undefined4 *)((ulonglong)uVar66 >> 0x20);
            *(uint *)(puVar52 + -6) = uVar26;
            func_0x00e97d9c((int)uVar66,1,uVar31,*(undefined4 *)(puVar52 + -7));
            pcVar43 = (code *)**(undefined4 **)((int)puVar52 - 0x4c);
            *(undefined4 *)(puVar52 + -6) = 0xe;
            iVar17 = (*pcVar43)(*(undefined4 *)(puVar52 + -10));
            puVar50 = PTR_DAT_0127c314;
            if (iVar17 == 0) break;
            uVar31 = **(undefined4 **)((int)puVar52 - 100);
            *(undefined4 *)(puVar52 + -6) = 1;
            func_0x00e97d9c(puVar52 + -0xc,0,uVar31,*(undefined4 *)(puVar52 + -7));
            pcVar43 = (code *)**(undefined4 **)((int)puVar52 - 0x5c);
            *(undefined4 *)(puVar52 + -6) = 2;
            uVar31 = (*pcVar43)(*(undefined4 *)(puVar52 + -0xc));
            uVar35 = **(undefined4 **)(puVar52 + -0xd);
            *(undefined4 *)(puVar52 + -6) = 3;
            pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar31,uVar35);
            if (pUVar9 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar52 + -6) = 4;
              func_0x00e899f0();
              pUVar9 = extraout_r1_05;
            }
            *(undefined4 *)(puVar52 + -6) = 5;
            *(UnityEngine_Object **)(puVar52 + -0xe) = pUVar9;
            pSVar51 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
            if (pSVar51 == (System_String *)0x0) {
              *(undefined4 *)(puVar52 + -6) = 6;
              pSVar51 = (System_String *)func_0x00e899f0();
            }
            pSVar12 = (System_String *)**(undefined4 **)((int)puVar52 - 0x6c);
            *(undefined4 *)(puVar52 + -6) = 7;
            bVar3 = System.String::StartsWith(pSVar51,pSVar12,(void *)0x0);
            uVar66 = CONCAT44(*(undefined4 *)((int)puVar52 - 100),puVar52 + -10);
            uVar26 = 0xd;
            if (bVar3) {
              *(undefined4 *)(puVar52 + -6) = 8;
              pUVar45 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar52 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar52 + -0xe) = pUVar45;
              if (*(int *)((int)puVar52 - 0x3c) == 0) {
                *(undefined4 *)(puVar52 + -6) = 9;
                func_0x00e899f0();
              }
              uVar31 = *(undefined4 *)((int)puVar52 - 0x3c);
              *(undefined4 *)(puVar52 + -6) = 10;
              func_0x00e97d5c(puVar52 + -0xb,0x1e,uVar31);
              pcVar43 = (code *)**(undefined4 **)((int)puVar52 - 0x54);
              *(undefined4 *)(puVar52 + -6) = 0xb;
              (*pcVar43)(*(undefined4 *)(puVar52 + -0xb),*(undefined4 *)(puVar52 + -0xe));
              uVar26 = 0xd;
              uVar66 = CONCAT44(*(undefined4 *)((int)puVar52 - 100),puVar52 + -10);
            }
          }
          puVar32 = (undefined *)0x0;
          uVar31 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar52 + -6) = 0xffffffff;
          iVar17 = func_0x00e91ac4(*(undefined4 *)(puVar52 + -7),uVar31);
          if (iVar17 != 0) {
            uVar31 = *(undefined4 *)puVar50;
            *(undefined4 *)(puVar52 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar52 + -9,0,uVar31);
            pcVar43 = (code *)**(undefined4 **)((int)puVar52 - 0x44);
            *(undefined4 *)(puVar52 + -6) = 0xffffffff;
            (*pcVar43)(*(undefined4 *)(puVar52 + -9));
          }
          pSVar51 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar52 + -6) = 0xffffffff;
          pUVar45 = UnityEngine.GameObject::Find((void *)0x0,pSVar51,(void *)0x0);
          *(undefined4 *)(puVar52 + -6) = 0xffffffff;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar45,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar3) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar52 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            iVar17 = -1;
            SVar27.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar52 + -6) = 0xffffffff;
            pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar27,(void *)0x0);
            if (pUVar45 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
            *(undefined4 *)(puVar52 + -6) = 0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar45,pSVar7,(void *)0x0);
            if (((pUVar8 != (UnityEngine_Component *)0x0) &&
                (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar8 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar52 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar52 + -8),
                         (void *)*(float *)(puVar52 + -8));
              goto LAB_00067d20;
            }
          }
          else {
LAB_00067d20:
            iVar17 = -1;
            if (*(int *)((int)puVar52 - 0x3c) != 0) {
              uVar31 = *(undefined4 *)((int)puVar52 - 0x3c);
              *(undefined4 *)(puVar52 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar52 + -9,0x17,uVar31);
              pcVar43 = (code *)**(undefined4 **)((int)puVar52 - 0x44);
              *(undefined4 *)(puVar52 + -6) = 0xffffffff;
              iVar17 = (*pcVar43)(*(undefined4 *)(puVar52 + -9));
              *(int *)((int)puVar52 - 100) = iVar17;
              if (0 < iVar17) {
                iVar17 = 0;
                *(undefined **)(puVar52 + -0xd) = PTR_DAT_0127c750;
                puVar2 = PTR_DAT_0127c9a8;
                puVar50 = PTR_DAT_0127c9a4;
                puVar32 = PTR_DAT_0127c388;
                do {
                  uVar31 = *(undefined4 *)((int)puVar52 - 0x3c);
                  *(undefined4 *)(puVar52 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar52 + -9,0x15,uVar31);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar52 - 0x44);
                  *(undefined4 *)(puVar52 + -6) = 0xffffffff;
                  uVar31 = (*pcVar43)(*(undefined4 *)(puVar52 + -9),iVar17);
                  uVar35 = **(undefined4 **)(puVar52 + -0xd);
                  *(undefined4 *)(puVar52 + -6) = 0xffffffff;
                  pUVar45 = (UnityEngine_GameObject *)func_0x00065ed8(uVar31,uVar35);
                  if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                    *(undefined4 *)(puVar52 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar27.value = *(void **)puVar50;
                  *(undefined4 *)(puVar52 + -6) = 0xffffffff;
                  pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar27,(void *)0x0);
                  if (pUVar45 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
                  *(undefined4 *)(puVar52 + -6) = 0xffffffff;
                  pUVar8 = UnityEngine.GameObject::GetComponent(pUVar45,pSVar7,(void *)0x0);
                  if (((pUVar8 == (UnityEngine_Component *)0x0) ||
                      (pUVar8->klass != *(void **)puVar2)) ||
                     (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
                  *(undefined4 *)(puVar52 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_volume
                            ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar52 + -8),
                             (void *)*(float *)(puVar52 + -8));
                  iVar17 = iVar17 + 1;
                } while (iVar17 < *(int *)((int)puVar52 - 100));
              }
              func_0x00e0bfa4((int)puVar52 - 0x34);
              return;
            }
          }
LAB_00067e24:
          *(undefined4 *)(puVar52 + -6) = 0xffffffff;
          func_0x00e899f0();
LAB_00067e2e:
          *(int *)(puVar52 + -6) = iVar17;
          func_0x00e899f0();
          *(undefined4 *)(puVar52 + -6) = 0xffffffff;
          func_0x00047c54(puVar32);
          *(undefined4 *)(puVar52 + -6) = 0xffffffff;
          func_0x00e0bfa0();
          return;
        }
      }
      else {
        auVar63._4_12_ = auVar62._4_12_;
        if (pNVar33 == (NavigationMenuUI *)pOVar40->musicVolumeSlider) {
          auVar63._0_4_ = (float)extraout_r3_02 / 100.0;
          pOVar40->musicVolume = auVar63._0_4_;
          pUVar41 = extraout_r3_02;
          if (pOVar40->userState != (UserState *)0x0) {
            UserState::SetMusicVolume(pOVar40->userState,auVar63._0_4_,(void *)auVar63._0_4_);
            if (pOVar40->bPlayMusic != false) {
              return;
            }
            pOVar40->bPlayMusic = true;
            pUVar41 = extraout_r3_02;
            if (pOVar40->userState != (UserState *)0x0) {
              UserState::SetPlayMusic(pOVar40->userState,true,(void *)0x0);
              pUVar41 = extraout_r3_02;
              if (pOVar40->music != (UISliderSwitch *)0x0) {
                pUVar41 = pOVar40->music->m_scroller;
                *(undefined4 *)(puVar39 + -0x25) = 0;
                *(undefined4 *)((int)puVar39 - 300) = 0;
                UnityEngine.Vector2::_ctor
                          (auVar63._0_8_,auVar63._8_4_,auVar63._12_4_,(void *)((int)puVar39 - 300));
                if (pUVar41 != (UIScroller *)0x0) {
                  UIScroller::set_Velocity(pUVar41,auVar63._0_8_,*(void **)((int)puVar39 - 300));
                  pUVar16 = pOVar40->music;
                  pUVar23 = (UIScroller *)0x0;
                  if (pUVar16 != (UISliderSwitch *)0x0) {
                    pUVar23 = pUVar16->m_scroller;
                  }
                  if (pUVar16 != (UISliderSwitch *)0x0 && pUVar23 != (UIScroller *)0x0) {
LAB_001fdb3e:
                    UIScroller::set_Moving(pUVar23,true,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
        else if (pNVar33 == (NavigationMenuUI *)pOVar40->soundVolumeSlider) {
          auVar64._0_4_ = (float)extraout_r3_02 / 100.0;
          auVar64._4_12_ = auVar63._4_12_;
          pOVar40->soundVolume = auVar64._0_4_;
          pUVar41 = extraout_r3_02;
          if (pOVar40->userState != (UserState *)0x0) {
            UserState::SetSoundVolume(pOVar40->userState,auVar64._0_4_,(void *)auVar64._0_4_);
            if (pOVar40->bPlaySound != false) {
              return;
            }
            pOVar40->bPlaySound = true;
            pUVar41 = extraout_r3_02;
            if (pOVar40->userState != (UserState *)0x0) {
              UserState::SetPlaySound(pOVar40->userState,true,(void *)0x0);
              pUVar41 = extraout_r3_02;
              if (pOVar40->sound != (UISliderSwitch *)0x0) {
                pUVar41 = pOVar40->sound->m_scroller;
                *(undefined4 *)(puVar39 + -0x26) = 0;
                *(undefined4 *)((int)puVar39 - 0x134) = 0;
                UnityEngine.Vector2::_ctor
                          (auVar64._0_8_,auVar64._8_4_,auVar64._12_4_,(void *)((int)puVar39 - 0x134)
                          );
                if (pUVar41 != (UIScroller *)0x0) {
                  UIScroller::set_Velocity(pUVar41,auVar64._0_8_,*(void **)((int)puVar39 - 0x134));
                  if (pOVar40->sound != (UISliderSwitch *)0x0) {
                    pUVar23 = pOVar40->sound->m_scroller;
                    if (pUVar23 != (UIScroller *)0x0) goto LAB_001fdb3e;
                    func_0x00e899f0();
                    *(undefined4 *)(puVar39 + -0x2a) = 0x1fdcc3;
                    *(undefined8 **)((int)puVar39 - 0x154) = puVar39 + -0x21;
                    *(undefined4 *)(puVar39 + -0x2b) = 0;
                    *(UIScroller **)((int)puVar39 - 0x15c) = pUVar41;
                    if (cRam0141e4f8 == '\x01') {
                      uVar31 = *(undefined4 *)PTR_DAT_0127ca38;
                    }
                    else {
                      uVar31 = func_0x00e8e7f8(0x3ac);
                      *(undefined4 *)PTR_DAT_0127ee9c = uVar31;
                      uVar31 = func_0x00e8e7f8(0x132);
                      *(undefined4 *)PTR_DAT_0127ca38 = uVar31;
                      cRam0141e4f8 = '\x01';
                    }
                    puVar32 = PTR_DAT_0127ee9c;
                    **(undefined2 **)(*(int *)PTR_DAT_0127ee9c + 0x50) = 0x1003;
                    func_0x00e87108(uVar31);
                    iVar17 = func_0x00e860a0(uVar31,3);
                    if (iVar17 != 0) {
                      uVar26 = *(uint *)(iVar17 + 0xc);
                      if (uVar26 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar26 = *(uint *)(iVar17 + 0xc);
                      }
                      *(undefined1 *)(iVar17 + 0x10) = 0x17;
                      if (uVar26 < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar26 = *(uint *)(iVar17 + 0xc);
                      }
                      *(undefined1 *)(iVar17 + 0x11) = 0x18;
                      if (uVar26 < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined1 *)(iVar17 + 0x12) = 0x19;
                      *(int *)(*(int *)(*(int *)puVar32 + 0x50) + 4) = iVar17;
                      return;
                    }
                    iVar17 = func_0x00e899f0();
                    *(undefined4 *)(puVar39 + -0x2c) = 0x1fdd87;
                    *(uint *)((int)puVar39 - 0x164) = (int)puVar39 - 0x154;
                    *(undefined4 *)(puVar39 + -0x2d) = 0x141e4f4;
                    *(undefined **)((int)puVar39 - 0x16c) = puVar32;
                    *(undefined4 *)(puVar39 + -0x2e) = 0;
                    *(undefined8 **)((int)puVar39 - 0x174) = puVar52;
                    *(void **)(puVar39 + -0x2f) = extraout_r2_03;
                    *(OptionsUI **)((int)puVar39 - 0x17c) = pOVar40;
                    iVar18 = *(int *)(iVar17 + 100);
                    pvVar30 = extraout_r2_03;
                    if (iVar18 != 0) {
                      puVar32 = (undefined *)0x0;
                      if ((int)*(undefined8 **)(iVar18 + 0xc) < 1) {
                        return;
                      }
                      pvVar30 = (void *)0x1;
                      puVar52 = *(undefined8 **)(iVar18 + 0xc);
                      while (iVar18 != 0) {
                        puVar48 = (undefined8 *)((int)puVar52 + -1);
                        if (*(undefined8 **)(iVar18 + 0xc) <= puVar48) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        __this_02 = *(UISliderNum **)(iVar18 + (int)puVar52 * 4 + 0xc);
                        if (__this_02 == (UISliderNum *)0x0) break;
                        iVar18 = UISliderNum::GetSelectedIndex(__this_02,(void *)0x0);
                        puVar32 = puVar32 + iVar18 * (int)pvVar30;
                        if ((int)puVar48 < 1) {
                          return;
                        }
                        pvVar30 = (void *)((int)pvVar30 * 10);
                        puVar52 = puVar48;
                        iVar18 = *(int *)(iVar17 + 100);
                      }
                    }
                    pUVar19 = (UIControl *)func_0x00e899f0();
                    *(undefined4 *)(puVar39 + -0x30) = 0x1fddf1;
                    *(uint *)((int)puVar39 - 0x184) = (int)puVar39 - 0x164;
                    *(undefined8 **)(puVar39 + -0x31) = puVar48;
                    *(undefined **)((int)puVar39 - 0x18c) = puVar32;
                    *(int *)(puVar39 + -0x32) = iVar18;
                    *(undefined8 **)((int)puVar39 - 0x194) = puVar52;
                    *(void **)(puVar39 + -0x33) = pvVar30;
                    *(int *)((int)puVar39 - 0x19c) = iVar17;
                    puVar39[-0x3c] = unaff_d8;
                    puVar39[-0x3b] = unaff_d9;
                    puVar39[-0x3a] = unaff_d10;
                    puVar39[-0x39] = unaff_d11;
                    puVar39[-0x38] = unaff_d12;
                    puVar39[-0x37] = unaff_d13;
                    puVar39[-0x36] = unaff_d14;
                    puVar39[-0x35] = unaff_d15;
                    uVar26 = (uint)bRam0141c690;
                    *(undefined **)((int)puVar39 - 0x1fc) = PTR____gxx_personality_sj0_0127c070;
                    *(undefined **)(puVar39 + -0x3f) = &UNK_012580f0;
                    *(uint *)((int)puVar39 - 500) = (int)puVar39 - 0x184U;
                    *(undefined8 **)((int)puVar39 - 0x1ec) = puVar39 + -0x4a;
                    *(undefined **)(puVar39 + -0x3e) = &UNK_00088745;
                    func_0x00e0bfbc((int)puVar39 - 0x214);
                    if (uVar26 == 0) {
                      uVar26 = 0xffffffff;
                      *(undefined4 *)(puVar39 + -0x42) = 0xffffffff;
                      uVar31 = func_0x00e8e7f8(0x65);
                      *(undefined4 *)PTR_DAT_0127c754 = uVar31;
                      *(undefined4 *)(puVar39 + -0x42) = 0xffffffff;
                      uVar31 = func_0x00e8e7f8(0x173);
                      *(undefined4 *)PTR_DAT_0127d398 = uVar31;
                      *(undefined4 *)(puVar39 + -0x42) = 0xffffffff;
                      uVar31 = func_0x00e8e7f8(7);
                      *(undefined4 *)PTR_DAT_0127c314 = uVar31;
                      bRam0141c690 = 1;
                    }
                    *(undefined4 *)(puVar39 + -0x42) = 0xffffffff;
                    UIControl::Draw(pUVar19,(void *)0x0);
                    *(undefined4 *)(puVar39 + -0x42) = 0xffffffff;
                    bVar3 = UIControl::get_Visible(pUVar19,(void *)0x0);
                    if (bVar3) {
                      if (pUVar19[1].klass == (void *)0x0) {
                        *(undefined4 *)(puVar39 + -0x42) = 0xffffffff;
                        func_0x00e899f0();
                        *(undefined4 *)(puVar39 + -0x42) = 0xffffffff;
                        func_0x00e0bfa0();
                        *(undefined4 *)(puVar39 + -0x42) = 0xffffffff;
                        iVar18 = func_0x00085808(iVar17);
                        *(undefined4 *)((int)puVar39 - 0x254) = 0x887fb;
                        *(uint *)(puVar39 + -0x4b) = (int)puVar39 - 0x184U;
                        *(uint *)((int)puVar39 - 0x25c) = uVar26;
                        *(undefined4 *)(puVar39 + -0x4c) = 0xffffffff;
                        *(UIControl **)((int)puVar39 - 0x264) = pUVar19;
                        *(undefined8 **)(puVar39 + -0x4d) = puVar52;
                        *(void **)((int)puVar39 - 0x26c) = pvVar30;
                        *(int *)(puVar39 + -0x4e) = iVar17;
                        puVar39[-0x56] = unaff_d8;
                        puVar39[-0x55] = unaff_d9;
                        puVar39[-0x54] = unaff_d10;
                        puVar39[-0x53] = unaff_d11;
                        puVar39[-0x52] = unaff_d12;
                        puVar39[-0x51] = unaff_d13;
                        puVar39[-0x50] = unaff_d14;
                        puVar39[-0x4f] = unaff_d15;
                        *(int *)(puVar39 + -0x5d) = (iVar18 - extraout_r12 * extraout_r12) * 0x20;
                        cVar4 = cRam0141c65c;
                        *(undefined **)((int)puVar39 - 0x2cc) = PTR____gxx_personality_sj0_0127c070;
                        *(undefined **)(puVar39 + -0x59) = &UNK_01258110;
                        *(undefined8 **)((int)puVar39 - 0x2c4) = puVar39 + -0x4b;
                        *(undefined8 **)((int)puVar39 - 700) = puVar39 + -100;
                        *(undefined **)(puVar39 + -0x58) = &UNK_0008897b;
                        func_0x00e0bfbc((int)puVar39 - 0x2e4);
                        puVar32 = extraout_r1_06;
                        if (cVar4 == '\0') {
                          *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                          uVar31 = func_0x00e8e7f8(0x46e);
                          *(undefined4 *)PTR_DAT_0127d1d8 = uVar31;
                          *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                          uVar31 = func_0x00e8e7f8(7);
                          *(undefined4 *)PTR_DAT_0127c314 = uVar31;
                          *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                          uVar31 = func_0x00e8e864(0x8000026e);
                          *(undefined4 *)PTR_DAT_0127d2ac = uVar31;
                          *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                          uVar31 = func_0x00e8e864(0x8000026f);
                          *(undefined4 *)PTR_DAT_0127d18c = uVar31;
                          *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                          uVar31 = func_0x00e8e864(0x80000270);
                          puVar32 = PTR_DAT_0127d140;
                          *(undefined4 *)PTR_DAT_0127d140 = uVar31;
                          cRam0141c65c = '\x01';
                        }
                        *(undefined4 *)(puVar39 + -0x61) = 0;
                        *(undefined4 *)((int)puVar39 - 0x304) =
                             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                        *(undefined4 *)(puVar39 + -0x60) =
                             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                        *(undefined4 *)((int)puVar39 - 0x2fc) =
                             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                        *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                        UIPanelX::Destory(*(UIPanelX **)(puVar39 + -0x5d),puVar32);
                        pvVar30 = *(void **)(*(int *)(puVar39 + -0x5d) + 0x4c);
                        if (pvVar30 == (void *)0x0) {
LAB_00088a24:
                          if (*(int *)(*(int *)(puVar39 + -0x5d) + 0x50) != 0) {
                            *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                            func_0x00e97d5c(puVar39 + -0x5e,7);
                            pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x2ec);
                            *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                            (*pcVar43)(*(undefined4 *)(puVar39 + -0x5e));
                          }
                          if (*(int *)(*(int *)(puVar39 + -0x5d) + 0x54) != 0) {
                            *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                            func_0x00e97d5c(puVar39 + -0x5e,7);
                            pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x2ec);
                            *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                            (*pcVar43)(*(undefined4 *)(puVar39 + -0x5e));
                          }
                          func_0x00e0bfa4((int)puVar39 - 0x2e4);
                          return;
                        }
                        *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                        System.Collections.Generic.List<Cookie>::GetEnumerator
                                  (puVar39 + -0x61,pvVar30);
                        *(undefined **)((int)puVar39 - 0x31c) = PTR_DAT_0127d140;
                        *(undefined **)(puVar39 + -100) = PTR_DAT_0127d18c;
                        while( true ) {
                          pvVar30 = (void *)**(undefined4 **)((int)puVar39 - 0x31c);
                          *(undefined4 *)(puVar39 + -0x5c) = 3;
                          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  MoveNext(puVar39 + -0x61,pvVar30);
                          puVar32 = PTR_DAT_0127d1d8;
                          if (!bVar3) break;
                          pvVar30 = (void *)**(undefined4 **)(puVar39 + -100);
                          *(undefined4 *)(puVar39 + -0x5c) = 4;
                          pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current(puVar39 + -0x61,pvVar30);
                          if (pUVar10 != (UnityEngine_GUILayoutEntry *)0x0) {
                            *(undefined4 *)(puVar39 + -0x5c) = 1;
                            func_0x00e97d5c(puVar39 + -0x5f,7);
                            pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x2f4);
                            *(undefined4 *)(puVar39 + -0x5c) = 2;
                            (*pcVar43)(*(undefined4 *)(puVar39 + -0x5f));
                          }
                        }
                        uVar31 = *(undefined4 *)((int)puVar39 - 0x304);
                        uVar35 = *(undefined4 *)(puVar39 + -0x60);
                        uVar36 = *(undefined4 *)((int)puVar39 - 0x2fc);
                        *(undefined4 *)(puVar39 + -99) = *(undefined4 *)(puVar39 + -0x61);
                        *(undefined4 *)((int)puVar39 - 0x314) = uVar31;
                        *(undefined4 *)(puVar39 + -0x62) = uVar35;
                        *(undefined4 *)((int)puVar39 - 0x30c) = uVar36;
                        uVar31 = *(undefined4 *)puVar32;
                        *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                        iVar17 = func_0x00e91990(uVar31);
                        if (iVar17 == 0) {
                          *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                          func_0x00e899f0();
                          *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                          func_0x00085808(0);
                        }
                        else {
                          uVar31 = *(undefined4 *)PTR_DAT_0127c314;
                          *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                          func_0x00e97d9c(puVar39 + -0x5e,0,uVar31);
                          pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x2ec);
                          *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                          (*pcVar43)(*(undefined4 *)(puVar39 + -0x5e));
                          if (*(int *)(*(int *)(puVar39 + -0x5d) + 0x4c) != 0) {
                            *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                            func_0x00e97d5c(puVar39 + -0x5e,0x17);
                            pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x2ec);
                            *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                            (*pcVar43)(*(undefined4 *)(puVar39 + -0x5e));
                            goto LAB_00088a24;
                          }
                        }
                        *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                        func_0x00e899f0();
                        *(undefined4 *)(puVar39 + -0x5c) = 0xffffffff;
                        func_0x00e0bfa0();
                        return;
                      }
                      *(undefined4 *)(puVar39 + -0x42) = 0xffffffff;
                      func_0x00e97d5c(puVar39 + -0x44,0x2b);
                      pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x21c);
                      *(undefined4 *)(puVar39 + -0x42) = 0xffffffff;
                      uVar31 = (*pcVar43)(*(undefined4 *)(puVar39 + -0x44));
                      *(undefined4 *)(puVar39 + -0x43) = uVar31;
                      if (*(int *)(puVar39 + -0x43) == 0) {
                        *(undefined4 *)(puVar39 + -0x42) = 8;
                        func_0x00e899f0();
                      }
                      else {
                        *(undefined **)((int)puVar39 - 0x23c) = PTR_DAT_0127c754;
                        *(undefined **)(puVar39 + -0x48) = PTR_DAT_0127d398;
                      }
                      while( true ) {
                        uVar31 = **(undefined4 **)((int)puVar39 - 0x23c);
                        *(undefined4 *)(puVar39 + -0x42) = 9;
                        func_0x00e97d9c(puVar39 + -0x45,1,uVar31,*(undefined4 *)(puVar39 + -0x43));
                        pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x224);
                        *(undefined4 *)(puVar39 + -0x42) = 10;
                        iVar17 = (*pcVar43)(*(undefined4 *)(puVar39 + -0x45));
                        puVar32 = PTR_DAT_0127c314;
                        if (iVar17 == 0) break;
                        uVar31 = **(undefined4 **)((int)puVar39 - 0x23c);
                        *(undefined4 *)(puVar39 + -0x42) = 1;
                        func_0x00e97d9c(puVar39 + -0x47,0,uVar31,*(undefined4 *)(puVar39 + -0x43));
                        pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x234);
                        *(undefined4 *)(puVar39 + -0x42) = 2;
                        uVar31 = (*pcVar43)(*(undefined4 *)(puVar39 + -0x47));
                        uVar35 = **(undefined4 **)(puVar39 + -0x48);
                        *(undefined4 *)(puVar39 + -0x42) = 3;
                        pUVar19 = (UIControl *)func_0x0008a690(uVar31,uVar35);
                        if (pUVar19 == (UIControl *)0x0) {
                          *(undefined4 *)(puVar39 + -0x42) = 4;
                          func_0x00e899f0();
                          pUVar19 = extraout_r2_00;
                        }
                        *(undefined4 *)(puVar39 + -0x42) = 5;
                        *(UIControl **)((int)puVar39 - 0x244) = pUVar19;
                        bVar3 = UIControl::get_Visible(pUVar19,(void *)0x0);
                        uVar31 = *(undefined4 *)((int)puVar39 - 0x244);
                        if (bVar3) {
                          *(undefined4 *)(puVar39 + -0x42) = 6;
                          func_0x00e97d5c(puVar39 + -0x46,5,uVar31);
                          pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x22c);
                          *(undefined4 *)(puVar39 + -0x42) = 7;
                          (*pcVar43)(*(undefined4 *)(puVar39 + -0x46));
                        }
                      }
                      uVar31 = *(undefined4 *)PTR_DAT_0127c314;
                      *(undefined4 *)(puVar39 + -0x42) = 0xffffffff;
                      iVar17 = func_0x00e91ac4(*(undefined4 *)(puVar39 + -0x43),uVar31);
                      if (iVar17 != 0) {
                        uVar31 = *(undefined4 *)puVar32;
                        *(undefined4 *)(puVar39 + -0x42) = 0xffffffff;
                        func_0x00e97d9c(puVar39 + -0x44,0,uVar31);
                        pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x21c);
                        *(undefined4 *)(puVar39 + -0x42) = 0xffffffff;
                        (*pcVar43)(*(undefined4 *)(puVar39 + -0x44));
                      }
                    }
                    func_0x00e0bfa4((int)puVar39 - 0x214);
                    return;
                  }
                }
              }
            }
          }
        }
        else if (pNVar33 == (NavigationMenuUI *)pOVar40->sensitivitySlider) {
          uVar66 = FPToFixed(auVar62._0_8_,0,0,3,0x20);
          pOVar40->sensitivity = (byte)uVar66;
          if (pOVar40->userState != (UserState *)0x0) {
            pOVar40->userState-><TouchInputSensitivity>k__BackingField = (int)uVar66;
            return;
          }
        }
        else if (pNVar33 == (NavigationMenuUI *)pOVar40->confirmBtn) {
          pUVar41 = (UIScroller *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar32 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pUVar41 != (UIScroller *)0x0) {
            AudioManager::PlaySound
                      ((AudioManager *)pUVar41,
                       (System_String *)**(undefined4 **)(*(int *)puVar32 + 0x50),(void *)0x0);
            pUVar41 = (UIScroller *)pOVar40->stateMgr;
            if (pUVar41 != (UIScroller *)0x0) {
              iVar17 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pUVar41,(void *)0x0);
              *(undefined4 *)((int)puVar39 - 0x14c) = 0;
              *(undefined4 *)(puVar39 + -0x29) = 0;
              UIStateManager::FrGoToPhase
                        ((UIStateManager *)pUVar41,iVar17,false,false,
                         *(bool *)((int)puVar39 - 0x14c),*(void **)(puVar39 + -0x29));
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar25 != (GameApp *)0x0) {
                uVar36 = *puVar59;
                pSVar51 = *(System_String **)(puVar39 + -0x23);
                uVar31 = *(undefined4 *)((int)puVar39 - 0x114U);
                puVar32 = *(undefined **)(puVar39 + -0x22);
                __this_03 = *(System_IO_BinaryWriter **)((int)puVar39 - 0x10c);
                uVar35 = *(undefined4 *)(puVar39 + -0x21);
                *(undefined4 *)((int)puVar39 - 0x104) = *(undefined4 *)((int)puVar39 - 0x104);
                *(undefined4 *)(puVar39 + -0x21) = uVar35;
                *(System_IO_BinaryWriter **)((int)puVar39 - 0x10c) = __this_03;
                *(undefined **)(puVar39 + -0x22) = puVar32;
                *(undefined4 *)((int)puVar39 - 0x114U) = uVar31;
                *(undefined8 **)(puVar39 + -0x23) = puVar52;
                *(System_String **)((int)puVar39 - 0x11c) = pSVar51;
                *(undefined4 *)(puVar39 + -0x24) = uVar36;
                pSVar38 = (System_IO_FileStream *)0x141d78c;
                if (cRam0141d78c == '\0') {
                  puVar32 = (undefined *)0x1;
                  uVar31 = func_0x00e8e7f8(1,0);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar31;
                  uVar31 = func_0x00e8e7f8(0x155);
                  *(undefined4 *)PTR_DAT_0127d7f0 = uVar31;
                  uVar31 = func_0x00e8e7f8(0x265);
                  *(undefined4 *)PTR_DAT_0127ddf4 = uVar31;
                  uVar31 = func_0x00e8e7f8(0x132);
                  *(undefined4 *)PTR_DAT_0127ca38 = uVar31;
                  uVar31 = func_0x00e8f1d0(0x8f);
                  *(undefined4 *)PTR_DAT_0127c93c = uVar31;
                  uVar31 = func_0x00e8f1d0(0x2a9);
                  *(undefined4 *)PTR_DAT_0127e078 = uVar31;
                  uVar31 = func_0x00e8f1d0(0x2aa);
                  *(undefined4 *)PTR_DAT_0127e07c = uVar31;
                  uVar31 = func_0x00e8f1d0(0x2ab);
                  cRam0141d78c = '\x01';
                  *(undefined4 *)PTR_DAT_0127e080 = uVar31;
                }
                if (pGVar25->userState != (UserState *)0x0) {
                  if (pGVar25->userState->bInit == false) {
                    return;
                  }
                  pSVar51 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0)
                  ;
                  puVar52 = (undefined8 *)PTR_DAT_0127c380;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar32 = PTR_DAT_0127c93c;
                  pSVar51 = System.String::Concat
                                      ((void *)0x0,pSVar51,*(System_String **)PTR_DAT_0127c93c,
                                       (void *)0x0);
                  iVar17 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                  if (iVar17 == 0xb) {
                    pSVar51 = UnityEngine.Application::get_persistentDataPath
                                        ((void *)0x0,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar52 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar52 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar51 = System.String::Concat
                                        ((void *)0x0,pSVar51,*(System_String **)puVar32,(void *)0x0)
                    ;
                  }
                  bVar3 = System.IO.Directory::Exists((void *)0x0,pSVar51,(void *)0x0);
                  if (!bVar3) {
                    System.IO.Directory::CreateDirectory((void *)0x0,pSVar51,(void *)0x0);
                  }
                  pSVar38 = (System_IO_FileStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0)
                  ;
                  System.IO.MemoryStream::_ctor((System_IO_MemoryStream *)pSVar38,(void *)0x0);
                  __this_03 = (System_IO_BinaryWriter *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
                  System.IO.BinaryWriter::_ctor(__this_03,(System_IO_Stream *)pSVar38,(void *)0x0);
                  if ((pGVar25->userState != (UserState *)0x0) &&
                     (UserState::SaveData(pGVar25->userState,__this_03,(void *)0x0),
                     pSVar38 != (System_IO_FileStream *)0x0)) {
                    func_0x00e97d5c(puVar39 + -0x25,0x1c,pSVar38);
                    puVar32 = (undefined *)
                              (*(code *)**(undefined4 **)((int)puVar39 - 0x124))
                                        (*(undefined4 *)(puVar39 + -0x25));
                    func_0x00e97d5c(puVar39 + -0x25,0xc,pSVar38);
                    (*(code *)**(undefined4 **)((int)puVar39 - 0x124))
                              (*(undefined4 *)(puVar39 + -0x25));
                    if (__this_03 != (System_IO_BinaryWriter *)0x0) {
                      func_0x00e97d5c(puVar39 + -0x25,5,__this_03);
                      (*(code *)**(undefined4 **)((int)puVar39 - 0x124))
                                (*(undefined4 *)(puVar39 + -0x25));
                      pUVar11 = pGVar25->userState;
                      *(GameApp **)((int)puVar39 - 300) = pGVar25;
                      if (pUVar11 != (UserState *)0x0) {
                        pGVar25 = UserState::CryptBuffer(pUVar11,puVar32,(void *)0x0);
                        if (((*(byte *)(*(int *)puVar52 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar52 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar12 = System.String::Concat
                                            ((void *)0x0,pSVar51,*(System_String **)PTR_DAT_0127e078
                                             ,(void *)0x0);
                        pSVar38 = System.IO.File::Open((void *)0x0,pSVar12,2,(void *)0x0);
                        if (pGVar25 != (GameApp *)0x0 && pSVar38 != (System_IO_FileStream *)0x0) {
                          pNVar42 = pGVar25->networkMgr;
                          func_0x00e97d5c(puVar39 + -0x25,0x14,pSVar38);
                          pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x124);
                          *(undefined4 **)(puVar39 + -0x26) = *(undefined4 **)((int)puVar39 - 0x124)
                          ;
                          (*pcVar43)(*(undefined4 *)(puVar39 + -0x25),pGVar25,0,pNVar42);
                          func_0x00e97d5c(puVar39 + -0x25,0xf,pSVar38);
                          (*(code *)**(undefined4 **)((int)puVar39 - 0x124))
                                    (*(undefined4 *)(puVar39 + -0x25));
                          func_0x00e97d5c(puVar39 + -0x25,0xc,pSVar38);
                          (*(code *)**(undefined4 **)((int)puVar39 - 0x124))
                                    (*(undefined4 *)(puVar39 + -0x25));
                          pNVar42 = pGVar25->networkMgr;
                          puVar32 = *(undefined **)PTR_DAT_0127ca38;
                          func_0x00e87108(puVar32);
                          pSVar38 = (System_IO_FileStream *)func_0x00e860a0(puVar32,pNVar42);
                          func_0x00e97d5c(puVar39 + -0x25,9,pGVar25);
                          __this_03 = (System_IO_BinaryWriter *)
                                      **(undefined4 **)((int)puVar39 - 0x124);
                          (*(code *)__this_03)(*(undefined4 *)(puVar39 + -0x25),pSVar38,0);
                          pUVar11 = *(UserState **)(*(int *)((int)puVar39 - 300) + 0x1c);
                          if (pUVar11 != (UserState *)0x0) {
                            __this_03 = UserState::CryptMD5Buffer(pUVar11,pSVar38,(void *)0x0);
                            pSVar12 = System.String::Concat
                                                ((void *)0x0,pSVar51,
                                                 *(System_String **)PTR_DAT_0127e07c,(void *)0x0);
                            pSVar38 = System.IO.File::Open((void *)0x0,pSVar12,2,(void *)0x0);
                            if (__this_03 != (System_IO_BinaryWriter *)0x0 &&
                                pSVar38 != (System_IO_FileStream *)0x0) {
                              pSVar47 = __this_03->m_encoding;
                              func_0x00e97d5c(puVar39 + -0x25,0x14,pSVar38);
                              pcVar43 = (code *)**(undefined4 **)((int)puVar39 - 0x124);
                              *(undefined4 **)(puVar39 + -0x26) =
                                   *(undefined4 **)((int)puVar39 - 0x124);
                              (*pcVar43)(*(undefined4 *)(puVar39 + -0x25),__this_03,0,pSVar47);
                              func_0x00e97d5c(puVar39 + -0x25,0xf,pSVar38);
                              (*(code *)**(undefined4 **)((int)puVar39 - 0x124))
                                        (*(undefined4 *)(puVar39 + -0x25));
                              func_0x00e97d5c(puVar39 + -0x25,0xc,pSVar38);
                              (*(code *)**(undefined4 **)((int)puVar39 - 0x124))
                                        (*(undefined4 *)(puVar39 + -0x25));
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
                uVar31 = func_0x00e899f0();
                *(undefined4 *)((int)puVar39 - 0x134) = 0x1593f9;
                *(undefined8 **)(puVar39 + -0x27) = puVar39 + -0x21;
                *(System_IO_BinaryWriter **)((int)puVar39 - 0x13c) = __this_03;
                *(undefined **)(puVar39 + -0x28) = puVar32;
                *(System_IO_FileStream **)((int)puVar39 - 0x144) = pSVar38;
                *(undefined8 **)(puVar39 + -0x29) = puVar52;
                *(System_String **)((int)puVar39 - 0x14c) = pSVar51;
                *(GameApp **)(puVar39 + -0x2a) = pGVar25;
                puVar39[-0x32] = unaff_d8;
                puVar39[-0x31] = unaff_d9;
                puVar39[-0x30] = unaff_d10;
                puVar39[-0x2f] = unaff_d11;
                puVar39[-0x2e] = unaff_d12;
                puVar39[-0x2d] = unaff_d13;
                puVar39[-0x2c] = unaff_d14;
                puVar39[-0x2b] = unaff_d15;
                *(undefined4 *)((int)puVar39 - 0x1dc) = uVar31;
                cVar4 = cRam0141d790;
                *(undefined **)((int)puVar39 - 0x1ac) = PTR____gxx_personality_sj0_0127c070;
                *(undefined **)(puVar39 + -0x35) = &UNK_0125a2fc;
                *(undefined8 **)((int)puVar39 - 0x1a4) = puVar39 + -0x27;
                *(undefined8 **)((int)puVar39 - 0x19c) = puVar39 + -0x3e;
                *(undefined **)(puVar39 + -0x34) = &UNK_0015994f;
                __Unwind_SjLj_Register((int)puVar39 - 0x1c4);
                if (cVar4 == '\0') {
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar31;
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8e7f8(0x155);
                  *(undefined4 *)PTR_DAT_0127d7f0 = uVar31;
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8e7f8(0x156);
                  *(undefined4 *)PTR_DAT_0127d680 = uVar31;
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8e7f8(0x79);
                  *(undefined4 *)PTR_DAT_0127c6cc = uVar31;
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8f1d0(0x8f);
                  *(undefined4 *)PTR_DAT_0127c93c = uVar31;
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8f1d0(0x2a9);
                  *(undefined4 *)PTR_DAT_0127e078 = uVar31;
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8f1d0(0x2aa);
                  *(undefined4 *)PTR_DAT_0127e07c = uVar31;
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8f1d0(0x2ac);
                  *(undefined4 *)PTR_DAT_0127e084 = uVar31;
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8f1d0(0x2ad);
                  *(undefined4 *)PTR_DAT_0127e088 = uVar31;
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8f1d0(0x2ae);
                  *(undefined4 *)PTR_DAT_0127e08c = uVar31;
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8f1d0(0x2af);
                  cRam0141d790 = '\x01';
                  *(undefined4 *)PTR_DAT_0127e090 = uVar31;
                }
                *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                pSVar51 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
                puVar32 = PTR_DAT_0127c380;
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  func_0x00e97f1c();
                }
                puVar50 = PTR_DAT_0127c93c;
                pSVar12 = *(System_String **)PTR_DAT_0127c93c;
                *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                pSVar51 = System.String::Concat((void *)0x0,pSVar51,pSVar12,(void *)0x0);
                *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                iVar17 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                if (iVar17 == 0xb) {
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  pSVar51 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0)
                  ;
                  if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                    *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  pSVar12 = *(System_String **)puVar50;
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  pSVar51 = System.String::Concat((void *)0x0,pSVar51,pSVar12,(void *)0x0);
                }
                if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  func_0x00e97f1c();
                }
                puVar50 = PTR_DAT_0127e078;
                pSVar12 = *(System_String **)PTR_DAT_0127e078;
                *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                pSVar12 = System.String::Concat((void *)0x0,pSVar51,pSVar12,(void *)0x0);
                *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                bVar3 = System.IO.File::Exists((void *)0x0,pSVar12,(void *)0x0);
                if (!bVar3) {
LAB_0015990c:
                  __Unwind_SjLj_Unregister((int)puVar39 - 0x1c4);
                  return;
                }
                if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  func_0x00e97f1c();
                }
                pSVar12 = (System_String *)PTR_DAT_0127e07c;
                pSVar34 = *(System_String **)PTR_DAT_0127e07c;
                *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                pSVar34 = System.String::Concat((void *)0x0,pSVar51,pSVar34,(void *)0x0);
                *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                bVar3 = System.IO.File::Exists((void *)0x0,pSVar34,(void *)0x0);
                if (!bVar3) goto LAB_0015990c;
                if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  func_0x00e97f1c();
                }
                pSVar34 = *(System_String **)puVar50;
                pvVar30 = (void *)0xffffffff;
                *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                pSVar34 = System.String::Concat((void *)0x0,pSVar51,pSVar34,(void *)0x0);
                *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                pSVar38 = System.IO.File::Open((void *)0x0,pSVar34,3,(void *)0x0);
                pSVar34 = pSVar12->klass;
                *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                pSVar34 = System.String::Concat((void *)0x0,pSVar51,pSVar34,(void *)0x0);
                *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                stream = System.IO.File::Open((void *)0x0,pSVar34,3,(void *)0x0);
                pUVar11 = *(UserState **)(*(int *)((int)puVar39 - 0x1dc) + 0x1c);
                if (pUVar11 != (UserState *)0x0) {
                  *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                  pvVar30 = UserState::GetBytesFromStream
                                      (pUVar11,(System_IO_Stream *)pSVar38,(void *)0x0);
                  pUVar11 = *(UserState **)(*(int *)((int)puVar39 - 0x1dc) + 0x1c);
                  if (pUVar11 == (UserState *)0x0) {
LAB_001599f6:
                    *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                    func_0x00e899f0();
                  }
                  else {
                    pSVar51 = (System_String *)0xffffffff;
                    *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                    pvVar44 = UserState::GetBytesFromStream
                                        (pUVar11,(System_IO_Stream *)stream,(void *)0x0);
                    pUVar11 = *(UserState **)(*(int *)((int)puVar39 - 0x1dc) + 0x1c);
                    if (pUVar11 != (UserState *)0x0) {
                      *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                      bVar3 = UserState::VerifyMD5(pUVar11,pvVar30,pvVar44,(void *)0x0);
                      if (!bVar3) goto LAB_0015990c;
                      pUVar11 = *(UserState **)(*(int *)((int)puVar39 - 0x1dc) + 0x1c);
                      if (pUVar11 != (UserState *)0x0) {
                        pSVar12 = (System_String *)0xffffffff;
                        *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                        pvVar30 = UserState::DecryptBuffer(pUVar11,pvVar30,(void *)0x0);
                        if (pSVar38 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
                        *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                        func_0x00e97d5c((int)puVar39 - 0x1e4,0xc,pSVar38);
                        uVar31 = *(undefined4 *)((int)puVar39 - 0x1e4);
                        pcVar43 = (code *)**(undefined4 **)(puVar39 + -0x3c);
                        *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                        (*pcVar43)(uVar31);
                        if (stream != (System_IO_FileStream *)0x0) {
                          *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                          func_0x00e97d5c((int)puVar39 - 0x1e4,0xc,stream);
                          uVar31 = *(undefined4 *)((int)puVar39 - 0x1e4);
                          pcVar43 = (code *)**(undefined4 **)(puVar39 + -0x3c);
                          *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                          (*pcVar43)(uVar31);
                          uVar31 = *(undefined4 *)PTR_DAT_0127d7f0;
                          *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                          uVar31 = func_0x00e919f4(uVar31);
                          *(undefined4 *)(puVar39 + -0x3b) = uVar31;
                          *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                          pSVar51 = (System_String *)0x0;
                          System.IO.MemoryStream::_ctor
                                    (*(System_IO_MemoryStream **)(puVar39 + -0x3b),pvVar30,
                                     (void *)0x0);
                          uVar31 = *(undefined4 *)PTR_DAT_0127d680;
                          *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                          uVar31 = func_0x00e919f4(uVar31);
                          *(undefined4 *)((int)puVar39 - 0x1d4) = uVar31;
                          pSVar13 = *(System_IO_BinaryReader **)((int)puVar39 - 0x1d4);
                          *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                          System.IO.BinaryReader::_ctor
                                    (pSVar13,*(System_IO_Stream **)(puVar39 + -0x3b),(void *)0x0);
                          *(undefined4 *)(puVar39 + -0x39) = 0;
                          pvVar30 = *(void **)PTR_DAT_0127e084;
                          *(undefined4 *)(puVar39 + -0x38) = 1;
                          UnityEngine.Debug::Log((void *)0x0,pvVar30,(void *)0x0);
                          pUVar11 = *(UserState **)(*(int *)((int)puVar39 - 0x1dc) + 0x1c);
                          if (pUVar11 == (UserState *)0x0) {
                            *(undefined4 *)(puVar39 + -0x39) = 0;
                            *(undefined4 *)(puVar39 + -0x38) = 2;
                            pUVar11 = (UserState *)func_0x00e899f0();
                          }
                          pSVar13 = *(System_IO_BinaryReader **)((int)puVar39 - 0x1d4);
                          *(undefined4 *)(puVar39 + -0x39) = 0;
                          *(undefined4 *)(puVar39 + -0x38) = 3;
                          pSVar12 = UserState::LoadData(pUVar11,pSVar13,(void *)0x0);
                          *(System_String **)(puVar39 + -0x39) = pSVar12;
                          pvVar30 = *(void **)PTR_DAT_0127e088;
                          *(undefined4 *)(puVar39 + -0x38) = 4;
                          *(undefined4 *)((int)puVar39 - 0x1ec) = 0;
                          *(System_String **)(puVar39 + -0x3d) = pSVar12;
                          UnityEngine.Debug::Log((void *)0x0,pvVar30,(void *)0x0);
                          pSVar12 = *(System_String **)(puVar39 + -0x3d);
                          pvVar30 = (void *)0x0;
                          if (*(int *)((int)puVar39 - 0x1d4) != 0) {
                            uVar31 = *(undefined4 *)((int)puVar39 - 0x1d4);
                            pSVar51 = (System_String *)0xffffffff;
                            *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                            func_0x00e97d5c((int)puVar39 - 0x1e4,6,uVar31);
                            uVar31 = *(undefined4 *)((int)puVar39 - 0x1e4);
                            pcVar43 = (code *)**(undefined4 **)(puVar39 + -0x3c);
                            *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                            (*pcVar43)(uVar31);
                            if (*(int *)(puVar39 + -0x3b) == 0) goto LAB_00159a00;
                            *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                            func_0x00e97d5c((int)puVar39 - 0x1e4,0xc,
                                            *(undefined4 *)(puVar39 + -0x3b));
                            uVar31 = *(undefined4 *)((int)puVar39 - 0x1e4);
                            pcVar43 = (code *)**(undefined4 **)(puVar39 + -0x3c);
                            *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                            (*pcVar43)(uVar31);
                            iVar17 = *(int *)(*(int *)((int)puVar39 - 0x1dc) + 0x1c);
                            if (iVar17 != 0 && pSVar12 != (System_String *)0x0) {
                              pSVar51 = *(System_String **)(iVar17 + 8);
                              *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                              bVar3 = System.String::Equals(pSVar12,pSVar51,(void *)0x0);
                              if (!bVar3) {
                                pvVar30 = *(void **)PTR_DAT_0127e08c;
                                *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                                UnityEngine.Debug::Log((void *)0x0,pvVar30,(void *)0x0);
                                pGVar25 = *(GameApp **)((int)puVar39 - 0x1dc);
                                *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                                GameApp::Save(pGVar25,method_00);
                                pvVar30 = *(void **)PTR_DAT_0127e090;
                                *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                                UnityEngine.Debug::Log((void *)0x0,pvVar30,(void *)0x0);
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
                  *(System_String **)(puVar39 + -0x38) = pSVar51;
                  func_0x00e899f0();
                }
                *(void **)(puVar39 + -0x38) = pvVar30;
                func_0x00e899f0();
LAB_00159a0c:
                *(System_String **)(puVar39 + -0x38) = pSVar12;
                func_0x00e899f0();
                *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                func_0x0014db34(*(undefined4 *)((int)puVar39 - 0x1ec));
                *(undefined4 *)(puVar39 + -0x38) = 0xffffffff;
                __Unwind_SjLj_Resume();
                return;
              }
            }
          }
        }
        else {
          pvVar44 = pOVar40->categoryBtn;
          pUVar41 = extraout_r3_02;
          if (pvVar44 != (void *)0x0) {
            pUVar41 = (UIScroller *)0x0;
            do {
              if ((int)*(UIScroller **)((int)pvVar44 + 0xc) <= (int)pUVar41) {
                return;
              }
              if (*(UIScroller **)((int)pvVar44 + 0xc) <= pUVar41) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar30 = extraout_r2_05;
              }
              if (*(NavigationMenuUI **)((int)pvVar44 + (int)pUVar41 * 4 + 0x10) == pNVar33)
              goto LAB_001fdc6e;
              pvVar44 = pOVar40->categoryBtn;
              pUVar41 = (UIScroller *)((int)&pUVar41->klass + 1);
            } while (pvVar44 != (void *)0x0);
          }
        }
      }
    }
  }
  do {
    do {
      func_0x00e899f0();
      pvVar30 = extraout_r2_06;
LAB_001fdc6e:
      SetOption(pOVar40,(byte)pUVar41,pvVar30);
      pvVar30 = pOVar40->categoryBtn;
    } while (pvVar30 == (void *)0x0);
    pUVar41 = (UIScroller *)pOVar40->selectCategoryImg;
    bVar1 = pOVar40->curType;
    if (*(uint *)((int)pvVar30 + 0xc) <= (uint)bVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar30 = *(void **)((int)pvVar30 + (uint)bVar1 * 4 + 0x10);
  } while ((pvVar30 == (void *)0x0) ||
          (UVar61 = UIClickButton::get_Rect((UIClickButton *)((int)puVar39 - 0x144),pvVar30),
          pUVar41 == (UIScroller *)0x0));
  pvVar30 = *(void **)((int)puVar39 - 0x144);
  *(undefined4 *)((int)puVar39 - 0x14c) = *(undefined4 *)(puVar39 + -0x27);
  *(undefined4 *)(puVar39 + -0x29) = 0;
  UIImage::set_Rect((UIImage *)pUVar41,UVar61,pvVar30);
LAB_001fd99e:
  return;
}
