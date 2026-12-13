// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI__InitbalanceSwitch (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1c92dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::InitbalanceSwitch(CreateRoomUI *__this,void *method)

{
  undefined1 *method_00;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  byte bVar7;
  Res2DManager *pRVar8;
  void **extraout_r0;
  UISliderSwitch *pUVar9;
  void **extraout_r0_00;
  undefined4 extraout_r0_01;
  CreateRoomUI *pCVar10;
  undefined4 uVar11;
  GameApp *pGVar12;
  GameMode *__this_00;
  UIComboBox *__this_01;
  UITextImage *pUVar13;
  UISliderNetStage *pUVar14;
  int iVar15;
  float *pfVar16;
  UISliderNetStage_UIStageIcon *__this_02;
  UIImage *pUVar17;
  int iVar18;
  float fVar19;
  UserState *__this_03;
  int *piVar20;
  UIImage *extraout_r0_02;
  void *extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  UIControl *pUVar21;
  UISliderNum *__this_04;
  UIMarquee_UINumIcon *__this_05;
  UIImage *extraout_r1;
  UIImage *pUVar22;
  UIImage *extraout_r1_00;
  UIImage *extraout_r1_01;
  UIImage *extraout_r1_02;
  uint uVar23;
  void *method_01;
  void *pvVar24;
  int iVar25;
  void *method_02;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *pvVar26;
  UnitUI *ui;
  UISliderSwitch *unaff_r5;
  void *pvVar27;
  CreateRoomUI *pCVar28;
  UIImage *unaff_r6;
  UIImage *__this_06;
  void **method_03;
  void **method_04;
  float fVar29;
  float extraout_s0;
  UnityEngine_Rect UVar30;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_09;
  undefined1 auVar31 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_15;
  undefined4 extraout_s4;
  float left;
  undefined4 extraout_s4_00;
  float left_00;
  undefined4 extraout_s5;
  float top;
  undefined4 extraout_s5_00;
  float top_00;
  undefined4 extraout_s6;
  float width;
  undefined4 extraout_s6_00;
  float width_00;
  float height;
  float height_00;
  void *pvVar33;
  undefined1 in_q4 [16];
  undefined1 auVar32 [16];
  undefined8 uVar34;
  undefined8 uVar35;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  undefined4 uStackY_2a8;
  undefined4 *puStackY_2a4;
  void *pvStackY_2a0;
  CreateRoomUI *pCStackY_29c;
  UIImage *pUStackY_298;
  void *pvStackY_294;
  CreateRoomUI *pCStackY_290;
  UIImage *pUStackY_28c;
  int ***pppiStackY_288;
  undefined4 uStackY_284;
  undefined1 auStack_268 [32];
  undefined1 auStack_248 [32];
  void *pvStack_228;
  undefined4 *puStack_224;
  undefined8 uStack_220;
  UnityEngine_Rect UStack_218;
  undefined1 ***pppuStack_1cc;
  undefined4 uStack_1c8;
  undefined1 auStack_18c [32];
  undefined1 auStack_16c [32];
  void *pvStack_14c;
  void *pvStack_148;
  UIImage *pUStack_144;
  Frame *pFStack_140;
  void *pvStack_13c;
  void *pvStack_138;
  UIImage *pUStack_134;
  Frame *pFStack_130;
  float fStack_12c;
  undefined4 *puStack_128;
  void **ppvStack_124;
  void **ppvStack_120;
  void **ppvStack_11c;
  CreateRoomUI *pCStack_118;
  void *pvStack_114;
  UIImage *pUStack_110;
  undefined1 **ppuStack_10c;
  undefined4 uStack_108;
  CreateRoomUI *pCStack_104;
  UISliderSwitch *pUStack_100;
  UIImage *pUStack_fc;
  undefined1 *puStack_f8;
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
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uStack_40 = in_q4._0_8_;
  uStack_38 = in_q4._8_8_;
  pvStack_6c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_68 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_64 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_03 = &pvStack_50;
  method_04 = &pvStack_60;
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
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar8->vUI;
  }
  if (pRVar8 != (Res2DManager *)0x0 && unaff_r5 != (UISliderSwitch *)0x0) {
    if ((Frame *)unaff_r5->m_Id < (Frame *)0x6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->balanceSwitch != (UISliderSwitch *)0x0) {
      unaff_r5 = (UISliderSwitch *)(unaff_r5->m_ClipRect).m_XMin;
      unaff_r6 = (UIImage *)0x0;
      UISliderSwitch::SetBackground(__this->balanceSwitch,(UnitUI *)unaff_r5,3,9,(void *)0x0);
      if (__this->balanceSwitch != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider(__this->balanceSwitch,(UnitUI *)unaff_r5,3,8,(void *)0x0);
        unaff_r5 = __this->balanceSwitch;
        pUVar22 = extraout_r1;
        if (unaff_r5 != (UISliderSwitch *)0x0) {
          pUVar22 = unaff_r5->backgroundImg;
        }
        if (unaff_r5 != (UISliderSwitch *)0x0 && pUVar22 != (UIImage *)0x0) {
          unaff_r6 = (UIImage *)auStack_90;
          UVar30 = UIImage::get_Rect(unaff_r6,pUVar22);
          pvStack_50 = (void *)auStack_90._0_4_;
          pvStack_4c = (void *)auStack_90._4_4_;
          pvStack_48 = (void *)auStack_90._8_4_;
          fStack_44 = (float)auStack_90._12_4_;
          UnityEngine.Rect::get_x(UVar30,method_03);
          pUVar9 = __this->balanceSwitch;
          pUVar22 = extraout_r1_00;
          if (pUVar9 != (UISliderSwitch *)0x0) {
            pUVar22 = pUVar9->backgroundImg;
          }
          method_03 = extraout_r0;
          if (pUVar9 != (UISliderSwitch *)0x0 && pUVar22 != (UIImage *)0x0) {
            unaff_r6 = (UIImage *)(auStack_b0 + 0x10);
            UVar30 = UIImage::get_Rect(unaff_r6,pUVar22);
            pvStack_60 = (void *)auStack_b0._16_4_;
            pvStack_5c = pvStack_9c;
            pvStack_58 = pvStack_98;
            fStack_54 = fStack_94;
            UnityEngine.Rect::get_y(UVar30,method_04);
            pUVar9 = __this->balanceSwitch;
            pUVar22 = extraout_r1_01;
            if (pUVar9 != (UISliderSwitch *)0x0) {
              pUVar22 = pUVar9->backgroundImg;
            }
            method_04 = extraout_r0_00;
            if (pUVar9 != (UISliderSwitch *)0x0 && pUVar22 != (UIImage *)0x0) {
              unaff_r6 = (UIImage *)auStack_b0;
              UVar30 = UIImage::get_Rect(unaff_r6,pUVar22);
              pvStack_70 = (void *)auStack_b0._0_4_;
              pvStack_6c = (void *)auStack_b0._4_4_;
              pvStack_68 = (void *)auStack_b0._8_4_;
              fStack_64 = (float)auStack_b0._12_4_;
              UnityEngine.Rect::get_width(UVar30,&pvStack_70);
              pUVar9 = __this->balanceSwitch;
              pUVar22 = (UIImage *)0x0;
              if (pUVar9 != (UISliderSwitch *)0x0) {
                pUVar22 = pUVar9->backgroundImg;
              }
              if (pUVar9 != (UISliderSwitch *)0x0 && pUVar22 != (UIImage *)0x0) {
                unaff_r6 = (UIImage *)(auStack_d0 + 0x10);
                auVar32._8_8_ = in_q4._8_8_;
                auVar32._4_4_ = extraout_r0;
                auVar32._0_4_ = extraout_r0;
                method_03 = (void **)0x0;
                UVar30 = UIImage::get_Rect(unaff_r6,pUVar22);
                in_q4._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                             0xc0000000c0000000,2);
                in_q4._0_8_ = FloatVectorAdd(auVar32._0_8_,0x3f8000003f800000,2);
                auStack_90._16_8_ = auStack_d0._16_8_;
                auStack_90._24_8_ = auStack_d0._24_8_;
                fVar29 = UnityEngine.Rect::get_height(UVar30,auStack_90 + 0x10);
                UISliderSwitch::SetClipRect
                          (unaff_r5,fVar29,extraout_var._0_4_,extraout_var._4_4_,extraout_var._8_4_,
                           in_q4._0_4_);
                unaff_r5 = __this->balanceSwitch;
                pUVar22 = extraout_r1_02;
                if (unaff_r5 != (UISliderSwitch *)0x0) {
                  pUVar22 = unaff_r5->backgroundImg;
                }
                if (unaff_r5 != (UISliderSwitch *)0x0 && pUVar22 != (UIImage *)0x0) {
                  unaff_r6 = (UIImage *)0x0;
                  UVar30 = UIImage::get_Rect((UIImage *)auStack_d0,pUVar22);
                  rct.m_XMin = UVar30.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            (unaff_r5,UVar30.m_XMin,UVar30.m_YMin,UVar30.m_Width,rct,(void *)0x0);
                  if (__this->balanceSwitch != (UISliderSwitch *)0x0) {
                    UISliderSwitch::SetSelection(__this->balanceSwitch,0,(void *)0x0);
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
  pCVar10 = (CreateRoomUI *)func_0x00e899f0();
  uStack_f4 = 0x1cd48d;
  pvVar27 = (void *)0x141e2e0;
  pCStack_104 = __this;
  pUStack_100 = unaff_r5;
  pUStack_fc = unaff_r6;
  puStack_f8 = auStack_90 + 0x88;
  if (cRam0141e2e0 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141e2e0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar12 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar12,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar6 = GameMode::IsCoopMode(__this_00,pCVar10->gameMode,(void *)0x0);
    if (bVar6) {
      if (pCVar10->gameModeCoopCmb != (UIComboBox *)0x0) {
        UIControl::set_Visible((UIControl *)pCVar10->gameModeCoopCmb,true,(void *)0x0);
        if (pCVar10->gameModeCoopCmb != (UIComboBox *)0x0) {
          UIControl::set_Enable((UIControl *)pCVar10->gameModeCoopCmb,true,(void *)0x0);
          if (pCVar10->playerNumCmb != (UIComboBox *)0x0) {
            UIControl::set_Visible((UIControl *)pCVar10->playerNumCmb,true,(void *)0x0);
            if (pCVar10->playerNumCmb != (UIComboBox *)0x0) {
              UIControl::set_Enable((UIControl *)pCVar10->playerNumCmb,true,(void *)0x0);
              if (pCVar10->gameModeVSCmb != (UIComboBox *)0x0) {
                UIControl::set_Visible((UIControl *)pCVar10->gameModeVSCmb,false,(void *)0x0);
                if (pCVar10->gameModeVSCmb != (UIComboBox *)0x0) {
                  UIControl::set_Enable((UIControl *)pCVar10->gameModeVSCmb,false,(void *)0x0);
                  if (pCVar10->gameModeVSCmb != (UIComboBox *)0x0) {
                    UIComboBox::SetState(pCVar10->gameModeVSCmb,3,(void *)0x0);
                    if (pCVar10->winConditionCmb != (UIComboBox *)0x0) {
                      UIControl::set_Visible
                                ((UIControl *)pCVar10->winConditionCmb,false,(void *)0x0);
                      if (pCVar10->winValueCmb != (UIComboBox *)0x0) {
                        UIControl::set_Visible((UIControl *)pCVar10->winValueCmb,false,(void *)0x0);
LAB_001cd778:
                        if (pCVar10->balanceSwitch != (UISliderSwitch *)0x0) {
                          UIControl::set_Visible
                                    ((UIControl *)pCVar10->balanceSwitch,false,(void *)0x0);
                          pUVar13 = pCVar10->balanceImg;
                          if (pUVar13 != (UITextImage *)0x0) {
                            bVar6 = false;
code_r0x000ee730:
                            pUVar13->m_Visible = bVar6;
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
    else if (pCVar10->gameModeVSCmb != (UIComboBox *)0x0) {
      UIControl::set_Visible((UIControl *)pCVar10->gameModeVSCmb,true,(void *)0x0);
      if (pCVar10->gameModeVSCmb != (UIComboBox *)0x0) {
        UIControl::set_Enable((UIControl *)pCVar10->gameModeVSCmb,true,(void *)0x0);
        if (pCVar10->gameModeCoopCmb != (UIComboBox *)0x0) {
          UIControl::set_Visible((UIControl *)pCVar10->gameModeCoopCmb,false,(void *)0x0);
          if (pCVar10->gameModeCoopCmb != (UIComboBox *)0x0) {
            UIControl::set_Enable((UIControl *)pCVar10->gameModeCoopCmb,false,(void *)0x0);
            if (pCVar10->gameModeCoopCmb != (UIComboBox *)0x0) {
              UIComboBox::SetState(pCVar10->gameModeCoopCmb,3,(void *)0x0);
              if (pCVar10->playerNumCmb != (UIComboBox *)0x0) {
                UIControl::set_Visible((UIControl *)pCVar10->playerNumCmb,false,(void *)0x0);
                if (pCVar10->playerNumCmb != (UIComboBox *)0x0) {
                  UIControl::set_Enable((UIControl *)pCVar10->playerNumCmb,false,(void *)0x0);
                  if (pCVar10->playerNumCmb != (UIComboBox *)0x0) {
                    UIComboBox::SetState(pCVar10->playerNumCmb,3,(void *)0x0);
                    if (pCVar10->winConditionCmb != (UIComboBox *)0x0) {
                      UIControl::set_Visible((UIControl *)pCVar10->winConditionCmb,true,(void *)0x0)
                      ;
                      if (pCVar10->winValueCmb != (UIComboBox *)0x0) {
                        pvVar27 = (void *)0x1;
                        UIControl::set_Visible((UIControl *)pCVar10->winValueCmb,true,(void *)0x0);
                        if (((uint)pCVar10->gameMode < 10) &&
                           ((1 << (pCVar10->gameMode & 0xffU) & 0x360U) != 0)) {
                          if (pCVar10->winConditionCmb != (UIComboBox *)0x0) {
                            UIComboBox::SetSelection(pCVar10->winConditionCmb,0,(void *)0x0);
                            __this_01 = pCVar10->winConditionCmb;
                            if (__this_01 != (UIComboBox *)0x0) {
                              bVar6 = false;
                              goto LAB_001cd69a;
                            }
                          }
                        }
                        else {
                          __this_01 = pCVar10->winConditionCmb;
                          if (__this_01 != (UIComboBox *)0x0) {
                            bVar6 = true;
LAB_001cd69a:
                            UIControl::set_Enable((UIControl *)__this_01,bVar6,(void *)0x0);
                            if (pCVar10->winConditionCmb != (UIComboBox *)0x0) {
                              bVar7 = UIComboBox::GetSelectIndex
                                                (pCVar10->winConditionCmb,(void *)0x0);
                              puVar1 = PTR_DAT_0127ed14;
                              iVar15 = *(int *)PTR_DAT_0127ed14;
                              pvVar26 = extraout_r3;
                              if (bVar7 == 0) {
                                if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar15 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar15 = *(int *)puVar1;
                                  pvVar26 = extraout_r3_02;
                                }
                                unaff_r6 = (UIImage *)PTR_DAT_0127ccd8;
                                iVar18 = *(int *)PTR_DAT_0127ccd8;
                                pvVar27 = *(void **)(*(int *)(iVar15 + 0x50) + 0x20);
                                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar18 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar18 = *(int *)unaff_r6;
                                  pvVar26 = extraout_r3_03;
                                }
                                pvVar24 = *(void **)(*(int *)(iVar18 + 0x50) + 0x98);
                              }
                              else {
                                if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar15 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar15 = *(int *)puVar1;
                                  pvVar26 = extraout_r3_00;
                                }
                                unaff_r6 = (UIImage *)PTR_DAT_0127ccd8;
                                iVar18 = *(int *)PTR_DAT_0127ccd8;
                                pvVar27 = *(void **)(*(int *)(iVar15 + 0x50) + 0x20);
                                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar18 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar18 = *(int *)unaff_r6;
                                  pvVar26 = extraout_r3_01;
                                }
                                pvVar24 = *(void **)(*(int *)(iVar18 + 0x50) + 0x9c);
                              }
                              ResetUIWinValueCmb(pCVar10,pvVar27,pvVar24,pvVar26);
                              if ((9 < (uint)pCVar10->gameMode) ||
                                 ((1 << (pCVar10->gameMode & 0xffU) & 0x330U) == 0))
                              goto LAB_001cd778;
                              if (pCVar10->balanceSwitch != (UISliderSwitch *)0x0) {
                                UIControl::set_Visible
                                          ((UIControl *)pCVar10->balanceSwitch,true,(void *)0x0);
                                pUVar13 = pCVar10->balanceImg;
                                if (pUVar13 != (UITextImage *)0x0) {
                                  bVar6 = true;
                                  goto code_r0x000ee730;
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
  pUVar22 = (UIImage *)func_0x00e899f0();
  uStack_108 = 0x1cd799;
  pvVar26 = (void *)0x141e2cc;
  ppvStack_124 = method_03;
  ppvStack_120 = &pvStack_70;
  ppvStack_11c = method_04;
  pCStack_118 = pCVar10;
  pvStack_114 = pvVar27;
  pUStack_110 = unaff_r6;
  ppuStack_10c = &puStack_f8;
  if (cRam0141e2cc == '\0') {
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    uVar11 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar11;
    uVar11 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141e2cc = '\x01';
  }
  pvStack_148 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_144 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_140 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_13c = (void *)0x0;
  pvStack_14c = (void *)0x0;
  pUVar14 = (UISliderNetStage *)pUVar22[2].m_Rect.m_Width;
  __this_06 = pUVar22;
  pvStack_138 = pvStack_148;
  pUStack_134 = pUStack_144;
  pFStack_130 = pFStack_140;
  if (pUVar14 != (UISliderNetStage *)0x0) {
    UISliderNetStage::Clear(pUVar14,(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      pvVar26 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && pvVar26 != (void *)0x0) {
      if (*(uint *)((int)pvVar26 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = *(UnitUI **)((int)pvVar26 + 0x24);
      pUVar22[2].m_ClipRect.m_XMin = 0.0;
      puVar1 = PTR_DAT_0127cb44;
      fVar29 = pUVar22[3].m_Rect.m_Height;
      if (fVar29 == 2.8026e-45) {
        iVar15 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar1;
        }
        pfVar16 = (float *)(*(int *)(iVar15 + 0x50) + 0x60);
        fVar29 = *pfVar16;
      }
      else {
        iVar15 = *(int *)PTR_DAT_0127cb44;
        if (fVar29 == 1.4013e-45) {
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar1;
          }
          pfVar16 = (float *)(*(int *)(iVar15 + 0x50) + 100);
          fVar29 = *pfVar16;
        }
        else {
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar1;
          }
          pfVar16 = (float *)(*(int *)(iVar15 + 0x50) + 0x5c);
          fVar29 = *pfVar16;
        }
      }
      pUVar22[2].m_ClipRect.m_XMin = fVar29;
      puVar5 = PTR_DAT_0127efdc;
      puVar4 = PTR_DAT_0127d3a0;
      puVar3 = PTR_DAT_0127ccd8;
      puVar2 = PTR_DAT_0127cb44;
      puVar1 = PTR_DAT_0127cb14;
      fVar29 = *pfVar16;
      if (0 < (int)fVar29) {
        iVar15 = 0;
        do {
          __this_02 = (UISliderNetStage_UIStageIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
          UISliderNetStage.UIStageIcon::_ctor(__this_02,(void *)0x0);
          pUVar17 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
          UIImage::_ctor(pUVar17,(void *)0x0);
          __this_06 = pUVar22;
          if (__this_02 == (UISliderNetStage_UIStageIcon *)0x0) goto LAB_001cdd18;
          __this_02->m_background = pUVar17;
          __this_06 = (UIImage *)pUVar22[3].m_Rect.m_Height;
          iVar18 = ___modsi3(iVar15,pUVar22[2].m_ClipRect.m_XMin);
          if (__this_06 == (UIImage *)0x1) {
            if (pUVar17 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar25 = 4;
          }
          else if (__this_06 == (UIImage *)0x2) {
            if (pUVar17 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar25 = 5;
          }
          else {
            if (pUVar17 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar25 = 6;
          }
          UIImage::AddObject(pUVar17,ui,iVar25,iVar18,(void *)0x0);
          pUVar17 = __this_02->m_background;
          __this_06 = (UIImage *)0x0;
          if (pUVar17 == (UIImage *)0x0) goto LAB_001cdd18;
          UVar30 = UIImage::GetObjectRect((UIImage *)(auStack_16c + 0x10),pUVar17);
          UIImage::set_Rect(pUVar17,UVar30,(void *)auStack_16c._16_4_);
          pUVar17 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
          UIImage::_ctor(pUVar17,(void *)0x0);
          __this_02->m_Lock = pUVar17;
          __this_06 = (UIImage *)0x0;
          if (pUVar17 == (UIImage *)0x0) goto LAB_001cdd18;
          UIImage::AddObject(pUVar17,ui,0,0x60,(void *)0x0);
          pUVar17 = __this_02->m_Lock;
          __this_06 = (UIImage *)0x0;
          if (pUVar17 == (UIImage *)0x0) goto LAB_001cdd18;
          UVar30 = UIImage::GetObjectRect((UIImage *)auStack_16c,pUVar17);
          UIImage::set_Rect(pUVar17,UVar30,(void *)auStack_16c._0_4_);
          __this_02->m_bLock = false;
          fVar19 = pUVar22[3].m_Rect.m_Height;
          pvVar27 = extraout_r3_04;
          if (fVar19 == 1.4013e-45) {
            iVar25 = *(int *)puVar2;
            if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar25 = *(int *)puVar2;
              pvVar27 = extraout_r3_05;
            }
            if (*(int *)(*(int *)(iVar25 + 0x50) + 0x50) <= iVar18) {
LAB_001cdace:
              fVar19 = pUVar22[3].m_Rect.m_Height;
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            __this_06 = pUVar22;
            if (pGVar12 == (GameApp *)0x0) goto LAB_001cdd18;
            __this_03 = GameApp::GetUserState(pGVar12,(void *)0x0);
            if (__this_03 == (UserState *)0x0) goto LAB_001cdd18;
            piVar20 = UserState::GetStageState(__this_03,(void *)0x0);
            if (piVar20 == (int *)0x0) goto LAB_001cdd18;
            pvVar27 = extraout_r3_06;
            if (*(char *)((int)piVar20 +
                         iVar18 * *(int *)(*piVar20 + 0x80) * *(int *)(piVar20[2] + 8) + 0x10) !=
                '\0') goto LAB_001cdace;
LAB_001cdb00:
            __this_02->m_bLock = true;
          }
          else {
LAB_001cdad2:
            if (fVar19 == 1.26117e-44) {
              iVar25 = *(int *)puVar3;
              if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar25 = *(int *)puVar3;
                pvVar27 = extraout_r3_07;
              }
              bVar6 = IsUnlockMapForVS(*(CreateRoomUI **)(iVar25 + 0x50),iVar18,
                                       (*(CreateRoomUI **)(iVar25 + 0x50))->rankLowerMaskImg,pvVar27
                                      );
              if (!bVar6) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id((UIControl *)__this_02,iVar18,(void *)0x0);
          __this_06 = pUVar22;
          if (__this_02->m_background == (UIImage *)0x0) goto LAB_001cdd18;
          UVar30 = UIImage::get_Rect((UIImage *)(auStack_18c + 0x10),__this_02->m_background);
          UISliderNetStage.UIStageIcon::set_Rect(__this_02,UVar30,(void *)auStack_18c._16_4_);
          func_0x00e97d5c(&fStack_12c,0xe,__this_02);
          (*(code *)*puStack_128)(fStack_12c);
          if (pUVar22[2].m_Rect.m_Width == 0.0) goto LAB_001cdd18;
          func_0x00e97d5c(&fStack_12c,0x11);
          (*(code *)*puStack_128)(fStack_12c,__this_02);
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)fVar29);
      }
      __this_06 = pUVar22;
      if (ui != (UnitUI *)0x0) {
        UVar30 = UnitUI::GetModulePositionRect((UnitUI *)auStack_18c,(int)ui,0,0,(void *)0x2c);
        pvStack_13c = (void *)auStack_18c._0_4_;
        pvStack_138 = (void *)auStack_18c._4_4_;
        pUStack_134 = (UIImage *)auStack_18c._8_4_;
        pFStack_130 = (Frame *)auStack_18c._12_4_;
        UVar30.m_XMin = UnityEngine.Rect::get_x(UVar30,&pvStack_13c);
        UVar30.m_YMin = (float)extraout_var_00._0_4_;
        UVar30.m_Width = (float)extraout_var_00._4_4_;
        UVar30.m_Height = (float)extraout_var_00._8_4_;
        __this_07.m_XMin = UnityEngine.Rect::get_y(UVar30,&pvStack_13c);
        __this_07.m_YMin = (float)extraout_var_01._0_4_;
        __this_07.m_Width = (float)extraout_var_01._4_4_;
        __this_07.m_Height = (float)extraout_var_01._8_4_;
        __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&pvStack_13c);
        __this_08.m_YMin = (float)extraout_var_02._0_4_;
        __this_08.m_Width = (float)extraout_var_02._4_4_;
        __this_08.m_Height = (float)extraout_var_02._8_4_;
        __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,&pvStack_13c);
        __this_09.m_YMin = (float)extraout_var_03._0_4_;
        __this_09.m_Width = (float)extraout_var_03._4_4_;
        __this_09.m_Height = (float)extraout_var_03._8_4_;
        UnityEngine.Rect::_ctor(__this_09,left,top,width,height,&pvStack_14c);
        pUVar14 = (UISliderNetStage *)pUVar22[2].m_Rect.m_Width;
        __this_06 = extraout_r0_02;
        if (pUVar14 != (UISliderNetStage *)0x0) {
          UISliderNetStage::SetClipRect(pUVar14,__this_09,pvStack_14c);
          pUVar17 = pUStack_144;
          pUVar14 = (UISliderNetStage *)pUVar22[2].m_Rect.m_Width;
          __this_06 = (UIImage *)0x0;
          if (pUVar14 != (UISliderNetStage *)0x0) {
            auVar31._4_12_ = __this_09._4_12_;
            auVar31._0_4_ = 0x43340000;
            uVar34 = FixedToFP(CONCAT44(fVar29,fVar29),0,0,0,0x20);
            uVar34 = FloatVectorMult(uVar34,auVar31._0_8_,2,0x20);
            rct_00.m_XMin = __this_09.m_Height;
            rct_00.m_YMin = (float)extraout_s4_00;
            rct_00.m_Height = (float)extraout_s6_00;
            rct_00.m_Width = (float)extraout_s5_00;
            UISliderNetStage::SetScroller
                      (pUVar14,(float)uVar34,(float)((ulonglong)uVar34 >> 0x20),__this_09.m_Width,
                       rct_00,(void *)0x0);
            __this_06 = (UIImage *)PTR_DAT_0127cb44;
            fVar29 = pUVar22[3].m_Rect.m_Height;
            if (fVar29 == 1.26117e-44) {
              iVar15 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *(int *)__this_06;
              }
              iVar15 = *(int *)(iVar15 + 0x50);
              iVar25 = *(int *)(iVar15 + 0x60);
              iVar18 = *(int *)(iVar15 + 100);
              bVar7 = ((char)iVar18 + (char)iVar25 + (char)*(undefined4 *)(iVar15 + 0x5c)) - 1;
              *(byte *)&pUVar22[2].m_ClipRect.m_YMin = bVar7;
              pUVar14 = (UISliderNetStage *)pUVar22[2].m_Rect.m_Width;
              __this_06 = pUVar17;
              if (pUVar14 != (UISliderNetStage *)0x0) {
                uVar23 = ((uint)bVar7 - iVar25) - iVar18;
                goto LAB_001cdd0a;
              }
            }
            else if (fVar29 == 2.8026e-45) {
              bVar7 = *(byte *)&pUVar22[2].m_ClipRect.m_YMin;
              pUVar14 = (UISliderNetStage *)pUVar22[2].m_Rect.m_Width;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pUVar14 != (UISliderNetStage *)0x0) {
                uVar23 = (uint)bVar7 - *(int *)(*(int *)(*(int *)__this_06 + 0x50) + 100);
                goto LAB_001cdd0a;
              }
            }
            else if (fVar29 == 1.4013e-45) {
              pUVar14 = (UISliderNetStage *)pUVar22[2].m_Rect.m_Width;
              __this_06 = pUVar17;
              if (pUVar14 != (UISliderNetStage *)0x0) {
                uVar23 = (uint)*(byte *)&pUVar22[2].m_ClipRect.m_YMin;
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar7 = *(byte *)&pUVar22[2].m_ClipRect.m_YMin;
              pUVar14 = (UISliderNetStage *)pUVar22[2].m_Rect.m_Width;
              iVar15 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *(int *)__this_06;
              }
              if (pUVar14 != (UISliderNetStage *)0x0) {
                uVar23 = ((uint)bVar7 - *(int *)(*(int *)(iVar15 + 0x50) + 0x60)) -
                         *(int *)(*(int *)(iVar15 + 0x50) + 100);
LAB_001cdd0a:
                UISliderNetStage::SetSelection(pUVar14,uVar23,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001cdd18:
  pCVar10 = (CreateRoomUI *)func_0x00e899f0();
  uStack_1c8 = 0x1cdd1d;
  uStack_220 = in_q4._0_8_;
  UStack_218._0_8_ = in_q4._8_8_;
  pvVar27 = (void *)0x141e2d4;
  pppuStack_1cc = &ppuStack_10c;
  if (cRam0141e2d4 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    cRam0141e2d4 = '\x01';
  }
  pvVar26 = (void *)0x0;
  pvVar24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar33 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar29 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar22 = (UIImage *)(auStack_248 + 0x10);
  auStack_248._16_4_ = (void *)0x0;
  auStack_248._20_4_ = pvVar24;
  auStack_248._24_4_ = pvVar33;
  auStack_248._28_4_ = fVar29;
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    pvVar27 = pRVar8->vUI;
  }
  pCVar28 = pCVar10;
  if (pRVar8 != (Res2DManager *)0x0 && pvVar27 != (void *)0x0) {
    if (*(uint *)((int)pvVar27 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_06 = (UIImage *)PTR_DAT_0127cb44;
    iVar15 = *(int *)((int)pvVar27 + 0x24);
    if (pCVar10->gameMode == 2) {
      iVar18 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)__this_06;
      }
      piVar20 = (int *)(*(int *)(iVar18 + 0x50) + 0x60);
    }
    else {
      iVar18 = *(int *)PTR_DAT_0127cb44;
      if (pCVar10->gameMode == 1) {
        if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)__this_06;
        }
        piVar20 = (int *)(*(int *)(iVar18 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)__this_06;
        }
        piVar20 = (int *)(*(int *)(iVar18 + 0x50) + 0x5c);
      }
    }
    pvVar27 = (void *)0x0;
    if (iVar15 != 0) {
      iVar18 = *piVar20;
      UVar30 = UnitUI::GetModulePositionRect((UnitUI *)auStack_248,iVar15,0,0,(void *)0x5f);
      auStack_248._16_4_ = auStack_248._0_4_;
      auStack_248._20_4_ = auStack_248._4_4_;
      auStack_248._24_4_ = auStack_248._8_4_;
      auStack_248._28_4_ = auStack_248._12_4_;
      __this_10.m_XMin = UnityEngine.Rect::get_y(UVar30,pUVar22);
      __this_10.m_YMin = (float)extraout_var_04._0_4_;
      __this_10.m_Width = (float)extraout_var_04._4_4_;
      __this_10.m_Height = (float)extraout_var_04._8_4_;
      UnityEngine.Rect::get_height(__this_10,pUVar22);
      pvVar27 = extraout_r0_03;
      __this_06 = (UIImage *)auStack_248;
      if (pCVar10->pageNavImg != (void *)0x0) {
        iVar15 = iVar18 * 0x20 + -0x20;
        uVar34 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
        pvVar27 = (void *)0x0;
        uVar35 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
        uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar34,2);
        uVar35 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
        uVar34 = FloatVectorSub(uVar34,uVar35,2,0x20);
        do {
          func_0x00e97d5c((UIImage *)&pvStack_228,0x14);
          iVar15 = (*(code *)*puStack_224)(pvStack_228);
          if (iVar15 <= (int)pvVar27) {
            pUVar22 = pCVar10->pageNavImg;
            __this_06 = pCVar10->selectStagePageImg;
            bVar7 = ConvertToUIIndex(pCVar10,pCVar10->stageIdx,method_02);
            pvVar27 = (void *)(uint)bVar7;
            pCVar28 = pCVar10;
            if (pUVar22 != (UIImage *)0x0) {
              func_0x00e97d5c(&pvStack_228,0x1f,pUVar22);
              pvVar26 = (void *)(*(code *)*puStack_224)(pvStack_228,pvVar27);
              if (pvVar26 != (void *)0x0) {
                UVar30 = UIImage::get_Rect((UIImage *)auStack_268,pvVar26);
                if (__this_06 != (UIImage *)0x0) {
                  UIImage::set_Rect(__this_06,UVar30,(void *)auStack_268._0_4_);
                  return;
                }
              }
            }
            break;
          }
          pCVar28 = pCVar10;
          __this_06 = (UIImage *)&pvStack_228;
          if (pCVar10->pageNavImg == (void *)0x0) break;
          func_0x00e97d5c((UIImage *)&pvStack_228,0x1f);
          pUVar17 = (UIImage *)(*(code *)*puStack_224)(pvStack_228,pvVar27);
          __this_11.m_YMin = (float)extraout_var_05._0_4_;
          __this_11.m_Width = (float)extraout_var_05._4_4_;
          __this_11.m_Height = (float)extraout_var_05._8_4_;
          __this_11.m_XMin = extraout_s0;
          method_00 = auStack_248 + 0x10;
          __this_12.m_XMin = UnityEngine.Rect::get_x(__this_11,method_00);
          __this_12.m_YMin = (float)extraout_var_06._0_4_;
          __this_12.m_Width = (float)extraout_var_06._4_4_;
          __this_12.m_Height = (float)extraout_var_06._8_4_;
          __this_13.m_XMin = UnityEngine.Rect::get_height(__this_12,method_00);
          __this_13.m_YMin = (float)extraout_var_07._0_4_;
          __this_13.m_Width = (float)extraout_var_07._4_4_;
          __this_13.m_Height = (float)extraout_var_07._8_4_;
          uVar35 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0xbf000000bf000000,2,0x20
                                  );
          FloatVectorAdd(uVar34,uVar35,2);
          __this_14.m_XMin = UnityEngine.Rect::get_width(__this_13,method_00);
          __this_14.m_YMin = (float)extraout_var_08._0_4_;
          __this_14.m_Width = (float)extraout_var_08._4_4_;
          __this_14.m_Height = (float)extraout_var_08._8_4_;
          __this_15.m_XMin = UnityEngine.Rect::get_height(__this_14,method_00);
          __this_15.m_YMin = (float)extraout_var_09._0_4_;
          __this_15.m_Width = (float)extraout_var_09._4_4_;
          __this_15.m_Height = (float)extraout_var_09._8_4_;
          auStack_268._16_4_ = pvVar26;
          auStack_268._20_4_ = pvVar24;
          auStack_268._24_4_ = pvVar33;
          auStack_268._28_4_ = fVar29;
          UnityEngine.Rect::_ctor(__this_15,left_00,top_00,width_00,height_00,auStack_268 + 0x10);
          pCVar28 = (CreateRoomUI *)0x0;
          __this_06 = (UIImage *)0x0;
          pUVar22 = (UIImage *)&pvStack_228;
          if (pUVar17 == (UIImage *)0x0) break;
          UIImage::set_Rect(pUVar17,__this_15,(void *)auStack_268._16_4_);
          pCVar28 = pCVar10;
          if (pCVar10->pageNavImg == (void *)0x0) break;
          func_0x00e97d5c((UIImage *)&pvStack_228,0x1f);
          pUVar21 = (UIControl *)(*(code *)*puStack_224)(pvStack_228,pvVar27);
          __this_06 = (UIImage *)&pvStack_228;
          if (pUVar21 == (UIControl *)0x0) break;
          uVar34 = FloatVectorAdd(uVar34,0x4200000042000000,2);
          UIControl::set_Visible(pUVar21,(int)pvVar27 < iVar18,(void *)0x0);
          pvVar27 = (void *)((int)pvVar27 + 1);
        } while (pCVar10->pageNavImg != (void *)0x0);
      }
    }
  }
  iVar15 = func_0x00e899f0();
  uStackY_284 = 0x1cdfcb;
  pUStackY_298 = pUVar22;
  pvStackY_294 = pvVar27;
  pCStackY_290 = pCVar28;
  pUStackY_28c = __this_06;
  pppiStackY_288 = (int ***)&pppuStack_1cc;
  if (*(UIComboBox **)(iVar15 + 0x60) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar15 + 0x60),(void *)0x0);
    if (*(UIComboBox **)(iVar15 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::Clear(*(UIComboBox **)(iVar15 + 0x5c),(void *)0x0);
      if (*(UIComboBox **)(iVar15 + 100) != (UIComboBox *)0x0) {
        UIComboBox::Clear(*(UIComboBox **)(iVar15 + 100),(void *)0x0);
        if (*(UIComboBox **)(iVar15 + 0x68) != (UIComboBox *)0x0) {
          UIComboBox::Clear(*(UIComboBox **)(iVar15 + 0x68),(void *)0x0);
          if (*(UIComboBox **)(iVar15 + 0x6c) != (UIComboBox *)0x0) {
            UIComboBox::Clear(*(UIComboBox **)(iVar15 + 0x6c),(void *)0x0);
            if (*(UISliderNum **)(iVar15 + 0xc0) != (UISliderNum *)0x0) {
              UISliderNum::Clear(*(UISliderNum **)(iVar15 + 0xc0),(void *)0x0);
              if (*(UISliderNum **)(iVar15 + 0xc4) != (UISliderNum *)0x0) {
                UISliderNum::Clear(*(UISliderNum **)(iVar15 + 0xc4),(void *)0x0);
                iVar18 = *(int *)(iVar15 + 0xac);
                if (iVar18 != 0) {
                  for (uVar23 = 0; (int)uVar23 < (int)*(uint *)(iVar18 + 0xc); uVar23 = uVar23 + 1)
                  {
                    if (*(uint *)(iVar18 + 0xc) <= uVar23) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_04 = *(UISliderNum **)(iVar18 + 0x10 + uVar23 * 4);
                    if (__this_04 == (UISliderNum *)0x0) goto LAB_001ce05e;
                    UISliderNum::Clear(__this_04,(void *)0x0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  pvVar27 = pvStackY_294;
  pCVar10 = pCStackY_290;
  if (*(int *)(iVar15 + 0x34) != 0) {
    func_0x00e97d5c(&pCStackY_290,0x1f);
    (*pUStackY_28c->klass)(pCStackY_290);
    return;
  }
  uVar34 = func_0x00e899f0(iVar15,0);
  __this_05 = (UIMarquee_UINumIcon *)((ulonglong)uVar34 >> 0x20);
  pvStackY_294 = (void *)0x8927f;
  pvStackY_2a0 = pvVar27;
  pCStackY_29c = pCVar10;
  pUStackY_298 = (UIImage *)&pppiStackY_288;
  if ((__this_05 == (UIMarquee_UINumIcon *)0x0) ||
     (UIMarquee.UINumIcon::SetParentEx(__this_05,(void *)uVar34,method_01),
     *(int *)((int)(void *)uVar34 + 0x3c) == 0)) {
    pUVar21 = (UIControl *)func_0x00e899f0();
    UIControl::set_Visible(pUVar21,true,(void *)0x0);
    pUVar21->m_Enable = true;
    return;
  }
  func_0x00e97d5c(&uStackY_2a8,0x16);
  (*(code *)*puStackY_2a4)(uStackY_2a8,__this_05);
  return;
}
