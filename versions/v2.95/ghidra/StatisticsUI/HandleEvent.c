// StatisticsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUI__HandleEvent (StatisticsUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x265a58

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::HandleEvent
               (StatisticsUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined *puVar4;
  char cVar5;
  bool bVar6;
  byte bVar7;
  AudioManager *pAVar8;
  UnityEngine_AudioClip *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Transform *pUVar12;
  System_Type *pSVar13;
  UnityEngine_Component *pUVar14;
  void *method_00;
  UnityEngine_AudioClip *pUVar15;
  UnityEngine_Object *pUVar16;
  System_String *pSVar17;
  UnityEngine_Component *pUVar18;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar19;
  undefined4 extraout_r0_00;
  int *piVar20;
  undefined4 uVar21;
  MessageBoxUI *__this_00;
  int iVar22;
  AudioManager *pAVar23;
  void *__this_01;
  Res2DManager *pRVar24;
  int iVar25;
  UIImage *pUVar26;
  UIMarquee *pUVar27;
  StatisticsUI *__this_02;
  UIControl *pUVar28;
  bool visible;
  System_String *extraout_r1;
  System_String *name;
  System_String *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_04;
  void *method_03;
  int iVar29;
  System_String *pSVar30;
  void *method_04;
  void *method_05;
  void *extraout_r1_05;
  void *method_06;
  void *extraout_r1_06;
  void *extraout_r2;
  System_String *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  System_String *extraout_r2_03;
  System_String *str2;
  System_String *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  System_String *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  System_String *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  System_String *extraout_r2_13;
  void *method_07;
  void *extraout_r2_14;
  System_String *extraout_r2_15;
  void *extraout_r2_16;
  void *extraout_r2_17;
  System_String *extraout_r2_18;
  void *method_08;
  void *extraout_r2_19;
  void *method_09;
  void *method_10;
  void *method_11;
  int extraout_r2_20;
  int extraout_r2_21;
  int extraout_r2_22;
  int extraout_r2_23;
  int extraout_r2_24;
  int extraout_r2_25;
  int extraout_r2_26;
  void *method_12;
  void *method_13;
  void *method_14;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  void *extraout_r3_03;
  int extraout_r3_04;
  int extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  uint uVar31;
  void **ppvVar32;
  void *pvVar33;
  int **ppiVar34;
  UnitUI *ui;
  int iVar35;
  undefined4 *puVar36;
  float fVar37;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 value_03;
  undefined8 extraout_var_09;
  undefined4 in_s2;
  undefined1 auVar38 [12];
  undefined8 extraout_var_10;
  ulonglong extraout_var_11;
  ulonglong extraout_var_12;
  undefined1 auVar39 [12];
  ulonglong extraout_var_13;
  undefined8 uVar40;
  undefined1 auStackY_6e0 [4];
  int iStackY_6dc;
  undefined1 auStackY_6d8 [4];
  undefined1 auStackY_6d4 [4];
  undefined4 uStackY_6d0;
  undefined *puStackY_6bc;
  undefined *puStackY_6b8;
  int ***pppiStackY_6b4;
  undefined *puStackY_6b0;
  undefined1 *puStackY_6ac;
  int **ppiStackY_648;
  undefined4 uStackY_644;
  undefined1 auStackY_640 [4];
  UnityEngine_GameObject *pUStackY_63c;
  undefined4 *puStackY_638;
  undefined4 *puStackY_634;
  undefined4 *puStackY_630;
  undefined4 uStackY_62c;
  undefined4 *puStackY_628;
  undefined4 uStackY_624;
  undefined4 *puStackY_620;
  undefined4 uStackY_61c;
  undefined4 *puStackY_618;
  undefined4 uStackY_614;
  undefined4 *puStackY_610;
  System_Collections_ArrayList *pSStackY_60c;
  int iStackY_608;
  undefined1 auStackY_604 [4];
  uint uStackY_600;
  undefined *puStackY_5ec;
  undefined *puStackY_5e8;
  int **ppiStackY_5e4;
  undefined *puStackY_5e0;
  undefined1 *puStackY_5dc;
  int *piStackY_570;
  undefined4 uStackY_56c;
  undefined4 uStack_554;
  int iStack_54c;
  int iStack_548;
  undefined4 uStack_544;
  System_String *pSStack_53c;
  undefined4 *puStack_520;
  int *piStack_51c;
  UnityEngine_AudioClip *pUStack_518;
  undefined4 *puStack_514;
  undefined4 *puStack_510;
  undefined4 uStack_50c;
  undefined4 *puStack_508;
  undefined4 uStack_504;
  undefined4 *puStack_500;
  undefined4 uStack_4fc;
  undefined4 *puStack_4f8;
  undefined8 uStack_4f4;
  UnityEngine_Component *pUStack_4ec;
  int iStack_4e8;
  undefined1 auStack_4e4 [4];
  undefined4 uStack_4e0;
  undefined *puStack_4cc;
  undefined *puStack_4c8;
  int **ppiStack_4c4;
  undefined *puStack_4c0;
  undefined1 *puStack_4bc;
  System_String *pSStack_4b0;
  void *pvStack_4ac;
  undefined4 uStack_4a8;
  int iStack_4a4;
  int *piStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  UnityEngine_Component *pUStack_434;
  char *pcStack_430;
  UnityEngine_AudioClip *pUStack_42c;
  undefined4 uStack_424;
  UnityEngine_AudioClip *pUStack_420;
  int iStack_41c;
  int iStack_418;
  undefined4 uStack_414;
  undefined4 auStack_410 [3];
  System_String *pSStack_404;
  System_String *pSStack_400;
  undefined4 *puStack_3fc;
  int *piStack_3f8;
  UnityEngine_AudioClip *pUStack_3f4;
  undefined4 *puStack_3f0;
  undefined4 *puStack_3ec;
  undefined4 uStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  undefined8 uStack_3d0;
  int iStack_3c8;
  undefined1 auStack_3c4 [4];
  void **ppvStack_3c0;
  undefined *puStack_3ac;
  undefined *puStack_3a8;
  int *piStack_3a4;
  undefined *puStack_3a0;
  undefined1 *puStack_39c;
  void *apvStack_390 [2];
  undefined4 uStack_388;
  int iStack_384;
  int aiStack_328 [4];
  System_String *pSStack_318;
  undefined4 *puStack_314;
  int *piStack_310;
  undefined4 *puStack_30c;
  System_String *pSStack_308;
  undefined4 *puStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  int iStack_2e8;
  undefined1 auStack_2e4 [4];
  uint uStack_2e0;
  undefined *puStack_2cc;
  undefined *puStack_2c8;
  int **ppiStack_2c4;
  undefined *puStack_2c0;
  undefined1 *puStack_2bc;
  int *piStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  UnityEngine_Transform UStack_248;
  UnityEngine_AudioClip *pUStack_238;
  undefined4 uStack_234;
  UnityEngine_AudioClip *pUStack_230;
  int iStack_22c;
  int aiStack_228 [2];
  undefined1 auStack_220 [12];
  System_String *pSStack_214;
  System_String *pSStack_210;
  undefined4 *puStack_20c;
  int *piStack_208;
  UnityEngine_AudioClip *pUStack_204;
  undefined4 *puStack_200;
  undefined4 *puStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  undefined8 uStack_1e0;
  int iStack_1d8;
  undefined1 auStack_1d4 [4];
  UnityEngine_GameObject *pUStack_1d0;
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  int **ppiStack_1b4;
  undefined *puStack_1b0;
  undefined1 *puStack_1ac;
  int *piStack_148;
  undefined4 uStack_144;
  UnityEngine_Transform UStack_13c;
  UnityEngine_AudioClip *pUStack_12c;
  undefined4 uStack_124;
  UnityEngine_AudioClip *pUStack_120;
  UnityEngine_GameObject *pUStack_11c;
  int aiStack_118 [2];
  undefined4 *puStack_100;
  int *piStack_fc;
  UnityEngine_AudioClip *pUStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined8 uStack_d4;
  System_String *pSStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  UnityEngine_GameObject *pUStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  undefined1 *puStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  undefined1 auStack_98 [8];
  void *pvStack_28;
  undefined4 *puStack_24;
  
  auVar38._4_4_ = lparam;
  auVar38._0_4_ = wparam;
  auVar38._8_4_ = in_s2;
  if (cRam0141ed1c == '\0') {
    uVar21 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar21;
    uVar21 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar21;
    uVar21 = func_0x00e8f1d0(0x496);
    auVar38._4_8_ = extraout_var_10;
    auVar38._0_4_ = extraout_s0_03;
    *(undefined4 *)PTR_DAT_0127f040 = uVar21;
    cRam0141ed1c = '\x01';
    method = extraout_r3_06;
  }
  StatisticsBaseUI::HandleEvent
            ((StatisticsBaseUI *)__this,control,command,auVar38._0_4_,auVar38._4_4_,method);
  if ((UIClickButton *)control == __this->skipBtn) {
    if ((__this->subState & 0xfe) == 4) {
      return;
    }
    __this->subState = 3;
    SetExpVisible(__this,true,method_09);
    SetComboVisible(__this,true,method_10);
    SetPickupVisible(__this,true,method_11);
    if (__this->userState != (UserState *)0x0) {
      UserState::SetCash(__this->userState,__this->totalCash,(void *)0x0);
      if (__this->userState != (UserState *)0x0) {
        UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
        CalcExp(__this,method_04);
        bVar6 = IsUnlockEquip(__this,method_05);
        __this->unlock = bVar6;
        if (__this->player != (Player *)0x0) {
          iVar22 = Player::GetMonsterCash(__this->player,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            iVar29 = Player::GetBossCash(__this->player,(void *)0x0);
            if (__this->player != (Player *)0x0) {
              pvVar33 = (void *)Player::GetBounsCash(__this->player,(void *)0x0);
              if (__this->player != (Player *)0x0) {
                iVar35 = Player::GetPickupCash(__this->player,(void *)0x0);
                __this->curMaxCash = (int)pvVar33 + iVar35 + iVar29 + iVar22;
                pSVar30 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
                if (pSVar30 != (System_String *)0x0) {
                  iVar22 = System.String::get_Length(pSVar30,(void *)0x0);
                  __this->curMarqueeIndex = iVar22;
                  pRVar24 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar24 != (Res2DManager *)0x0) {
                    pvVar33 = pRVar24->vUI;
                  }
                  if (pRVar24 != (Res2DManager *)0x0 && pvVar33 != (void *)0x0) {
                    iVar22 = extraout_r2_20;
                    if (*(uint *)((int)pvVar33 + 0xc) < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      auVar1._8_4_ = 0;
                      auVar1._0_8_ = extraout_var_11;
                      auVar38 = auVar1 << 0x20;
                      iVar22 = extraout_r2_21;
                    }
                    iVar35 = __this->curMarqueeIndex;
                    ui = *(UnitUI **)((int)pvVar33 + 0x4c);
                    iVar29 = 4;
                    do {
                      uVar31 = iVar29 - 4;
                      if ((int)uVar31 < 9 - iVar35) {
                        pvVar33 = __this->marqueeNum;
                        if (pvVar33 == (void *)0x0) goto LAB_0026a022;
                        if (*(uint *)((int)pvVar33 + 0xc) <= uVar31) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar22 = extraout_r2_22;
                        }
                        iVar25 = *(int *)((int)pvVar33 + iVar29 * 4);
                        if (iVar25 != 0) {
                          iVar22 = *(int *)(iVar25 + 0x3c);
                        }
                        if (iVar25 == 0 || iVar22 == 0) goto LAB_0026a022;
                        func_0x00e97d5c(&pvStack_28,0x1f);
                        iVar22 = (*(code *)*puStack_24)(pvStack_28,0);
                        auVar2._8_4_ = 0;
                        auVar2._0_8_ = extraout_var_12;
                        auVar38 = auVar2 << 0x20;
                        pUVar26 = (UIImage *)0x0;
                        if (iVar22 != 0) {
                          pUVar26 = *(UIImage **)(iVar22 + 0x3c);
                        }
                        if (iVar22 == 0 || pUVar26 == (UIImage *)0x0) goto LAB_0026a022;
                        UIImage::SetTexture(pUVar26,ui,1,0,(void *)0x0);
                        iVar22 = extraout_r2_23;
                      }
                      else {
                        auVar39._4_8_ = auVar38._4_8_;
                        auVar39._0_4_ = __this->curMarqueeIndex;
                        uVar40 = FixedToFP(auVar39._0_8_,0,0,0,0x20);
                        uVar21 = _powf(0x41200000,(int)uVar40);
                        uVar40 = FPToFixed(CONCAT44(uVar21,uVar21),0,0,3,0x20);
                        uVar21 = ___modsi3(__this->curMaxCash,(int)uVar40);
                        iVar22 = ___divsi3(uVar21,(int)uVar40 / 10);
                        pvVar33 = __this->marqueeNum;
                        if (pvVar33 == (void *)0x0) goto LAB_0026a022;
                        if (*(uint *)((int)pvVar33 + 0xc) <= uVar31) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar27 = *(UIMarquee **)((int)pvVar33 + iVar29 * 4);
                        if (pUVar27 == (UIMarquee *)0x0) goto LAB_0026a022;
                        UIMarquee::SetSelection(pUVar27,iVar22,(void *)0x0);
                        pvVar33 = __this->marqueeNum;
                        if (pvVar33 == (void *)0x0) goto LAB_0026a022;
                        if (*(uint *)((int)pvVar33 + 0xc) <= uVar31) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar27 = *(UIMarquee **)((int)pvVar33 + iVar29 * 4);
                        if (pUVar27 == (UIMarquee *)0x0) goto LAB_0026a022;
                        UIMarquee::Stop(pUVar27,(void *)0x0);
                        pvVar33 = __this->marqueeNum;
                        if (pvVar33 == (void *)0x0) goto LAB_0026a022;
                        iVar22 = extraout_r2_24;
                        if (*(uint *)((int)pvVar33 + 0xc) <= uVar31) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar22 = extraout_r2_25;
                        }
                        iVar25 = *(int *)((int)pvVar33 + iVar29 * 4);
                        if (iVar25 != 0) {
                          iVar22 = *(int *)(iVar25 + 0x3c);
                        }
                        if (iVar25 == 0 || iVar22 == 0) goto LAB_0026a022;
                        func_0x00e97d5c(&pvStack_28,0x1f);
                        iVar22 = (*(code *)*puStack_24)(pvStack_28,0);
                        auVar3._8_4_ = 0;
                        auVar3._0_8_ = extraout_var_13;
                        auVar38 = auVar3 << 0x20;
                        pUVar26 = (UIImage *)0x0;
                        if (iVar22 != 0) {
                          pUVar26 = *(UIImage **)(iVar22 + 0x3c);
                        }
                        if (iVar22 == 0 || pUVar26 == (UIImage *)0x0) goto LAB_0026a022;
                        UIImage::SetTexture(pUVar26,ui,1,10,(void *)0x0);
                        __this->curMarqueeIndex = __this->curMarqueeIndex + -1;
                        iVar22 = extraout_r2_26;
                      }
                      iVar25 = iVar29 + -3;
                      iVar29 = iVar29 + 1;
                    } while (iVar25 < 9);
                    if (__this->continueBtn != (UIClickButton *)0x0) {
                      UIControl::set_Enable((UIControl *)__this->continueBtn,true,(void *)0x0);
                      pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                      puVar4 = PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pAVar23 != (AudioManager *)0x0) {
                        AudioManager::PlaySound
                                  (pAVar23,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50)
                                   ,(void *)0x0);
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
    goto LAB_0026a022;
  }
  if ((UIClickButton *)control != __this->continueBtn) {
    __this_00 = __this->msgUI;
    if ((MessageBoxUI *)control != __this_00) {
      return;
    }
    if (__this_00 != (MessageBoxUI *)0x0) {
      bVar7 = MessageBoxUI::GetEventID(__this_00,(void *)0x0);
      puVar4 = PTR_DAT_0127e7f0;
      iVar22 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar22 = *(int *)puVar4;
      }
      iVar29 = *(int *)(iVar22 + 0x50);
      if (bVar7 == *(byte *)(iVar29 + 9)) {
        pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar23 != (AudioManager *)0x0) &&
           (AudioManager::PlaySound
                      (pAVar23,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0
                      ), __this->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&pvStack_28,0xd);
          (*(code *)*puStack_24)(pvStack_28);
          if (__this->stateMgr != (UIStateManager *)0x0) {
            func_0x00e97d5c(&pvStack_28,7);
            (*(code *)*puStack_24)(pvStack_28);
            if (command == 10) {
              __this_01 = *(void **)PTR_DAT_0127ccd8;
              pvVar33 = extraout_r3_07;
              if (((*(byte *)((int)__this_01 + 0xad) & 1) != 0) &&
                 (*(int *)((int)__this_01 + 0x60) == 0)) {
                __this_01 = (void *)func_0x00e97f1c();
                pvVar33 = extraout_r3_08;
              }
              UIConstant::GotoShopAndCustomize(__this_01,1,4,pvVar33);
              if (__this->userState == (UserState *)0x0) goto LAB_0026a022;
              __this->userState->bGotoIAP = true;
              pSVar30 = *(System_String **)PTR_DAT_0127e698;
            }
            else {
              pSVar30 = *(System_String **)PTR_DAT_0127f040;
            }
            UnityEngine.Application::LoadLevel((void *)0x0,pSVar30,(void *)0x0);
            return;
          }
        }
      }
      else {
        if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar29 = *(int *)(*(int *)puVar4 + 0x50);
        }
        if (bVar7 != *(byte *)(iVar29 + 0x18)) {
          return;
        }
        pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar23 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar23,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
          if (command != 9) {
            return;
          }
          if (__this->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(&pvStack_28,0xd);
            (*(code *)*puStack_24)(pvStack_28);
            return;
          }
        }
      }
    }
    goto LAB_0026a022;
  }
  bVar7 = __this->subState;
  if (bVar7 == 5) {
LAB_00269fd0:
    Exit(__this,method_03);
  }
  else if (bVar7 == 4) {
    if (__this->unlockStage == false) goto LAB_00269fd0;
    __this->subState = 5;
    SetUnlockEquipPanel(__this,false,method_09);
    pvVar33 = extraout_r1_05;
LAB_00269ef8:
    UnlockStage(__this,pvVar33);
  }
  else if (bVar7 == 3) {
    if (__this->unlock == false) {
      if (__this->unlockStage == false) goto LAB_00269fd0;
      __this->subState = 5;
      SetStatisticsPanel(__this,false,method_09);
      pvVar33 = extraout_r1_06;
      goto LAB_00269ef8;
    }
    __this->subState = 4;
    SetStatisticsPanel(__this,false,method_09);
    UnlockEquip(__this,method_06);
  }
  pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar4 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pAVar23 == (AudioManager *)0x0) {
LAB_0026a022:
    __this_02 = (StatisticsUI *)func_0x00e899f0();
    SetExpVisible(__this_02,visible,method_12);
    SetComboVisible(__this_02,visible,method_13);
    SetPickupVisible(__this_02,visible,method_14);
    if (__this_02->cashImg != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this_02->cashImg,visible,(void *)0x0);
      pvVar33 = __this_02->cashMarqueeImg;
      if (pvVar33 != (void *)0x0) {
        for (uVar31 = 0; (int)uVar31 < (int)*(uint *)((int)pvVar33 + 0xc); uVar31 = uVar31 + 1) {
          if (*(uint *)((int)pvVar33 + 0xc) <= uVar31) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar28 = *(UIControl **)((int)pvVar33 + uVar31 * 4 + 0x10);
          if (pUVar28 == (UIControl *)0x0) goto LAB_0026a0ee;
          UIControl::set_Visible(pUVar28,visible,(void *)0x0);
        }
        pvVar33 = __this_02->marqueeNum;
        if (pvVar33 != (void *)0x0) {
          for (uVar31 = 0; (int)uVar31 < (int)*(uint *)((int)pvVar33 + 0xc); uVar31 = uVar31 + 1) {
            if (*(uint *)((int)pvVar33 + 0xc) <= uVar31) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar28 = *(UIControl **)((int)pvVar33 + uVar31 * 4 + 0x10);
            if (pUVar28 == (UIControl *)0x0) goto LAB_0026a0ee;
            UIControl::set_Visible(pUVar28,visible,(void *)0x0);
          }
          pvVar33 = __this_02->cashMarqueeMaskImg;
          if (pvVar33 != (void *)0x0) {
            uVar31 = 0;
            while( true ) {
              if ((int)*(uint *)((int)pvVar33 + 0xc) <= (int)uVar31) {
                return;
              }
              if (*(uint *)((int)pvVar33 + 0xc) <= uVar31) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar28 = *(UIControl **)((int)pvVar33 + uVar31 * 4 + 0x10);
              if (pUVar28 == (UIControl *)0x0) break;
              UIControl::set_Visible(pUVar28,visible,(void *)0x0);
              uVar31 = uVar31 + 1;
            }
          }
        }
      }
    }
