// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI__InitModePanel (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1c948c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::InitModePanel(CreateRoomUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  GameApp *pGVar9;
  GameMode *__this_00;
  UIComboBox *__this_01;
  UITextImage *pUVar10;
  UIImage *pUVar11;
  UISliderNetStage *pUVar12;
  Res2DManager *pRVar13;
  int iVar14;
  float *pfVar15;
  UISliderNetStage_UIStageIcon *__this_02;
  UIImage *pUVar16;
  int iVar17;
  float fVar18;
  UserState *__this_03;
  int *piVar19;
  UIImage *extraout_r0;
  CreateRoomUI *pCVar20;
  void *extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIControl *pUVar21;
  void *pvVar22;
  UISliderNum *__this_04;
  UIMarquee_UINumIcon *__this_05;
  float fVar23;
  uint uVar24;
  void *method_00;
  void *pvVar25;
  int iVar26;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *pvVar27;
  UnitUI *ui;
  CreateRoomUI *pCVar28;
  UIImage *__this_06;
  float extraout_s0;
  UnityEngine_Rect UVar29;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_09;
  undefined1 auVar30 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_15;
  float left;
  undefined4 extraout_s4;
  float left_00;
  float top;
  undefined4 extraout_s5;
  float top_00;
  float width;
  undefined4 extraout_s6;
  float width_00;
  float height;
  float height_00;
  void *pvVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  UnityEngine_Rect rct;
  undefined4 uStackY_1b8;
  undefined4 *puStackY_1b4;
  void *pvStackY_1b0;
  CreateRoomUI *pCStackY_1ac;
  UIImage *pUStackY_1a8;
  void *pvStackY_1a4;
  CreateRoomUI *pCStackY_1a0;
  UIImage *pUStackY_19c;
  int ***pppiStackY_198;
  undefined4 uStackY_194;
  undefined1 auStack_178 [36];
  void *pvStack_154;
  void *pvStack_150;
  float fStack_14c;
  void *pvStack_148;
  void *pvStack_144;
  void *pvStack_140;
  float fStack_13c;
  void *pvStack_138;
  undefined4 *puStack_134;
  int **ppiStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_9c [32];
  undefined1 auStack_7c [32];
  void *pvStack_5c;
  void *pvStack_58;
  UIImage *pUStack_54;
  Frame *pFStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  UIImage *pUStack_44;
  Frame *pFStack_40;
  float fStack_3c;
  undefined4 *puStack_38;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e2e0 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e2e0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar6 = GameMode::IsCoopMode(__this_00,__this->gameMode,(void *)0x0);
    if (bVar6) {
      if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
        UIControl::set_Visible((UIControl *)__this->gameModeCoopCmb,true,(void *)0x0);
        if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
          UIControl::set_Enable((UIControl *)__this->gameModeCoopCmb,true,(void *)0x0);
          if (__this->playerNumCmb != (UIComboBox *)0x0) {
            UIControl::set_Visible((UIControl *)__this->playerNumCmb,true,(void *)0x0);
            if (__this->playerNumCmb != (UIComboBox *)0x0) {
              UIControl::set_Enable((UIControl *)__this->playerNumCmb,true,(void *)0x0);
              if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
                UIControl::set_Visible((UIControl *)__this->gameModeVSCmb,false,(void *)0x0);
                if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
                  UIControl::set_Enable((UIControl *)__this->gameModeVSCmb,false,(void *)0x0);
                  if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
                    UIComboBox::SetState(__this->gameModeVSCmb,3,(void *)0x0);
                    if (__this->winConditionCmb != (UIComboBox *)0x0) {
                      UIControl::set_Visible((UIControl *)__this->winConditionCmb,false,(void *)0x0)
                      ;
                      if (__this->winValueCmb != (UIComboBox *)0x0) {
                        UIControl::set_Visible((UIControl *)__this->winValueCmb,false,(void *)0x0);
LAB_001cd778:
                        if (__this->balanceSwitch != (UISliderSwitch *)0x0) {
                          UIControl::set_Visible
                                    ((UIControl *)__this->balanceSwitch,false,(void *)0x0);
                          pUVar10 = __this->balanceImg;
                          if (pUVar10 != (UITextImage *)0x0) {
                            bVar6 = false;
code_r0x000ee730:
                            pUVar10->m_Visible = bVar6;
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
    else if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
      UIControl::set_Visible((UIControl *)__this->gameModeVSCmb,true,(void *)0x0);
      if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
        UIControl::set_Enable((UIControl *)__this->gameModeVSCmb,true,(void *)0x0);
        if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
          UIControl::set_Visible((UIControl *)__this->gameModeCoopCmb,false,(void *)0x0);
          if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
            UIControl::set_Enable((UIControl *)__this->gameModeCoopCmb,false,(void *)0x0);
            if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
              UIComboBox::SetState(__this->gameModeCoopCmb,3,(void *)0x0);
              if (__this->playerNumCmb != (UIComboBox *)0x0) {
                UIControl::set_Visible((UIControl *)__this->playerNumCmb,false,(void *)0x0);
                if (__this->playerNumCmb != (UIComboBox *)0x0) {
                  UIControl::set_Enable((UIControl *)__this->playerNumCmb,false,(void *)0x0);
                  if (__this->playerNumCmb != (UIComboBox *)0x0) {
                    UIComboBox::SetState(__this->playerNumCmb,3,(void *)0x0);
                    if (__this->winConditionCmb != (UIComboBox *)0x0) {
                      UIControl::set_Visible((UIControl *)__this->winConditionCmb,true,(void *)0x0);
                      if (__this->winValueCmb != (UIComboBox *)0x0) {
                        UIControl::set_Visible((UIControl *)__this->winValueCmb,true,(void *)0x0);
                        if (((uint)__this->gameMode < 10) &&
                           ((1 << (__this->gameMode & 0xffU) & 0x360U) != 0)) {
                          if (__this->winConditionCmb != (UIComboBox *)0x0) {
                            UIComboBox::SetSelection(__this->winConditionCmb,0,(void *)0x0);
                            __this_01 = __this->winConditionCmb;
                            if (__this_01 != (UIComboBox *)0x0) {
                              bVar6 = false;
                              goto LAB_001cd69a;
                            }
                          }
                        }
                        else {
                          __this_01 = __this->winConditionCmb;
                          if (__this_01 != (UIComboBox *)0x0) {
                            bVar6 = true;
LAB_001cd69a:
                            UIControl::set_Enable((UIControl *)__this_01,bVar6,(void *)0x0);
                            if (__this->winConditionCmb != (UIComboBox *)0x0) {
                              bVar7 = UIComboBox::GetSelectIndex
                                                (__this->winConditionCmb,(void *)0x0);
                              puVar1 = PTR_DAT_0127ed14;
                              iVar14 = *(int *)PTR_DAT_0127ed14;
                              pvVar27 = extraout_r3;
                              if (bVar7 == 0) {
                                if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar14 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar14 = *(int *)puVar1;
                                  pvVar27 = extraout_r3_02;
                                }
                                puVar1 = PTR_DAT_0127ccd8;
                                iVar17 = *(int *)PTR_DAT_0127ccd8;
                                pvVar22 = *(void **)(*(int *)(iVar14 + 0x50) + 0x20);
                                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar17 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar17 = *(int *)puVar1;
                                  pvVar27 = extraout_r3_03;
                                }
                                pvVar25 = *(void **)(*(int *)(iVar17 + 0x50) + 0x98);
                              }
                              else {
                                if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar14 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar14 = *(int *)puVar1;
                                  pvVar27 = extraout_r3_00;
                                }
                                puVar1 = PTR_DAT_0127ccd8;
                                iVar17 = *(int *)PTR_DAT_0127ccd8;
                                pvVar22 = *(void **)(*(int *)(iVar14 + 0x50) + 0x20);
                                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar17 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar17 = *(int *)puVar1;
                                  pvVar27 = extraout_r3_01;
                                }
                                pvVar25 = *(void **)(*(int *)(iVar17 + 0x50) + 0x9c);
                              }
                              ResetUIWinValueCmb(__this,pvVar22,pvVar25,pvVar27);
                              if ((9 < (uint)__this->gameMode) ||
                                 ((1 << (__this->gameMode & 0xffU) & 0x330U) == 0))
                              goto LAB_001cd778;
                              if (__this->balanceSwitch != (UISliderSwitch *)0x0) {
                                UIControl::set_Visible
                                          ((UIControl *)__this->balanceSwitch,true,(void *)0x0);
                                pUVar10 = __this->balanceImg;
                                if (pUVar10 != (UITextImage *)0x0) {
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
  pUVar11 = (UIImage *)func_0x00e899f0();
  iStack_18 = 0x1cd799;
  pvVar27 = (void *)0x141e2cc;
  piStack_1c = (int *)(auStack_7c + 0x74);
  if (cRam0141e2cc == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e2cc = '\x01';
  }
  pvStack_58 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_54 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_50 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_4c = (void *)0x0;
  pvStack_5c = (void *)0x0;
  pUVar12 = (UISliderNetStage *)pUVar11[2].m_Rect.m_Width;
  __this_06 = pUVar11;
  pvStack_48 = pvStack_58;
  pUStack_44 = pUStack_54;
  pFStack_40 = pFStack_50;
  if (pUVar12 != (UISliderNetStage *)0x0) {
    UISliderNetStage::Clear(pUVar12,(void *)0x0);
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      pvVar27 = pRVar13->vUI;
    }
    if (pRVar13 != (Res2DManager *)0x0 && pvVar27 != (void *)0x0) {
      if (*(uint *)((int)pvVar27 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = *(UnitUI **)((int)pvVar27 + 0x24);
      pUVar11[2].m_ClipRect.m_XMin = 0.0;
      puVar1 = PTR_DAT_0127cb44;
      fVar23 = pUVar11[3].m_Rect.m_Height;
      if (fVar23 == 2.8026e-45) {
        iVar14 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar1;
        }
        pfVar15 = (float *)(*(int *)(iVar14 + 0x50) + 0x60);
        fVar23 = *pfVar15;
      }
      else {
        iVar14 = *(int *)PTR_DAT_0127cb44;
        if (fVar23 == 1.4013e-45) {
          if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar1;
          }
          pfVar15 = (float *)(*(int *)(iVar14 + 0x50) + 100);
          fVar23 = *pfVar15;
        }
        else {
          if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar1;
          }
          pfVar15 = (float *)(*(int *)(iVar14 + 0x50) + 0x5c);
          fVar23 = *pfVar15;
        }
      }
      pUVar11[2].m_ClipRect.m_XMin = fVar23;
      puVar5 = PTR_DAT_0127efdc;
      puVar4 = PTR_DAT_0127d3a0;
      puVar3 = PTR_DAT_0127ccd8;
      puVar2 = PTR_DAT_0127cb44;
      puVar1 = PTR_DAT_0127cb14;
      fVar23 = *pfVar15;
      if (0 < (int)fVar23) {
        iVar14 = 0;
        do {
          __this_02 = (UISliderNetStage_UIStageIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
          UISliderNetStage.UIStageIcon::_ctor(__this_02,(void *)0x0);
          pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
          UIImage::_ctor(pUVar16,(void *)0x0);
          __this_06 = pUVar11;
          if (__this_02 == (UISliderNetStage_UIStageIcon *)0x0) goto LAB_001cdd18;
          __this_02->m_background = pUVar16;
          __this_06 = (UIImage *)pUVar11[3].m_Rect.m_Height;
          iVar17 = ___modsi3(iVar14,pUVar11[2].m_ClipRect.m_XMin);
          if (__this_06 == (UIImage *)0x1) {
            if (pUVar16 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar26 = 4;
          }
          else if (__this_06 == (UIImage *)0x2) {
            if (pUVar16 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar26 = 5;
          }
          else {
            if (pUVar16 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar26 = 6;
          }
          UIImage::AddObject(pUVar16,ui,iVar26,iVar17,(void *)0x0);
          pUVar16 = __this_02->m_background;
          __this_06 = (UIImage *)0x0;
          if (pUVar16 == (UIImage *)0x0) goto LAB_001cdd18;
          UVar29 = UIImage::GetObjectRect((UIImage *)(auStack_7c + 0x10),pUVar16);
          UIImage::set_Rect(pUVar16,UVar29,(void *)auStack_7c._16_4_);
          pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
          UIImage::_ctor(pUVar16,(void *)0x0);
          __this_02->m_Lock = pUVar16;
          __this_06 = (UIImage *)0x0;
          if (pUVar16 == (UIImage *)0x0) goto LAB_001cdd18;
          UIImage::AddObject(pUVar16,ui,0,0x60,(void *)0x0);
          pUVar16 = __this_02->m_Lock;
          __this_06 = (UIImage *)0x0;
          if (pUVar16 == (UIImage *)0x0) goto LAB_001cdd18;
          UVar29 = UIImage::GetObjectRect((UIImage *)auStack_7c,pUVar16);
          UIImage::set_Rect(pUVar16,UVar29,(void *)auStack_7c._0_4_);
          __this_02->m_bLock = false;
          fVar18 = pUVar11[3].m_Rect.m_Height;
          pvVar27 = extraout_r3_04;
          if (fVar18 == 1.4013e-45) {
            iVar26 = *(int *)puVar2;
            if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar26 = *(int *)puVar2;
              pvVar27 = extraout_r3_05;
            }
            if (*(int *)(*(int *)(iVar26 + 0x50) + 0x50) <= iVar17) {
LAB_001cdace:
              fVar18 = pUVar11[3].m_Rect.m_Height;
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            __this_06 = pUVar11;
            if (pGVar9 == (GameApp *)0x0) goto LAB_001cdd18;
            __this_03 = GameApp::GetUserState(pGVar9,(void *)0x0);
            if (__this_03 == (UserState *)0x0) goto LAB_001cdd18;
            piVar19 = UserState::GetStageState(__this_03,(void *)0x0);
            if (piVar19 == (int *)0x0) goto LAB_001cdd18;
            pvVar27 = extraout_r3_06;
            if (*(char *)((int)piVar19 +
                         iVar17 * *(int *)(*piVar19 + 0x80) * *(int *)(piVar19[2] + 8) + 0x10) !=
                '\0') goto LAB_001cdace;
LAB_001cdb00:
            __this_02->m_bLock = true;
          }
          else {
LAB_001cdad2:
            if (fVar18 == 1.26117e-44) {
              iVar26 = *(int *)puVar3;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)puVar3;
                pvVar27 = extraout_r3_07;
              }
              bVar6 = IsUnlockMapForVS(*(CreateRoomUI **)(iVar26 + 0x50),iVar17,
                                       (*(CreateRoomUI **)(iVar26 + 0x50))->rankLowerMaskImg,pvVar27
                                      );
              if (!bVar6) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id((UIControl *)__this_02,iVar17,(void *)0x0);
          __this_06 = pUVar11;
          if (__this_02->m_background == (UIImage *)0x0) goto LAB_001cdd18;
          UVar29 = UIImage::get_Rect((UIImage *)(auStack_9c + 0x10),__this_02->m_background);
          UISliderNetStage.UIStageIcon::set_Rect(__this_02,UVar29,(void *)auStack_9c._16_4_);
          func_0x00e97d5c(&fStack_3c,0xe,__this_02);
          (*(code *)*puStack_38)(fStack_3c);
          if (pUVar11[2].m_Rect.m_Width == 0.0) goto LAB_001cdd18;
          func_0x00e97d5c(&fStack_3c,0x11);
          (*(code *)*puStack_38)(fStack_3c,__this_02);
          iVar14 = iVar14 + 1;
        } while (iVar14 < (int)fVar23);
      }
      __this_06 = pUVar11;
      if (ui != (UnitUI *)0x0) {
        UVar29 = UnitUI::GetModulePositionRect((UnitUI *)auStack_9c,(int)ui,0,0,(void *)0x2c);
        pvStack_4c = (void *)auStack_9c._0_4_;
        pvStack_48 = (void *)auStack_9c._4_4_;
        pUStack_44 = (UIImage *)auStack_9c._8_4_;
        pFStack_40 = (Frame *)auStack_9c._12_4_;
        UVar29.m_XMin = UnityEngine.Rect::get_x(UVar29,&pvStack_4c);
        UVar29.m_YMin = (float)extraout_var._0_4_;
        UVar29.m_Width = (float)extraout_var._4_4_;
        UVar29.m_Height = (float)extraout_var._8_4_;
        __this_07.m_XMin = UnityEngine.Rect::get_y(UVar29,&pvStack_4c);
        __this_07.m_YMin = (float)extraout_var_00._0_4_;
        __this_07.m_Width = (float)extraout_var_00._4_4_;
        __this_07.m_Height = (float)extraout_var_00._8_4_;
        __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&pvStack_4c);
        __this_08.m_YMin = (float)extraout_var_01._0_4_;
        __this_08.m_Width = (float)extraout_var_01._4_4_;
        __this_08.m_Height = (float)extraout_var_01._8_4_;
        __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,&pvStack_4c);
        __this_09.m_YMin = (float)extraout_var_02._0_4_;
        __this_09.m_Width = (float)extraout_var_02._4_4_;
        __this_09.m_Height = (float)extraout_var_02._8_4_;
        UnityEngine.Rect::_ctor(__this_09,left,top,width,height,&pvStack_5c);
        pUVar12 = (UISliderNetStage *)pUVar11[2].m_Rect.m_Width;
        __this_06 = extraout_r0;
        if (pUVar12 != (UISliderNetStage *)0x0) {
          UISliderNetStage::SetClipRect(pUVar12,__this_09,pvStack_5c);
          pUVar16 = pUStack_54;
          pUVar12 = (UISliderNetStage *)pUVar11[2].m_Rect.m_Width;
          __this_06 = (UIImage *)0x0;
          if (pUVar12 != (UISliderNetStage *)0x0) {
            auVar30._4_12_ = __this_09._4_12_;
            auVar30._0_4_ = 0x43340000;
            uVar32 = FixedToFP(CONCAT44(fVar23,fVar23),0,0,0,0x20);
            uVar32 = FloatVectorMult(uVar32,auVar30._0_8_,2,0x20);
            rct.m_XMin = __this_09.m_Height;
            rct.m_YMin = (float)extraout_s4;
            rct.m_Height = (float)extraout_s6;
            rct.m_Width = (float)extraout_s5;
            UISliderNetStage::SetScroller
                      (pUVar12,(float)uVar32,(float)((ulonglong)uVar32 >> 0x20),__this_09.m_Width,
                       rct,(void *)0x0);
            __this_06 = (UIImage *)PTR_DAT_0127cb44;
            fVar23 = pUVar11[3].m_Rect.m_Height;
            if (fVar23 == 1.26117e-44) {
              iVar14 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)__this_06;
              }
              iVar14 = *(int *)(iVar14 + 0x50);
              iVar26 = *(int *)(iVar14 + 0x60);
              iVar17 = *(int *)(iVar14 + 100);
              bVar7 = ((char)iVar17 + (char)iVar26 + (char)*(undefined4 *)(iVar14 + 0x5c)) - 1;
              *(byte *)&pUVar11[2].m_ClipRect.m_YMin = bVar7;
              pUVar12 = (UISliderNetStage *)pUVar11[2].m_Rect.m_Width;
              __this_06 = pUVar16;
              if (pUVar12 != (UISliderNetStage *)0x0) {
                uVar24 = ((uint)bVar7 - iVar26) - iVar17;
                goto LAB_001cdd0a;
              }
            }
            else if (fVar23 == 2.8026e-45) {
              bVar7 = *(byte *)&pUVar11[2].m_ClipRect.m_YMin;
              pUVar12 = (UISliderNetStage *)pUVar11[2].m_Rect.m_Width;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pUVar12 != (UISliderNetStage *)0x0) {
                uVar24 = (uint)bVar7 - *(int *)(*(int *)(*(int *)__this_06 + 0x50) + 100);
                goto LAB_001cdd0a;
              }
            }
            else if (fVar23 == 1.4013e-45) {
              pUVar12 = (UISliderNetStage *)pUVar11[2].m_Rect.m_Width;
              __this_06 = pUVar16;
              if (pUVar12 != (UISliderNetStage *)0x0) {
                uVar24 = (uint)*(byte *)&pUVar11[2].m_ClipRect.m_YMin;
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar7 = *(byte *)&pUVar11[2].m_ClipRect.m_YMin;
              pUVar12 = (UISliderNetStage *)pUVar11[2].m_Rect.m_Width;
              iVar14 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)__this_06;
              }
              if (pUVar12 != (UISliderNetStage *)0x0) {
                uVar24 = ((uint)bVar7 - *(int *)(*(int *)(iVar14 + 0x50) + 0x60)) -
                         *(int *)(*(int *)(iVar14 + 0x50) + 100);
LAB_001cdd0a:
                UISliderNetStage::SetSelection(pUVar12,uVar24,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001cdd18:
  pCVar20 = (CreateRoomUI *)func_0x00e899f0();
  uStack_d8 = 0x1cdd1d;
  pvVar27 = (void *)0x141e2d4;
  ppiStack_dc = &piStack_1c;
  if (cRam0141e2d4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    cRam0141e2d4 = '\x01';
  }
  pvVar22 = (void *)0x0;
  pvVar25 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar31 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar23 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_148 = (void *)0x0;
  pvStack_144 = pvVar25;
  pvStack_140 = pvVar31;
  fStack_13c = fVar23;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pvVar27 = pRVar13->vUI;
  }
  pCVar28 = pCVar20;
  pUVar11 = (UIImage *)&pvStack_148;
  if (pRVar13 != (Res2DManager *)0x0 && pvVar27 != (void *)0x0) {
    if (*(uint *)((int)pvVar27 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_06 = (UIImage *)PTR_DAT_0127cb44;
    iVar14 = *(int *)((int)pvVar27 + 0x24);
    if (pCVar20->gameMode == 2) {
      iVar17 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)__this_06;
      }
      piVar19 = (int *)(*(int *)(iVar17 + 0x50) + 0x60);
    }
    else {
      iVar17 = *(int *)PTR_DAT_0127cb44;
      if (pCVar20->gameMode == 1) {
        if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)__this_06;
        }
        piVar19 = (int *)(*(int *)(iVar17 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)__this_06;
        }
        piVar19 = (int *)(*(int *)(iVar17 + 0x50) + 0x5c);
      }
    }
    pvVar27 = (void *)0x0;
    if (iVar14 != 0) {
      iVar17 = *piVar19;
      UVar29 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_178 + 0x20),iVar14,0,0,(void *)0x5f)
      ;
      pvStack_148 = (void *)auStack_178._32_4_;
      pvStack_144 = pvStack_154;
      pvStack_140 = pvStack_150;
      fStack_13c = fStack_14c;
      __this_10.m_XMin = UnityEngine.Rect::get_y(UVar29,(UIImage *)&pvStack_148);
      __this_10.m_YMin = (float)extraout_var_03._0_4_;
      __this_10.m_Width = (float)extraout_var_03._4_4_;
      __this_10.m_Height = (float)extraout_var_03._8_4_;
      UnityEngine.Rect::get_height(__this_10,(UIImage *)&pvStack_148);
      pvVar27 = extraout_r0_00;
      __this_06 = (UIImage *)(auStack_178 + 0x20);
      if (pCVar20->pageNavImg != (void *)0x0) {
        iVar14 = iVar17 * 0x20 + -0x20;
        uVar32 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,0x20);
        pvVar27 = (void *)0x0;
        uVar33 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
        uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),uVar32,2);
        uVar33 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
        uVar32 = FloatVectorSub(uVar32,uVar33,2,0x20);
        do {
          func_0x00e97d5c((UIImage *)&pvStack_138,0x14);
          iVar14 = (*(code *)*puStack_134)(pvStack_138);
          if (iVar14 <= (int)pvVar27) {
            pUVar11 = pCVar20->pageNavImg;
            __this_06 = pCVar20->selectStagePageImg;
            bVar7 = ConvertToUIIndex(pCVar20,pCVar20->stageIdx,method_01);
            pvVar27 = (void *)(uint)bVar7;
            pCVar28 = pCVar20;
            if (pUVar11 != (UIImage *)0x0) {
              func_0x00e97d5c(&pvStack_138,0x1f,pUVar11);
              pvVar22 = (void *)(*(code *)*puStack_134)(pvStack_138,pvVar27);
              if (pvVar22 != (void *)0x0) {
                UVar29 = UIImage::get_Rect((UIImage *)auStack_178,pvVar22);
                if (__this_06 != (UIImage *)0x0) {
                  UIImage::set_Rect(__this_06,UVar29,(void *)auStack_178._0_4_);
                  return;
                }
              }
            }
            break;
          }
          pCVar28 = pCVar20;
          __this_06 = (UIImage *)&pvStack_138;
          if (pCVar20->pageNavImg == (void *)0x0) break;
          func_0x00e97d5c((UIImage *)&pvStack_138,0x1f);
          pUVar16 = (UIImage *)(*(code *)*puStack_134)(pvStack_138,pvVar27);
          __this_11.m_YMin = (float)extraout_var_04._0_4_;
          __this_11.m_Width = (float)extraout_var_04._4_4_;
          __this_11.m_Height = (float)extraout_var_04._8_4_;
          __this_11.m_XMin = extraout_s0;
          __this_12.m_XMin = UnityEngine.Rect::get_x(__this_11,&pvStack_148);
          __this_12.m_YMin = (float)extraout_var_05._0_4_;
          __this_12.m_Width = (float)extraout_var_05._4_4_;
          __this_12.m_Height = (float)extraout_var_05._8_4_;
          __this_13.m_XMin = UnityEngine.Rect::get_height(__this_12,&pvStack_148);
          __this_13.m_YMin = (float)extraout_var_06._0_4_;
          __this_13.m_Width = (float)extraout_var_06._4_4_;
          __this_13.m_Height = (float)extraout_var_06._8_4_;
          uVar33 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0xbf000000bf000000,2,0x20
                                  );
          FloatVectorAdd(uVar32,uVar33,2);
          __this_14.m_XMin = UnityEngine.Rect::get_width(__this_13,&pvStack_148);
          __this_14.m_YMin = (float)extraout_var_07._0_4_;
          __this_14.m_Width = (float)extraout_var_07._4_4_;
          __this_14.m_Height = (float)extraout_var_07._8_4_;
          __this_15.m_XMin = UnityEngine.Rect::get_height(__this_14,&pvStack_148);
          __this_15.m_YMin = (float)extraout_var_08._0_4_;
          __this_15.m_Width = (float)extraout_var_08._4_4_;
          __this_15.m_Height = (float)extraout_var_08._8_4_;
          auStack_178._16_4_ = pvVar22;
          auStack_178._20_4_ = pvVar25;
          auStack_178._24_4_ = pvVar31;
          auStack_178._28_4_ = fVar23;
          UnityEngine.Rect::_ctor(__this_15,left_00,top_00,width_00,height_00,auStack_178 + 0x10);
          pCVar28 = (CreateRoomUI *)0x0;
          __this_06 = (UIImage *)0x0;
          pUVar11 = (UIImage *)&pvStack_138;
          if (pUVar16 == (UIImage *)0x0) break;
          UIImage::set_Rect(pUVar16,__this_15,(void *)auStack_178._16_4_);
          pCVar28 = pCVar20;
          if (pCVar20->pageNavImg == (void *)0x0) break;
          func_0x00e97d5c((UIImage *)&pvStack_138,0x1f);
          pUVar21 = (UIControl *)(*(code *)*puStack_134)(pvStack_138,pvVar27);
          __this_06 = (UIImage *)&pvStack_138;
          if (pUVar21 == (UIControl *)0x0) break;
          uVar32 = FloatVectorAdd(uVar32,0x4200000042000000,2);
          UIControl::set_Visible(pUVar21,(int)pvVar27 < iVar17,(void *)0x0);
          pvVar27 = (void *)((int)pvVar27 + 1);
        } while (pCVar20->pageNavImg != (void *)0x0);
      }
    }
  }
  iVar14 = func_0x00e899f0();
  uStackY_194 = 0x1cdfcb;
  pUStackY_1a8 = pUVar11;
  pvStackY_1a4 = pvVar27;
  pCStackY_1a0 = pCVar28;
  pUStackY_19c = __this_06;
  pppiStackY_198 = &ppiStack_dc;
  if (*(UIComboBox **)(iVar14 + 0x60) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar14 + 0x60),(void *)0x0);
    if (*(UIComboBox **)(iVar14 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::Clear(*(UIComboBox **)(iVar14 + 0x5c),(void *)0x0);
      if (*(UIComboBox **)(iVar14 + 100) != (UIComboBox *)0x0) {
        UIComboBox::Clear(*(UIComboBox **)(iVar14 + 100),(void *)0x0);
        if (*(UIComboBox **)(iVar14 + 0x68) != (UIComboBox *)0x0) {
          UIComboBox::Clear(*(UIComboBox **)(iVar14 + 0x68),(void *)0x0);
          if (*(UIComboBox **)(iVar14 + 0x6c) != (UIComboBox *)0x0) {
            UIComboBox::Clear(*(UIComboBox **)(iVar14 + 0x6c),(void *)0x0);
            if (*(UISliderNum **)(iVar14 + 0xc0) != (UISliderNum *)0x0) {
              UISliderNum::Clear(*(UISliderNum **)(iVar14 + 0xc0),(void *)0x0);
              if (*(UISliderNum **)(iVar14 + 0xc4) != (UISliderNum *)0x0) {
                UISliderNum::Clear(*(UISliderNum **)(iVar14 + 0xc4),(void *)0x0);
                iVar17 = *(int *)(iVar14 + 0xac);
                if (iVar17 != 0) {
                  for (uVar24 = 0; (int)uVar24 < (int)*(uint *)(iVar17 + 0xc); uVar24 = uVar24 + 1)
                  {
                    if (*(uint *)(iVar17 + 0xc) <= uVar24) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_04 = *(UISliderNum **)(iVar17 + 0x10 + uVar24 * 4);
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
  pvVar27 = pvStackY_1a4;
  pCVar20 = pCStackY_1a0;
  if (*(int *)(iVar14 + 0x34) != 0) {
    func_0x00e97d5c(&pCStackY_1a0,0x1f);
    (*pUStackY_19c->klass)(pCStackY_1a0);
    return;
  }
  uVar32 = func_0x00e899f0(iVar14,0);
  __this_05 = (UIMarquee_UINumIcon *)((ulonglong)uVar32 >> 0x20);
  pvStackY_1a4 = (void *)0x8927f;
  pvStackY_1b0 = pvVar27;
  pCStackY_1ac = pCVar20;
  pUStackY_1a8 = (UIImage *)&pppiStackY_198;
  if ((__this_05 == (UIMarquee_UINumIcon *)0x0) ||
     (UIMarquee.UINumIcon::SetParentEx(__this_05,(void *)uVar32,method_00),
     *(int *)((int)(void *)uVar32 + 0x3c) == 0)) {
    pUVar21 = (UIControl *)func_0x00e899f0();
    UIControl::set_Visible(pUVar21,true,(void *)0x0);
    pUVar21->m_Enable = true;
    return;
  }
  func_0x00e97d5c(&uStackY_1b8,0x16);
  (*(code *)*puStackY_1b4)(uStackY_1b8,__this_05);
  return;
}
