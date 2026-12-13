// OptionsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void OptionsUI__SetEnableForSoundPanel (OptionsUI_o* __this, bool enable, const MethodInfo* method);
// RVA 0x1f93ac

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::SetEnableForSoundPanel(OptionsUI *__this,bool enable,void *method)

{
  UITouchInner touch;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [12];
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  System_Collections_ArrayList *pSVar12;
  UnityEngine_Transform *pUVar13;
  UnityEngine_GameObject *pUVar14;
  System_Type *pSVar15;
  UnityEngine_Component *pUVar16;
  UnityEngine_Object *pUVar17;
  UnityEngine_GUILayoutEntry *pUVar18;
  System_String *pSVar19;
  System_IO_MemoryStream *pSVar20;
  System_IO_BinaryWriter *__this_00;
  System_String *pSVar21;
  System_IO_FileStream *pSVar22;
  System_IO_FileStream *stream;
  System_IO_BinaryReader *__this_01;
  AudioManager *pAVar23;
  UIImage *pUVar24;
  UIControl *pUVar25;
  int iVar26;
  Res2DManager *pRVar27;
  UserState *extraout_r0;
  int iVar28;
  UserState *extraout_r0_00;
  undefined4 extraout_r0_01;
  OptionsUI *__this_02;
  undefined4 uVar29;
  UIStateManager *pUVar30;
  UIManager *pUVar31;
  UserState *pUVar32;
  UISliderSwitch *pUVar33;
  UIScroller *pUVar34;
  GameApp *pGVar35;
  uint uVar36;
  UISliderNum *__this_03;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_RuntimeTypeHandle SVar37;
  UnityEngine_Object *extraout_r1_03;
  UserState *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  undefined *extraout_r1_06;
  void *method_00;
  int iVar38;
  UIImage *extraout_r1_07;
  void *extraout_r1_08;
  void *pvVar39;
  void *extraout_r1_09;
  UIImage *extraout_r1_10;
  void *pvVar40;
  OptionsUI *pOVar41;
  NavigationMenuUI *pNVar42;
  code *pcVar43;
  uint extraout_r2;
  UIControl *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  UIScroller *extraout_r3_02;
  undefined8 *puVar44;
  UserState *pUVar45;
  UIScroller *pUVar46;
  undefined4 uVar47;
  UserState *unaff_r5;
  undefined *puVar48;
  UserState *__this_04;
  UserState *unaff_r6;
  UserState *pUVar49;
  UserState *pUVar50;
  UserState *method_01;
  int iVar51;
  UserState *method_02;
  int extraout_r12;
  UserState **ppUVar52;
  UserState **ppUVar53;
  UserState **ppUVar54;
  UserState *pUVar55;
  undefined1 uVar56;
  UserState *pUVar57;
  AchievementState *pAVar58;
  float x;
  UnityEngine_Rect UVar59;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar63;
  UnityEngine_Rect rct;
  undefined4 *puStackY_380;
  undefined4 *puStackY_37c;
  undefined4 uStackY_378;
  undefined4 uStackY_374;
  undefined4 uStackY_370;
  undefined4 uStackY_36c;
  undefined4 uStackY_368;
  undefined4 uStackY_364;
  undefined4 uStackY_360;
  undefined4 uStackY_35c;
  undefined4 uStackY_358;
  undefined4 *puStackY_354;
  undefined4 uStackY_350;
  undefined4 *puStackY_34c;
  UIPanelX *pUStackY_348;
  undefined1 auStackY_344 [4];
  undefined4 uStackY_340;
  undefined *puStackY_32c;
  undefined *puStackY_328;
  undefined1 ***pppuStackY_324;
  undefined *puStackY_320;
  undefined1 *puStackY_31c;
  undefined8 uStackY_310;
  undefined8 uStackY_308;
  undefined1 **ppuStackY_2b8;
  undefined4 uStackY_2b4;
  undefined1 auStackY_2b0 [12];
  UIControl *pUStackY_2a4;
  undefined4 *puStackY_2a0;
  undefined4 *puStackY_29c;
  undefined4 uStackY_298;
  undefined4 *puStackY_294;
  undefined4 uStackY_290;
  undefined4 *puStackY_28c;
  undefined4 uStackY_288;
  undefined4 *puStackY_284;
  undefined4 uStackY_280;
  undefined4 *puStackY_27c;
  int iStackY_278;
  undefined1 auStackY_274 [4];
  undefined4 uStackY_270;
  undefined *puStackY_25c;
  undefined *puStackY_258;
  undefined1 **ppuStackY_254;
  undefined *puStackY_250;
  undefined1 *puStackY_24c;
  System_String *pSStackY_248;
  undefined4 uStackY_244;
  undefined8 uStackY_240;
  undefined8 uStackY_238;
  UnityEngine_Component *pUStackY_230;
  undefined4 uStackY_22c;
  undefined4 *puVar64;
  undefined8 in_stack_fffffdd8;
  undefined8 in_stack_fffffde0;
  undefined8 in_stack_fffffde8;
  undefined8 in_stack_fffffdf0;
  undefined4 *puVar65;
  undefined8 in_stack_fffffdf8;
  undefined1 auStackY_1fe [10];
  UserState *pUStackY_1f4;
  UserState *pUStackY_1f0;
  undefined *puStackY_1ec;
  UserState *pUStackY_1e8;
  undefined1 *puStackY_1e4;
  undefined4 uStackY_1e0;
  OptionsUI *pOStackY_1dc;
  undefined1 auStackY_1ae [2];
  ulonglong in_stack_fffffe58;
  undefined8 in_stack_fffffe78;
  undefined4 uStack_180;
  UserState *pUStack_16c;
  UserState *pUStack_168;
  undefined4 uStack_164;
  AchievementState ***pppAStack_118;
  code *pcStack_114;
  undefined1 auStack_f0 [36];
  AchievementState *pAStack_cc;
  Promotion *pPStack_c8;
  OperatingInfo *pOStack_c4;
  void *pvStack_c0;
  AchievementState *pAStack_bc;
  Promotion *pPStack_b8;
  OperatingInfo *pOStack_b4;
  void *pvStack_b0;
  AchievementState *pAStack_ac;
  Promotion *pPStack_a8;
  OperatingInfo *pOStack_a4;
  longlong lStack_a0;
  Promotion *pPStack_98;
  OperatingInfo *pOStack_94;
  void *pvStack_90;
  AchievementState *pAStack_8c;
  Promotion *pPStack_88;
  OperatingInfo *pOStack_84;
  void *pvStack_80;
  AchievementState *pAStack_7c;
  Promotion *pPStack_78;
  OperatingInfo *pOStack_74;
  void *pvStack_70;
  AchievementState *pAStack_6c;
  Promotion *pPStack_68;
  OperatingInfo *pOStack_64;
  AchievementState **ppAStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  WeaponUpgrade *pWStack_24;
  OptionsUI *pOStack_20;
  AchievementState *pAStack_1c;
  void *pvStack_18;
  OperatingInfo *pOStack_14;
  undefined4 *puStack_10;
  
  pAVar58 = (AchievementState *)((int)register0x00000054 + -8);
  if (__this->musicVolumeSlider != (UISliderCustomize *)0x0) {
    if (enable) {
      func_0x00e97d5c(&pOStack_14,0xe);
      (*(code *)*puStack_10)(pOStack_14);
      if (__this->soundVolumeSlider != (UISliderCustomize *)0x0) {
        func_0x00e97d5c(&pOStack_14,0xe);
        (*(code *)*puStack_10)(pOStack_14);
        if (__this->music != (UISliderSwitch *)0x0) {
          func_0x00e97d5c(&pOStack_14,0xe);
          (*(code *)*puStack_10)(pOStack_14);
          if (__this->sound != (UISliderSwitch *)0x0) {
            func_0x00e97d5c(&pOStack_14,0xe);
            (*(code *)*puStack_10)(pOStack_14);
            if (__this->SFXTitle != (FrUIText *)0x0) {
              UIControl::set_Visible((UIControl *)__this->SFXTitle,true,(void *)0x0);
              if (__this->BGMTitle != (FrUIText *)0x0) {
                UIControl::set_Visible((UIControl *)__this->BGMTitle,true,(void *)0x0);
                pUVar24 = __this->decorateImg;
                if (pUVar24 != (UIImage *)0x0) {
                  bVar10 = true;
LAB_001fd4a0:
                  UIControl::set_Visible((UIControl *)pUVar24,bVar10,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
    else {
      func_0x00e97d5c(&pOStack_14,0xd);
      (*(code *)*puStack_10)(pOStack_14);
      if (__this->soundVolumeSlider != (UISliderCustomize *)0x0) {
        func_0x00e97d5c(&pOStack_14,0xd);
        (*(code *)*puStack_10)(pOStack_14);
        if (__this->music != (UISliderSwitch *)0x0) {
          func_0x00e97d5c(&pOStack_14,0xd);
          (*(code *)*puStack_10)(pOStack_14);
          if (__this->sound != (UISliderSwitch *)0x0) {
            func_0x00e97d5c(&pOStack_14,0xd);
            (*(code *)*puStack_10)(pOStack_14);
            if (__this->SFXTitle != (FrUIText *)0x0) {
              UIControl::set_Visible((UIControl *)__this->SFXTitle,false,(void *)0x0);
              if (__this->BGMTitle != (FrUIText *)0x0) {
                UIControl::set_Visible((UIControl *)__this->BGMTitle,false,(void *)0x0);
                pUVar24 = __this->decorateImg;
                if (pUVar24 != (UIImage *)0x0) {
                  bVar10 = false;
                  goto LAB_001fd4a0;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar63 = func_0x00e899f0();
  iVar26 = (int)uVar63;
  pvStack_18 = (void *)0x1fd4af;
  pOStack_20 = __this;
  pAStack_1c = pAVar58;
  if (*(int *)(iVar26 + 0x30) != 0) {
    if ((int)((ulonglong)uVar63 >> 0x20) == 1) {
      func_0x00e97d5c(&pvStack_28,0xe);
      (*pWStack_24->klass)(pvStack_28);
      pUVar25 = *(UIControl **)(iVar26 + 0x4c);
      if (pUVar25 != (UIControl *)0x0) {
        bVar10 = true;
LAB_001fd4ec:
        UIControl::set_Visible(pUVar25,bVar10,(void *)0x0);
        return;
      }
    }
    else {
      func_0x00e97d5c(&pvStack_28,0xd);
      (*pWStack_24->klass)(pvStack_28);
      pUVar25 = *(UIControl **)(iVar26 + 0x4c);
      if (pUVar25 != (UIControl *)0x0) {
        bVar10 = false;
        goto LAB_001fd4ec;
      }
    }
  }
  iVar26 = func_0x00e899f0();
  pvStack_2c = (void *)0x1fd4fb;
  pAStack_8c = *(AchievementState **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_88 = *(Promotion **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pOStack_84 = *(OperatingInfo **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar50 = (UserState *)&pvStack_70;
  method_02 = (UserState *)&pvStack_80;
  method_01 = (UserState *)&pvStack_90;
  lStack_a0 = ZEXT48(pAStack_8c) << 0x20;
  pOStack_94 = pOStack_84;
  pPStack_98 = pPStack_88;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pAStack_7c = pAStack_8c;
  pPStack_78 = pPStack_88;
  pOStack_74 = pOStack_84;
  pAStack_6c = pAStack_8c;
  pPStack_68 = pPStack_88;
  pOStack_64 = pOStack_84;
  ppAStack_30 = &pAStack_1c;
  pRVar27 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar27 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar27->vUI;
  }
  if (pRVar27 != (Res2DManager *)0x0 && unaff_r5 != (UserState *)0x0) {
    if (unaff_r5->serverVersion < (Frame *)0x9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar26 + 0x68) != (UISliderSwitch *)0x0) {
      unaff_r5 = unaff_r5->bagPosition;
      unaff_r6 = (UserState *)0x0;
      UISliderSwitch::SetBackground
                (*(UISliderSwitch **)(iVar26 + 0x68),(UnitUI *)unaff_r5,1,6,(void *)0x0);
      if (*(UISliderSwitch **)(iVar26 + 0x68) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  (*(UISliderSwitch **)(iVar26 + 0x68),(UnitUI *)unaff_r5,1,5,(void *)0x0);
        unaff_r5 = *(UserState **)(iVar26 + 0x68);
        pUVar24 = extraout_r1_07;
        if (unaff_r5 != (UserState *)0x0) {
          pUVar24 = unaff_r5->armorList;
        }
        if (unaff_r5 != (UserState *)0x0 && pUVar24 != (UIImage *)0x0) {
          unaff_r6 = (UserState *)&pvStack_b0;
          UVar59 = UIImage::get_Rect((UIImage *)unaff_r6,pUVar24);
          pvStack_70 = pvStack_b0;
          pAStack_6c = pAStack_ac;
          pPStack_68 = pPStack_a8;
          pOStack_64 = pOStack_a4;
          UnityEngine.Rect::get_x(UVar59,pUVar50);
          iVar28 = *(int *)(iVar26 + 0x68);
          pvVar39 = extraout_r1_08;
          if (iVar28 != 0) {
            pvVar39 = *(void **)(iVar28 + 0x54);
          }
          pUVar50 = extraout_r0;
          if (iVar28 != 0 && pvVar39 != (void *)0x0) {
            unaff_r6 = (UserState *)&pvStack_c0;
            UVar59 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
            pvStack_80 = pvStack_c0;
            pAStack_7c = pAStack_bc;
            pPStack_78 = pPStack_b8;
            pOStack_74 = pOStack_b4;
            UnityEngine.Rect::get_y(UVar59,method_02);
            iVar28 = *(int *)(iVar26 + 0x68);
            pvVar39 = extraout_r1_09;
            if (iVar28 != 0) {
              pvVar39 = *(void **)(iVar28 + 0x54);
            }
            method_02 = extraout_r0_00;
            if (iVar28 != 0 && pvVar39 != (void *)0x0) {
              unaff_r6 = (UserState *)(auStack_f0 + 0x20);
              UVar59 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
              pvStack_90 = (void *)auStack_f0._32_4_;
              pAStack_8c = pAStack_cc;
              pPStack_88 = pPStack_c8;
              pOStack_84 = pOStack_c4;
              UnityEngine.Rect::get_width(UVar59,method_01);
              iVar28 = *(int *)(iVar26 + 0x68);
              pvVar39 = (void *)0x0;
              if (iVar28 != 0) {
                pvVar39 = *(void **)(iVar28 + 0x54);
              }
              if (iVar28 != 0 && pvVar39 != (void *)0x0) {
                unaff_r6 = (UserState *)(auStack_f0 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_01,extraout_r0_01);
                pUVar50 = (UserState *)0x0;
                UVar59 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
                lStack_a0 = auStack_f0._16_8_;
                pPStack_98 = (Promotion *)auStack_f0._24_4_;
                pOStack_94 = (OperatingInfo *)auStack_f0._28_4_;
                x = UnityEngine.Rect::get_height(UVar59,&lStack_a0);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)unaff_r5,x,extraout_var._0_4_,extraout_var._4_4_,
                           extraout_var._8_4_,(void *)unaff_d8);
                unaff_r5 = *(UserState **)(iVar26 + 0x68);
                pUVar24 = extraout_r1_10;
                if (unaff_r5 != (UserState *)0x0) {
                  pUVar24 = unaff_r5->armorList;
                }
                if (unaff_r5 != (UserState *)0x0 && pUVar24 != (UIImage *)0x0) {
                  unaff_r6 = (UserState *)0x0;
                  UVar59 = UIImage::get_Rect((UIImage *)auStack_f0,pUVar24);
                  rct.m_XMin = UVar59.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)unaff_r5,UVar59.m_XMin,UVar59.m_YMin,UVar59.m_Width,
                             rct,(void *)0x0);
                  if (*(UserState **)(iVar26 + 0xc) != (UserState *)0x0) {
                    bVar10 = UserState::GetBladePad(*(UserState **)(iVar26 + 0xc),(void *)0x0);
                    *(bool *)(iVar26 + 0x6e) = bVar10;
                    if (*(UISliderSwitch **)(iVar26 + 0x68) != (UISliderSwitch *)0x0) {
                      UISliderSwitch::SetSelection
                                (*(UISliderSwitch **)(iVar26 + 0x68),bVar10 ^ 1,(void *)0x0);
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
  uVar63 = func_0x00e899f0();
  pOVar41 = (OptionsUI *)((ulonglong)uVar63 >> 0x20);
  __this_02 = (OptionsUI *)uVar63;
  pcStack_114 = Update + 1;
  pUVar45 = (UserState *)&cRam0141e4f0;
  pppAStack_118 = &ppAStack_30;
  if (cRam0141e4f0 == '\0') {
    uVar29 = func_0x00e8e7f8(0x182);
    pOVar41 = (OptionsUI *)PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar29;
    cRam0141e4f0 = '\x01';
  }
  bVar11 = __this_02->state;
  if (bVar11 != 2) {
    if (bVar11 == 1) {
      Create(__this_02,pOVar41);
      __this_02->state = 2;
    }
    else {
      bVar10 = bVar11 == 0;
      if (bVar10) {
        bVar11 = 1;
        pOVar41 = __this_02;
      }
      if (bVar10) {
        pOVar41->state = bVar11;
      }
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar39 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar39 != (void *)0x0) {
    method_02 = (UserState *)((int)pvVar39 + 0x2c);
    pUVar50 = (UserState *)0x0;
    do {
      if ((int)*(UserState **)((int)pvVar39 + 0xc) <= (int)pUVar50) {
        return;
      }
      if (*(UserState **)((int)pvVar39 + 0xc) <= pUVar50) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_02->stateMgr == (UIStateManager *)0x0) break;
      auVar5 = *(undefined1 (*) [12])((int)&method_02[-1].mLastLoginTicks + 4);
      method_01 = (UserState *)method_02[-1].<Enegy>k__BackingField;
      unaff_r6 = (UserState *)method_02[-1].<OperInfo>k__BackingField;
      unaff_r5 = (UserState *)method_02[-1].<TouchInputSensitivity>k__BackingField;
      pUVar45 = (UserState *)method_02[-1].<Achievement>k__BackingField;
      uVar1 = method_02[-0xffffffff00000001].<Enegy>k__BackingField;
      uVar2 = method_02[-0xffffffff00000001].<Achievement>k__BackingField;
      uVar3 = method_02[-0xffffffff00000001].<TouchInputSensitivity>k__BackingField;
      uVar4 = method_02[-0xffffffff00000001].<OperInfo>k__BackingField;
      touch.tapCount = uVar4;
      touch.deltaTime = (float)uVar3;
      touch.deltaPosition.y = (float)uVar2;
      touch.deltaPosition.x = (float)uVar1;
      pvVar40 = method_02->klass;
      bVar10 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)__this_02->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar10) {
        pUVar30 = __this_02->stateMgr;
        pUVar31 = (UIManager *)0x0;
        if (pUVar30 != (UIStateManager *)0x0) {
          pUVar31 = pUVar30->m_UIManager;
        }
        if (pUVar30 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar40;
        touch._0_12_ = auVar5;
        UIManager::HandleInput(pUVar31,touch,(void *)0x0);
      }
      method_02 = (UserState *)&method_02->bInit;
      pUVar50 = (UserState *)((int)&pUVar50->klass + 1);
    } while( true );
  }
  uVar63 = func_0x00e899f0();
  pNVar42 = (NavigationMenuUI *)((ulonglong)uVar63 >> 0x20);
  pOVar41 = (OptionsUI *)uVar63;
  uVar63 = extraout_var_00._4_8_;
  uStack_164 = (UserState *)(HandleEvent + 1);
  pUVar49 = (UserState *)&cRam0141e4f4;
  pvVar39 = extraout_r2_01;
  pUStack_16c = unaff_r6;
  pUStack_168 = (UserState *)&pppAStack_118;
  if (cRam0141e4f4 == '\0') {
    uVar29 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar29;
    uVar29 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar29;
    uVar29 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar29;
    uVar29 = func_0x00e8f1d0(0x3a3);
    uVar63 = extraout_var_01._4_8_;
    *(undefined4 *)PTR_DAT_0127e698 = uVar29;
    cRam0141e4f4 = '\x01';
    pvVar39 = extraout_r2_02;
  }
  __this_04 = pUStack_16c;
  if (pNVar42 == (NavigationMenuUI *)pOVar41->navigationBar) {
    pSVar19 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    uVar29 = (undefined4)((ulonglong)in_stack_fffffe78 >> 0x20);
    pUVar46 = extraout_r3_02;
    if (pSVar19 != (System_String *)0x0) {
      bVar10 = System.String::Equals(pSVar19,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
      pUVar34 = (UIScroller *)pOVar41->stateMgr;
      pUVar46 = pUVar34;
      if (pUVar34 != (UIScroller *)0x0) {
        if (bVar10) {
          func_0x00e97d5c(auStackY_1ae + 0x2a,7,pUVar34);
          (*(code *)*uStack_180)(uVar29);
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
          return;
        }
        iVar26 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pUVar34,(void *)0x0);
        bVar10 = false;
        goto code_r0x001fd996;
      }
    }
  }
  else {
    pUVar46 = extraout_r3_02;
    if (pNVar42 == pOVar41->navigationMenu) {
      switch(extraout_r2_01) {
      case (void *)0x0:
        pUVar30 = pOVar41->stateMgr;
        pUVar31 = (UIManager *)0x0;
        if (pUVar30 != (UIStateManager *)0x0) {
          pUVar31 = pUVar30->m_UIManager;
        }
        if (pUVar30 != (UIStateManager *)0x0 && pUVar31 != (UIManager *)0x0) {
          bVar10 = false;
code_r0x001fdb82:
          pUVar31->m_Enable = bVar10;
          return;
        }
        break;
      case (void *)0x1:
        pUVar30 = pOVar41->stateMgr;
        pUVar31 = (UIManager *)0x0;
        if (pUVar30 != (UIStateManager *)0x0) {
          pUVar31 = pUVar30->m_UIManager;
        }
        if (pUVar30 != (UIStateManager *)0x0 && pUVar31 != (UIManager *)0x0) {
          bVar10 = true;
          goto code_r0x001fdb82;
        }
        break;
      case (void *)0x2:
        pUVar34 = (UIScroller *)pOVar41->stateMgr;
        if (pUVar34 != (UIScroller *)0x0) {
          bVar10 = true;
          iVar26 = 4;
code_r0x001fd996:
          UIStateManager::FrGoToPhase
                    ((UIStateManager *)pUVar34,iVar26,false,false,bVar10,(void *)0x0);
          return;
        }
        break;
      case (void *)0x3:
        pUVar34 = (UIScroller *)pOVar41->stateMgr;
        if (pUVar34 != (UIScroller *)0x0) {
          bVar10 = true;
          iVar26 = 3;
          goto code_r0x001fd996;
        }
        break;
      case (void *)0x4:
        return;
      case (void *)0x5:
        pUVar34 = (UIScroller *)pOVar41->stateMgr;
        if (pUVar34 != (UIScroller *)0x0) {
          bVar10 = true;
          iVar26 = 0xb;
          goto code_r0x001fd996;
        }
        break;
      default:
        goto LAB_001fd99e;
      }
    }
    else {
      auVar60._0_8_ = CONCAT44(extraout_r3_02,extraout_r3_02);
      auVar60._8_8_ = uVar63;
      if (pNVar42 == (NavigationMenuUI *)pOVar41->sound) {
        pUVar46 = extraout_r3_02;
        if (pOVar41 != (OptionsUI *)0x0) {
          pOVar41->bPlaySound = (float)extraout_r3_02 == 0.0;
          pUVar49 = pOVar41->userState;
          pUVar46 = extraout_r3_02;
          if (pUVar49 != (UserState *)0x0) {
            pUVar55 = (UserState *)&pUStack_168;
            ppUVar52 = &pUStack_16c;
            pUVar49->bPlaySound = (float)extraout_r3_02 == 0.0;
            pUStack_16c = pUVar45;
            pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            bVar10 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,(UnityEngine_Object *)pAVar23,(UnityEngine_Object *)0x0,
                                (void *)0x0);
            if (!bVar10) {
              return;
            }
            pUVar45 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
            if (pUVar45 == (UserState *)0x0) {
              pUVar45 = (UserState *)0x167c13;
              pUVar32 = (UserState *)func_0x00e899f0();
              uVar56 = extraout_r1_00;
              goto code_r0x00167c14;
            }
            bVar10 = pUVar49->bPlaySound == false;
            ppUVar52 = (UserState **)&pUStackY_230;
            pUVar49 = (UserState *)(uint)bRam0141c444;
            pOStackY_1dc = (OptionsUI *)PTR____gxx_personality_sj0_0127c070;
            pUStack_16c = __this_04;
            func_0x00e0bfbc(&pUStackY_1f4);
            __this_04 = pUVar49;
            if (pUVar49 == (UserState *)0x0) {
              __this_04 = (UserState *)0xffffffff;
              pUStackY_1f0 = (UserState *)0xffffffff;
              uVar29 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar29;
              pUStackY_1f0 = (UserState *)0xffffffff;
              uVar29 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar29;
              pUStackY_1f0 = (UserState *)0xffffffff;
              uVar29 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar29;
              pUStackY_1f0 = (UserState *)0xffffffff;
              uVar29 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar29;
              pUStackY_1f0 = (UserState *)0xffffffff;
              uVar29 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar29;
              pUStackY_1f0 = (UserState *)0xffffffff;
              uVar29 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar29;
              pUStackY_1f0 = (UserState *)0xffffffff;
              uVar29 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar29;
              pUStackY_1f0 = (UserState *)0xffffffff;
              uVar29 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar29;
              pUStackY_1f0 = (UserState *)0xffffffff;
              uVar29 = func_0x00e8f1d0(0x127);
              *(undefined4 *)PTR_DAT_0127cf5c = uVar29;
              bRam0141c444 = 1;
            }
            unaff_r5 = (UserState *)0xffffffff;
            *(bool *)&pUVar45->advertVersion = bVar10;
            pUStackY_1f0 = (UserState *)0xffffffff;
            pSVar12 = (System_Collections_ArrayList *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
            pUStackY_1f0 = (UserState *)0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
            pUStackY_1f0 = (UserState *)0xffffffff;
            pUVar13 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar45,(void *)0x0);
            if (pUVar13 != (UnityEngine_Transform *)0x0) {
              pUStackY_1f0 = (UserState *)0xffffffff;
              func_0x00e97d5c(auStackY_1fe + -10,4);
              puVar65 = (undefined4 *)((ulonglong)in_stack_fffffdf8 >> 0x20);
              uVar29 = (undefined4)in_stack_fffffdf8;
              pUStackY_1f0 = (UserState *)0xffffffff;
              iVar26 = (*(code *)*puVar65)(uVar29);
              if (iVar26 == 0) {
                pUStackY_1f0 = (UserState *)0xc;
                uVar63 = func_0x00e899f0();
              }
              else {
                __this_04 = (UserState *)0xd;
                uVar63 = CONCAT44(PTR_DAT_0127c754,auStackY_1fe + -0x12);
                in_stack_fffffdd8 = CONCAT44(PTR_DAT_0127c754,PTR_DAT_0127ccbc);
                _pUStackY_230 = CONCAT44(PTR_DAT_0127cf5c,pUStackY_230);
              }
              while( true ) {
                pUStackY_1f0 = __this_04;
                func_0x00e97d9c((int)uVar63,1,*(undefined4 *)((ulonglong)uVar63 >> 0x20),iVar26);
                pUStackY_1f0 = (UserState *)0xe;
                iVar28 = (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffdf0 >> 0x20))
                                   ((int)in_stack_fffffdf0);
                pUVar45 = (UserState *)PTR_DAT_0127c314;
                if (iVar28 == 0) break;
                puVar64 = (undefined4 *)((ulonglong)in_stack_fffffdd8 >> 0x20);
                pUStackY_1f0 = (UserState *)0x1;
                func_0x00e97d9c(auStackY_1fe + -0x22,0,*puVar64,iVar26);
                pUStackY_1f0 = (UserState *)0x2;
                uVar47 = (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffde0 >> 0x20))
                                   ((int)in_stack_fffffde0);
                pUStackY_1f0 = (UserState *)0x3;
                pUVar17 = (UnityEngine_Object *)
                          func_0x00055ca4(uVar47,*(undefined4 *)in_stack_fffffdd8);
                if (pUVar17 == (UnityEngine_Object *)0x0) {
                  pUStackY_1f0 = (UserState *)0x4;
                  func_0x00e899f0();
                  pUVar17 = extraout_r1_01;
                }
                pUStackY_1f0 = (UserState *)0x5;
                _pUStackY_230 = CONCAT44(uStackY_22c,pUVar17);
                pSVar19 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
                if (pSVar19 == (System_String *)0x0) {
                  pUStackY_1f0 = (UserState *)0x6;
                  pSVar19 = (System_String *)func_0x00e899f0();
                }
                pUStackY_1f0 = (UserState *)0x7;
                bVar9 = System.String::StartsWith(pSVar19,(System_String *)*uStackY_22c,(void *)0x0)
                ;
                uVar63 = CONCAT44(puVar64,auStackY_1fe + -0x12);
                __this_04 = (UserState *)0xd;
                if (bVar9) {
                  pUStackY_1f0 = (UserState *)0x8;
                  pUVar14 = UnityEngine.Component::get_gameObject(pUStackY_230,(void *)0x0);
                  _pUStackY_230 = CONCAT44(uStackY_22c,pUVar14);
                  if (pSVar12 == (System_Collections_ArrayList *)0x0) {
                    pUStackY_1f0 = (UserState *)0x9;
                    func_0x00e899f0();
                  }
                  pUStackY_1f0 = (UserState *)0xa;
                  func_0x00e97d5c(auStackY_1fe + -0x1a,0x1e,pSVar12);
                  pUStackY_1f0 = (UserState *)0xb;
                  (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffde8 >> 0x20))
                            ((int)in_stack_fffffde8,pUStackY_230);
                  __this_04 = (UserState *)0xd;
                  uVar63 = CONCAT44(puVar64,auStackY_1fe + -0x12);
                }
              }
              pUVar50 = (UserState *)0x0;
              unaff_r5 = (UserState *)0x71;
              __this_04 = (UserState *)0xffffffff;
              pUStackY_1f0 = (UserState *)0xffffffff;
              iVar26 = func_0x00e91ac4(iVar26,*(undefined4 *)PTR_DAT_0127c314);
              if (iVar26 != 0) {
                pUStackY_1f0 = (UserState *)0xffffffff;
                func_0x00e97d9c(auStackY_1fe + -10,0,pUVar45->klass);
                pUStackY_1f0 = (UserState *)0xffffffff;
                (*(code *)*puVar65)(uVar29);
              }
              if (pSVar12 != (System_Collections_ArrayList *)0x0) {
                pUVar45 = (UserState *)0xffffffff;
                pUStackY_1f0 = (UserState *)0xffffffff;
                func_0x00e97d5c(auStackY_1fe + -10,0x17,pSVar12);
                pUStackY_1f0 = (UserState *)0xffffffff;
                iVar26 = (*(code *)*puVar65)(uVar29);
                method_01 = (UserState *)PTR_DAT_0127c9a8;
                method_02 = (UserState *)PTR_DAT_0127c9a4;
                puVar48 = PTR_DAT_0127c750;
                pUVar50 = (UserState *)PTR_DAT_0127c388;
                if (0 < iVar26) {
                  unaff_r5 = (UserState *)0x0;
                  do {
                    pUStackY_1f0 = (UserState *)0xffffffff;
                    func_0x00e97d5c(auStackY_1fe + -10,0x15,pSVar12);
                    pUStackY_1f0 = (UserState *)0xffffffff;
                    uVar47 = (*(code *)*puVar65)(uVar29,unaff_r5);
                    pUStackY_1f0 = (UserState *)0xffffffff;
                    __this_04 = (UserState *)func_0x00065ed8(uVar47,*(undefined4 *)puVar48);
                    if (((*(byte *)(*(int *)pUVar50 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)pUVar50 + 0x60) == 0)) {
                      pUStackY_1f0 = (UserState *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pUStackY_1f0 = (UserState *)0xffffffff;
                    pSVar15 = System.Type::GetTypeFromHandle
                                        ((void *)0x0,(System_RuntimeTypeHandle)method_02->klass,
                                         (void *)0x0);
                    if (__this_04 == (UserState *)0x0) goto LAB_00066fce;
                    pUStackY_1f0 = (UserState *)0xffffffff;
                    pUVar16 = UnityEngine.GameObject::GetComponent
                                        ((UnityEngine_GameObject *)__this_04,pSVar15,(void *)0x0);
                    if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                        (pUVar16->klass != method_01->klass)) ||
                       (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                    pUStackY_1f0 = (UserState *)0xffffffff;
                    UnityEngine.AudioSource::set_mute
                              ((UnityEngine_AudioSource *)pUVar16,bVar10,(void *)0x0);
                    unaff_r5 = (UserState *)((int)&unaff_r5->klass + 1);
                  } while ((int)unaff_r5 < iVar26);
                }
                func_0x00e0bfa4(&pUStackY_1f4);
                return;
              }
LAB_00066fce:
              pUStackY_1f0 = (UserState *)0xffffffff;
              func_0x00e899f0();
            }
            pUStackY_1f0 = unaff_r5;
            func_0x00e899f0();
            pUStackY_1f0 = (UserState *)0xffffffff;
            func_0x00047c54(pUVar50);
            pUStackY_1f0 = (UserState *)0xffffffff;
            pUVar55 = (UserState *)0x66ff5;
            func_0x00e0bfa0();
            pAVar23 = (AudioManager *)((int)unaff_r5 >> 5);
            pUVar49 = (UserState *)(extraout_r3 << 4);
            uVar56 = extraout_r1;
AudioManager_SetMusicMute:
            *(UserState **)((int)ppUVar52 + -4) = pUVar55;
            *(UserState **)((int)ppUVar52 + -8) = pUVar49;
            *(UserState **)((int)ppUVar52 + -0xc) = __this_04;
            *(UserState **)((int)ppUVar52 + -0x10) = unaff_r5;
            *(UserState **)((int)ppUVar52 + -0x14) = pUVar45;
            *(UserState **)((int)ppUVar52 + -0x18) = method_02;
            *(UserState **)((int)ppUVar52 + -0x1c) = method_01;
            *(UserState **)((int)ppUVar52 + -0x20) = pUVar50;
            puVar44 = (undefined8 *)((uint)((int)ppUVar52 + -0x60) & 0xfffffff0);
            *puVar44 = unaff_d8;
            puVar44[1] = unaff_d9;
            puVar44[2] = unaff_d10;
            puVar44[3] = unaff_d11;
            puVar44[4] = unaff_d12;
            puVar44[5] = unaff_d13;
            puVar44[6] = unaff_d14;
            puVar44[7] = unaff_d15;
            ppUVar53 = (UserState **)(puVar44 + -0xe);
            *(undefined1 *)(puVar44 + -8) = uVar56;
            __this_04 = (UserState *)(uint)bRam0141c448;
            *(undefined **)((int)puVar44 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar44 + -3) = &UNK_01257da0;
            *(undefined1 **)((int)puVar44 - 0x14) = (undefined1 *)((int)ppUVar52 + -8);
            *(undefined8 **)((int)puVar44 - 0xc) = puVar44 + -0xe;
            *(undefined **)(puVar44 + -2) = &UNK_000672a9;
            func_0x00e0bfbc((int)puVar44 - 0x34);
            if (__this_04 == (UserState *)0x0) {
              __this_04 = (UserState *)0xffffffff;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8f1d0(0x126);
              *(undefined4 *)PTR_DAT_0127cf58 = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8f1d0(0x128);
              *(undefined4 *)PTR_DAT_0127cf60 = uVar29;
              bRam0141c448 = 1;
            }
            unaff_r5 = (UserState *)0xffffffff;
            pAVar23->bMuteMusic = *(bool *)(puVar44 + -8);
            uVar29 = *(undefined4 *)PTR_DAT_0127c98c;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar29 = func_0x00e919f4(uVar29);
            *(undefined4 *)((int)puVar44 - 0x3c) = uVar29;
            pSVar12 = *(System_Collections_ArrayList **)((int)puVar44 - 0x3c);
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            pUVar13 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pAVar23,(void *)0x0);
            if (pUVar13 != (UnityEngine_Transform *)0x0) {
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar44 + -9,4);
              pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = (*pcVar43)(*(undefined4 *)(puVar44 + -9));
              *(undefined4 *)(puVar44 + -7) = uVar29;
              if (*(int *)(puVar44 + -7) == 0) {
                *(undefined4 *)(puVar44 + -6) = 0xc;
                uVar63 = func_0x00e899f0();
              }
              else {
                __this_04 = (UserState *)0xd;
                uVar63 = CONCAT44(PTR_DAT_0127c754,puVar44 + -10);
                *(undefined **)((int)puVar44 - 100) = PTR_DAT_0127c754;
                *(undefined **)(puVar44 + -0xd) = PTR_DAT_0127ccbc;
                *(undefined **)((int)puVar44 - 0x6c) = PTR_DAT_0127cf58;
              }
              while( true ) {
                uVar29 = *(undefined4 *)((ulonglong)uVar63 >> 0x20);
                *(UserState **)(puVar44 + -6) = __this_04;
                func_0x00e97d9c((int)uVar63,1,uVar29,*(undefined4 *)(puVar44 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x4c);
                *(undefined4 *)(puVar44 + -6) = 0xe;
                iVar26 = (*pcVar43)(*(undefined4 *)(puVar44 + -10));
                puVar48 = PTR_DAT_0127c314;
                if (iVar26 == 0) break;
                uVar29 = **(undefined4 **)((int)puVar44 - 100);
                *(undefined4 *)(puVar44 + -6) = 1;
                func_0x00e97d9c(puVar44 + -0xc,0,uVar29,*(undefined4 *)(puVar44 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x5c);
                *(undefined4 *)(puVar44 + -6) = 2;
                uVar29 = (*pcVar43)(*(undefined4 *)(puVar44 + -0xc));
                uVar47 = **(undefined4 **)(puVar44 + -0xd);
                *(undefined4 *)(puVar44 + -6) = 3;
                pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar29,uVar47);
                if (pUVar17 == (UnityEngine_Object *)0x0) {
                  *(undefined4 *)(puVar44 + -6) = 4;
                  func_0x00e899f0();
                  pUVar17 = extraout_r1_02;
                }
                *(undefined4 *)(puVar44 + -6) = 5;
                *(UnityEngine_Object **)(puVar44 + -0xe) = pUVar17;
                pSVar19 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
                if (pSVar19 == (System_String *)0x0) {
                  *(undefined4 *)(puVar44 + -6) = 6;
                  pSVar19 = (System_String *)func_0x00e899f0();
                }
                pSVar21 = (System_String *)**(undefined4 **)((int)puVar44 - 0x6c);
                *(undefined4 *)(puVar44 + -6) = 7;
                bVar10 = System.String::StartsWith(pSVar19,pSVar21,(void *)0x0);
                uVar63 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
                __this_04 = (UserState *)0xd;
                if (bVar10) {
                  *(undefined4 *)(puVar44 + -6) = 8;
                  pUVar14 = UnityEngine.Component::get_gameObject
                                      (*(UnityEngine_Component **)(puVar44 + -0xe),(void *)0x0);
                  *(UnityEngine_GameObject **)(puVar44 + -0xe) = pUVar14;
                  if (*(int *)((int)puVar44 - 0x3c) == 0) {
                    *(undefined4 *)(puVar44 + -6) = 9;
                    func_0x00e899f0();
                  }
                  uVar29 = *(undefined4 *)((int)puVar44 - 0x3c);
                  *(undefined4 *)(puVar44 + -6) = 10;
                  func_0x00e97d5c(puVar44 + -0xb,0x1e,uVar29);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x54);
                  *(undefined4 *)(puVar44 + -6) = 0xb;
                  (*pcVar43)(*(undefined4 *)(puVar44 + -0xb),*(undefined4 *)(puVar44 + -0xe));
                  __this_04 = (UserState *)0xd;
                  uVar63 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
                }
              }
              pUVar50 = (UserState *)0x0;
              __this_04 = (UserState *)0xffffffff;
              uVar29 = *(undefined4 *)PTR_DAT_0127c314;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar44 + -7),uVar29);
              if (iVar26 != 0) {
                uVar29 = *(undefined4 *)puVar48;
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                func_0x00e97d9c(puVar44 + -9,0,uVar29);
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                (*pcVar43)(*(undefined4 *)(puVar44 + -9));
              }
              pSVar19 = *(System_String **)PTR_DAT_0127cf60;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              pUVar14 = UnityEngine.GameObject::Find((void *)0x0,pSVar19,(void *)0x0);
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              bVar10 = UnityEngine.Object::op_Inequality
                                 ((void *)0x0,(UnityEngine_Object *)pUVar14,
                                  (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar10) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                unaff_r5 = (UserState *)0xffffffff;
                SVar37.value = *(void **)PTR_DAT_0127c9a4;
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar37,(void *)0x0);
                if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                pUVar16 = UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
                if (((pUVar16 != (UnityEngine_Component *)0x0) &&
                    (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
                   (pUVar16 != (UnityEngine_Component *)0x0)) {
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar16,*(bool *)(puVar44 + -8),(void *)0x0)
                  ;
                  goto LAB_000673d8;
                }
              }
              else {
LAB_000673d8:
                unaff_r5 = (UserState *)0xffffffff;
                if (*(int *)((int)puVar44 - 0x3c) != 0) {
                  uVar29 = *(undefined4 *)((int)puVar44 - 0x3c);
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar44 + -9,0x17,uVar29);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  iVar26 = (*pcVar43)(*(undefined4 *)(puVar44 + -9));
                  *(int *)((int)puVar44 - 100) = iVar26;
                  if (0 < iVar26) {
                    unaff_r5 = (UserState *)0x0;
                    *(undefined **)(puVar44 + -0xd) = PTR_DAT_0127c750;
                    method_01 = (UserState *)PTR_DAT_0127c9a8;
                    method_02 = (UserState *)PTR_DAT_0127c9a4;
                    pUVar50 = (UserState *)PTR_DAT_0127c388;
                    do {
                      uVar29 = *(undefined4 *)((int)puVar44 - 0x3c);
                      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                      func_0x00e97d5c(puVar44 + -9,0x15,uVar29);
                      pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
                      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                      uVar29 = (*pcVar43)(*(undefined4 *)(puVar44 + -9),unaff_r5);
                      uVar47 = **(undefined4 **)(puVar44 + -0xd);
                      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                      __this_04 = (UserState *)func_0x00065ed8(uVar29,uVar47);
                      if (((*(byte *)(*(int *)pUVar50 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)pUVar50 + 0x60) == 0)) {
                        *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                        func_0x00e97f1c();
                      }
                      SVar37.value = method_02->klass;
                      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                      pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar37,(void *)0x0);
                      if (__this_04 == (UserState *)0x0) goto LAB_000674d8;
                      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                      pUVar16 = UnityEngine.GameObject::GetComponent
                                          ((UnityEngine_GameObject *)__this_04,pSVar15,(void *)0x0);
                      if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                          (pUVar16->klass != method_01->klass)) ||
                         (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                      UnityEngine.AudioSource::set_mute
                                ((UnityEngine_AudioSource *)pUVar16,*(bool *)(puVar44 + -8),
                                 (void *)0x0);
                      unaff_r5 = (UserState *)((int)&unaff_r5->klass + 1);
                    } while ((int)unaff_r5 < *(int *)((int)puVar44 - 100));
                  }
                  func_0x00e0bfa4((int)puVar44 - 0x34);
                  return;
                }
              }
LAB_000674d8:
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              func_0x00e899f0();
            }
LAB_000674e2:
            *(UserState **)(puVar44 + -6) = unaff_r5;
            func_0x00e899f0();
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            func_0x00047c54(pUVar50);
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            pUVar55 = (UserState *)0x674ff;
            uVar63 = func_0x00e0bfa0();
            pUVar45 = (UserState *)(extraout_r2 >> 0x15);
            pUVar49 = (UserState *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
            pUVar32 = (UserState *)uVar63;
            ppUVar53[-1] = pUVar55;
            ppUVar53[-2] = pUVar49;
            ppUVar53[-3] = __this_04;
            ppUVar53[-4] = unaff_r5;
            ppUVar53[-5] = pUVar45;
            ppUVar53[-6] = method_02;
            ppUVar53[-7] = method_01;
            ppUVar53[-8] = pUVar50;
            puVar44 = (undefined8 *)((uint)(ppUVar53 + -0x18) & 0xfffffff0);
            *puVar44 = unaff_d8;
            puVar44[1] = unaff_d9;
            puVar44[2] = unaff_d10;
            puVar44[3] = unaff_d11;
            puVar44[4] = unaff_d12;
            puVar44[5] = unaff_d13;
            puVar44[6] = unaff_d14;
            puVar44[7] = unaff_d15;
            ppUVar54 = (UserState **)(puVar44 + -0xe);
            *(int *)(puVar44 + -8) = (int)((ulonglong)uVar63 >> 0x20);
            __this_04 = (UserState *)(uint)bRam0141c44c;
            *(undefined **)((int)puVar44 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar44 + -3) = &UNK_01257dc8;
            *(UserState ***)((int)puVar44 - 0x14) = ppUVar53 + -2;
            *(undefined8 **)((int)puVar44 - 0xc) = puVar44 + -0xe;
            *(undefined **)(puVar44 + -2) = &UNK_00067799;
            func_0x00e0bfbc((int)puVar44 - 0x34);
            if (__this_04 == (UserState *)0x0) {
              __this_04 = (UserState *)0xffffffff;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8f1d0(0x127);
              *(undefined4 *)PTR_DAT_0127cf5c = uVar29;
              bRam0141c44c = 1;
            }
            unaff_r5 = (UserState *)0xffffffff;
            pUVar32->displayVersion = *(void **)(puVar44 + -8);
            uVar29 = *(undefined4 *)PTR_DAT_0127c98c;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar29 = func_0x00e919f4(uVar29);
            *(undefined4 *)((int)puVar44 - 0x3c) = uVar29;
            pSVar12 = *(System_Collections_ArrayList **)((int)puVar44 - 0x3c);
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            pUVar13 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar32,(void *)0x0);
            if (pUVar13 != (UnityEngine_Transform *)0x0) {
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar44 + -9,4);
              pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = (*pcVar43)(*(undefined4 *)(puVar44 + -9));
              *(undefined4 *)(puVar44 + -7) = uVar29;
              if (*(int *)(puVar44 + -7) == 0) {
                *(undefined4 *)(puVar44 + -6) = 0xc;
                uVar63 = func_0x00e899f0();
              }
              else {
                __this_04 = (UserState *)0xd;
                uVar63 = CONCAT44(PTR_DAT_0127c754,puVar44 + -10);
                *(undefined **)((int)puVar44 - 100) = PTR_DAT_0127c754;
                *(undefined **)(puVar44 + -0xd) = PTR_DAT_0127ccbc;
                *(undefined **)((int)puVar44 - 0x6c) = PTR_DAT_0127cf5c;
              }
              while( true ) {
                uVar29 = *(undefined4 *)((ulonglong)uVar63 >> 0x20);
                *(UserState **)(puVar44 + -6) = __this_04;
                func_0x00e97d9c((int)uVar63,1,uVar29,*(undefined4 *)(puVar44 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x4c);
                *(undefined4 *)(puVar44 + -6) = 0xe;
                iVar26 = (*pcVar43)(*(undefined4 *)(puVar44 + -10));
                pUVar32 = (UserState *)PTR_DAT_0127c314;
                if (iVar26 == 0) break;
                uVar29 = **(undefined4 **)((int)puVar44 - 100);
                *(undefined4 *)(puVar44 + -6) = 1;
                func_0x00e97d9c(puVar44 + -0xc,0,uVar29,*(undefined4 *)(puVar44 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x5c);
                *(undefined4 *)(puVar44 + -6) = 2;
                uVar29 = (*pcVar43)(*(undefined4 *)(puVar44 + -0xc));
                uVar47 = **(undefined4 **)(puVar44 + -0xd);
                *(undefined4 *)(puVar44 + -6) = 3;
                pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar29,uVar47);
                if (pUVar17 == (UnityEngine_Object *)0x0) {
                  *(undefined4 *)(puVar44 + -6) = 4;
                  func_0x00e899f0();
                  pUVar17 = extraout_r1_03;
                }
                *(undefined4 *)(puVar44 + -6) = 5;
                *(UnityEngine_Object **)(puVar44 + -0xe) = pUVar17;
                pSVar19 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
                if (pSVar19 == (System_String *)0x0) {
                  *(undefined4 *)(puVar44 + -6) = 6;
                  pSVar19 = (System_String *)func_0x00e899f0();
                }
                pSVar21 = (System_String *)**(undefined4 **)((int)puVar44 - 0x6c);
                *(undefined4 *)(puVar44 + -6) = 7;
                bVar10 = System.String::StartsWith(pSVar19,pSVar21,(void *)0x0);
                uVar63 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
                __this_04 = (UserState *)0xd;
                if (bVar10) {
                  *(undefined4 *)(puVar44 + -6) = 8;
                  pUVar14 = UnityEngine.Component::get_gameObject
                                      (*(UnityEngine_Component **)(puVar44 + -0xe),(void *)0x0);
                  *(UnityEngine_GameObject **)(puVar44 + -0xe) = pUVar14;
                  if (*(int *)((int)puVar44 - 0x3c) == 0) {
                    *(undefined4 *)(puVar44 + -6) = 9;
                    func_0x00e899f0();
                  }
                  uVar29 = *(undefined4 *)((int)puVar44 - 0x3c);
                  *(undefined4 *)(puVar44 + -6) = 10;
                  func_0x00e97d5c(puVar44 + -0xb,0x1e,uVar29);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x54);
                  *(undefined4 *)(puVar44 + -6) = 0xb;
                  (*pcVar43)(*(undefined4 *)(puVar44 + -0xb),*(undefined4 *)(puVar44 + -0xe));
                  __this_04 = (UserState *)0xd;
                  uVar63 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
                }
              }
              pUVar50 = (UserState *)0x0;
              unaff_r5 = (UserState *)0x71;
              __this_04 = (UserState *)0xffffffff;
              uVar29 = *(undefined4 *)PTR_DAT_0127c314;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar44 + -7),uVar29);
              if (iVar26 != 0) {
                uVar29 = pUVar32->klass;
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                func_0x00e97d9c(puVar44 + -9,0,uVar29);
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                (*pcVar43)(*(undefined4 *)(puVar44 + -9));
              }
              if (*(int *)((int)puVar44 - 0x3c) != 0) {
                uVar29 = *(undefined4 *)((int)puVar44 - 0x3c);
                pUVar32 = (UserState *)0xffffffff;
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar44 + -9,0x17,uVar29);
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                iVar26 = (*pcVar43)(*(undefined4 *)(puVar44 + -9));
                *(int *)((int)puVar44 - 100) = iVar26;
                if (0 < iVar26) {
                  unaff_r5 = (UserState *)0x0;
                  *(undefined **)(puVar44 + -0xd) = PTR_DAT_0127c750;
                  method_01 = (UserState *)PTR_DAT_0127c9a8;
                  method_02 = (UserState *)PTR_DAT_0127c9a4;
                  pUVar50 = (UserState *)PTR_DAT_0127c388;
                  do {
                    uVar29 = *(undefined4 *)((int)puVar44 - 0x3c);
                    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                    func_0x00e97d5c(puVar44 + -9,0x15,uVar29);
                    pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
                    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                    uVar29 = (*pcVar43)(*(undefined4 *)(puVar44 + -9),unaff_r5);
                    uVar47 = **(undefined4 **)(puVar44 + -0xd);
                    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                    __this_04 = (UserState *)func_0x00065ed8(uVar29,uVar47);
                    if (((*(byte *)(*(int *)pUVar50 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)pUVar50 + 0x60) == 0)) {
                      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    SVar37.value = method_02->klass;
                    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                    pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar37,(void *)0x0);
                    if (__this_04 == (UserState *)0x0) goto LAB_00067916;
                    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                    pUVar16 = UnityEngine.GameObject::GetComponent
                                        ((UnityEngine_GameObject *)__this_04,pSVar15,(void *)0x0);
                    if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                        (pUVar16->klass != method_01->klass)) ||
                       (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                    UnityEngine.AudioSource::set_volume
                              ((UnityEngine_AudioSource *)pUVar16,*(float *)(puVar44 + -8),
                               (void *)*(float *)(puVar44 + -8));
                    unaff_r5 = (UserState *)((int)&unaff_r5->klass + 1);
                  } while ((int)unaff_r5 < *(int *)((int)puVar44 - 100));
                }
                func_0x00e0bfa4((int)puVar44 - 0x34);
                return;
              }
LAB_00067916:
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              func_0x00e899f0();
            }
            *(UserState **)(puVar44 + -6) = unaff_r5;
            func_0x00e899f0();
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            func_0x00047c54(pUVar50);
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            pUVar49 = (UserState *)0x6793d;
            func_0x00e0bfa0();
            pUVar45 = (UserState *)(extraout_r3_01 << 4);
            pAVar23 = (AudioManager *)((int)extraout_r1_04 << 9);
            pUVar55 = extraout_r1_04;
            goto AudioManager_SetMusicVolume;
          }
        }
      }
      else if (pNVar42 == (NavigationMenuUI *)pOVar41->music) {
        pOVar41->bPlayMusic = (float)extraout_r3_02 == 0.0;
        pUVar32 = pOVar41->userState;
        pUVar46 = extraout_r3_02;
        if (pUVar32 != (UserState *)0x0) {
          uVar56 = (float)extraout_r3_02 == 0.0;
          ppUVar52 = (UserState **)(auStackY_1ae + 0x4e);
          pUVar49 = pUVar45;
          pUVar55 = pUStack_168;
          pUVar45 = uStack_164;
code_r0x00167c14:
          ppUVar52[-1] = pUVar45;
          pUVar57 = (UserState *)(ppUVar52 + -2);
          pUVar57->klass = pUVar55;
          ppUVar52[-3] = pUVar49;
          pUVar32->bPlayMusic = (bool)uVar56;
          pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar10 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pAVar23,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar10) {
            return;
          }
          pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (pAVar23 != (AudioManager *)0x0) {
            uVar56 = pUVar32->bPlayMusic == false;
            pUVar45 = ppUVar52[-3];
            pUVar49 = pUVar57->klass;
            pUVar55 = ppUVar52[-1];
            goto AudioManager_SetMusicMute;
          }
          uVar63 = func_0x00e899f0();
          pUVar45 = (UserState *)((ulonglong)uVar63 >> 0x20);
          ppUVar52[-4] = (UserState *)0x167c5f;
          pUVar49 = (UserState *)(ppUVar52 + -5);
          pUVar49->klass = pUVar57;
          ppUVar54 = ppUVar52 + -6;
          *ppUVar54 = pUVar32;
          *(UserState **)((int)uVar63 + 0x6c) = pUVar45;
          pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar10 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pAVar23,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar10) {
            return;
          }
          pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          uVar63 = CONCAT44(pUVar45,pAVar23);
          if (pAVar23 != (AudioManager *)0x0) {
            pUVar45 = *ppUVar54;
            pUVar49 = pUVar49->klass;
            pUVar55 = ppUVar52[-4];
            ppUVar53 = ppUVar52 + -3;
            goto AudioManager_SetSoundVolume;
          }
          uVar63 = func_0x00e899f0();
          pUVar55 = (UserState *)((ulonglong)uVar63 >> 0x20);
          ppUVar52[-7] = (UserState *)0x167c9f;
          pUVar57 = (UserState *)(ppUVar52 + -8);
          pUVar57->klass = pUVar49;
          ppUVar52[-9] = pUVar45;
          *(UserState **)((int)uVar63 + 0x68) = pUVar55;
          pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar10 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pAVar23,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar10) {
            return;
          }
          pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (pAVar23 == (AudioManager *)0x0) {
            uVar63 = func_0x00e899f0();
            iVar28 = (int)((ulonglong)uVar63 >> 0x20);
            iVar26 = (int)uVar63;
            ppUVar52[-10] = (UserState *)0x167cdf;
            ppUVar52[-0xb] = pUVar57;
            ppUVar52[-0xc] = __this_04;
            ppUVar52[-0xd] = unaff_r5;
            ppUVar52[-0xe] = pUVar55;
            ppUVar52[-0xf] = method_02;
            ppUVar52[-0x10] = method_01;
            ppUVar52[-0x11] = pUVar50;
            puVar44 = (undefined8 *)((uint)(ppUVar52 + -0x21) & 0xfffffff0);
            *puVar44 = unaff_d8;
            puVar44[1] = unaff_d9;
            puVar44[2] = unaff_d10;
            puVar44[3] = unaff_d11;
            puVar44[4] = unaff_d12;
            puVar44[5] = unaff_d13;
            puVar44[6] = unaff_d14;
            puVar44[7] = unaff_d15;
            cVar8 = cRam0141da00;
            *(undefined **)((int)puVar44 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar44 + -3) = &UNK_0125a59c;
            *(UserState ***)((int)puVar44 - 0x14) = ppUVar52 + -0xb;
            *(undefined8 **)((int)puVar44 - 0xc) = puVar44 + -10;
            *(undefined **)(puVar44 + -2) = &UNK_00167e1d;
            __Unwind_SjLj_Register((int)puVar44 - 0x34);
            if (cVar8 == '\0') {
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar29;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar29 = func_0x00e8f1d0(0x3a4);
              *(undefined4 *)PTR_DAT_0127e69c = uVar29;
              cRam0141da00 = '\x01';
            }
            *(undefined4 *)(puVar44 + -7) = *(undefined4 *)(iVar26 + 0xa8);
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar44 + -7),(void *)0x0);
            iVar51 = *(int *)PTR_DAT_0127cb44;
            if ((*(byte *)(iVar51 + 0xad) & 1) == 0) {
              *(int *)((int)puVar44 - 0x3c) = iVar26;
            }
            else {
              iVar38 = *(int *)(iVar51 + 0x60);
              *(undefined **)(puVar44 + -8) = PTR_DAT_0127cb44;
              *(int *)((int)puVar44 - 0x3c) = iVar26;
              if (iVar38 == 0) {
                *(int *)((int)puVar44 - 0x44) = iVar28;
                *(undefined4 *)(puVar44 + -6) = 1;
                func_0x00e97f1c();
                iVar28 = *(int *)((int)puVar44 - 0x44);
                iVar51 = **(int **)(puVar44 + -8);
              }
            }
            iVar26 = *(int *)(*(int *)(iVar51 + 0x50) + 0x80);
            *(undefined4 *)(puVar44 + -6) = 2;
            iVar26 = UnityEngine.Mathf::Min((void *)0x0,iVar26,iVar28,(void *)0x0);
            pSVar19 = *(System_String **)PTR_DAT_0127e69c;
            *(undefined4 *)(puVar44 + -6) = 3;
            pSVar19 = AntiCracking::CryptBufferStr((void *)0x0,iVar26,pSVar19,(void *)0x0);
            *(System_String **)(*(int *)((int)puVar44 - 0x3c) + 0x38) = pSVar19;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar44 + -7),(void *)0x0);
            __Unwind_SjLj_Unregister((int)puVar44 - 0x34);
            return;
          }
          pUVar32 = ppUVar52[-9];
          pUVar45 = pUVar57->klass;
          pUVar49 = ppUVar52[-7];
AudioManager_SetMusicVolume:
          ppUVar54[-1] = pUVar49;
          ppUVar54[-2] = pUVar45;
          ppUVar54[-3] = __this_04;
          ppUVar54[-4] = unaff_r5;
          ppUVar54[-5] = pUVar32;
          ppUVar54[-6] = method_02;
          ppUVar54[-7] = method_01;
          ppUVar54[-8] = pUVar50;
          puVar44 = (undefined8 *)((uint)(ppUVar54 + -0x18) & 0xfffffff0);
          *puVar44 = unaff_d8;
          puVar44[1] = unaff_d9;
          puVar44[2] = unaff_d10;
          puVar44[3] = unaff_d11;
          puVar44[4] = unaff_d12;
          puVar44[5] = unaff_d13;
          puVar44[6] = unaff_d14;
          puVar44[7] = unaff_d15;
          *(UserState **)(puVar44 + -8) = pUVar55;
          uVar36 = (uint)bRam0141c450;
          *(undefined **)((int)puVar44 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar44 + -3) = &UNK_01257df0;
          *(UserState ***)((int)puVar44 - 0x14) = ppUVar54 + -2;
          *(undefined8 **)((int)puVar44 - 0xc) = puVar44 + -0xe;
          *(undefined **)(puVar44 + -2) = &UNK_00067bed;
          func_0x00e0bfbc((int)puVar44 - 0x34);
          if (uVar36 == 0) {
            uVar36 = 0xffffffff;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar29 = func_0x00e8e844(0x77);
            *(undefined4 *)PTR_DAT_0127c9a4 = uVar29;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar29 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar29;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar29 = func_0x00e8e7f8(0x65);
            *(undefined4 *)PTR_DAT_0127c754 = uVar29;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar29 = func_0x00e8e7f8(0x3c);
            *(undefined4 *)PTR_DAT_0127ccbc = uVar29;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar29 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar29;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar29 = func_0x00e8e7f8(0x17);
            *(undefined4 *)PTR_DAT_0127c388 = uVar29;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar29 = func_0x00e8e7f8(0x77);
            *(undefined4 *)PTR_DAT_0127c9a8 = uVar29;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar29 = func_0x00e8e7f8(0x5a);
            *(undefined4 *)PTR_DAT_0127c750 = uVar29;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar29 = func_0x00e8f1d0(0x126);
            *(undefined4 *)PTR_DAT_0127cf58 = uVar29;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar29 = func_0x00e8f1d0(0x128);
            *(undefined4 *)PTR_DAT_0127cf60 = uVar29;
            bRam0141c450 = 1;
          }
          iVar26 = -1;
          pAVar23->musicVolume = *(float *)(puVar44 + -8);
          uVar29 = *(undefined4 *)PTR_DAT_0127c98c;
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          uVar29 = func_0x00e919f4(uVar29);
          *(undefined4 *)((int)puVar44 - 0x3c) = uVar29;
          pSVar12 = *(System_Collections_ArrayList **)((int)puVar44 - 0x3c);
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          pUVar13 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pAVar23,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar44 + -9,4);
          pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          uVar29 = (*pcVar43)(*(undefined4 *)(puVar44 + -9));
          *(undefined4 *)(puVar44 + -7) = uVar29;
          if (*(int *)(puVar44 + -7) == 0) {
            *(undefined4 *)(puVar44 + -6) = 0xc;
            uVar63 = func_0x00e899f0();
          }
          else {
            uVar36 = 0xd;
            uVar63 = CONCAT44(PTR_DAT_0127c754,puVar44 + -10);
            *(undefined **)((int)puVar44 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar44 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar44 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar29 = *(undefined4 *)((ulonglong)uVar63 >> 0x20);
            *(uint *)(puVar44 + -6) = uVar36;
            func_0x00e97d9c((int)uVar63,1,uVar29,*(undefined4 *)(puVar44 + -7));
            pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x4c);
            *(undefined4 *)(puVar44 + -6) = 0xe;
            iVar26 = (*pcVar43)(*(undefined4 *)(puVar44 + -10));
            puVar48 = PTR_DAT_0127c314;
            if (iVar26 == 0) break;
            uVar29 = **(undefined4 **)((int)puVar44 - 100);
            *(undefined4 *)(puVar44 + -6) = 1;
            func_0x00e97d9c(puVar44 + -0xc,0,uVar29,*(undefined4 *)(puVar44 + -7));
            pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x5c);
            *(undefined4 *)(puVar44 + -6) = 2;
            uVar29 = (*pcVar43)(*(undefined4 *)(puVar44 + -0xc));
            uVar47 = **(undefined4 **)(puVar44 + -0xd);
            *(undefined4 *)(puVar44 + -6) = 3;
            pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar29,uVar47);
            if (pUVar17 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar44 + -6) = 4;
              func_0x00e899f0();
              pUVar17 = extraout_r1_05;
            }
            *(undefined4 *)(puVar44 + -6) = 5;
            *(UnityEngine_Object **)(puVar44 + -0xe) = pUVar17;
            pSVar19 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
            if (pSVar19 == (System_String *)0x0) {
              *(undefined4 *)(puVar44 + -6) = 6;
              pSVar19 = (System_String *)func_0x00e899f0();
            }
            pSVar21 = (System_String *)**(undefined4 **)((int)puVar44 - 0x6c);
            *(undefined4 *)(puVar44 + -6) = 7;
            bVar10 = System.String::StartsWith(pSVar19,pSVar21,(void *)0x0);
            uVar63 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
            uVar36 = 0xd;
            if (bVar10) {
              *(undefined4 *)(puVar44 + -6) = 8;
              pUVar14 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar44 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar44 + -0xe) = pUVar14;
              if (*(int *)((int)puVar44 - 0x3c) == 0) {
                *(undefined4 *)(puVar44 + -6) = 9;
                func_0x00e899f0();
              }
              uVar29 = *(undefined4 *)((int)puVar44 - 0x3c);
              *(undefined4 *)(puVar44 + -6) = 10;
              func_0x00e97d5c(puVar44 + -0xb,0x1e,uVar29);
              pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x54);
              *(undefined4 *)(puVar44 + -6) = 0xb;
              (*pcVar43)(*(undefined4 *)(puVar44 + -0xb),*(undefined4 *)(puVar44 + -0xe));
              uVar36 = 0xd;
              uVar63 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
            }
          }
          pUVar50 = (UserState *)0x0;
          uVar29 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar44 + -7),uVar29);
          if (iVar26 != 0) {
            uVar29 = *(undefined4 *)puVar48;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar44 + -9,0,uVar29);
            pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            (*pcVar43)(*(undefined4 *)(puVar44 + -9));
          }
          pSVar19 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          pUVar14 = UnityEngine.GameObject::Find((void *)0x0,pSVar19,(void *)0x0);
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          bVar10 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar10) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            iVar26 = -1;
            SVar37.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar37,(void *)0x0);
            if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            pUVar16 = UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
            if (((pUVar16 != (UnityEngine_Component *)0x0) &&
                (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar16 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar16,*(float *)(puVar44 + -8),
                         (void *)*(float *)(puVar44 + -8));
              goto LAB_00067d20;
            }
          }
          else {
LAB_00067d20:
            iVar26 = -1;
            if (*(int *)((int)puVar44 - 0x3c) != 0) {
              uVar29 = *(undefined4 *)((int)puVar44 - 0x3c);
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar44 + -9,0x17,uVar29);
              pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              iVar26 = (*pcVar43)(*(undefined4 *)(puVar44 + -9));
              *(int *)((int)puVar44 - 100) = iVar26;
              if (0 < iVar26) {
                iVar26 = 0;
                *(undefined **)(puVar44 + -0xd) = PTR_DAT_0127c750;
                puVar6 = PTR_DAT_0127c9a8;
                puVar48 = PTR_DAT_0127c9a4;
                pUVar50 = (UserState *)PTR_DAT_0127c388;
                do {
                  uVar29 = *(undefined4 *)((int)puVar44 - 0x3c);
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar44 + -9,0x15,uVar29);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  uVar29 = (*pcVar43)(*(undefined4 *)(puVar44 + -9),iVar26);
                  uVar47 = **(undefined4 **)(puVar44 + -0xd);
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  pUVar14 = (UnityEngine_GameObject *)func_0x00065ed8(uVar29,uVar47);
                  if (((*(byte *)(*(int *)pUVar50 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pUVar50 + 0x60) == 0)) {
                    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar37.value = *(void **)puVar48;
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar37,(void *)0x0);
                  if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  pUVar16 = UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
                  if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                      (pUVar16->klass != *(void **)puVar6)) ||
                     (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_volume
                            ((UnityEngine_AudioSource *)pUVar16,*(float *)(puVar44 + -8),
                             (void *)*(float *)(puVar44 + -8));
                  iVar26 = iVar26 + 1;
                } while (iVar26 < *(int *)((int)puVar44 - 100));
              }
              func_0x00e0bfa4((int)puVar44 - 0x34);
              return;
            }
          }