LAB_0026a0ee:
    func_0x00e899f0();
    return;
  }
  pSVar30 = (System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50);
  pvVar33 = (void *)0x0;
  pAVar8 = (AudioManager *)(uint)bRam0141c428;
  if (pAVar8 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar8 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar8;
    pvVar33 = extraout_r2;
  }
  pUVar9 = AudioManager::LoadSound(pAVar8,pSVar30,pvVar33);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar30 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar30,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar30,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar23,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar23,(void *)0x0)
        ;
        if ((pUVar12 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)&pvStack_28,pUVar12),
           pUVar11 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_position(pUVar11,value,pvStack_28);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar14 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
          if (((pUVar14 != (UnityEngine_Component *)0x0) &&
              (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar14 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar14,pUVar9,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value.x,(void *)pAVar23->soundVolume);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,pAVar23->bMuteSound,(void *)0x0);
            fVar37 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar10,fVar37,method_00);
            return;
          }
        }
      }
    }
  }
  uStack_d4 = func_0x00e899f0();
  cVar5 = cRam0141c40c;
  puStack_a4 = auStack_98 + 100;
  puStack_9c = (undefined1 *)(aiStack_118 + 2);
  pUVar10 = (UnityEngine_GameObject *)&UNK_01257bf4;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257bf4;
  puStack_a0 = &UNK_00064545;
  pSStack_cc = extraout_r2_00;
  pAVar8 = (AudioManager *)func_0x00e0bfbc(auStack_c4);
  pvVar33 = extraout_r2_01;
  uVar40 = uStack_d4;
  if (cVar5 == '\0') {
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    pUVar10 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar8 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar8;
    pvVar33 = extraout_r2_02;
    uVar40 = uStack_d4;
  }
  uStack_d4._4_4_ = (System_String *)((ulonglong)uVar40 >> 0x20);
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar8,uStack_d4._4_4_,pvVar33);
  uStack_d4 = uVar40;
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_d4,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_dc,4);
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_c8 = (*(code *)*puStack_d8)(uStack_dc);
    if (iStack_c8 == 0) {
      pUStack_c0 = (UnityEngine_GameObject *)0xc;
      uVar40 = func_0x00e899f0();
    }
    else {
      pUVar10 = (UnityEngine_GameObject *)0xd;
      uVar40 = CONCAT44(PTR_DAT_0127c754,&uStack_e4);
      puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_fc = (int *)PTR_DAT_0127c380;
      puStack_100 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_f8 = pUVar15;
    }
    do {
      pUStack_c0 = pUVar10;
      func_0x00e97d9c((int)uVar40,1,*(undefined4 *)((ulonglong)uVar40 >> 0x20),iStack_c8);
      pUStack_c0 = (UnityEngine_GameObject *)0xe;
      iVar22 = (*(code *)*puStack_e0)(uStack_e4);
      if (iVar22 == 0) {
        iVar22 = 0x6d;
        goto LAB_0006457c;
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_ec,0,*puStack_f0,iStack_c8);
      pUStack_c0 = (UnityEngine_GameObject *)0x2;
      uVar21 = (*(code *)*puStack_e8)(uStack_ec);
      pUStack_c0 = (UnityEngine_GameObject *)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_f4);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        pUStack_c0 = (UnityEngine_GameObject *)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x5;
      pSVar30 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_f8;
      if (pUStack_f8 == (UnityEngine_AudioClip *)0x0) {
        pUStack_c0 = (UnityEngine_GameObject *)0x6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x7;
      pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_fc + 0xad) & 1) != 0) && (*(int *)(*piStack_fc + 0x60) == 0)) {
        pUStack_c0 = (UnityEngine_GameObject *)0x8;
        func_0x00e97f1c();
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x9;
      pSVar17 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_100,pSVar17,pSStack_cc,(void *)0x0)
      ;
      if (pSVar30 == (System_String *)0x0) {
        pUStack_c0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar17 = extraout_r1;
        pSVar30 = extraout_r2_03;
      }
      pUStack_c0 = (UnityEngine_GameObject *)0xb;
      bVar6 = System.String::Equals(pSVar30,pSVar17,(void *)0x0);
      uVar40 = CONCAT44(puStack_f0,&uStack_e4);
      pUVar10 = (UnityEngine_GameObject *)0xd;
    } while (!bVar6);
    iVar22 = 0x75;
