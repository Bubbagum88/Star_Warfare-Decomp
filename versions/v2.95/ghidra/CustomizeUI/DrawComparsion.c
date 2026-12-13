// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CustomizeUI__DrawComparsion (CustomizeUI_o* __this, int32_t type, float oldValue, float newValue, const MethodInfo* method);
// RVA 0x1da998

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::DrawComparsion
               (CustomizeUI *__this,int type,float oldValue,float newValue,void *method)

{
  byte bVar1;
  int *piVar2;
  UIControl *pUVar3;
  MessageBoxUI *extraout_r0;
  float extraout_r0_00;
  CustomizeUI *extraout_r0_01;
  MessageBoxUI *extraout_r0_02;
  CustomizeUI *extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  undefined4 uVar4;
  void *pvVar5;
  MessageBoxUI *pMVar6;
  void *pvVar7;
  Weapon *__this_00;
  UnitUI *ui;
  System_String *__this_01;
  Res2DManager *pRVar8;
  UnitUI *method_00;
  UIDialog *extraout_r0_06;
  void *extraout_r0_07;
  float x;
  void *extraout_r1;
  void *pvVar9;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  Armor *__this_02;
  UIDialog *text;
  int extraout_r2;
  int iVar10;
  int extraout_r2_00;
  Armor *__this_03;
  UIDialog *extraout_r2_01;
  float in_r3;
  int extraout_r3;
  int iVar11;
  int extraout_r3_00;
  void *extraout_r3_01;
  UIImage *__this_04;
  UserState *__this_05;
  undefined *puVar12;
  UIDialog *__this_06;
  UIDialog *pUVar13;
  UIImage *__this_07;
  Armor *pAVar14;
  System_String *pSVar15;
  UIDialog *__this_08;
  MessageBoxUI *pMVar16;
  Armor *pAVar17;
  void **ppvVar18;
  uint uVar19;
  bool bVar20;
  UnityEngine_Rect UVar21;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_08 [12];
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  void *pvVar22;
  CustomizeUI *pCVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  void *in_stack_fffffce0;
  undefined4 uStack_31c;
  undefined4 *puStack_318;
  UnitUI *pUStack_314;
  UIDialog *pUStack_310;
  UIDialog *pUStack_30c;
  void *pvStack_308;
  int ***pppiStack_304;
  undefined4 uStack_300;
  undefined1 auStack_2e0 [32];
  undefined1 auStack_2c0 [20];
  void *pvStack_2ac;
  byte bStack_2a8;
  Frame *pFStack_2a4;
  void *pvStack_2a0;
  void *pvStack_29c;
  Anim *pAStack_298;
  Frame *pFStack_294;
  undefined4 uStack_290;
  undefined4 *puStack_28c;
  UnitUI *pUStack_288;
  undefined4 uStack_284;
  MessageBoxUI *pMStack_280;
  undefined *puStack_27c;
  System_String *pSStack_278;
  MessageBoxUI *pMStack_274;
  undefined1 ***pppuStack_270;
  undefined4 uStack_26c;
  void *in_stack_fffffd98;
  undefined4 uStack_264;
  undefined4 *puStack_260;
  Armor *pAStack_25c;
  undefined *puStack_258;
  Armor *pAStack_254;
  MessageBoxUI *pMStack_250;
  undefined1 **ppuStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  byte *pbStack_240;
  void *pvStack_23c;
  undefined4 uStack_238;
  undefined4 *puStack_234;
  float fStack_230;
  CustomizeUI *pCStack_22c;
  MessageBoxUI *pMStack_228;
  UIImage *pUStack_224;
  UIImage *pUStack_220;
  MessageBoxUI *pMStack_21c;
  undefined1 *puStack_218;
  undefined4 uStack_214;
  CustomizeUI *pCStack_210;
  undefined4 uStack_20c;
  void *pvStack_1f8;
  void *pvStack_1f0;
  void *pvStack_1ec;
  void *pvStack_1e8;
  CustomizeUI *pCStack_1e4;
  undefined1 auStack_1e0 [20];
  void *pvStack_1cc;
  void *pvStack_1c8;
  CustomizeUI *pCStack_1c4;
  void *pvStack_1c0;
  void *pvStack_1bc;
  void *pvStack_1b8;
  CustomizeUI *pCStack_1b4;
  undefined1 auStack_1b0 [20];
  void *pvStack_19c;
  void *pvStack_198;
  CustomizeUI *pCStack_194;
  void *pvStack_190;
  void *pvStack_18c;
  void *pvStack_188;
  CustomizeUI *pCStack_184;
  undefined1 auStack_180 [20];
  void *pvStack_16c;
  void *pvStack_168;
  CustomizeUI *pCStack_164;
  void *pvStack_160;
  void *pvStack_15c;
  void *pvStack_158;
  CustomizeUI *pCStack_154;
  undefined1 auStack_150 [20];
  void *pvStack_13c;
  void *pvStack_138;
  CustomizeUI *pCStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  CustomizeUI *pCStack_124;
  undefined1 auStack_120 [20];
  void *pvStack_10c;
  void *pvStack_108;
  CustomizeUI *pCStack_104;
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  void *pvStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  CustomizeUI *pCStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  CustomizeUI *pCStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  CustomizeUI *pCStack_94;
  undefined1 auStack_90 [32];
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  CustomizeUI *pCStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  CustomizeUI *pCStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  CustomizeUI *pCStack_44;
  undefined1 auStack_40 [16];
  
  pvVar5 = (void *)0x0;
  pvVar7 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar22 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pCVar23 = *(CustomizeUI **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_70 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pMVar16 = (MessageBoxUI *)&pvStack_60;
  auStack_90._16_4_ = 0.0;
  __this_04 = (UIImage *)auStack_90;
  pvStack_60 = (void *)0x0;
  auStack_90._0_4_ = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_b0 = (void *)0x0;
  pvStack_c0 = (void *)0x0;
  auStack_e0._16_4_ = (void *)0x0;
  auStack_e0._0_4_ = (void *)0x0;
  auStack_100._16_4_ = (void *)0x0;
  piVar2 = (int *)__this->compareImg;
  __this_07 = (UIImage *)auStack_e0;
  auStack_100._20_4_ = pvVar7;
  auStack_100._24_4_ = pvVar22;
  auStack_100._28_4_ = pCVar23;
  auStack_e0._4_4_ = pvVar7;
  auStack_e0._8_4_ = pvVar22;
  auStack_e0._12_4_ = pCVar23;
  auStack_e0._20_4_ = pvVar7;
  auStack_e0._24_4_ = pvVar22;
  auStack_e0._28_4_ = pCVar23;
  pvStack_bc = pvVar7;
  pvStack_b8 = pvVar22;
  pCStack_b4 = pCVar23;
  pvStack_ac = pvVar7;
  pvStack_a8 = pvVar22;
  pCStack_a4 = pCVar23;
  pvStack_9c = pvVar7;
  pvStack_98 = pvVar22;
  pCStack_94 = pCVar23;
  auStack_90._4_4_ = pvVar7;
  auStack_90._8_4_ = pvVar22;
  auStack_90._12_4_ = pCVar23;
  auStack_90._20_4_ = pvVar7;
  auStack_90._24_4_ = pvVar22;
  auStack_90._28_4_ = pCVar23;
  pvStack_6c = pvVar7;
  pvStack_68 = pvVar22;
  pCStack_64 = pCVar23;
  pvStack_5c = pvVar7;
  pvStack_58 = pvVar22;
  pCStack_54 = pCVar23;
  pvStack_4c = pvVar7;
  pvStack_48 = pvVar22;
  pCStack_44 = pCVar23;
  if (piVar2 != (int *)0x0) {
    pUVar3 = *(UIControl **)
              ((int)piVar2 + (type * *(int *)(piVar2[2] + 8) + 1) * *(int *)(*piVar2 + 0x80) + 0x10)
    ;
    __this_07 = (UIImage *)type;
    if (pUVar3 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar3,false,(void *)0x0);
      piVar2 = (int *)__this->compareImg;
      pUVar3 = (UIControl *)0x0;
      if (piVar2 != (int *)0x0) {
        pUVar3 = *(UIControl **)
                  ((int)piVar2 +
                  (type * *(int *)(piVar2[2] + 8) + 2) * *(int *)(*piVar2 + 0x80) + 0x10);
      }
      if (piVar2 != (int *)0x0 && pUVar3 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar3,false,(void *)0x0);
        piVar2 = (int *)__this->compareImg;
        pUVar3 = (UIControl *)0x0;
        if (piVar2 != (int *)0x0) {
          pUVar3 = *(UIControl **)
                    ((int)piVar2 +
                    (type * *(int *)(piVar2[2] + 8) + 3) * *(int *)(*piVar2 + 0x80) + 0x10);
        }
        if (piVar2 != (int *)0x0 && pUVar3 != (UIControl *)0x0) {
          UIControl::set_Visible(pUVar3,false,(void *)0x0);
          piVar2 = (int *)__this->compareImg;
          pvVar9 = extraout_r1;
          if (piVar2 != (int *)0x0) {
            pvVar9 = *(void **)((int)piVar2 +
                               (type * *(int *)(piVar2[2] + 8) + 1) * *(int *)(*piVar2 + 0x80) +
                               0x10);
          }
          if (piVar2 != (int *)0x0 && pvVar9 != (void *)0x0) {
            __this_04 = (UIImage *)auStack_100;
            pvStack_1f8 = method;
            UVar21 = UIImage::get_Rect(__this_04,pvVar9);
            pvStack_50 = (void *)auStack_100._0_4_;
            pvStack_4c = (void *)auStack_100._4_4_;
            pvStack_48 = (void *)auStack_100._8_4_;
            pCStack_44 = (CustomizeUI *)auStack_100._12_4_;
            UnityEngine.Rect::get_x(UVar21,&pvStack_50);
            piVar2 = (int *)__this->compareImg;
            if (in_r3 <= (float)method) {
              if (piVar2 != (int *)0x0) {
                iVar11 = type * *(int *)(piVar2[2] + 8);
                if ((float)method <= in_r3) {
                  pUVar3 = *(UIControl **)
                            ((int)piVar2 + (iVar11 + 3) * *(int *)(*piVar2 + 0x80) + 0x10);
                  if (pUVar3 != (UIControl *)0x0) {
                    UIControl::set_Visible(pUVar3,true,(void *)0x0);
                    piVar2 = (int *)__this->compareImg;
                    if (piVar2 != (int *)0x0) {
                      __this_04 = *(UIImage **)
                                   ((int)piVar2 +
                                   (type * *(int *)(piVar2[2] + 8) + 3) * *(int *)(*piVar2 + 0x80) +
                                   0x10);
                      pMVar16 = (MessageBoxUI *)type;
                    }
                    if (piVar2 != (int *)0x0 && __this_04 != (UIImage *)0x0) {
                      __this_07 = (UIImage *)(auStack_1e0 + 0x10);
                      UVar21 = UIImage::get_Rect(__this_07,__this_04);
                      auStack_e0._0_4_ = auStack_1e0._16_4_;
                      auStack_e0._4_4_ = pvStack_1cc;
                      auStack_e0._8_4_ = pvStack_1c8;
                      auStack_e0._12_4_ = pCStack_1c4;
                      UnityEngine.Rect::get_y(UVar21,auStack_e0);
                      piVar2 = (int *)__this->compareImg;
                      pvVar9 = extraout_r1_06;
                      if (piVar2 != (int *)0x0) {
                        pvVar9 = *(void **)((int)piVar2 +
                                           ((int)pMVar16 * *(int *)(piVar2[2] + 8) + 3) *
                                           *(int *)(*piVar2 + 0x80) + 0x10);
                      }
                      in_r3 = extraout_r0_05;
                      if (piVar2 != (int *)0x0 && pvVar9 != (void *)0x0) {
                        UVar21 = UIImage::get_Rect((UIImage *)auStack_1e0,pvVar9);
                        auStack_100._16_4_ = auStack_1e0._0_4_;
                        auStack_100._20_4_ = auStack_1e0._4_4_;
                        auStack_100._24_4_ = auStack_1e0._8_4_;
                        auStack_100._28_4_ = auStack_1e0._12_4_;
                        UVar21.m_XMin = UnityEngine.Rect::get_height(UVar21,auStack_100 + 0x10);
                        UVar21.m_YMin = (float)extraout_var_03._0_4_;
                        UVar21.m_Width = (float)extraout_var_03._4_4_;
                        UVar21.m_Height = (float)extraout_var_03._8_4_;
                        uStack_20c = 0;
                        pvStack_1f0 = pvVar5;
                        pvStack_1ec = pvVar7;
                        pvStack_1e8 = pvVar22;
                        pCStack_1e4 = pCVar23;
                        UnityEngine.Rect::_ctor
                                  (UVar21,left_03,top_03,width_03,height_03,&pvStack_1f0);
                        ppvVar18 = &pvStack_1f0;
LAB_001def26:
                        pCStack_210 = ppvVar18[3];
                        uStack_20c = 0;
                        UIControlVisible::SetClip((UIControlVisible *)__this_04,UVar21,*ppvVar18);
                        return;
                      }
                    }
                  }
                }
                else {
                  pUVar3 = *(UIControl **)
                            ((int)piVar2 + (iVar11 + 2) * *(int *)(*piVar2 + 0x80) + 0x10);
                  if (pUVar3 != (UIControl *)0x0) {
                    UIControl::set_Visible(pUVar3,true,(void *)0x0);
                    piVar2 = (int *)__this->compareImg;
                    pUVar3 = (UIControl *)0x0;
                    if (piVar2 != (int *)0x0) {
                      pUVar3 = *(UIControl **)
                                ((int)piVar2 +
                                (type * *(int *)(piVar2[2] + 8) + 3) * *(int *)(*piVar2 + 0x80) +
                                0x10);
                    }
                    if (piVar2 != (int *)0x0 && pUVar3 != (UIControl *)0x0) {
                      UIControl::set_Visible(pUVar3,true,(void *)0x0);
                      piVar2 = (int *)__this->compareImg;
                      bVar20 = piVar2 != (int *)0x0;
                      pvVar9 = extraout_r1_03;
                      iVar11 = extraout_r3_00;
                      iVar10 = extraout_r2_00;
                      if (bVar20) {
                        iVar10 = type * *(int *)(piVar2[2] + 8);
                        iVar11 = *(int *)(*piVar2 + 0x80);
                        piVar2 = piVar2 + 4;
                        pvVar9 = *(void **)((int)piVar2 + iVar11 * (iVar10 + 3));
                        method = (void *)type;
                      }
                      if (bVar20 && pvVar9 != (void *)0x0) {
                        __this_04 = *(UIImage **)((int)piVar2 + iVar11 * (iVar10 + 2));
                        UVar21 = UIImage::get_Rect((UIImage *)(auStack_180 + 0x10),pvVar9);
                        pvStack_a0 = (void *)auStack_180._16_4_;
                        pvStack_9c = pvStack_16c;
                        pvStack_98 = pvStack_168;
                        pCStack_94 = pCStack_164;
                        UnityEngine.Rect::get_y(UVar21,&pvStack_a0);
                        piVar2 = (int *)__this->compareImg;
                        pvVar9 = extraout_r1_04;
                        if (piVar2 != (int *)0x0) {
                          pvVar9 = *(void **)((int)piVar2 +
                                             (*(int *)(piVar2[2] + 8) * (int)method + 3) *
                                             *(int *)(*piVar2 + 0x80) + 0x10);
                        }
                        __this_07 = (UIImage *)(auStack_180 + 0x10);
                        pMVar16 = extraout_r0_02;
                        if (piVar2 != (int *)0x0 && pvVar9 != (void *)0x0) {
                          in_r3 = 0.0;
                          UVar21 = UIImage::get_Rect((UIImage *)auStack_180,pvVar9);
                          pvStack_b0 = (void *)auStack_180._0_4_;
                          pvStack_ac = (void *)auStack_180._4_4_;
                          pvStack_a8 = (void *)auStack_180._8_4_;
                          pCStack_a4 = (CustomizeUI *)auStack_180._12_4_;
                          __this_10.m_XMin = UnityEngine.Rect::get_height(UVar21,&pvStack_b0);
                          __this_10.m_YMin = (float)extraout_var_01._0_4_;
                          __this_10.m_Width = (float)extraout_var_01._4_4_;
                          __this_10.m_Height = (float)extraout_var_01._8_4_;
                          uStack_20c = 0;
                          pCStack_210 = extraout_r0_03;
                          pvStack_190 = pvVar5;
                          pvStack_18c = pvVar7;
                          pvStack_188 = pvVar22;
                          pCStack_184 = pCVar23;
                          UnityEngine.Rect::_ctor
                                    (__this_10,left_01,top_01,width_01,height_01,&pvStack_190);
                          __this_07 = (UIImage *)auStack_180;
                          if (__this_04 != (UIImage *)0x0) {
                            pCStack_210 = pCStack_184;
                            uStack_20c = 0;
                            UIControlVisible::SetClip
                                      ((UIControlVisible *)__this_04,__this_10,pvStack_190);
                            piVar2 = (int *)__this->compareImg;
                            pMVar16 = extraout_r0_02;
                            if (piVar2 != (int *)0x0) {
                              __this_04 = *(UIImage **)
                                           ((int)piVar2 +
                                           (*(int *)(piVar2[2] + 8) * (int)method + 3) *
                                           *(int *)(*piVar2 + 0x80) + 0x10);
                              pMVar16 = method;
                            }
                            if (piVar2 != (int *)0x0 && __this_04 != (UIImage *)0x0) {
                              UVar21 = UIImage::get_Rect((UIImage *)(auStack_1b0 + 0x10),__this_04);
                              pvStack_c0 = (void *)auStack_1b0._16_4_;
                              pvStack_bc = pvStack_19c;
                              pvStack_b8 = pvStack_198;
                              pCStack_b4 = pCStack_194;
                              UnityEngine.Rect::get_y(UVar21,&pvStack_c0);
                              piVar2 = (int *)__this->compareImg;
                              pvVar9 = extraout_r1_05;
                              if (piVar2 != (int *)0x0) {
                                pvVar9 = *(void **)((int)piVar2 +
                                                   ((int)pMVar16 * *(int *)(piVar2[2] + 8) + 3) *
                                                   *(int *)(*piVar2 + 0x80) + 0x10);
                              }
                              __this_07 = (UIImage *)(auStack_1b0 + 0x10);
                              in_r3 = extraout_r0_04;
                              if (piVar2 != (int *)0x0 && pvVar9 != (void *)0x0) {
                                UVar21 = UIImage::get_Rect((UIImage *)auStack_1b0,pvVar9);
                                auStack_e0._16_4_ = auStack_1b0._0_4_;
                                auStack_e0._20_4_ = auStack_1b0._4_4_;
                                auStack_e0._24_4_ = auStack_1b0._8_4_;
                                auStack_e0._28_4_ = auStack_1b0._12_4_;
                                UVar21.m_XMin =
                                     UnityEngine.Rect::get_height(UVar21,auStack_e0 + 0x10);
                                UVar21.m_YMin = (float)extraout_var_02._0_4_;
                                UVar21.m_Width = (float)extraout_var_02._4_4_;
                                UVar21.m_Height = (float)extraout_var_02._8_4_;
                                uStack_20c = 0;
                                pvStack_1c0 = pvVar5;
                                pvStack_1bc = pvVar7;
                                pvStack_1b8 = pvVar22;
                                pCStack_1b4 = pCVar23;
                                UnityEngine.Rect::_ctor
                                          (UVar21,left_02,top_02,width_02,height_02,&pvStack_1c0);
                                ppvVar18 = &pvStack_1c0;
                                goto LAB_001def26;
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
              pUVar3 = (UIControl *)0x0;
              if (piVar2 != (int *)0x0) {
                pUVar3 = *(UIControl **)
                          ((int)piVar2 +
                          (type * *(int *)(piVar2[2] + 8) + 3) * *(int *)(*piVar2 + 0x80) + 0x10);
              }
              if (piVar2 != (int *)0x0 && pUVar3 != (UIControl *)0x0) {
                UIControl::set_Visible(pUVar3,true,(void *)0x0);
                piVar2 = (int *)__this->compareImg;
                pUVar3 = (UIControl *)0x0;
                if (piVar2 != (int *)0x0) {
                  pUVar3 = *(UIControl **)
                            ((int)piVar2 +
                            (type * *(int *)(piVar2[2] + 8) + 1) * *(int *)(*piVar2 + 0x80) + 0x10);
                }
                if (piVar2 != (int *)0x0 && pUVar3 != (UIControl *)0x0) {
                  UIControl::set_Visible(pUVar3,true,(void *)0x0);
                  piVar2 = (int *)__this->compareImg;
                  if (piVar2 != (int *)0x0) {
                    __this_04 = *(UIImage **)
                                 ((int)piVar2 +
                                 (type * *(int *)(piVar2[2] + 8) + 3) * *(int *)(*piVar2 + 0x80) +
                                 0x10);
                    method = (void *)type;
                  }
                  if (piVar2 != (int *)0x0 && __this_04 != (UIImage *)0x0) {
                    UVar21 = UIImage::get_Rect((UIImage *)(auStack_120 + 0x10),__this_04);
                    pvStack_60 = (void *)auStack_120._16_4_;
                    pvStack_5c = pvStack_10c;
                    pvStack_58 = pvStack_108;
                    pCStack_54 = pCStack_104;
                    UnityEngine.Rect::get_y(UVar21,pMVar16);
                    piVar2 = (int *)__this->compareImg;
                    pvVar9 = extraout_r1_00;
                    if (piVar2 != (int *)0x0) {
                      pvVar9 = *(void **)((int)piVar2 +
                                         (*(int *)(piVar2[2] + 8) * (int)method + 3) *
                                         *(int *)(*piVar2 + 0x80) + 0x10);
                    }
                    __this_07 = (UIImage *)(auStack_120 + 0x10);
                    pMVar16 = extraout_r0;
                    if (piVar2 != (int *)0x0 && pvVar9 != (void *)0x0) {
                      in_r3 = 0.0;
                      UVar21 = UIImage::get_Rect((UIImage *)auStack_120,pvVar9);
                      pvStack_70 = (void *)auStack_120._0_4_;
                      pvStack_6c = (void *)auStack_120._4_4_;
                      pvStack_68 = (void *)auStack_120._8_4_;
                      pCStack_64 = (CustomizeUI *)auStack_120._12_4_;
                      __this_09.m_XMin = UnityEngine.Rect::get_height(UVar21,&pvStack_70);
                      __this_09.m_YMin = (float)extraout_var._0_4_;
                      __this_09.m_Width = (float)extraout_var._4_4_;
                      __this_09.m_Height = (float)extraout_var._8_4_;
                      uStack_20c = 0;
                      pvStack_130 = pvVar5;
                      pvStack_12c = pvVar7;
                      pvStack_128 = pvVar22;
                      pCStack_124 = pCVar23;
                      UnityEngine.Rect::_ctor(__this_09,left,top,width,height,&pvStack_130);
                      pCStack_210 = pCStack_124;
                      uStack_20c = 0;
                      UIControlVisible::SetClip((UIControlVisible *)__this_04,__this_09,pvStack_130)
                      ;
                      piVar2 = (int *)__this->compareImg;
                      bVar20 = piVar2 != (int *)0x0;
                      pvVar9 = extraout_r1_01;
                      iVar11 = extraout_r3;
                      iVar10 = extraout_r2;
                      if (bVar20) {
                        iVar10 = *(int *)(piVar2[2] + 8) * (int)method;
                        iVar11 = *(int *)(*piVar2 + 0x80);
                        piVar2 = piVar2 + 4;
                        pvVar9 = *(void **)((int)piVar2 + iVar11 * (iVar10 + 3));
                      }
                      __this_07 = (UIImage *)auStack_120;
                      if (bVar20 && pvVar9 != (void *)0x0) {
                        __this_04 = *(UIImage **)((int)piVar2 + iVar11 * (iVar10 + 1));
                        UVar21 = UIImage::get_Rect((UIImage *)(auStack_150 + 0x10),pvVar9);
                        auStack_90._16_4_ = auStack_150._16_4_;
                        auStack_90._20_4_ = pvStack_13c;
                        auStack_90._24_4_ = pvStack_138;
                        auStack_90._28_4_ = pCStack_134;
                        UnityEngine.Rect::get_y(UVar21,auStack_90 + 0x10);
                        piVar2 = (int *)__this->compareImg;
                        pvVar9 = extraout_r1_02;
                        if (piVar2 != (int *)0x0) {
                          pvVar9 = *(void **)((int)piVar2 +
                                             (*(int *)(piVar2[2] + 8) * (int)method + 3) *
                                             *(int *)(*piVar2 + 0x80) + 0x10);
                        }
                        __this_07 = (UIImage *)(auStack_150 + 0x10);
                        in_r3 = extraout_r0_00;
                        if (piVar2 != (int *)0x0 && pvVar9 != (void *)0x0) {
                          method = (MessageBoxUI *)0x0;
                          UVar21 = UIImage::get_Rect((UIImage *)auStack_150,pvVar9);
                          auStack_90._0_4_ = auStack_150._0_4_;
                          auStack_90._4_4_ = auStack_150._4_4_;
                          auStack_90._8_4_ = auStack_150._8_4_;
                          auStack_90._12_4_ = auStack_150._12_4_;
                          UVar21.m_XMin = UnityEngine.Rect::get_height(UVar21,auStack_90);
                          UVar21.m_YMin = (float)extraout_var_00._0_4_;
                          UVar21.m_Width = (float)extraout_var_00._4_4_;
                          UVar21.m_Height = (float)extraout_var_00._8_4_;
                          uStack_20c = 0;
                          pCStack_210 = extraout_r0_01;
                          pvStack_160 = pvVar5;
                          pvStack_15c = pvVar7;
                          pvStack_158 = pvVar22;
                          pCStack_154 = pCVar23;
                          UnityEngine.Rect::_ctor
                                    (UVar21,left_00,top_00,width_00,height_00,&pvStack_160);
                          __this_07 = (UIImage *)auStack_150;
                          __this = extraout_r0_01;
                          if (__this_04 != (UIImage *)0x0) {
                            ppvVar18 = &pvStack_160;
                            goto LAB_001def26;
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
  uVar24 = func_0x00e899f0();
  __this_02 = (Armor *)(uVar24 >> 0x20);
  iVar11 = (int)uVar24;
  uStack_214 = 0x1def4b;
  pAVar14 = (Armor *)0x141e350;
  fStack_230 = in_r3;
  pCStack_22c = __this;
  pMStack_228 = method;
  pUStack_224 = __this_04;
  pUStack_220 = __this_07;
  pMStack_21c = pMVar16;
  puStack_218 = auStack_40 + 0x38;
  if (cRam0141e350 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    cRam0141e350 = '\x01';
  }
  pAVar17 = __this_03;
  if (__this_02 != (Armor *)0x0) {
    bVar1 = Armor::get_BagNum(__this_02,(void *)0x0);
    pAVar14 = (Armor *)(uint)bVar1;
    if (__this_03 != (Armor *)0x0) {
      bVar1 = Armor::get_BagNum(__this_03,(void *)0x0);
      pMVar16 = (MessageBoxUI *)(uint)bVar1;
      if (*(UserState **)(iVar11 + 0xc) != (UserState *)0x0) {
        UserState::GetBagNum(*(UserState **)(iVar11 + 0xc),(void *)0x0);
        __this_05 = *(UserState **)(iVar11 + 0xc);
        bVar1 = Armor::get_BagNum(__this_03,(void *)0x0);
        uVar24 = uVar24 & 0xffffffff;
        if (__this_05 != (UserState *)0x0) {
          UserState::SetBagNum(__this_05,bVar1,(void *)0x0);
          puVar12 = PTR_DAT_0127cb44;
          iVar10 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar12;
          }
          pMVar16 = (MessageBoxUI *)((int)pAVar14 - (int)pMVar16);
          uVar4 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
          pAVar14 = *(Armor **)PTR_DAT_0127ca38;
          func_0x00e87108(pAVar14);
          pvVar5 = (void *)func_0x00e860a0(pAVar14,uVar4);
          if ((int)pMVar16 < 1) {
            return;
          }
          uVar24 = CONCAT44(pvVar5,iVar11);
          if (*(UserState **)(iVar11 + 0xc) != (UserState *)0x0) {
            pMVar6 = UserState::GetPropsInBag(*(UserState **)(iVar11 + 0xc),(void *)0x0);
            method = pMVar6;
            uVar24 = CONCAT44(pvVar5,iVar11);
            if (*(UserState **)(iVar11 + 0xc) != (UserState *)0x0) {
              pvVar7 = UserState::GetBattleWeapons(*(UserState **)(iVar11 + 0xc),(void *)0x0);
              uVar24 = CONCAT44(pvVar5,iVar11);
              if (pvVar7 != (void *)0x0) {
                func_0x00e97d5c(&uStack_238,0x1f);
                __this_00 = (Weapon *)(*(code *)*puStack_234)(uStack_238,0);
                uVar24 = CONCAT44(pvVar5,iVar11);
                if (__this_00 != (Weapon *)0x0) {
                  pMVar16 = (MessageBoxUI *)Weapon::get_GunID(__this_00,(void *)0x0);
                  uVar24 = CONCAT44(pvVar5,iVar11);
                  if (pvVar5 != (void *)0x0) {
                    if (*(int *)((int)pvVar5 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pbStack_240 = (byte *)((int)pvVar5 + 0x10);
                    *pbStack_240 = (char)pMVar16 + '\x01';
                    pAVar14 = __this_03;
                    pMVar16 = pMVar6;
                    iStack_244 = iVar11;
                    pvStack_23c = pvVar5;
                    uVar24 = CONCAT44(pvVar5,iVar11);
                    if (pMVar6 != (MessageBoxUI *)0x0) {
                      pAVar17 = (Armor *)&pMVar6->m_Rect;
                      uVar19 = 0;
                      method = (MessageBoxUI *)0x1;
                      while( true ) {
                        uVar24 = CONCAT44(pvVar5,uVar19);
                        if (pMVar6->m_Id <= (int)uVar19) break;
                        if ((uint)pMVar6->m_Id <= uVar19) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pvVar5 = (void *)((int)(&((UnityEngine_Rect *)pAVar17)->m_XMin)[uVar19] + 1)
                        ;
                        uVar24 = CONCAT44(pvVar5,uVar19);
                        bVar1 = Armor::get_BagNum(__this_03,(void *)0x0);
                        if ((int)method < (int)(uint)bVar1) {
                          if (*(int *)((int)pvStack_23c + 0xc) == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (pvVar5 != (void *)(uint)*pbStack_240) {
                            if (*(MessageBoxUI **)((int)pvStack_23c + 0xc) <= method) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pbStack_240[(int)method] = (byte)pvVar5;
                            method = (void *)((int)&((MessageBoxUI *)method)->klass + 1);
                          }
                        }
                        else {
                          if (*(UserState **)(iStack_244 + 0xc) == (UserState *)0x0)
                          goto LAB_001df12e;
                          UserState::InsertPropsToStorage
                                    (*(UserState **)(iStack_244 + 0xc),(int)pvVar5,1,(void *)0x0);
                        }
                        uVar19 = uVar19 + 1;
                      }
                      if (*(UserState **)(iStack_244 + 0xc) != (UserState *)0x0) {
                        UserState::SetBagPosition
                                  (*(UserState **)(iStack_244 + 0xc),pvStack_23c,(void *)0x0);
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
LAB_001df12e:
  puVar12 = (undefined *)(uVar24 >> 0x20);
  ui = (UnitUI *)func_0x00e899f0();
  uStack_248 = 0x1df133;
  pSVar15 = (System_String *)0x141e354;
  pAStack_25c = pAVar17;
  puStack_258 = puVar12;
  pAStack_254 = pAVar14;
  pMStack_250 = pMVar16;
  ppuStack_24c = &puStack_218;
  if (cRam0141e354 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar4;
    cRam0141e354 = '\x01';
  }
  if (ui[8].klass == (void *)0x0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
  if (__this_01 != (System_String *)0x0) {
    pSVar15 = System.String::Replace
                        (__this_01,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar12 = PTR_DAT_0127e7f0;
    pMVar16 = ui[8].klass;
    iVar11 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar12;
    }
    if ((pMVar16 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar16,pSVar15,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar11 + 0x50) + 0x17),in_stack_fffffd98),
       ui[8].klass != (void *)0x0)) {
      func_0x00e97d5c(&uStack_264,0xe);
      (*(code *)*puStack_260)(uStack_264);
      return;
    }
  }
  uVar25 = func_0x00e899f0();
  text = (UIDialog *)((ulonglong)uVar25 >> 0x20);
  iVar11 = (int)uVar25;
  uStack_26c = 0x1df25f;
  __this_06 = (UIDialog *)0x141e434;
  pUStack_288 = ui;
  uStack_284 = (int)uVar24;
  pMStack_280 = method;
  puStack_27c = puVar12;
  pSStack_278 = pSVar15;
  pMStack_274 = pMVar16;
  pppuStack_270 = &ppuStack_24c;
  if (cRam0141e434 == '\0') {
    uVar4 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    cRam0141e434 = '\x01';
  }
  pvStack_29c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_298 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_294 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_2a0 = (void *)0x0;
  if (*(UIPanelX **)(iVar11 + 0x48) != (UIPanelX *)0x0) {
    __this_06 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar11 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar11 + 0x48) = 0;
  }
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    __this_06 = pRVar8->vUI;
  }
  __this_08 = text;
  pvVar5 = extraout_r3_01;
  if (pRVar8 != (Res2DManager *)0x0 && __this_06 != (UIDialog *)0x0) {
    if ((uint)__this_06->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(__this_06->m_textShowRect).m_Height;
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      __this_06 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && __this_06 != (UIDialog *)0x0) {
      if ((uint)__this_06->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_08 = *(UIDialog **)(iVar11 + 0x3c);
      __this_06 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(__this_06,(UIStateManager *)__this_08,1,(void *)0x0);
      *(UIDialog **)(iVar11 + 0x48) = __this_06;
      if (__this_06 != (UIDialog *)0x0) {
        UIDialog::Create(__this_06,(void *)0x0);
        *(char *)(iVar11 + 0x4c) = (char)extraout_r3_01;
        if (*(int *)(iVar11 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_290,0xe);
          (*(code *)*puStack_28c)(uStack_290);
          puVar12 = PTR_DAT_0127e7f0;
          __this_08 = *(UIDialog **)(iVar11 + 0x48);
          iVar10 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar12;
          }
          __this_06 = extraout_r2_01;
          if ((__this_08 != (UIDialog *)0x0) &&
             (UIDialog::AddBGFrame
                        (__this_08,ui,0,*(byte *)(*(int *)(iVar10 + 0x50) + 0x2a),
                         *(byte *)(*(int *)(iVar10 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0
             )) {
            __this_08 = *(UIDialog **)(iVar11 + 0x48);
            if (extraout_r2_01 == (UIDialog *)0x9) {
              __this_06 = (UIDialog *)0x0;
              UVar21 = UnitUI::GetModulePositionRect((UnitUI *)auStack_2c0,(int)ui,0,0,(void *)0x3);
              if (__this_08 == (UIDialog *)0x0) goto LAB_001df636;
            }
            else {
              UVar21 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(auStack_2c0 + 0x10),(int)ui,0,0,(void *)0x3);
              if (__this_08 == (UIDialog *)0x0) goto LAB_001df636;
              auStack_2c0._0_4_ = auStack_2c0._16_4_;
              auStack_2c0._4_4_ = pvStack_2ac;
              auStack_2c0[8] = bStack_2a8;
              auStack_2c0._12_4_ = pFStack_2a4;
            }
            UIDialog::AddBGImage
                      (__this_08,UVar21,(UnitUI *)auStack_2c0._0_4_,auStack_2c0._4_4_,auStack_2c0[8]
                       ,(void *)auStack_2c0._12_4_);
            __this_08 = (UIDialog *)PTR_DAT_0127ca38;
            __this_06 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(__this_06);
            pvVar5 = (void *)func_0x00e860a0(__this_06,2);
            if (pvVar5 != (void *)0x0) {
              if (*(uint *)((int)pvVar5 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar5 + 0x11) = 3;
              __this_06 = __this_08->klass;
              func_0x00e87108(__this_06);
              __this_08 = (UIDialog *)func_0x00e860a0(__this_06,2);
              if (__this_08 != (UIDialog *)0x0) {
                pvVar7 = (void *)__this_08->m_Id;
                if (pvVar7 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar7 = (void *)__this_08->m_Id;
                }
                *(undefined1 *)&(__this_08->m_Rect).m_XMin = 2;
                if (pvVar7 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&(__this_08->m_Rect).m_XMin + 1) = 4;
                if (*(UIDialog **)(iVar11 + 0x48) != (UIDialog *)0x0) {
                  __this_06 = (UIDialog *)0x2;
                  UIDialog::AddButton(*(UIDialog **)(iVar11 + 0x48),0,0,ui,2,pvVar5,(void *)0x0);
                  if (*(UIDialog **)(iVar11 + 0x48) != (UIDialog *)0x0) {
                    UIDialog::AddButton(*(UIDialog **)(iVar11 + 0x48),0,1,ui,2,__this_08,(void *)0x0
                                       );
                    pUVar13 = *(UIDialog **)(iVar11 + 0x48);
                    UVar21 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)(auStack_2e0 + 0x10),(int)ui,0,0,(void *)0x6);
                    __this_06 = (UIDialog *)0x0;
                    if (pUVar13 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar13,0,UVar21,(void *)auStack_2e0._16_4_);
                      UVar21 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)auStack_2e0,(int)ui,0,0,(void *)0x4);
                      pvStack_2a0 = (void *)auStack_2e0._0_4_;
                      pvStack_29c = (void *)auStack_2e0._4_4_;
                      pAStack_298 = (Anim *)auStack_2e0._8_4_;
                      pFStack_294 = (Frame *)auStack_2e0._12_4_;
                      pUVar13 = *(UIDialog **)(iVar11 + 0x48);
                      __this_11.m_XMin = UnityEngine.Rect::get_x(UVar21,&pvStack_2a0);
                      __this_11.m_YMin = (float)extraout_var_04._0_4_;
                      __this_11.m_Width = (float)extraout_var_04._4_4_;
                      __this_11.m_Height = (float)extraout_var_04._8_4_;
                      __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,&pvStack_2a0);
                      __this_12.m_YMin = (float)extraout_var_05._0_4_;
                      __this_12.m_Width = (float)extraout_var_05._4_4_;
                      __this_12.m_Height = (float)extraout_var_05._8_4_;
                      __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,&pvStack_2a0);
                      __this_13.m_YMin = (float)extraout_var_06._0_4_;
                      __this_13.m_Width = (float)extraout_var_06._4_4_;
                      __this_13.m_Height = (float)extraout_var_06._8_4_;
                      UnityEngine.Rect::get_height(__this_13,&pvStack_2a0);
                      __this_08 = (UIDialog *)0x0;
                      __this_06 = extraout_r0_06;
                      pvVar5 = extraout_r0_07;
                      ui = method_00;
                      if (pUVar13 != (UIDialog *)0x0) {
                        color._8_8_ = extraout_var_07._4_8_;
                        color.g = x;
                        color.r = x;
                        UIDialog::SetTextShowRect
                                  (pUVar13,x,x,extraout_var_07._4_4_,extraout_var_07._8_4_,method_00
                                  );
                        __this_06 = (UIDialog *)PTR_DAT_0127ccd8;
                        __this_08 = *(UIDialog **)(iVar11 + 0x48);
                        iVar10 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0))
                        {
                          color.r = (float)func_0x00e97f1c();
                          color.g = (float)extraout_var_08._0_4_;
                          color.b = (float)extraout_var_08._4_4_;
                          color.a = (float)extraout_var_08._8_4_;
                          iVar10 = *(int *)__this_06;
                        }
                        if (__this_08 != (UIDialog *)0x0) {
                          iVar10 = *(int *)(iVar10 + 0x50);
                          __this_06 = (UIDialog *)0x0;
                          pvVar5 = *(void **)(iVar10 + 0x15c);
                          UIDialog::SetText(__this_08,*(System_String **)PTR_DAT_0127d408,
                                            (System_String *)text,color,*(int *)(iVar10 + 0x154),
                                            *(void **)(iVar10 + 0x158));
                          if (*(UIDialog **)(iVar11 + 0x48) != (UIDialog *)0x0) {
                            UIDialog::SetBlock(*(UIDialog **)(iVar11 + 0x48),false,(void *)0x0);
                            uVar4 = *(undefined4 *)(iVar11 + 0x48);
                            func_0x00e97d5c(&uStack_290,0xf,iVar11);
                            (*(code *)*puStack_28c)(uStack_290,uVar4);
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
LAB_001df636:
  iVar11 = func_0x00e899f0();
  uStack_300 = 0x1df63b;
  pUStack_314 = ui;
  pUStack_310 = __this_06;
  pUStack_30c = __this_08;
  pvStack_308 = pvVar5;
  pppiStack_304 = (int ***)&pppuStack_270;
  if (cRam0141e358 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar4;
    cRam0141e358 = '\x01';
  }
  if (*(int *)(iVar11 + 0xc0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar15 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
  if (pSVar15 != (System_String *)0x0) {
    pSVar15 = System.String::Replace
                        (pSVar15,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar12 = PTR_DAT_0127e7f0;
    pMVar16 = *(MessageBoxUI **)(iVar11 + 0xc0);
    iVar10 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar12;
    }
    if ((pMVar16 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar16,pSVar15,*(byte *)(*(int *)(iVar10 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar10 + 0x50) + 0x1a),in_stack_fffffce0),
       *(int *)(iVar11 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_31c,0xe);
      (*(code *)*puStack_318)(uStack_31c);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