LAB_00067e24:
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          func_0x00e899f0();
LAB_00067e2e:
          *(int *)(puVar44 + -6) = iVar26;
          func_0x00e899f0();
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          func_0x00047c54(pUVar50);
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          func_0x00e0bfa0();
          return;
        }
      }
      else {
        auVar61._4_12_ = auVar60._4_12_;
        if (pNVar42 == (NavigationMenuUI *)pOVar41->musicVolumeSlider) {
          auVar61._0_4_ = (float)extraout_r3_02 / 100.0;
          pOVar41->musicVolume = auVar61._0_4_;
          pUVar46 = extraout_r3_02;
          if (pOVar41->userState != (UserState *)0x0) {
            UserState::SetMusicVolume(pOVar41->userState,auVar61._0_4_,(void *)auVar61._0_4_);
            if (pOVar41->bPlayMusic != false) {
              return;
            }
            pOVar41->bPlayMusic = true;
            pUVar46 = extraout_r3_02;
            if (pOVar41->userState != (UserState *)0x0) {
              UserState::SetPlayMusic(pOVar41->userState,true,(void *)0x0);
              pUVar46 = extraout_r3_02;
              if (pOVar41->music != (UISliderSwitch *)0x0) {
                pUVar46 = pOVar41->music->m_scroller;
                pvVar39 = (void *)0x0;
                UnityEngine.Vector2::_ctor
                          (auVar61._0_8_,auVar61._8_4_,auVar61._12_4_,auStackY_1ae + 0x22);
                if (pUVar46 != (UIScroller *)0x0) {
                  UIScroller::set_Velocity(pUVar46,auVar61._0_8_,pvVar39);
                  pUVar33 = pOVar41->music;
                  pUVar34 = (UIScroller *)0x0;
                  if (pUVar33 != (UISliderSwitch *)0x0) {
                    pUVar34 = pUVar33->m_scroller;
                  }
                  if (pUVar33 != (UISliderSwitch *)0x0 && pUVar34 != (UIScroller *)0x0) {
LAB_001fdb3e:
                    UIScroller::set_Moving(pUVar34,true,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
        else if (pNVar42 == (NavigationMenuUI *)pOVar41->soundVolumeSlider) {
          auVar62._0_4_ = (float)extraout_r3_02 / 100.0;
          auVar62._4_12_ = auVar61._4_12_;
          pOVar41->soundVolume = auVar62._0_4_;
          pUVar46 = extraout_r3_02;
          if (pOVar41->userState != (UserState *)0x0) {
            UserState::SetSoundVolume(pOVar41->userState,auVar62._0_4_,(void *)auVar62._0_4_);
            if (pOVar41->bPlaySound != false) {
              return;
            }
            pOVar41->bPlaySound = true;
            pUVar46 = extraout_r3_02;
            if (pOVar41->userState != (UserState *)0x0) {
              UserState::SetPlaySound(pOVar41->userState,true,(void *)0x0);
              pUVar46 = extraout_r3_02;
              if (pOVar41->sound != (UISliderSwitch *)0x0) {
                pUVar46 = pOVar41->sound->m_scroller;
                pvVar39 = (void *)0x0;
                UnityEngine.Vector2::_ctor
                          (auVar62._0_8_,auVar62._8_4_,auVar62._12_4_,auStackY_1ae + 0x1a);
                if (pUVar46 != (UIScroller *)0x0) {
                  UIScroller::set_Velocity(pUVar46,auVar62._0_8_,pvVar39);
                  if (pOVar41->sound != (UISliderSwitch *)0x0) {
                    pUVar34 = pOVar41->sound->m_scroller;
                    if (pUVar34 != (UIScroller *)0x0) goto LAB_001fdb3e;
                    func_0x00e899f0();
                    if (cRam0141e4f8 == '\x01') {
                      uVar29 = *(undefined4 *)PTR_DAT_0127ca38;
                    }
                    else {
                      uVar29 = func_0x00e8e7f8(0x3ac);
                      *(undefined4 *)PTR_DAT_0127ee9c = uVar29;
                      uVar29 = func_0x00e8e7f8(0x132);
                      *(undefined4 *)PTR_DAT_0127ca38 = uVar29;
                      cRam0141e4f8 = '\x01';
                    }
                    puVar48 = PTR_DAT_0127ee9c;
                    **(undefined2 **)(*(int *)PTR_DAT_0127ee9c + 0x50) = 0x1003;
                    func_0x00e87108(uVar29);
                    iVar26 = func_0x00e860a0(uVar29,3);
                    if (iVar26 != 0) {
                      uVar36 = *(uint *)(iVar26 + 0xc);
                      if (uVar36 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar36 = *(uint *)(iVar26 + 0xc);
                      }
                      *(undefined1 *)(iVar26 + 0x10) = 0x17;
                      if (uVar36 < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar36 = *(uint *)(iVar26 + 0xc);
                      }
                      *(undefined1 *)(iVar26 + 0x11) = 0x18;
                      if (uVar36 < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined1 *)(iVar26 + 0x12) = 0x19;
                      *(int *)(*(int *)(*(int *)puVar48 + 0x50) + 4) = iVar26;
                      return;
                    }
                    iVar26 = func_0x00e899f0();
                    iVar28 = *(int *)(iVar26 + 100);
                    pOStackY_1dc = pOVar41;
                    if (iVar28 != 0) {
                      puVar48 = (undefined *)0x0;
                      if ((int)*(UserState **)(iVar28 + 0xc) < 1) {
                        return;
                      }
                      iVar51 = 1;
                      method_02 = *(UserState **)(iVar28 + 0xc);
                      while (iVar28 != 0) {
                        pUVar49 = (UserState *)((int)&method_02[-1].<OperInfo>k__BackingField + 3);
                        if (*(UserState **)(iVar28 + 0xc) <= pUVar49) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        __this_03 = *(UISliderNum **)(iVar28 + (int)method_02 * 4 + 0xc);
                        if (__this_03 == (UISliderNum *)0x0) break;
                        iVar28 = UISliderNum::GetSelectedIndex(__this_03,(void *)0x0);
                        puVar48 = puVar48 + iVar28 * iVar51;
                        if ((int)pUVar49 < 1) {
                          return;
                        }
                        iVar51 = iVar51 * 10;
                        method_02 = pUVar49;
                        iVar28 = *(int *)(iVar26 + 100);
                      }
                    }
                    pUVar25 = (UIControl *)func_0x00e899f0();
                    cVar8 = cRam0141c690;
                    uStackY_1e0 = 0x1fddf1;
                    puStackY_24c = auStackY_2b0;
                    puStackY_25c = PTR____gxx_personality_sj0_0127c070;
                    puStackY_258 = &UNK_012580f0;
                    puStackY_250 = &UNK_00088745;
                    ppuStackY_254 = &puStackY_1e4;
                    uStackY_240 = unaff_d8;
                    uStackY_238 = unaff_d9;
                    pUStackY_1f4 = method_02;
                    pUStackY_1f0 = (UserState *)iVar28;
                    puStackY_1ec = puVar48;
                    pUStackY_1e8 = pUVar49;
                    puStackY_1e4 = auStackY_1ae + -0x16;
                    func_0x00e0bfbc(auStackY_274);
                    if (cVar8 == '\0') {
                      uStackY_270 = 0xffffffff;
                      uVar29 = func_0x00e8e7f8(0x65);
                      *(undefined4 *)PTR_DAT_0127c754 = uVar29;
                      uStackY_270 = 0xffffffff;
                      uVar29 = func_0x00e8e7f8(0x173);
                      *(undefined4 *)PTR_DAT_0127d398 = uVar29;
                      uStackY_270 = 0xffffffff;
                      uVar29 = func_0x00e8e7f8(7);
                      *(undefined4 *)PTR_DAT_0127c314 = uVar29;
                      cRam0141c690 = '\x01';
                    }
                    uStackY_270 = 0xffffffff;
                    UIControl::Draw(pUVar25,(void *)0x0);
                    uStackY_270 = 0xffffffff;
                    bVar10 = UIControl::get_Visible(pUVar25,(void *)0x0);
                    if (bVar10) {
                      if (pUVar25[1].klass == (void *)0x0) {
                        uStackY_270 = 0xffffffff;
                        func_0x00e899f0();
                        uStackY_270 = 0xffffffff;
                        func_0x00e0bfa0();
                        uStackY_270 = 0xffffffff;
                        iVar26 = func_0x00085808(iVar26);
                        cVar8 = cRam0141c65c;
                        pUStackY_348 = (UIPanelX *)((iVar26 - extraout_r12 * extraout_r12) * 0x20);
                        uStackY_2b4 = 0x887fb;
                        pppuStackY_324 = &ppuStackY_2b8;
                        puStackY_31c = (undefined1 *)&puStackY_380;
                        puStackY_32c = PTR____gxx_personality_sj0_0127c070;
                        puStackY_328 = &UNK_01258110;
                        puStackY_320 = &UNK_0008897b;
                        uStackY_310 = unaff_d8;
                        uStackY_308 = unaff_d9;
                        ppuStackY_2b8 = &puStackY_1e4;
                        func_0x00e0bfbc(auStackY_344);
                        puVar48 = extraout_r1_06;
                        if (cVar8 == '\0') {
                          uStackY_340 = 0xffffffff;
                          uVar29 = func_0x00e8e7f8(0x46e);
                          *(undefined4 *)PTR_DAT_0127d1d8 = uVar29;
                          uStackY_340 = 0xffffffff;
                          uVar29 = func_0x00e8e7f8(7);
                          *(undefined4 *)PTR_DAT_0127c314 = uVar29;
                          uStackY_340 = 0xffffffff;
                          uVar29 = func_0x00e8e864(0x8000026e);
                          *(undefined4 *)PTR_DAT_0127d2ac = uVar29;
                          uStackY_340 = 0xffffffff;
                          uVar29 = func_0x00e8e864(0x8000026f);
                          *(undefined4 *)PTR_DAT_0127d18c = uVar29;
                          uStackY_340 = 0xffffffff;
                          uVar29 = func_0x00e8e864(0x80000270);
                          puVar48 = PTR_DAT_0127d140;
                          *(undefined4 *)PTR_DAT_0127d140 = uVar29;
                          cRam0141c65c = '\x01';
                        }
                        uStackY_364 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
                        ;
                        uStackY_360 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
                        ;
                        uStackY_35c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
                        ;
                        uStackY_368 = 0;
                        uStackY_340 = 0xffffffff;
                        UIPanelX::Destory(pUStackY_348,puVar48);
                        pvVar39 = (void *)pUStackY_348[1].m_Rect.m_XMin;
                        if (pvVar39 == (void *)0x0) {
LAB_00088a24:
                          if (pUStackY_348[1].m_Rect.m_YMin != 0.0) {
                            uStackY_340 = 0xffffffff;
                            func_0x00e97d5c(&uStackY_350,7);
                            uStackY_340 = 0xffffffff;
                            (*(code *)*puStackY_34c)(uStackY_350);
                          }
                          if (pUStackY_348[1].m_Rect.m_Width != 0.0) {
                            uStackY_340 = 0xffffffff;
                            func_0x00e97d5c(&uStackY_350,7);
                            uStackY_340 = 0xffffffff;
                            (*(code *)*puStackY_34c)(uStackY_350);
                          }
                          func_0x00e0bfa4(auStackY_344);
                          return;
                        }
                        uStackY_340 = 0xffffffff;
                        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_368,pvVar39)
                        ;
                        puStackY_37c = (undefined4 *)PTR_DAT_0127d140;
                        puStackY_380 = (undefined4 *)PTR_DAT_0127d18c;
                        while( true ) {
                          uStackY_340 = 3;
                          bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   MoveNext(&uStackY_368,(void *)*puStackY_37c);
                          if (!bVar10) break;
                          uStackY_340 = 4;
                          pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current(&uStackY_368,(void *)*puStackY_380);
                          if (pUVar18 != (UnityEngine_GUILayoutEntry *)0x0) {
                            uStackY_340 = 1;
                            func_0x00e97d5c(&uStackY_358,7);
                            uStackY_340 = 2;
                            (*(code *)*puStackY_354)(uStackY_358);
                          }
                        }
                        uStackY_378 = uStackY_368;
                        uStackY_374 = uStackY_364;
                        uStackY_370 = uStackY_360;
                        uStackY_36c = uStackY_35c;
                        uStackY_340 = 0xffffffff;
                        iVar26 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
                        if (iVar26 == 0) {
                          uStackY_340 = 0xffffffff;
                          func_0x00e899f0();
                          uStackY_340 = 0xffffffff;
                          func_0x00085808(0);
                        }
                        else {
                          uStackY_340 = 0xffffffff;
                          func_0x00e97d9c(&uStackY_350,0,*(undefined4 *)PTR_DAT_0127c314);
                          uStackY_340 = 0xffffffff;
                          (*(code *)*puStackY_34c)(uStackY_350);
                          if (pUStackY_348[1].m_Rect.m_XMin != 0.0) {
                            uStackY_340 = 0xffffffff;
                            func_0x00e97d5c(&uStackY_350,0x17);
                            uStackY_340 = 0xffffffff;
                            (*(code *)*puStackY_34c)(uStackY_350);
                            goto LAB_00088a24;
                          }
                        }
                        uStackY_340 = 0xffffffff;
                        func_0x00e899f0();
                        uStackY_340 = 0xffffffff;
                        func_0x00e0bfa0();
                        return;
                      }
                      uStackY_270 = 0xffffffff;
                      func_0x00e97d5c(&uStackY_280,0x2b);
                      uStackY_270 = 0xffffffff;
                      iStackY_278 = (*(code *)*puStackY_27c)(uStackY_280);
                      if (iStackY_278 == 0) {
                        uStackY_270 = 8;
                        func_0x00e899f0();
                      }
                      else {
                        puStackY_29c = (undefined4 *)PTR_DAT_0127c754;
                        puStackY_2a0 = (undefined4 *)PTR_DAT_0127d398;
                      }
                      while( true ) {
                        uStackY_270 = 9;
                        func_0x00e97d9c(&uStackY_288,1,*puStackY_29c,iStackY_278);
                        uStackY_270 = 10;
                        iVar26 = (*(code *)*puStackY_284)(uStackY_288);
                        puVar48 = PTR_DAT_0127c314;
                        if (iVar26 == 0) break;
                        uStackY_270 = 1;
                        func_0x00e97d9c(&uStackY_298,0,*puStackY_29c,iStackY_278);
                        uStackY_270 = 2;
                        uVar29 = (*(code *)*puStackY_294)(uStackY_298);
                        uStackY_270 = 3;
                        pUVar25 = (UIControl *)func_0x0008a690(uVar29,*puStackY_2a0);
                        if (pUVar25 == (UIControl *)0x0) {
                          uStackY_270 = 4;
                          func_0x00e899f0();
                          pUVar25 = extraout_r2_00;
                        }
                        uStackY_270 = 5;
                        pUStackY_2a4 = pUVar25;
                        bVar10 = UIControl::get_Visible(pUVar25,(void *)0x0);
                        if (bVar10) {
                          uStackY_270 = 6;
                          func_0x00e97d5c(&uStackY_290,5,pUStackY_2a4);
                          uStackY_270 = 7;
                          (*(code *)*puStackY_28c)(uStackY_290);
                        }
                      }
                      uStackY_270 = 0xffffffff;
                      iVar26 = func_0x00e91ac4(iStackY_278,*(undefined4 *)PTR_DAT_0127c314);
                      if (iVar26 != 0) {
                        uStackY_270 = 0xffffffff;
                        func_0x00e97d9c(&uStackY_280,0,*(undefined4 *)puVar48);
                        uStackY_270 = 0xffffffff;
                        (*(code *)*puStackY_27c)(uStackY_280);
                      }
                    }
                    func_0x00e0bfa4(auStackY_274);
                    return;
                  }
                }
              }
            }
          }
        }
        else if (pNVar42 == (NavigationMenuUI *)pOVar41->sensitivitySlider) {
          uVar63 = FPToFixed(auVar60._0_8_,0,0,3,0x20);
          pOVar41->sensitivity = (byte)uVar63;
          if (pOVar41->userState != (UserState *)0x0) {
            pOVar41->userState-><TouchInputSensitivity>k__BackingField = (int)uVar63;
            return;
          }
        }
        else if (pNVar42 == (NavigationMenuUI *)pOVar41->confirmBtn) {
          pUVar46 = (UIScroller *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar48 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pUVar46 != (UIScroller *)0x0) {
            AudioManager::PlaySound
                      ((AudioManager *)pUVar46,
                       (System_String *)**(undefined4 **)(*(int *)puVar48 + 0x50),(void *)0x0);
            pUVar46 = (UIScroller *)pOVar41->stateMgr;
            if (pUVar46 != (UIScroller *)0x0) {
              iVar26 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pUVar46,(void *)0x0);
              in_stack_fffffe58 = in_stack_fffffe58 & 0xffffffff00000000;
              UIStateManager::FrGoToPhase
                        ((UIStateManager *)pUVar46,iVar26,false,false,false,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar35 != (GameApp *)0x0) {
                if (cRam0141d78c == '\0') {
                  uVar29 = func_0x00e8e7f8(1,0);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar29;
                  uVar29 = func_0x00e8e7f8(0x155);
                  *(undefined4 *)PTR_DAT_0127d7f0 = uVar29;
                  uVar29 = func_0x00e8e7f8(0x265);
                  *(undefined4 *)PTR_DAT_0127ddf4 = uVar29;
                  uVar29 = func_0x00e8e7f8(0x132);
                  *(undefined4 *)PTR_DAT_0127ca38 = uVar29;
                  uVar29 = func_0x00e8f1d0(0x8f);
                  *(undefined4 *)PTR_DAT_0127c93c = uVar29;
                  uVar29 = func_0x00e8f1d0(0x2a9);
                  *(undefined4 *)PTR_DAT_0127e078 = uVar29;
                  uVar29 = func_0x00e8f1d0(0x2aa);
                  *(undefined4 *)PTR_DAT_0127e07c = uVar29;
                  uVar29 = func_0x00e8f1d0(0x2ab);
                  cRam0141d78c = '\x01';
                  *(undefined4 *)PTR_DAT_0127e080 = uVar29;
                }
                if (pGVar35->userState != (UserState *)0x0) {
                  if (pGVar35->userState->bInit == false) {
                    return;
                  }
                  pSVar19 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0)
                  ;
                  puVar48 = PTR_DAT_0127c380;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar6 = PTR_DAT_0127c93c;
                  pSVar19 = System.String::Concat
                                      ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127c93c,
                                       (void *)0x0);
                  iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                  if (iVar26 == 0xb) {
                    pSVar19 = UnityEngine.Application::get_persistentDataPath
                                        ((void *)0x0,(void *)0x0);
                    iVar26 = *(int *)puVar48;
                    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar19 = System.String::Concat
                                        ((void *)0x0,pSVar19,*(System_String **)puVar6,(void *)0x0);
                  }
                  bVar10 = System.IO.Directory::Exists((void *)0x0,pSVar19,(void *)0x0);
                  if (!bVar10) {
                    System.IO.Directory::CreateDirectory((void *)0x0,pSVar19,(void *)0x0);
                  }
                  pSVar20 = (System_IO_MemoryStream *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                  System.IO.MemoryStream::_ctor(pSVar20,(void *)0x0);
                  __this_00 = (System_IO_BinaryWriter *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
                  System.IO.BinaryWriter::_ctor(__this_00,(System_IO_Stream *)pSVar20,(void *)0x0);
                  if ((pGVar35->userState != (UserState *)0x0) &&
                     (UserState::SaveData(pGVar35->userState,__this_00,(void *)0x0),
                     pSVar20 != (System_IO_MemoryStream *)0x0)) {
                    func_0x00e97d5c(auStackY_1ae + 0x26,0x1c,pSVar20);
                    pvVar39 = (void *)(*(code *)*(undefined4 *)
                                                 ((ulonglong)in_stack_fffffe78 >> 0x20))
                                                ((int)in_stack_fffffe78);
                    func_0x00e97d5c(auStackY_1ae + 0x26,0xc,pSVar20);
                    (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe78 >> 0x20))
                              ((int)in_stack_fffffe78);
                    if (__this_00 != (System_IO_BinaryWriter *)0x0) {
                      func_0x00e97d5c(auStackY_1ae + 0x26,5,__this_00);
                      (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe78 >> 0x20))
                                ((int)in_stack_fffffe78);
                      iVar26 = 0;
                      if (pGVar35->userState != (UserState *)0x0) {
                        pvVar39 = UserState::CryptBuffer(pGVar35->userState,pvVar39,(void *)0x0);
                        iVar28 = *(int *)puVar48;
                        if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                        }
                        pSVar21 = System.String::Concat
                                            ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127e078
                                             ,(void *)0x0);
                        pSVar22 = System.IO.File::Open((void *)0x0,pSVar21,2,(void *)0x0);
                        if (pvVar39 != (void *)0x0 && pSVar22 != (System_IO_FileStream *)0x0) {
                          uVar29 = *(undefined4 *)((int)pvVar39 + 0xc);
                          func_0x00e97d5c(auStackY_1ae + 0x26,0x14,pSVar22);
                          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe78 >> 0x20))
                                    ((int)in_stack_fffffe78,pvVar39,0,uVar29);
                          func_0x00e97d5c(auStackY_1ae + 0x26,0xf,pSVar22);
                          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe78 >> 0x20))
                                    ((int)in_stack_fffffe78);
                          func_0x00e97d5c(auStackY_1ae + 0x26,0xc,pSVar22);
                          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe78 >> 0x20))
                                    ((int)in_stack_fffffe78);
                          uVar29 = *(undefined4 *)((int)pvVar39 + 0xc);
                          uVar47 = *(undefined4 *)PTR_DAT_0127ca38;
                          func_0x00e87108(uVar47);
                          pvVar40 = (void *)func_0x00e860a0(uVar47,uVar29);
                          func_0x00e97d5c(auStackY_1ae + 0x26,9,pvVar39);
                          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe78 >> 0x20))
                                    ((int)in_stack_fffffe78,pvVar40,0);
                          if (*(UserState **)(iVar26 + 0x1c) != (UserState *)0x0) {
                            pvVar39 = UserState::CryptMD5Buffer
                                                (*(UserState **)(iVar26 + 0x1c),pvVar40,(void *)0x0)
                            ;
                            pSVar19 = System.String::Concat
                                                ((void *)0x0,pSVar19,
                                                 *(System_String **)PTR_DAT_0127e07c,(void *)0x0);
                            pSVar22 = System.IO.File::Open((void *)0x0,pSVar19,2,(void *)0x0);
                            if (pvVar39 != (void *)0x0 && pSVar22 != (System_IO_FileStream *)0x0) {
                              uVar29 = *(undefined4 *)((int)pvVar39 + 0xc);
                              func_0x00e97d5c(auStackY_1ae + 0x26,0x14,pSVar22);
                              (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe78 >> 0x20))
                                        ((int)in_stack_fffffe78,pvVar39,0,uVar29);
                              func_0x00e97d5c(auStackY_1ae + 0x26,0xf,pSVar22);
                              (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe78 >> 0x20))
                                        ((int)in_stack_fffffe78);
                              func_0x00e97d5c(auStackY_1ae + 0x26,0xc,pSVar22);
                              (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe78 >> 0x20))
                                        ((int)in_stack_fffffe78);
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
                func_0x00e899f0();
                cVar8 = cRam0141d790;
                __Unwind_SjLj_Register(auStackY_1fe + -0x26);
                if (cVar8 == '\0') {
                  uVar29 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar29;
                  uVar29 = func_0x00e8e7f8(0x155);
                  *(undefined4 *)PTR_DAT_0127d7f0 = uVar29;
                  uVar29 = func_0x00e8e7f8(0x156);
                  *(undefined4 *)PTR_DAT_0127d680 = uVar29;
                  uVar29 = func_0x00e8e7f8(0x79);
                  *(undefined4 *)PTR_DAT_0127c6cc = uVar29;
                  uVar29 = func_0x00e8f1d0(0x8f);
                  *(undefined4 *)PTR_DAT_0127c93c = uVar29;
                  uVar29 = func_0x00e8f1d0(0x2a9);
                  *(undefined4 *)PTR_DAT_0127e078 = uVar29;
                  uVar29 = func_0x00e8f1d0(0x2aa);
                  *(undefined4 *)PTR_DAT_0127e07c = uVar29;
                  uVar29 = func_0x00e8f1d0(0x2ac);
                  *(undefined4 *)PTR_DAT_0127e084 = uVar29;
                  uVar29 = func_0x00e8f1d0(0x2ad);
                  *(undefined4 *)PTR_DAT_0127e088 = uVar29;
                  uVar29 = func_0x00e8f1d0(0x2ae);
                  *(undefined4 *)PTR_DAT_0127e08c = uVar29;
                  uVar29 = func_0x00e8f1d0(0x2af);
                  cRam0141d790 = '\x01';
                  *(undefined4 *)PTR_DAT_0127e090 = uVar29;
                }
                pSVar19 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
                puVar48 = PTR_DAT_0127c380;
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar6 = PTR_DAT_0127c93c;
                pSVar19 = System.String::Concat
                                    ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127c93c,
                                     (void *)0x0);
                iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                if (iVar26 == 0xb) {
                  pSVar19 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0)
                  ;
                  if (((*(byte *)(*(int *)puVar48 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar48 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar19 = System.String::Concat
                                      ((void *)0x0,pSVar19,*(System_String **)puVar6,(void *)0x0);
                }
                if (((*(byte *)(*(int *)puVar48 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar48 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar6 = PTR_DAT_0127e078;
                pSVar21 = System.String::Concat
                                    ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127e078,
                                     (void *)0x0);
                bVar10 = System.IO.File::Exists((void *)0x0,pSVar21,(void *)0x0);
                if (!bVar10) {
LAB_0015990c:
                  __Unwind_SjLj_Unregister(auStackY_1fe + -0x26);
                  return;
                }
                if (((*(byte *)(*(int *)puVar48 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar48 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar7 = PTR_DAT_0127e07c;
                pSVar21 = System.String::Concat
                                    ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127e07c,
                                     (void *)0x0);
                bVar10 = System.IO.File::Exists((void *)0x0,pSVar21,(void *)0x0);
                if (!bVar10) goto LAB_0015990c;
                if (((*(byte *)(*(int *)puVar48 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar48 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar21 = System.String::Concat
                                    ((void *)0x0,pSVar19,*(System_String **)puVar6,(void *)0x0);
                pSVar22 = System.IO.File::Open((void *)0x0,pSVar21,3,(void *)0x0);
                pSVar19 = System.String::Concat
                                    ((void *)0x0,pSVar19,*(System_String **)puVar7,(void *)0x0);
                stream = System.IO.File::Open((void *)0x0,pSVar19,3,(void *)0x0);
                if (*(UserState **)((int)uStackY_240._4_4_ + 0x1c) != (UserState *)0x0) {
                  pvVar39 = UserState::GetBytesFromStream
                                      (*(UserState **)((int)uStackY_240._4_4_ + 0x1c),
                                       (System_IO_Stream *)pSVar22,(void *)0x0);
                  if (*(UserState **)((int)uStackY_240._4_4_ + 0x1c) == (UserState *)0x0) {
LAB_001599f6:
                    func_0x00e899f0();
                  }
                  else {
                    pvVar40 = UserState::GetBytesFromStream
                                        (*(UserState **)((int)uStackY_240._4_4_ + 0x1c),
                                         (System_IO_Stream *)stream,(void *)0x0);
                    if (*(UserState **)((int)uStackY_240._4_4_ + 0x1c) != (UserState *)0x0) {
                      bVar10 = UserState::VerifyMD5
                                         (*(UserState **)((int)uStackY_240._4_4_ + 0x1c),pvVar39,
                                          pvVar40,(void *)0x0);
                      if (!bVar10) goto LAB_0015990c;
                      if (*(UserState **)((int)uStackY_240._4_4_ + 0x1c) != (UserState *)0x0) {
                        pvVar39 = UserState::DecryptBuffer
                                            (*(UserState **)((int)uStackY_240._4_4_ + 0x1c),pvVar39,
                                             (void *)0x0);
                        if (pSVar22 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
                        func_0x00e97d5c(&uStackY_244,0xc,pSVar22);
                        (*(code *)*(undefined4 *)uStackY_240)(uStackY_244);
                        if (stream != (System_IO_FileStream *)0x0) {
                          func_0x00e97d5c(&uStackY_244,0xc,stream);
                          (*(code *)*(undefined4 *)uStackY_240)(uStackY_244);
                          pSVar20 = (System_IO_MemoryStream *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                          System.IO.MemoryStream::_ctor(pSVar20,pvVar39,(void *)0x0);
                          __this_01 = (System_IO_BinaryReader *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
                          System.IO.BinaryReader::_ctor
                                    (__this_01,(System_IO_Stream *)uStackY_238,(void *)0x0);
                          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0)
                          ;
                          pUVar50 = *(UserState **)((int)uStackY_240._4_4_ + 0x1c);
                          if (pUVar50 == (UserState *)0x0) {
                            pUVar50 = (UserState *)func_0x00e899f0();
                          }
                          pSStackY_248 = UserState::LoadData(pUVar50,uStackY_238._4_4_,(void *)0x0);
                          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0)
                          ;
                          pSVar19 = pSStackY_248;
                          if (uStackY_238._4_4_ != (System_IO_BinaryReader *)0x0) {
                            func_0x00e97d5c(&uStackY_244,6,uStackY_238._4_4_);
                            (*(code *)*(undefined4 *)uStackY_240)(uStackY_244);
                            if ((System_IO_Stream *)uStackY_238 == (System_IO_Stream *)0x0)
                            goto LAB_00159a00;
                            func_0x00e97d5c(&uStackY_244,0xc,(System_IO_Stream *)uStackY_238);
                            (*(code *)*(undefined4 *)uStackY_240)(uStackY_244);
                            if ((uStackY_240._4_4_)->userState != (UserState *)0x0 &&
                                pSVar19 != (System_String *)0x0) {
                              bVar10 = System.String::Equals
                                                 (pSVar19,(uStackY_240._4_4_)->userState->version,
                                                  (void *)0x0);
                              if (!bVar10) {
                                UnityEngine.Debug::Log
                                          ((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                                GameApp::Save(uStackY_240._4_4_,method_00);
                                UnityEngine.Debug::Log
                                          ((void *)0x0,*(void **)PTR_DAT_0127e090,(void *)0x0);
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
                  func_0x00e899f0();
                }
                func_0x00e899f0();
LAB_00159a0c:
                func_0x00e899f0();
                func_0x0014db34(puStackY_24c);
                __Unwind_SjLj_Resume();
                return;
              }
            }
          }
        }
        else {
          pvVar40 = pOVar41->categoryBtn;
          pUVar46 = extraout_r3_02;
          if (pvVar40 != (void *)0x0) {
            pUVar46 = (UIScroller *)0x0;
            do {
              if ((int)*(UIScroller **)((int)pvVar40 + 0xc) <= (int)pUVar46) {
                return;
              }
              if (*(UIScroller **)((int)pvVar40 + 0xc) <= pUVar46) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar39 = extraout_r2_03;
              }
              if (*(NavigationMenuUI **)((int)pvVar40 + (int)pUVar46 * 4 + 0x10) == pNVar42)
              goto LAB_001fdc6e;
              pvVar40 = pOVar41->categoryBtn;
              pUVar46 = (UIScroller *)((int)&pUVar46->klass + 1);
            } while (pvVar40 != (void *)0x0);
          }
        }
      }
    }
  }
  do {
    do {
      func_0x00e899f0();
      pvVar39 = extraout_r2_04;
LAB_001fdc6e:
      SetOption(pOVar41,(byte)pUVar46,pvVar39);
      pvVar39 = pOVar41->categoryBtn;
    } while (pvVar39 == (void *)0x0);
    pUVar46 = (UIScroller *)pOVar41->selectCategoryImg;
    bVar11 = pOVar41->curType;
    if (*(uint *)((int)pvVar39 + 0xc) <= (uint)bVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar39 = *(void **)((int)pvVar39 + (uint)bVar11 * 4 + 0x10);
  } while ((pvVar39 == (void *)0x0) ||
          (UVar59 = UIClickButton::get_Rect((UIClickButton *)(auStackY_1ae + 10),pvVar39),
          pUVar46 == (UIScroller *)0x0));
  UIImage::set_Rect((UIImage *)pUVar46,UVar59,(void *)(in_stack_fffffe58 >> 0x20));
LAB_001fd99e:
  return;
}