LAB_0006457c:
    puVar4 = PTR_DAT_0127c314;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    iVar29 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    uVar40 = uStack_d4;
    if (iVar29 != 0) {
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)puVar4);
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_d8)(uStack_dc);
      uVar40 = uStack_d4;
    }
    uStack_d4._4_4_ = (System_String *)((ulonglong)uVar40 >> 0x20);
    uStack_d4._0_4_ = (AudioManager *)uVar40;
    if ((iVar22 == 0x6d) || (iVar22 != 0x75)) {
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySound
                ((AudioManager *)uStack_d4,uStack_d4._4_4_,pSStack_cc,(void *)0xffffffff);
      uStack_d4 = uVar40;
      uVar40 = uStack_d4;
    }
    uStack_d4 = uVar40;
    func_0x00e0bfa4(auStack_c4);
    return;
  }
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(pAVar23);
  aiStack_118[0] = extraout_r3 << 4;
  pUVar14 = (UnityEngine_Component *)((int)pUVar15 * 0x80);
  aiStack_118[1] = 0x64617;
  uStack_124 = 0xffffffff;
  pAVar8 = (AudioManager *)(uint)bRam0141c42c;
  pSVar30 = str2;
  UStack_13c.m_UnityRuntimeReferenceData.cachedPtr = pAVar23;
  pUStack_12c = pUVar9;
  pUStack_120 = pUVar15;
  pUStack_11c = pUVar10;
  if (pAVar8 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar8 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar8;
    pSVar30 = extraout_r2_04;
  }
  pUVar9 = AudioManager::LoadSound(pAVar8,name,pSVar30);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar30 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar30,str2,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar30,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_13c,pUVar12);
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar11,value_00,UStack_13c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_00;
              value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar13 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar18 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
            if (((pUVar18 != (UnityEngine_Component *)0x0) &&
                (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar18 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar18,pUVar9,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar18,value_00.x,pUVar14[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar18,*(bool *)&pUVar14[1].klass,(void *)0x0);
              fVar37 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,fVar37,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_1e0 = func_0x00e899f0();
  cVar5 = cRam0141c410;
  uStack_144 = 0x64841;
  ppiStack_1b4 = &piStack_148;
  puStack_1ac = auStack_220;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  puStack_1b8 = &UNK_01257c1c;
  puStack_1b0 = &UNK_00064a6b;
  piStack_148 = aiStack_118;
  pAVar23 = (AudioManager *)func_0x00e0bfbc(auStack_1d4);
  pvVar33 = extraout_r2_05;
  uVar40 = uStack_1e0;
  if (cVar5 == '\0') {
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    pUVar10 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar23 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar23;
    pvVar33 = extraout_r2_06;
    uVar40 = uStack_1e0;
  }
  uStack_1e0._4_4_ = (System_String *)((ulonglong)uVar40 >> 0x20);
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar23,uStack_1e0._4_4_,pvVar33);
  uStack_1e0 = uVar40;
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_1e0,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_1e8,4);
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e4)(uStack_1e8);
    if (iStack_1d8 == 0) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xc;
      uVar40 = func_0x00e899f0();
    }
    else {
      pUVar10 = (UnityEngine_GameObject *)0xd;
      uVar40 = CONCAT44(PTR_DAT_0127c754,&uStack_1f0);
      puStack_1fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_200 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_208 = (int *)PTR_DAT_0127c380;
      puStack_20c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_204 = pUVar15;
    }
    do {
      pUStack_1d0 = pUVar10;
      func_0x00e97d9c((int)uVar40,1,*(undefined4 *)((ulonglong)uVar40 >> 0x20),iStack_1d8);
      pUStack_1d0 = (UnityEngine_GameObject *)0xe;
      iVar22 = (*(code *)*puStack_1ec)(uStack_1f0);
      if (iVar22 == 0) {
        iVar22 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_1f8,0,*puStack_1fc,iStack_1d8);
      pUStack_1d0 = (UnityEngine_GameObject *)0x2;
      uVar21 = (*(code *)*puStack_1f4)(uStack_1f8);
      pUStack_1d0 = (UnityEngine_GameObject *)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_200);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        pUStack_1d0 = (UnityEngine_GameObject *)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x5;
      pSStack_210 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_204;
      if (pUStack_204 == (UnityEngine_AudioClip *)0x0) {
        pUStack_1d0 = (UnityEngine_GameObject *)0x6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x7;
      pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_208 + 0xad) & 1) != 0) && (*(int *)(*piStack_208 + 0x60) == 0)) {
        pUStack_1d0 = (UnityEngine_GameObject *)0x8;
        pSStack_214 = pSVar30;
        func_0x00e97f1c();
        pSVar30 = pSStack_214;
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x9;
      pSVar30 = System.String::Concat((void *)0x0,(System_String *)*puStack_20c,pSVar30,(void *)0x0)
      ;
      pSVar17 = pSStack_210;
      if (pSStack_210 == (System_String *)0x0) {
        pUStack_1d0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar30 = extraout_r1_00;
        pSVar17 = extraout_r2_07;
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0xb;
      bVar6 = System.String::Equals(pSVar17,pSVar30,(void *)0x0);
      uVar40 = CONCAT44(puStack_1fc,&uStack_1f0);
      pUVar10 = (UnityEngine_GameObject *)0xd;
    } while (!bVar6);
    iVar22 = 0x73;
LAB_00064aa2:
    puVar4 = PTR_DAT_0127c314;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    iVar29 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar40 = uStack_1e0;
    if (iVar29 != 0) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_1e8,0,*(undefined4 *)puVar4);
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_1e4)(uStack_1e8);
      uVar40 = uStack_1e0;
    }
    uStack_1e0._4_4_ = (System_String *)((ulonglong)uVar40 >> 0x20);
    uStack_1e0._0_4_ = (AudioManager *)uVar40;
    if ((iVar22 == 0x6c) || (iVar22 != 0x73)) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_1e0,uStack_1e0._4_4_,(void *)0xffffffff);
      uStack_1e0 = uVar40;
      uVar40 = uStack_1e0;
    }
    uStack_1e0 = uVar40;
    func_0x00e0bfa4(auStack_1d4);
    return;
  }
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  uVar40 = func_0x00047c54(pUVar14);
  pUVar18 = (UnityEngine_Component *)uVar40;
  aiStack_228[0] = (extraout_r3_00 + 0xa2) * 0x10;
  iStack_22c = (extraout_r3_00 + 0xa2) * 0x80;
  aiStack_228[1] = 0x64b3b;
  uStack_234 = 0xffffffff;
  pAVar23 = (AudioManager *)(uint)bRam0141c430;
  pvVar33 = extraout_r2_08;
  UStack_248.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStack_238 = pUVar9;
  pUStack_230 = pUVar15;
  if (pAVar23 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar23 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar23;
    pvVar33 = extraout_r2_09;
  }
  pUVar9 = AudioManager::LoadSound(pAVar23,(System_String *)((ulonglong)uVar40 >> 0x20),pvVar33);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar30 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar30,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar30,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          value_01 = UnityEngine.Transform::get_position(&UStack_248,pUVar12);
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            uStack_24c = 0;
            UnityEngine.Transform::set_position(pUVar11,value_01,UStack_248.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_01.x = (float)func_0x00e97f1c();
              value_01.y = (float)(int)extraout_var_01;
              value_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            }
            pSVar13 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar14 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
            if (((pUVar14 != (UnityEngine_Component *)0x0) &&
                (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar14 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar14,pUVar9,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar14,value_01.x,pUVar18[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar14,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar18[1].klass,(void *)0x0);
              fVar37 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,fVar37,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar40 = func_0x00e899f0();
  pSStack_308 = (System_String *)((ulonglong)uVar40 >> 0x20);
  uStack_250 = 0x64d65;
  ppiStack_2c4 = &piStack_254;
  puStack_2bc = (undefined1 *)(aiStack_328 + 2);
  uVar31 = (uint)bRam0141c414;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  puStack_2c8 = &UNK_01257c44;
  puStack_2c0 = &UNK_00064f69;
  piStack_254 = aiStack_228;
  func_0x00e0bfbc(auStack_2e4);
  if (uVar31 == 0) {
    uVar31 = 0xffffffff;
    uStack_2e0 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    uStack_2e0 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    pUVar18 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    uStack_2e0 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uStack_2e0 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    uStack_2e0 = 0xffffffff;
    uVar21 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
  }
  uStack_2e0 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar40,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    uStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2f0,4);
    uStack_2e0 = 0xffffffff;
    iStack_2e8 = (*(code *)*puStack_2ec)(uStack_2f0);
    if (iStack_2e8 == 0) {
      uStack_2e0 = 10;
      uVar40 = func_0x00e899f0();
    }
    else {
      uVar31 = 0xb;
      uVar40 = CONCAT44(PTR_DAT_0127c754,&uStack_2f8);
      puStack_304 = (undefined4 *)PTR_DAT_0127c754;
      puStack_30c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_310 = (int *)PTR_DAT_0127c380;
      puStack_314 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_2e0 = uVar31;
      func_0x00e97d9c((int)uVar40,1,*(undefined4 *)((ulonglong)uVar40 >> 0x20),iStack_2e8);
      uStack_2e0 = 0xc;
      iVar22 = (*(code *)*puStack_2f4)(uStack_2f8);
      if (iVar22 == 0) break;
      uStack_2e0 = 1;
      func_0x00e97d9c(&uStack_300,0,*puStack_304,iStack_2e8);
      uStack_2e0 = 2;
      uVar21 = (*(code *)*puStack_2fc)(uStack_300);
      uStack_2e0 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_30c);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStack_2e0 = 4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_2e0 = 5;
      pSStack_318 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      if (((*(byte *)(*piStack_310 + 0xad) & 1) != 0) && (*(int *)(*piStack_310 + 0x60) == 0)) {
        uStack_2e0 = 6;
        func_0x00e97f1c();
      }
      uStack_2e0 = 7;
      pSVar30 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_314,pSStack_308,(void *)0x0);
      pSVar17 = pSStack_318;
      if (pSStack_318 == (System_String *)0x0) {
        uStack_2e0 = 8;
        func_0x00e899f0();
        pSVar30 = extraout_r1_01;
        pSVar17 = extraout_r2_10;
      }
      uStack_2e0 = 9;
      bVar6 = System.String::Equals(pSVar17,pSVar30,(void *)0x0);
      uVar40 = CONCAT44(puStack_304,&uStack_2f8);
      uVar31 = 0xb;
    } while (!bVar6);
    puVar4 = PTR_DAT_0127c314;
    uStack_2e0 = 0xffffffff;
    iVar22 = func_0x00e91ac4(iStack_2e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar22 != 0) {
      uStack_2e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2f0,0,*(undefined4 *)puVar4);
      uStack_2e0 = 0xffffffff;
      (*(code *)*puStack_2ec)(uStack_2f0);
    }
    func_0x00e0bfa4(auStack_2e4);
    return;
  }
  uStack_2e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_2e0 = 0xffffffff;
  uStack_3d0 = func_0x00047c54(pUVar18);
  cVar5 = cRam0141c418;
  aiStack_328[0] = extraout_r3_01 << 4;
  apvStack_390[0] = (void *)(uVar31 << 6);
  aiStack_328[1] = 0x6503b;
  piStack_3a4 = aiStack_328;
  puStack_39c = (undefined1 *)auStack_410;
  iStack_384 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar32 = apvStack_390;
  uStack_388 = aiStack_328[2];
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  puStack_3a8 = &UNK_01257c68;
  puStack_3a0 = &UNK_00065291;
  pAVar23 = (AudioManager *)func_0x00e0bfbc(auStack_3c4);
  pvVar33 = extraout_r2_11;
  uVar40 = uStack_3d0;
  if (cVar5 == '\0') {
    ppvStack_3c0 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    ppvStack_3c0 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    ppvStack_3c0 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    ppvStack_3c0 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    ppvStack_3c0 = (void **)0xffffffff;
    pAVar23 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar23;
    pvVar33 = extraout_r2_12;
    uVar40 = uStack_3d0;
  }
  uStack_3d0._4_4_ = (System_String *)((ulonglong)uVar40 >> 0x20);
  ppvStack_3c0 = (void **)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar23,uStack_3d0._4_4_,pvVar33);
  uStack_3d0 = uVar40;
  ppvStack_3c0 = (void **)0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_3d0,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    ppvStack_3c0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_3d8,4);
    ppvStack_3c0 = (void **)0xffffffff;
    iStack_3c8 = (*(code *)*puStack_3d4)(uStack_3d8);
    if (iStack_3c8 == 0) {
      ppvStack_3c0 = (void **)0xc;
      uVar40 = func_0x00e899f0();
    }
    else {
      ppvVar32 = (void **)0xd;
      uVar40 = CONCAT44(PTR_DAT_0127c754,&uStack_3e0);
      puStack_3ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_3f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3f8 = (int *)PTR_DAT_0127c380;
      puStack_3fc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_3f4 = pUVar15;
    }
    do {
      ppvStack_3c0 = ppvVar32;
      func_0x00e97d9c((int)uVar40,1,*(undefined4 *)((ulonglong)uVar40 >> 0x20),iStack_3c8);
      ppvStack_3c0 = (void **)0xe;
      iVar22 = (*(code *)*puStack_3dc)(uStack_3e0);
      if (iVar22 == 0) goto LAB_0006535a;
      ppvStack_3c0 = (void **)0x1;
      func_0x00e97d9c(&uStack_3e8,0,*puStack_3ec,iStack_3c8);
      ppvStack_3c0 = (void **)0x2;
      uVar21 = (*(code *)*puStack_3e4)(uStack_3e8);
      ppvStack_3c0 = (void **)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_3f0);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        ppvStack_3c0 = (void **)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_3c0 = (void **)0x5;
      pSStack_400 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_3f4;
      if (pUStack_3f4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_3c0 = (void **)0x6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_3c0 = (void **)0x7;
      pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_3f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_3f8 + 0x60) == 0)) {
        ppvStack_3c0 = (void **)0x8;
        pSStack_404 = pSVar30;
        func_0x00e97f1c();
        pSVar30 = pSStack_404;
      }
      ppvStack_3c0 = (void **)0x9;
      pSVar30 = System.String::Concat((void *)0x0,(System_String *)*puStack_3fc,pSVar30,(void *)0x0)
      ;
      pSVar17 = pSStack_400;
      if (pSStack_400 == (System_String *)0x0) {
        ppvStack_3c0 = (void **)0xa;
        func_0x00e899f0();
        pSVar30 = extraout_r1_02;
        pSVar17 = extraout_r2_13;
      }
      ppvStack_3c0 = (void **)0xb;
      bVar6 = System.String::Equals(pSVar17,pSVar30,(void *)0x0);
      uVar40 = CONCAT44(puStack_3ec,&uStack_3e0);
      ppvVar32 = (void **)0xd;
    } while (!bVar6);
    iVar22 = 0x74;
    while( true ) {
      puVar4 = PTR_DAT_0127c314;
      iVar35 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_3c0 = (void **)0xffffffff;
      iVar29 = func_0x00e91ac4(iStack_3c8,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_02;
      pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      pos.x = extraout_s0;
      uVar40 = uStack_3d0;
      if (iVar29 != 0) {
        ppvStack_3c0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_3d8,0,*(undefined4 *)puVar4);
        ppvStack_3c0 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_3d4)(uStack_3d8);
        pos.y = (float)(int)extraout_var_03;
        pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        uVar40 = uStack_3d0;
      }
      uStack_3d0._4_4_ = (System_String *)((ulonglong)uVar40 >> 0x20);
      uStack_3d0._0_4_ = (AudioManager *)uVar40;
      if ((iVar22 == 0x6c) || (iVar22 != 0x74)) {
        ppvStack_3c0 = (void **)0xffffffff;
        auStack_410[0] = uStack_388;
        AudioManager::PlaySoundAt((AudioManager *)uStack_3d0,uStack_3d0._4_4_,pos,apvStack_390[0]);
        uStack_3d0 = uVar40;
        uVar40 = uStack_3d0;
      }
      uStack_3d0 = uVar40;
      func_0x00e0bfa4(auStack_3c4);
      if (iVar35 == iStack_384) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar22 = 0x6c;
    }
    return;
  }
  ppvStack_3c0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_3c0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_3c0 = (void **)0xffffffff;
  uVar40 = func_0x00047c54(&cRam0141c418);
  pUStack_434 = (UnityEngine_Component *)uVar40;
  iStack_418 = extraout_r3_02 << 4;
  iStack_41c = extraout_r3_02 << 7;
  uStack_414 = 0x65399;
  uStack_424 = 0xffffffff;
  pcStack_430 = &cRam0141c418;
  pAVar23 = (AudioManager *)(uint)bRam0141c420;
  pvVar33 = method_07;
  pUStack_42c = pUVar9;
  pUStack_420 = pUVar15;
  if (pAVar23 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar23 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar23;
    pvVar33 = extraout_r2_14;
  }
  pUVar9 = AudioManager::LoadSound(pAVar23,(System_String *)((ulonglong)uVar40 >> 0x20),pvVar33);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar30 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar30,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_04;
    value_02.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    value_02.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar10,pSVar30,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUStack_434,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          uStack_438 = 0;
          UnityEngine.Transform::set_position(pUVar11,value_02,method_07);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_05;
            value_02.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar14 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
          if (((pUVar14 != (UnityEngine_Component *)0x0) &&
              (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar14 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar14,pUVar9,(void *)0x0)
            ;
            pUVar18 = pUStack_434;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value_02.x,pUStack_434[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar14,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar18[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar14,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
            puVar36 = auStack_410;
            uVar21 = extraout_r0;
            uStack_554 = uStack_424;
            pUVar9 = pUStack_420;
            iStack_54c = iStack_41c;
            iVar22 = iStack_418;
            uVar19 = uStack_414;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_4f4 = func_0x00e899f0();
  uVar21 = uStack_438;
  cVar5 = cRam0141c41c;
  uStack_43c = 0x655c9;
  ppiStack_4c4 = &piStack_440;
  puStack_4bc = auStack_4e4 + -0x5c;
  iStack_4a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_4a8 = uStack_438;
  pUStack_4ec = pUStack_434;
  puStack_4cc = PTR____gxx_personality_sj0_0127c070;
  puStack_4c8 = &UNK_01257c90;
  puStack_4c0 = &UNK_00065821;
  pSStack_4b0 = extraout_r2_15;
  pvStack_4ac = extraout_r3_03;
  piStack_440 = &iStack_418;
  pAVar23 = (AudioManager *)func_0x00e0bfbc(auStack_4e4);
  pvVar33 = extraout_r2_16;
  uVar40 = uStack_4f4;
  if (cVar5 == '\0') {
    uStack_4e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_4e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_4e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_4e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_4e0 = 0xffffffff;
    pAVar23 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar23;
    pvVar33 = extraout_r2_17;
    uVar40 = uStack_4f4;
  }
  uStack_4f4._4_4_ = (System_String *)((ulonglong)uVar40 >> 0x20);
  uStack_4e0 = 0xffffffff;
  pUVar9 = AudioManager::LoadMusic(pAVar23,uStack_4f4._4_4_,pvVar33);
  uStack_4f4 = uVar40;
  uStack_4e0 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_4f4,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    uStack_4e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4fc,4);
    uStack_4e0 = 0xffffffff;
    iStack_4e8 = (*(code *)*puStack_4f8)(uStack_4fc);
    if (iStack_4e8 == 0) {
      uStack_4e0 = 0xc;
      uVar40 = func_0x00e899f0();
    }
    else {
      uVar21 = 0xd;
      uVar40 = CONCAT44(PTR_DAT_0127c754,&uStack_504);
      puStack_510 = (undefined4 *)PTR_DAT_0127c754;
      puStack_514 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_51c = (int *)PTR_DAT_0127c380;
      puStack_520 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_518 = pUVar9;
    }
    do {
      uStack_4e0 = uVar21;
      func_0x00e97d9c((int)uVar40,1,*(undefined4 *)((ulonglong)uVar40 >> 0x20),iStack_4e8);
      uStack_4e0 = 0xe;
      iVar22 = (*(code *)*puStack_500)(uStack_504);
      if (iVar22 == 0) goto LAB_000658ee;
      uStack_4e0 = 1;
      func_0x00e97d9c(&uStack_50c,0,*puStack_510,iStack_4e8);
      uStack_4e0 = 2;
      uVar21 = (*(code *)*puStack_508)(uStack_50c);
      uStack_4e0 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_514);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStack_4e0 = 4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_4e0 = 5;
      pSVar30 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_518;
      if (pUStack_518 == (UnityEngine_AudioClip *)0x0) {
        uStack_4e0 = 6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_4e0 = 7;
      pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_51c + 0xad) & 1) != 0) && (*(int *)(*piStack_51c + 0x60) == 0)) {
        uStack_4e0 = 8;
        func_0x00e97f1c();
      }
      uStack_4e0 = 9;
      pSVar17 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_520,pSVar17,
                           (System_String *)pUStack_4ec,(void *)0x0);
      if (pSVar30 == (System_String *)0x0) {
        uStack_4e0 = 10;
        func_0x00e899f0();
        pSVar17 = extraout_r1_03;
        pSVar30 = extraout_r2_18;
      }
      uStack_4e0 = 0xb;
      bVar6 = System.String::Equals(pSVar30,pSVar17,(void *)0x0);
      uVar40 = CONCAT44(puStack_510,&uStack_504);
      uVar21 = 0xd;
    } while (!bVar6);
    iVar22 = 0x76;
    while( true ) {
      puVar4 = PTR_DAT_0127c314;
      iVar35 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_4e0 = 0xffffffff;
      iVar29 = func_0x00e91ac4(iStack_4e8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_06;
      pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar40 = uStack_4f4;
      if (iVar29 != 0) {
        uStack_4e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_4fc,0,*(undefined4 *)puVar4);
        uStack_4e0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_4f8)(uStack_4fc);
        pos_00.y = (float)(int)extraout_var_07;
        pos_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        uVar40 = uStack_4f4;
      }
      uStack_4f4._4_4_ = (System_String *)((ulonglong)uVar40 >> 0x20);
      uStack_4f4._0_4_ = (AudioManager *)uVar40;
      if ((iVar22 == 0x6d) || (iVar22 != 0x76)) {
        uStack_4e0 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_4f4,uStack_4f4._4_4_,pos_00,pSStack_4b0,pvStack_4ac);
        uStack_4f4 = uVar40;
        uVar40 = uStack_4f4;
      }
      uStack_4f4 = uVar40;
      func_0x00e0bfa4(auStack_4e4);
      if (iVar35 == iStack_4a4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar22 = 0x6d;
    }
    return;
  }
  uStack_4e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_4e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_4e0 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_548 = extraout_r3_04 << 4;
  uStack_544 = 0x6592d;
  iStack_54c = 0x7a;
  uStack_554 = 0xffffffff;
  pAVar23 = (AudioManager *)(uint)bRam0141c424;
  pvVar33 = method_08;
  if (pAVar23 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar23 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar23;
    pvVar33 = extraout_r2_19;
  }
  pUVar15 = AudioManager::LoadSound(pAVar23,name_00,pvVar33);
  iVar22 = extraout_r3_04;
  if (pUVar15 != (UnityEngine_AudioClip *)0x0) {
    pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar30 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar30,pSStack_53c,
                         (void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_03.y = (float)(int)extraout_var_08;
    value_03.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    value_03.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar10,pSVar30,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        iVar22 = 0;
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar11,value_03,method_08);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_03.x = (float)func_0x00e97f1c();
            value_03.y = (float)(int)extraout_var_09;
            value_03.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar14 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
          if (((pUVar14 != (UnityEngine_Component *)0x0) &&
              (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar14 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar14,pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value_03.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar14,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar14,value_03.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar15,(void *)0x0);
            puVar36 = (undefined4 *)(auStack_4e4 + -0x5c);
            uVar21 = extraout_r0_00;
            iVar22 = iStack_548;
            uVar19 = uStack_544;
code_r0x0051c0d4:
            puVar36[-1] = uVar19;
            puVar36[-2] = iVar22;
            puVar36[-3] = iStack_54c;
            puVar36[-4] = pUVar9;
            puVar36[-5] = uStack_554;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar10,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar10,uVar21);
            return;
          }
        }
      }
    }
  }
  pUVar14 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_56c = 0x65b5b;
  ppiVar34 = &piStackY_570;
  puStackY_5dc = auStackY_640;
  uVar31 = (uint)bRam0141c434;
  puStackY_5ec = PTR____gxx_personality_sj0_0127c070;
  puStackY_5e8 = &UNK_01257cb8;
  puStackY_5e0 = &UNK_00065da1;
  ppiStackY_5e4 = ppiVar34;
  piStackY_570 = &iStack_548;
  func_0x00e0bfbc(auStackY_604);
  if (uVar31 == 0) {
    uVar31 = 0xffffffff;
    uStackY_600 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar21;
    uStackY_600 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    uStackY_600 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    uStackY_600 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    uStackY_600 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uStackY_600 = 0xffffffff;
    uVar21 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
    bRam0141c434 = 1;
  }
  uStackY_600 = 0xffffffff;
  pSStackY_60c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_600 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_60c,(void *)0x0);
  uStackY_600 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    uStackY_600 = 0xffffffff;
    func_0x00e899f0();
    uStackY_600 = 0xffffffff;
    func_0x00047c54(iVar22);
  }
  else {
    uStackY_600 = 0xffffffff;
    func_0x00e97d5c(&uStackY_614,4);
    uStackY_600 = 0xffffffff;
    iStackY_608 = (*(code *)*puStackY_610)(uStackY_614);
    if (iStackY_608 == 0) {
      uStackY_600 = 0xc;
      uVar40 = func_0x00e899f0();
    }
    else {
      uVar31 = 0xd;
      uVar40 = CONCAT44(PTR_DAT_0127c754,&uStackY_61c);
      puStackY_630 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_634 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_638 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_600 = uVar31;
      func_0x00e97d9c((int)uVar40,1,*(undefined4 *)((ulonglong)uVar40 >> 0x20),iStackY_608);
      uStackY_600 = 0xe;
      iVar22 = (*(code *)*puStackY_618)(uStackY_61c);
      puVar4 = PTR_DAT_0127c314;
      if (iVar22 == 0) break;
      uStackY_600 = 1;
      func_0x00e97d9c(&uStackY_62c,0,*puStackY_630,iStackY_608);
      uStackY_600 = 2;
      uVar21 = (*(code *)*puStackY_628)(uStackY_62c);
      uStackY_600 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStackY_634);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStackY_600 = 4;
        func_0x00e899f0();
        pUVar16 = extraout_r1_04;
      }
      uStackY_600 = 5;
      pUStackY_63c = (UnityEngine_GameObject *)pUVar16;
      pSVar30 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      if (pSVar30 == (System_String *)0x0) {
        uStackY_600 = 6;
        pSVar30 = (System_String *)func_0x00e899f0();
      }
      uStackY_600 = 7;
      bVar6 = System.String::StartsWith(pSVar30,(System_String *)*puStackY_638,(void *)0x0);
      uVar40 = CONCAT44(puStackY_630,&uStackY_61c);
      uVar31 = 0xd;
      if (bVar6) {
        uStackY_600 = 8;
        pUStackY_63c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_63c,(void *)0x0);
        if (pSStackY_60c == (System_Collections_ArrayList *)0x0) {
          uStackY_600 = 9;
          func_0x00e899f0();
        }
        uStackY_600 = 10;
        func_0x00e97d5c(&uStackY_624,0x1e,pSStackY_60c);
        uStackY_600 = 0xb;
        (*(code *)*puStackY_620)(uStackY_624,pUStackY_63c);
        uVar31 = 0xd;
        uVar40 = CONCAT44(puStackY_630,&uStackY_61c);
      }
    }
    uStackY_600 = 0xffffffff;
    iVar22 = func_0x00e91ac4(iStackY_608,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar22 != 0) {
      uStackY_600 = 0xffffffff;
      func_0x00e97d9c(&uStackY_614,0,*(undefined4 *)puVar4);
      uStackY_600 = 0xffffffff;
      (*(code *)*puStackY_610)(uStackY_614);
    }
    if (pSStackY_60c != (System_Collections_ArrayList *)0x0) {
      uStackY_600 = 0xffffffff;
      func_0x00e97d5c(&uStackY_614,0x17,pSStackY_60c);
      uStackY_600 = 0xffffffff;
      iVar22 = (*(code *)*puStackY_610)(uStackY_614);
      puVar4 = PTR_DAT_0127c750;
      if (iVar22 < 1) {
        func_0x00e0bfa4(auStackY_604);
        return;
      }
      uStackY_600 = 0xffffffff;
      func_0x00e97d5c(&uStackY_614,0x15,pSStackY_60c);
      uStackY_600 = 0xffffffff;
      piVar20 = (int *)(*(code *)*puStackY_610)(uStackY_614,0);
      iVar22 = *(int *)puVar4;
      uStackY_600 = 0xffffffff;
      uStackY_644 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_600 = 0xffffffff;
  func_0x00e899f0();
  uStackY_600 = 0xffffffff;
  uStackY_644 = 0x65ecf;
  piVar20 = (int *)func_0x00e0bfa0();
  iVar22 = 0x24;
  ppiVar34 = (int **)(extraout_r3_05 << 4);
SUB_00065ed8:
  pppiStackY_6b4 = &ppiStackY_648;
  puStackY_6ac = auStackY_6e0;
  puStackY_6bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6b8 = &UNK_01257ce0;
  puStackY_6b0 = &UNK_00065fa9;
  ppiStackY_648 = ppiVar34;
  func_0x00e0bfbc(auStackY_6d4);
  if ((piVar20 != (int *)0x0) && (*piVar20 != iVar22)) {
    uStackY_6d0 = 0xffffffff;
    func_0x00e89e94(&iStackY_6dc,*(undefined4 *)(*piVar20 + 0x18),iVar22);
    uStackY_6d0 = 1;
    func_0x00e89b0c(iStackY_6dc);
    uStackY_6d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_6dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar20 = (int *)(iStackY_6dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar22 = *piVar20;
        bVar6 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar6);
      *piVar20 = iVar22 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar22 < 1) {
        func_0x00e0c148((undefined *)(iStackY_6dc + -0xc),auStackY_6d8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_6d4);
  return;
}
