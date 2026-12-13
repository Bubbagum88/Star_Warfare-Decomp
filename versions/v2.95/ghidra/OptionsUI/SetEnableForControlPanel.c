// OptionsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void OptionsUI__SetEnableForControlPanel (OptionsUI_o* __this, bool enable, const MethodInfo* method);
// RVA 0x1f94b0

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::SetEnableForControlPanel(OptionsUI *__this,bool enable,void *method)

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
  FrUIText *__this_02;
  int iVar24;
  Res2DManager *pRVar25;
  UserState *extraout_r0;
  int iVar26;
  UserState *extraout_r0_00;
  undefined4 extraout_r0_01;
  OptionsUI *__this_03;
  undefined4 uVar27;
  UIStateManager *pUVar28;
  UIManager *pUVar29;
  UserState *pUVar30;
  UISliderSwitch *pUVar31;
  UIScroller *pUVar32;
  GameApp *pGVar33;
  uint uVar34;
  UISliderNum *__this_04;
  UIControl *pUVar35;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_RuntimeTypeHandle SVar36;
  UnityEngine_Object *extraout_r1_03;
  UserState *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  undefined *extraout_r1_06;
  void *method_00;
  int iVar37;
  UIImage *extraout_r1_07;
  UIImage *pUVar38;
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
  UserState *__this_05;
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
  float x;
  UnityEngine_Rect UVar58;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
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
  undefined8 uVar62;
  UnityEngine_Rect rct;
  undefined4 *puStackY_370;
  undefined4 *puStackY_36c;
  undefined4 uStackY_368;
  undefined4 uStackY_364;
  undefined4 uStackY_360;
  undefined4 uStackY_35c;
  undefined4 uStackY_358;
  undefined4 uStackY_354;
  undefined4 uStackY_350;
  undefined4 uStackY_34c;
  undefined4 uStackY_348;
  undefined4 *puStackY_344;
  undefined4 uStackY_340;
  undefined4 *puStackY_33c;
  UIPanelX *pUStackY_338;
  undefined1 auStackY_334 [4];
  undefined4 uStackY_330;
  undefined *puStackY_31c;
  undefined *puStackY_318;
  undefined1 ***pppuStackY_314;
  undefined *puStackY_310;
  undefined1 *puStackY_30c;
  undefined8 uStackY_300;
  undefined8 uStackY_2f8;
  undefined1 **ppuStackY_2a8;
  undefined4 uStackY_2a4;
  undefined1 auStackY_2a0 [12];
  UIControl *pUStackY_294;
  undefined4 *puStackY_290;
  undefined4 *puStackY_28c;
  undefined4 uStackY_288;
  undefined4 *puStackY_284;
  undefined4 uStackY_280;
  undefined4 *puStackY_27c;
  undefined4 uStackY_278;
  undefined4 *puStackY_274;
  undefined4 uStackY_270;
  undefined4 *puStackY_26c;
  int iStackY_268;
  undefined1 auStackY_264 [4];
  undefined4 uStackY_260;
  undefined *puStackY_24c;
  undefined *puStackY_248;
  undefined1 **ppuStackY_244;
  undefined *puStackY_240;
  undefined1 *puStackY_23c;
  System_String *pSStackY_238;
  undefined4 uStackY_234;
  undefined8 uStackY_230;
  undefined8 uStackY_228;
  UnityEngine_Component *pUStackY_220;
  undefined4 uStackY_21c;
  undefined4 *puVar63;
  undefined8 in_stack_fffffde8;
  undefined8 in_stack_fffffdf0;
  undefined8 in_stack_fffffdf8;
  undefined8 in_stack_fffffe00;
  undefined4 *puVar64;
  undefined8 in_stack_fffffe08;
  undefined1 auStackY_1ee [10];
  UserState *pUStackY_1e4;
  UserState *pUStackY_1e0;
  undefined *puStackY_1dc;
  UserState *pUStackY_1d8;
  undefined1 *puStackY_1d4;
  undefined4 uStackY_1d0;
  OptionsUI *pOStackY_1cc;
  undefined1 auStackY_19e [2];
  ulonglong in_stack_fffffe68;
  undefined8 in_stack_fffffe88;
  undefined4 uStack_170;
  UserState *pUStack_15c;
  UserState *pUStack_158;
  undefined4 uStack_154;
  void **ppvStack_108;
  code *pcStack_104;
  undefined1 auStack_e0 [36];
  AchievementState *pAStack_bc;
  Promotion *pPStack_b8;
  OperatingInfo *pOStack_b4;
  void *pvStack_b0;
  AchievementState *pAStack_ac;
  Promotion *pPStack_a8;
  OperatingInfo *pOStack_a4;
  void *pvStack_a0;
  AchievementState *pAStack_9c;
  Promotion *pPStack_98;
  OperatingInfo *pOStack_94;
  longlong lStack_90;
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
  void *pvStack_60;
  AchievementState *pAStack_5c;
  Promotion *pPStack_58;
  OperatingInfo *pOStack_54;
  void *pvStack_1c;
  void *pvStack_18;
  WeaponUpgrade *pWStack_14;
  undefined4 uStack_10;
  
  if (__this->sensitivitySlider != (UISliderCustomize *)0x0) {
    if (enable) {
      func_0x00e97d5c(&pWStack_14,0xe);
      (*(code *)*uStack_10)(pWStack_14);
      __this_02 = __this->ConTitle;
      if (__this_02 != (FrUIText *)0x0) {
        bVar10 = true;
LAB_001fd4ec:
        UIControl::set_Visible((UIControl *)__this_02,bVar10,(void *)0x0);
        return;
      }
    }
    else {
      func_0x00e97d5c(&pWStack_14,0xd);
      (*(code *)*uStack_10)(pWStack_14);
      __this_02 = __this->ConTitle;
      if (__this_02 != (FrUIText *)0x0) {
        bVar10 = false;
        goto LAB_001fd4ec;
      }
    }
  }
  iVar24 = func_0x00e899f0();
  pvStack_18 = (void *)0x1fd4fb;
  pAStack_7c = *(AchievementState **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_78 = *(Promotion **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pOStack_74 = *(OperatingInfo **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar50 = (UserState *)&pvStack_60;
  method_02 = (UserState *)&pvStack_70;
  method_01 = (UserState *)&pvStack_80;
  lStack_90 = ZEXT48(pAStack_7c) << 0x20;
  pOStack_84 = pOStack_74;
  pPStack_88 = pPStack_78;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pAStack_6c = pAStack_7c;
  pPStack_68 = pPStack_78;
  pOStack_64 = pOStack_74;
  pAStack_5c = pAStack_7c;
  pPStack_58 = pPStack_78;
  pOStack_54 = pOStack_74;
  pvStack_1c = (void *)((int)register0x00000054 + -8);
  pRVar25 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar25 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar25->vUI;
  }
  if (pRVar25 != (Res2DManager *)0x0 && unaff_r5 != (UserState *)0x0) {
    if (unaff_r5->serverVersion < (Frame *)0x9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar24 + 0x68) != (UISliderSwitch *)0x0) {
      unaff_r5 = unaff_r5->bagPosition;
      unaff_r6 = (UserState *)0x0;
      UISliderSwitch::SetBackground
                (*(UISliderSwitch **)(iVar24 + 0x68),(UnitUI *)unaff_r5,1,6,(void *)0x0);
      if (*(UISliderSwitch **)(iVar24 + 0x68) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  (*(UISliderSwitch **)(iVar24 + 0x68),(UnitUI *)unaff_r5,1,5,(void *)0x0);
        unaff_r5 = *(UserState **)(iVar24 + 0x68);
        pUVar38 = extraout_r1_07;
        if (unaff_r5 != (UserState *)0x0) {
          pUVar38 = unaff_r5->armorList;
        }
        if (unaff_r5 != (UserState *)0x0 && pUVar38 != (UIImage *)0x0) {
          unaff_r6 = (UserState *)&pvStack_a0;
          UVar58 = UIImage::get_Rect((UIImage *)unaff_r6,pUVar38);
          pvStack_60 = pvStack_a0;
          pAStack_5c = pAStack_9c;
          pPStack_58 = pPStack_98;
          pOStack_54 = pOStack_94;
          UnityEngine.Rect::get_x(UVar58,pUVar50);
          iVar26 = *(int *)(iVar24 + 0x68);
          pvVar39 = extraout_r1_08;
          if (iVar26 != 0) {
            pvVar39 = *(void **)(iVar26 + 0x54);
          }
          pUVar50 = extraout_r0;
          if (iVar26 != 0 && pvVar39 != (void *)0x0) {
            unaff_r6 = (UserState *)&pvStack_b0;
            UVar58 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
            pvStack_70 = pvStack_b0;
            pAStack_6c = pAStack_ac;
            pPStack_68 = pPStack_a8;
            pOStack_64 = pOStack_a4;
            UnityEngine.Rect::get_y(UVar58,method_02);
            iVar26 = *(int *)(iVar24 + 0x68);
            pvVar39 = extraout_r1_09;
            if (iVar26 != 0) {
              pvVar39 = *(void **)(iVar26 + 0x54);
            }
            method_02 = extraout_r0_00;
            if (iVar26 != 0 && pvVar39 != (void *)0x0) {
              unaff_r6 = (UserState *)(auStack_e0 + 0x20);
              UVar58 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
              pvStack_80 = (void *)auStack_e0._32_4_;
              pAStack_7c = pAStack_bc;
              pPStack_78 = pPStack_b8;
              pOStack_74 = pOStack_b4;
              UnityEngine.Rect::get_width(UVar58,method_01);
              iVar26 = *(int *)(iVar24 + 0x68);
              pvVar39 = (void *)0x0;
              if (iVar26 != 0) {
                pvVar39 = *(void **)(iVar26 + 0x54);
              }
              if (iVar26 != 0 && pvVar39 != (void *)0x0) {
                unaff_r6 = (UserState *)(auStack_e0 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_01,extraout_r0_01);
                pUVar50 = (UserState *)0x0;
                UVar58 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
                lStack_90 = auStack_e0._16_8_;
                pPStack_88 = (Promotion *)auStack_e0._24_4_;
                pOStack_84 = (OperatingInfo *)auStack_e0._28_4_;
                x = UnityEngine.Rect::get_height(UVar58,&lStack_90);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)unaff_r5,x,extraout_var._0_4_,extraout_var._4_4_,
                           extraout_var._8_4_,(void *)unaff_d8);
                unaff_r5 = *(UserState **)(iVar24 + 0x68);
                pUVar38 = extraout_r1_10;
                if (unaff_r5 != (UserState *)0x0) {
                  pUVar38 = unaff_r5->armorList;
                }
                if (unaff_r5 != (UserState *)0x0 && pUVar38 != (UIImage *)0x0) {
                  unaff_r6 = (UserState *)0x0;
                  UVar58 = UIImage::get_Rect((UIImage *)auStack_e0,pUVar38);
                  rct.m_XMin = UVar58.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)unaff_r5,UVar58.m_XMin,UVar58.m_YMin,UVar58.m_Width,
                             rct,(void *)0x0);
                  if (*(UserState **)(iVar24 + 0xc) != (UserState *)0x0) {
                    bVar10 = UserState::GetBladePad(*(UserState **)(iVar24 + 0xc),(void *)0x0);
                    *(bool *)(iVar24 + 0x6e) = bVar10;
                    if (*(UISliderSwitch **)(iVar24 + 0x68) != (UISliderSwitch *)0x0) {
                      UISliderSwitch::SetSelection
                                (*(UISliderSwitch **)(iVar24 + 0x68),bVar10 ^ 1,(void *)0x0);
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
  uVar62 = func_0x00e899f0();
  pOVar41 = (OptionsUI *)((ulonglong)uVar62 >> 0x20);
  __this_03 = (OptionsUI *)uVar62;
  pcStack_104 = Update + 1;
  pUVar45 = (UserState *)&cRam0141e4f0;
  ppvStack_108 = &pvStack_1c;
  if (cRam0141e4f0 == '\0') {
    uVar27 = func_0x00e8e7f8(0x182);
    pOVar41 = (OptionsUI *)PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar27;
    cRam0141e4f0 = '\x01';
  }
  bVar11 = __this_03->state;
  if (bVar11 != 2) {
    if (bVar11 == 1) {
      Create(__this_03,pOVar41);
      __this_03->state = 2;
    }
    else {
      bVar10 = bVar11 == 0;
      if (bVar10) {
        bVar11 = 1;
        pOVar41 = __this_03;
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
      if (__this_03->stateMgr == (UIStateManager *)0x0) break;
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
                         ((void *)0x0,(UnityEngine_Object *)__this_03->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar10) {
        pUVar28 = __this_03->stateMgr;
        pUVar29 = (UIManager *)0x0;
        if (pUVar28 != (UIStateManager *)0x0) {
          pUVar29 = pUVar28->m_UIManager;
        }
        if (pUVar28 == (UIStateManager *)0x0 || pUVar29 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar40;
        touch._0_12_ = auVar5;
        UIManager::HandleInput(pUVar29,touch,(void *)0x0);
      }
      method_02 = (UserState *)&method_02->bInit;
      pUVar50 = (UserState *)((int)&pUVar50->klass + 1);
    } while( true );
  }
  uVar62 = func_0x00e899f0();
  pNVar42 = (NavigationMenuUI *)((ulonglong)uVar62 >> 0x20);
  pOVar41 = (OptionsUI *)uVar62;
  uVar62 = extraout_var_00._4_8_;
  uStack_154 = (UserState *)(HandleEvent + 1);
  pUVar49 = (UserState *)&cRam0141e4f4;
  pvVar39 = extraout_r2_01;
  pUStack_15c = unaff_r6;
  pUStack_158 = (UserState *)&ppvStack_108;
  if (cRam0141e4f4 == '\0') {
    uVar27 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar27;
    uVar27 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar27;
    uVar27 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    uVar27 = func_0x00e8f1d0(0x3a3);
    uVar62 = extraout_var_01._4_8_;
    *(undefined4 *)PTR_DAT_0127e698 = uVar27;
    cRam0141e4f4 = '\x01';
    pvVar39 = extraout_r2_02;
  }
  __this_05 = pUStack_15c;
  if (pNVar42 == (NavigationMenuUI *)pOVar41->navigationBar) {
    pSVar19 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    uVar27 = (undefined4)((ulonglong)in_stack_fffffe88 >> 0x20);
    pUVar46 = extraout_r3_02;
    if (pSVar19 != (System_String *)0x0) {
      bVar10 = System.String::Equals(pSVar19,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
      pUVar32 = (UIScroller *)pOVar41->stateMgr;
      pUVar46 = pUVar32;
      if (pUVar32 != (UIScroller *)0x0) {
        if (bVar10) {
          func_0x00e97d5c(auStackY_19e + 0x2a,7,pUVar32);
          (*(code *)*uStack_170)(uVar27);
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
          return;
        }
        iVar24 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pUVar32,(void *)0x0);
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
        pUVar28 = pOVar41->stateMgr;
        pUVar29 = (UIManager *)0x0;
        if (pUVar28 != (UIStateManager *)0x0) {
          pUVar29 = pUVar28->m_UIManager;
        }
        if (pUVar28 != (UIStateManager *)0x0 && pUVar29 != (UIManager *)0x0) {
          bVar10 = false;
code_r0x001fdb82:
          pUVar29->m_Enable = bVar10;
          return;
        }
        break;
      case (void *)0x1:
        pUVar28 = pOVar41->stateMgr;
        pUVar29 = (UIManager *)0x0;
        if (pUVar28 != (UIStateManager *)0x0) {
          pUVar29 = pUVar28->m_UIManager;
        }
        if (pUVar28 != (UIStateManager *)0x0 && pUVar29 != (UIManager *)0x0) {
          bVar10 = true;
          goto code_r0x001fdb82;
        }
        break;
      case (void *)0x2:
        pUVar32 = (UIScroller *)pOVar41->stateMgr;
        if (pUVar32 != (UIScroller *)0x0) {
          bVar10 = true;
          iVar24 = 4;
code_r0x001fd996:
          UIStateManager::FrGoToPhase
                    ((UIStateManager *)pUVar32,iVar24,false,false,bVar10,(void *)0x0);
          return;
        }
        break;
      case (void *)0x3:
        pUVar32 = (UIScroller *)pOVar41->stateMgr;
        if (pUVar32 != (UIScroller *)0x0) {
          bVar10 = true;
          iVar24 = 3;
          goto code_r0x001fd996;
        }
        break;
      case (void *)0x4:
        return;
      case (void *)0x5:
        pUVar32 = (UIScroller *)pOVar41->stateMgr;
        if (pUVar32 != (UIScroller *)0x0) {
          bVar10 = true;
          iVar24 = 0xb;
          goto code_r0x001fd996;
        }
        break;
      default:
        goto LAB_001fd99e;
      }
    }
    else {
      auVar59._0_8_ = CONCAT44(extraout_r3_02,extraout_r3_02);
      auVar59._8_8_ = uVar62;
      if (pNVar42 == (NavigationMenuUI *)pOVar41->sound) {
        pUVar46 = extraout_r3_02;
        if (pOVar41 != (OptionsUI *)0x0) {
          pOVar41->bPlaySound = (float)extraout_r3_02 == 0.0;
          pUVar49 = pOVar41->userState;
          pUVar46 = extraout_r3_02;
          if (pUVar49 != (UserState *)0x0) {
            pUVar55 = (UserState *)&pUStack_158;
            ppUVar52 = &pUStack_15c;
            pUVar49->bPlaySound = (float)extraout_r3_02 == 0.0;
            pUStack_15c = pUVar45;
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
              pUVar30 = (UserState *)func_0x00e899f0();
              uVar56 = extraout_r1_00;
              goto code_r0x00167c14;
            }
            bVar10 = pUVar49->bPlaySound == false;
            ppUVar52 = (UserState **)&pUStackY_220;
            pUVar49 = (UserState *)(uint)bRam0141c444;
            pOStackY_1cc = (OptionsUI *)PTR____gxx_personality_sj0_0127c070;
            pUStack_15c = __this_05;
            func_0x00e0bfbc(&pUStackY_1e4);
            __this_05 = pUVar49;
            if (pUVar49 == (UserState *)0x0) {
              __this_05 = (UserState *)0xffffffff;
              pUStackY_1e0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar27;
              pUStackY_1e0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar27;
              pUStackY_1e0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar27;
              pUStackY_1e0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar27;
              pUStackY_1e0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar27;
              pUStackY_1e0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar27;
              pUStackY_1e0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar27;
              pUStackY_1e0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar27;
              pUStackY_1e0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8f1d0(0x127);
              *(undefined4 *)PTR_DAT_0127cf5c = uVar27;
              bRam0141c444 = 1;
            }
            unaff_r5 = (UserState *)0xffffffff;
            *(bool *)&pUVar45->advertVersion = bVar10;
            pUStackY_1e0 = (UserState *)0xffffffff;
            pSVar12 = (System_Collections_ArrayList *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
            pUStackY_1e0 = (UserState *)0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
            pUStackY_1e0 = (UserState *)0xffffffff;
            pUVar13 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar45,(void *)0x0);
            if (pUVar13 != (UnityEngine_Transform *)0x0) {
              pUStackY_1e0 = (UserState *)0xffffffff;
              func_0x00e97d5c(auStackY_1ee + -10,4);
              puVar64 = (undefined4 *)((ulonglong)in_stack_fffffe08 >> 0x20);
              uVar27 = (undefined4)in_stack_fffffe08;
              pUStackY_1e0 = (UserState *)0xffffffff;
              iVar24 = (*(code *)*puVar64)(uVar27);
              if (iVar24 == 0) {
                pUStackY_1e0 = (UserState *)0xc;
                uVar62 = func_0x00e899f0();
              }
              else {
                __this_05 = (UserState *)0xd;
                uVar62 = CONCAT44(PTR_DAT_0127c754,auStackY_1ee + -0x12);
                in_stack_fffffde8 = CONCAT44(PTR_DAT_0127c754,PTR_DAT_0127ccbc);
                _pUStackY_220 = CONCAT44(PTR_DAT_0127cf5c,pUStackY_220);
              }
              while( true ) {
                pUStackY_1e0 = __this_05;
                func_0x00e97d9c((int)uVar62,1,*(undefined4 *)((ulonglong)uVar62 >> 0x20),iVar24);
                pUStackY_1e0 = (UserState *)0xe;
                iVar26 = (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe00 >> 0x20))
                                   ((int)in_stack_fffffe00);
                pUVar45 = (UserState *)PTR_DAT_0127c314;
                if (iVar26 == 0) break;
                puVar63 = (undefined4 *)((ulonglong)in_stack_fffffde8 >> 0x20);
                pUStackY_1e0 = (UserState *)0x1;
                func_0x00e97d9c(auStackY_1ee + -0x22,0,*puVar63,iVar24);
                pUStackY_1e0 = (UserState *)0x2;
                uVar47 = (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffdf0 >> 0x20))
                                   ((int)in_stack_fffffdf0);
                pUStackY_1e0 = (UserState *)0x3;
                pUVar17 = (UnityEngine_Object *)
                          func_0x00055ca4(uVar47,*(undefined4 *)in_stack_fffffde8);
                if (pUVar17 == (UnityEngine_Object *)0x0) {
                  pUStackY_1e0 = (UserState *)0x4;
                  func_0x00e899f0();
                  pUVar17 = extraout_r1_01;
                }
                pUStackY_1e0 = (UserState *)0x5;
                _pUStackY_220 = CONCAT44(uStackY_21c,pUVar17);
                pSVar19 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
                if (pSVar19 == (System_String *)0x0) {
                  pUStackY_1e0 = (UserState *)0x6;
                  pSVar19 = (System_String *)func_0x00e899f0();
                }
                pUStackY_1e0 = (UserState *)0x7;
                bVar9 = System.String::StartsWith(pSVar19,(System_String *)*uStackY_21c,(void *)0x0)
                ;
                uVar62 = CONCAT44(puVar63,auStackY_1ee + -0x12);
                __this_05 = (UserState *)0xd;
                if (bVar9) {
                  pUStackY_1e0 = (UserState *)0x8;
                  pUVar14 = UnityEngine.Component::get_gameObject(pUStackY_220,(void *)0x0);
                  _pUStackY_220 = CONCAT44(uStackY_21c,pUVar14);
                  if (pSVar12 == (System_Collections_ArrayList *)0x0) {
                    pUStackY_1e0 = (UserState *)0x9;
                    func_0x00e899f0();
                  }
                  pUStackY_1e0 = (UserState *)0xa;
                  func_0x00e97d5c(auStackY_1ee + -0x1a,0x1e,pSVar12);
                  pUStackY_1e0 = (UserState *)0xb;
                  (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffdf8 >> 0x20))
                            ((int)in_stack_fffffdf8,pUStackY_220);
                  __this_05 = (UserState *)0xd;
                  uVar62 = CONCAT44(puVar63,auStackY_1ee + -0x12);
                }
              }
              pUVar50 = (UserState *)0x0;
              unaff_r5 = (UserState *)0x71;
              __this_05 = (UserState *)0xffffffff;
              pUStackY_1e0 = (UserState *)0xffffffff;
              iVar24 = func_0x00e91ac4(iVar24,*(undefined4 *)PTR_DAT_0127c314);
              if (iVar24 != 0) {
                pUStackY_1e0 = (UserState *)0xffffffff;
                func_0x00e97d9c(auStackY_1ee + -10,0,pUVar45->klass);
                pUStackY_1e0 = (UserState *)0xffffffff;
                (*(code *)*puVar64)(uVar27);
              }
              if (pSVar12 != (System_Collections_ArrayList *)0x0) {
                pUVar45 = (UserState *)0xffffffff;
                pUStackY_1e0 = (UserState *)0xffffffff;
                func_0x00e97d5c(auStackY_1ee + -10,0x17,pSVar12);
                pUStackY_1e0 = (UserState *)0xffffffff;
                iVar24 = (*(code *)*puVar64)(uVar27);
                method_01 = (UserState *)PTR_DAT_0127c9a8;
                method_02 = (UserState *)PTR_DAT_0127c9a4;
                puVar48 = PTR_DAT_0127c750;
                pUVar50 = (UserState *)PTR_DAT_0127c388;
                if (0 < iVar24) {
                  unaff_r5 = (UserState *)0x0;
                  do {
                    pUStackY_1e0 = (UserState *)0xffffffff;
                    func_0x00e97d5c(auStackY_1ee + -10,0x15,pSVar12);
                    pUStackY_1e0 = (UserState *)0xffffffff;
                    uVar47 = (*(code *)*puVar64)(uVar27,unaff_r5);
                    pUStackY_1e0 = (UserState *)0xffffffff;
                    __this_05 = (UserState *)func_0x00065ed8(uVar47,*(undefined4 *)puVar48);
                    if (((*(byte *)(*(int *)pUVar50 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)pUVar50 + 0x60) == 0)) {
                      pUStackY_1e0 = (UserState *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pUStackY_1e0 = (UserState *)0xffffffff;
                    pSVar15 = System.Type::GetTypeFromHandle
                                        ((void *)0x0,(System_RuntimeTypeHandle)method_02->klass,
                                         (void *)0x0);
                    if (__this_05 == (UserState *)0x0) goto LAB_00066fce;
                    pUStackY_1e0 = (UserState *)0xffffffff;
                    pUVar16 = UnityEngine.GameObject::GetComponent
                                        ((UnityEngine_GameObject *)__this_05,pSVar15,(void *)0x0);
                    if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                        (pUVar16->klass != method_01->klass)) ||
                       (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                    pUStackY_1e0 = (UserState *)0xffffffff;
                    UnityEngine.AudioSource::set_mute
                              ((UnityEngine_AudioSource *)pUVar16,bVar10,(void *)0x0);
                    unaff_r5 = (UserState *)((int)&unaff_r5->klass + 1);
                  } while ((int)unaff_r5 < iVar24);
                }
                func_0x00e0bfa4(&pUStackY_1e4);
                return;
              }
LAB_00066fce:
              pUStackY_1e0 = (UserState *)0xffffffff;
              func_0x00e899f0();
            }
            pUStackY_1e0 = unaff_r5;
            func_0x00e899f0();
            pUStackY_1e0 = (UserState *)0xffffffff;
            func_0x00047c54(pUVar50);
            pUStackY_1e0 = (UserState *)0xffffffff;
            pUVar55 = (UserState *)0x66ff5;
            func_0x00e0bfa0();
            pAVar23 = (AudioManager *)((int)unaff_r5 >> 5);
            pUVar49 = (UserState *)(extraout_r3 << 4);
            uVar56 = extraout_r1;
AudioManager_SetMusicMute:
            *(UserState **)((int)ppUVar52 + -4) = pUVar55;
            *(UserState **)((int)ppUVar52 + -8) = pUVar49;
            *(UserState **)((int)ppUVar52 + -0xc) = __this_05;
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
            __this_05 = (UserState *)(uint)bRam0141c448;
            *(undefined **)((int)puVar44 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar44 + -3) = &UNK_01257da0;
            *(undefined1 **)((int)puVar44 - 0x14) = (undefined1 *)((int)ppUVar52 + -8);
            *(undefined8 **)((int)puVar44 - 0xc) = puVar44 + -0xe;
            *(undefined **)(puVar44 + -2) = &UNK_000672a9;
            func_0x00e0bfbc((int)puVar44 - 0x34);
            if (__this_05 == (UserState *)0x0) {
              __this_05 = (UserState *)0xffffffff;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8f1d0(0x126);
              *(undefined4 *)PTR_DAT_0127cf58 = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8f1d0(0x128);
              *(undefined4 *)PTR_DAT_0127cf60 = uVar27;
              bRam0141c448 = 1;
            }
            unaff_r5 = (UserState *)0xffffffff;
            pAVar23->bMuteMusic = *(bool *)(puVar44 + -8);
            uVar27 = *(undefined4 *)PTR_DAT_0127c98c;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar27 = func_0x00e919f4(uVar27);
            *(undefined4 *)((int)puVar44 - 0x3c) = uVar27;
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
              uVar27 = (*pcVar43)(*(undefined4 *)(puVar44 + -9));
              *(undefined4 *)(puVar44 + -7) = uVar27;
              if (*(int *)(puVar44 + -7) == 0) {
                *(undefined4 *)(puVar44 + -6) = 0xc;
                uVar62 = func_0x00e899f0();
              }
              else {
                __this_05 = (UserState *)0xd;
                uVar62 = CONCAT44(PTR_DAT_0127c754,puVar44 + -10);
                *(undefined **)((int)puVar44 - 100) = PTR_DAT_0127c754;
                *(undefined **)(puVar44 + -0xd) = PTR_DAT_0127ccbc;
                *(undefined **)((int)puVar44 - 0x6c) = PTR_DAT_0127cf58;
              }
              while( true ) {
                uVar27 = *(undefined4 *)((ulonglong)uVar62 >> 0x20);
                *(UserState **)(puVar44 + -6) = __this_05;
                func_0x00e97d9c((int)uVar62,1,uVar27,*(undefined4 *)(puVar44 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x4c);
                *(undefined4 *)(puVar44 + -6) = 0xe;
                iVar24 = (*pcVar43)(*(undefined4 *)(puVar44 + -10));
                puVar48 = PTR_DAT_0127c314;
                if (iVar24 == 0) break;
                uVar27 = **(undefined4 **)((int)puVar44 - 100);
                *(undefined4 *)(puVar44 + -6) = 1;
                func_0x00e97d9c(puVar44 + -0xc,0,uVar27,*(undefined4 *)(puVar44 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x5c);
                *(undefined4 *)(puVar44 + -6) = 2;
                uVar27 = (*pcVar43)(*(undefined4 *)(puVar44 + -0xc));
                uVar47 = **(undefined4 **)(puVar44 + -0xd);
                *(undefined4 *)(puVar44 + -6) = 3;
                pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar27,uVar47);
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
                uVar62 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
                __this_05 = (UserState *)0xd;
                if (bVar10) {
                  *(undefined4 *)(puVar44 + -6) = 8;
                  pUVar14 = UnityEngine.Component::get_gameObject
                                      (*(UnityEngine_Component **)(puVar44 + -0xe),(void *)0x0);
                  *(UnityEngine_GameObject **)(puVar44 + -0xe) = pUVar14;
                  if (*(int *)((int)puVar44 - 0x3c) == 0) {
                    *(undefined4 *)(puVar44 + -6) = 9;
                    func_0x00e899f0();
                  }
                  uVar27 = *(undefined4 *)((int)puVar44 - 0x3c);
                  *(undefined4 *)(puVar44 + -6) = 10;
                  func_0x00e97d5c(puVar44 + -0xb,0x1e,uVar27);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x54);
                  *(undefined4 *)(puVar44 + -6) = 0xb;
                  (*pcVar43)(*(undefined4 *)(puVar44 + -0xb),*(undefined4 *)(puVar44 + -0xe));
                  __this_05 = (UserState *)0xd;
                  uVar62 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
                }
              }
              pUVar50 = (UserState *)0x0;
              __this_05 = (UserState *)0xffffffff;
              uVar27 = *(undefined4 *)PTR_DAT_0127c314;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              iVar24 = func_0x00e91ac4(*(undefined4 *)(puVar44 + -7),uVar27);
              if (iVar24 != 0) {
                uVar27 = *(undefined4 *)puVar48;
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                func_0x00e97d9c(puVar44 + -9,0,uVar27);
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
                SVar36.value = *(void **)PTR_DAT_0127c9a4;
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar36,(void *)0x0);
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
                  uVar27 = *(undefined4 *)((int)puVar44 - 0x3c);
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar44 + -9,0x17,uVar27);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  iVar24 = (*pcVar43)(*(undefined4 *)(puVar44 + -9));
                  *(int *)((int)puVar44 - 100) = iVar24;
                  if (0 < iVar24) {
                    unaff_r5 = (UserState *)0x0;
                    *(undefined **)(puVar44 + -0xd) = PTR_DAT_0127c750;
                    method_01 = (UserState *)PTR_DAT_0127c9a8;
                    method_02 = (UserState *)PTR_DAT_0127c9a4;
                    pUVar50 = (UserState *)PTR_DAT_0127c388;
                    do {
                      uVar27 = *(undefined4 *)((int)puVar44 - 0x3c);
                      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                      func_0x00e97d5c(puVar44 + -9,0x15,uVar27);
                      pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
                      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                      uVar27 = (*pcVar43)(*(undefined4 *)(puVar44 + -9),unaff_r5);
                      uVar47 = **(undefined4 **)(puVar44 + -0xd);
                      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                      __this_05 = (UserState *)func_0x00065ed8(uVar27,uVar47);
                      if (((*(byte *)(*(int *)pUVar50 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)pUVar50 + 0x60) == 0)) {
                        *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                        func_0x00e97f1c();
                      }
                      SVar36.value = method_02->klass;
                      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                      pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar36,(void *)0x0);
                      if (__this_05 == (UserState *)0x0) goto LAB_000674d8;
                      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                      pUVar16 = UnityEngine.GameObject::GetComponent
                                          ((UnityEngine_GameObject *)__this_05,pSVar15,(void *)0x0);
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
            uVar62 = func_0x00e0bfa0();
            pUVar45 = (UserState *)(extraout_r2 >> 0x15);
            pUVar49 = (UserState *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
            pUVar30 = (UserState *)uVar62;
            ppUVar53[-1] = pUVar55;
            ppUVar53[-2] = pUVar49;
            ppUVar53[-3] = __this_05;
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
            *(int *)(puVar44 + -8) = (int)((ulonglong)uVar62 >> 0x20);
            __this_05 = (UserState *)(uint)bRam0141c44c;
            *(undefined **)((int)puVar44 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar44 + -3) = &UNK_01257dc8;
            *(UserState ***)((int)puVar44 - 0x14) = ppUVar53 + -2;
            *(undefined8 **)((int)puVar44 - 0xc) = puVar44 + -0xe;
            *(undefined **)(puVar44 + -2) = &UNK_00067799;
            func_0x00e0bfbc((int)puVar44 - 0x34);
            if (__this_05 == (UserState *)0x0) {
              __this_05 = (UserState *)0xffffffff;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8f1d0(0x127);
              *(undefined4 *)PTR_DAT_0127cf5c = uVar27;
              bRam0141c44c = 1;
            }
            unaff_r5 = (UserState *)0xffffffff;
            pUVar30->displayVersion = *(void **)(puVar44 + -8);
            uVar27 = *(undefined4 *)PTR_DAT_0127c98c;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar27 = func_0x00e919f4(uVar27);
            *(undefined4 *)((int)puVar44 - 0x3c) = uVar27;
            pSVar12 = *(System_Collections_ArrayList **)((int)puVar44 - 0x3c);
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            pUVar13 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar30,(void *)0x0);
            if (pUVar13 != (UnityEngine_Transform *)0x0) {
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar44 + -9,4);
              pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = (*pcVar43)(*(undefined4 *)(puVar44 + -9));
              *(undefined4 *)(puVar44 + -7) = uVar27;
              if (*(int *)(puVar44 + -7) == 0) {
                *(undefined4 *)(puVar44 + -6) = 0xc;
                uVar62 = func_0x00e899f0();
              }
              else {
                __this_05 = (UserState *)0xd;
                uVar62 = CONCAT44(PTR_DAT_0127c754,puVar44 + -10);
                *(undefined **)((int)puVar44 - 100) = PTR_DAT_0127c754;
                *(undefined **)(puVar44 + -0xd) = PTR_DAT_0127ccbc;
                *(undefined **)((int)puVar44 - 0x6c) = PTR_DAT_0127cf5c;
              }
              while( true ) {
                uVar27 = *(undefined4 *)((ulonglong)uVar62 >> 0x20);
                *(UserState **)(puVar44 + -6) = __this_05;
                func_0x00e97d9c((int)uVar62,1,uVar27,*(undefined4 *)(puVar44 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x4c);
                *(undefined4 *)(puVar44 + -6) = 0xe;
                iVar24 = (*pcVar43)(*(undefined4 *)(puVar44 + -10));
                pUVar30 = (UserState *)PTR_DAT_0127c314;
                if (iVar24 == 0) break;
                uVar27 = **(undefined4 **)((int)puVar44 - 100);
                *(undefined4 *)(puVar44 + -6) = 1;
                func_0x00e97d9c(puVar44 + -0xc,0,uVar27,*(undefined4 *)(puVar44 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x5c);
                *(undefined4 *)(puVar44 + -6) = 2;
                uVar27 = (*pcVar43)(*(undefined4 *)(puVar44 + -0xc));
                uVar47 = **(undefined4 **)(puVar44 + -0xd);
                *(undefined4 *)(puVar44 + -6) = 3;
                pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar27,uVar47);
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
                uVar62 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
                __this_05 = (UserState *)0xd;
                if (bVar10) {
                  *(undefined4 *)(puVar44 + -6) = 8;
                  pUVar14 = UnityEngine.Component::get_gameObject
                                      (*(UnityEngine_Component **)(puVar44 + -0xe),(void *)0x0);
                  *(UnityEngine_GameObject **)(puVar44 + -0xe) = pUVar14;
                  if (*(int *)((int)puVar44 - 0x3c) == 0) {
                    *(undefined4 *)(puVar44 + -6) = 9;
                    func_0x00e899f0();
                  }
                  uVar27 = *(undefined4 *)((int)puVar44 - 0x3c);
                  *(undefined4 *)(puVar44 + -6) = 10;
                  func_0x00e97d5c(puVar44 + -0xb,0x1e,uVar27);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x54);
                  *(undefined4 *)(puVar44 + -6) = 0xb;
                  (*pcVar43)(*(undefined4 *)(puVar44 + -0xb),*(undefined4 *)(puVar44 + -0xe));
                  __this_05 = (UserState *)0xd;
                  uVar62 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
                }
              }
              pUVar50 = (UserState *)0x0;
              unaff_r5 = (UserState *)0x71;
              __this_05 = (UserState *)0xffffffff;
              uVar27 = *(undefined4 *)PTR_DAT_0127c314;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              iVar24 = func_0x00e91ac4(*(undefined4 *)(puVar44 + -7),uVar27);
              if (iVar24 != 0) {
                uVar27 = pUVar30->klass;
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                func_0x00e97d9c(puVar44 + -9,0,uVar27);
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                (*pcVar43)(*(undefined4 *)(puVar44 + -9));
              }
              if (*(int *)((int)puVar44 - 0x3c) != 0) {
                uVar27 = *(undefined4 *)((int)puVar44 - 0x3c);
                pUVar30 = (UserState *)0xffffffff;
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar44 + -9,0x17,uVar27);
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                iVar24 = (*pcVar43)(*(undefined4 *)(puVar44 + -9));
                *(int *)((int)puVar44 - 100) = iVar24;
                if (0 < iVar24) {
                  unaff_r5 = (UserState *)0x0;
                  *(undefined **)(puVar44 + -0xd) = PTR_DAT_0127c750;
                  method_01 = (UserState *)PTR_DAT_0127c9a8;
                  method_02 = (UserState *)PTR_DAT_0127c9a4;
                  pUVar50 = (UserState *)PTR_DAT_0127c388;
                  do {
                    uVar27 = *(undefined4 *)((int)puVar44 - 0x3c);
                    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                    func_0x00e97d5c(puVar44 + -9,0x15,uVar27);
                    pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
                    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                    uVar27 = (*pcVar43)(*(undefined4 *)(puVar44 + -9),unaff_r5);
                    uVar47 = **(undefined4 **)(puVar44 + -0xd);
                    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                    __this_05 = (UserState *)func_0x00065ed8(uVar27,uVar47);
                    if (((*(byte *)(*(int *)pUVar50 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)pUVar50 + 0x60) == 0)) {
                      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    SVar36.value = method_02->klass;
                    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                    pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar36,(void *)0x0);
                    if (__this_05 == (UserState *)0x0) goto LAB_00067916;
                    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                    pUVar16 = UnityEngine.GameObject::GetComponent
                                        ((UnityEngine_GameObject *)__this_05,pSVar15,(void *)0x0);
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
        pUVar30 = pOVar41->userState;
        pUVar46 = extraout_r3_02;
        if (pUVar30 != (UserState *)0x0) {
          uVar56 = (float)extraout_r3_02 == 0.0;
          ppUVar52 = (UserState **)(auStackY_19e + 0x4e);
          pUVar49 = pUVar45;
          pUVar55 = pUStack_158;
          pUVar45 = uStack_154;
code_r0x00167c14:
          ppUVar52[-1] = pUVar45;
          pUVar57 = (UserState *)(ppUVar52 + -2);
          pUVar57->klass = pUVar55;
          ppUVar52[-3] = pUVar49;
          pUVar30->bPlayMusic = (bool)uVar56;
          pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar10 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pAVar23,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar10) {
            return;
          }
          pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (pAVar23 != (AudioManager *)0x0) {
            uVar56 = pUVar30->bPlayMusic == false;
            pUVar45 = ppUVar52[-3];
            pUVar49 = pUVar57->klass;
            pUVar55 = ppUVar52[-1];
            goto AudioManager_SetMusicMute;
          }
          uVar62 = func_0x00e899f0();
          pUVar45 = (UserState *)((ulonglong)uVar62 >> 0x20);
          ppUVar52[-4] = (UserState *)0x167c5f;
          pUVar49 = (UserState *)(ppUVar52 + -5);
          pUVar49->klass = pUVar57;
          ppUVar54 = ppUVar52 + -6;
          *ppUVar54 = pUVar30;
          *(UserState **)((int)uVar62 + 0x6c) = pUVar45;
          pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar10 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pAVar23,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar10) {
            return;
          }
          pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          uVar62 = CONCAT44(pUVar45,pAVar23);
          if (pAVar23 != (AudioManager *)0x0) {
            pUVar45 = *ppUVar54;
            pUVar49 = pUVar49->klass;
            pUVar55 = ppUVar52[-4];
            ppUVar53 = ppUVar52 + -3;
            goto AudioManager_SetSoundVolume;
          }
          uVar62 = func_0x00e899f0();
          pUVar55 = (UserState *)((ulonglong)uVar62 >> 0x20);
          ppUVar52[-7] = (UserState *)0x167c9f;
          pUVar57 = (UserState *)(ppUVar52 + -8);
          pUVar57->klass = pUVar49;
          ppUVar52[-9] = pUVar45;
          *(UserState **)((int)uVar62 + 0x68) = pUVar55;
          pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar10 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pAVar23,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar10) {
            return;
          }
          pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (pAVar23 == (AudioManager *)0x0) {
            uVar62 = func_0x00e899f0();
            iVar26 = (int)((ulonglong)uVar62 >> 0x20);
            iVar24 = (int)uVar62;
            ppUVar52[-10] = (UserState *)0x167cdf;
            ppUVar52[-0xb] = pUVar57;
            ppUVar52[-0xc] = __this_05;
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
              uVar27 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8f1d0(0x3a4);
              *(undefined4 *)PTR_DAT_0127e69c = uVar27;
              cRam0141da00 = '\x01';
            }
            *(undefined4 *)(puVar44 + -7) = *(undefined4 *)(iVar24 + 0xa8);
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar44 + -7),(void *)0x0);
            iVar51 = *(int *)PTR_DAT_0127cb44;
            if ((*(byte *)(iVar51 + 0xad) & 1) == 0) {
              *(int *)((int)puVar44 - 0x3c) = iVar24;
            }
            else {
              iVar37 = *(int *)(iVar51 + 0x60);
              *(undefined **)(puVar44 + -8) = PTR_DAT_0127cb44;
              *(int *)((int)puVar44 - 0x3c) = iVar24;
              if (iVar37 == 0) {
                *(int *)((int)puVar44 - 0x44) = iVar26;
                *(undefined4 *)(puVar44 + -6) = 1;
                func_0x00e97f1c();
                iVar26 = *(int *)((int)puVar44 - 0x44);
                iVar51 = **(int **)(puVar44 + -8);
              }
            }
            iVar24 = *(int *)(*(int *)(iVar51 + 0x50) + 0x80);
            *(undefined4 *)(puVar44 + -6) = 2;
            iVar24 = UnityEngine.Mathf::Min((void *)0x0,iVar24,iVar26,(void *)0x0);
            pSVar19 = *(System_String **)PTR_DAT_0127e69c;
            *(undefined4 *)(puVar44 + -6) = 3;
            pSVar19 = AntiCracking::CryptBufferStr((void *)0x0,iVar24,pSVar19,(void *)0x0);
            *(System_String **)(*(int *)((int)puVar44 - 0x3c) + 0x38) = pSVar19;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar44 + -7),(void *)0x0);
            __Unwind_SjLj_Unregister((int)puVar44 - 0x34);
            return;
          }
          pUVar30 = ppUVar52[-9];
          pUVar45 = pUVar57->klass;
          pUVar49 = ppUVar52[-7];
AudioManager_SetMusicVolume:
          ppUVar54[-1] = pUVar49;
          ppUVar54[-2] = pUVar45;
          ppUVar54[-3] = __this_05;
          ppUVar54[-4] = unaff_r5;
          ppUVar54[-5] = pUVar30;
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
          uVar34 = (uint)bRam0141c450;
          *(undefined **)((int)puVar44 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar44 + -3) = &UNK_01257df0;
          *(UserState ***)((int)puVar44 - 0x14) = ppUVar54 + -2;
          *(undefined8 **)((int)puVar44 - 0xc) = puVar44 + -0xe;
          *(undefined **)(puVar44 + -2) = &UNK_00067bed;
          func_0x00e0bfbc((int)puVar44 - 0x34);
          if (uVar34 == 0) {
            uVar34 = 0xffffffff;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar27 = func_0x00e8e844(0x77);
            *(undefined4 *)PTR_DAT_0127c9a4 = uVar27;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar27 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar27;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar27 = func_0x00e8e7f8(0x65);
            *(undefined4 *)PTR_DAT_0127c754 = uVar27;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar27 = func_0x00e8e7f8(0x3c);
            *(undefined4 *)PTR_DAT_0127ccbc = uVar27;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar27 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar27;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar27 = func_0x00e8e7f8(0x17);
            *(undefined4 *)PTR_DAT_0127c388 = uVar27;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar27 = func_0x00e8e7f8(0x77);
            *(undefined4 *)PTR_DAT_0127c9a8 = uVar27;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar27 = func_0x00e8e7f8(0x5a);
            *(undefined4 *)PTR_DAT_0127c750 = uVar27;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar27 = func_0x00e8f1d0(0x126);
            *(undefined4 *)PTR_DAT_0127cf58 = uVar27;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar27 = func_0x00e8f1d0(0x128);
            *(undefined4 *)PTR_DAT_0127cf60 = uVar27;
            bRam0141c450 = 1;
          }
          iVar24 = -1;
          pAVar23->musicVolume = *(float *)(puVar44 + -8);
          uVar27 = *(undefined4 *)PTR_DAT_0127c98c;
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          uVar27 = func_0x00e919f4(uVar27);
          *(undefined4 *)((int)puVar44 - 0x3c) = uVar27;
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
          uVar27 = (*pcVar43)(*(undefined4 *)(puVar44 + -9));
          *(undefined4 *)(puVar44 + -7) = uVar27;
          if (*(int *)(puVar44 + -7) == 0) {
            *(undefined4 *)(puVar44 + -6) = 0xc;
            uVar62 = func_0x00e899f0();
          }
          else {
            uVar34 = 0xd;
            uVar62 = CONCAT44(PTR_DAT_0127c754,puVar44 + -10);
            *(undefined **)((int)puVar44 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar44 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar44 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar27 = *(undefined4 *)((ulonglong)uVar62 >> 0x20);
            *(uint *)(puVar44 + -6) = uVar34;
            func_0x00e97d9c((int)uVar62,1,uVar27,*(undefined4 *)(puVar44 + -7));
            pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x4c);
            *(undefined4 *)(puVar44 + -6) = 0xe;
            iVar24 = (*pcVar43)(*(undefined4 *)(puVar44 + -10));
            puVar48 = PTR_DAT_0127c314;
            if (iVar24 == 0) break;
            uVar27 = **(undefined4 **)((int)puVar44 - 100);
            *(undefined4 *)(puVar44 + -6) = 1;
            func_0x00e97d9c(puVar44 + -0xc,0,uVar27,*(undefined4 *)(puVar44 + -7));
            pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x5c);
            *(undefined4 *)(puVar44 + -6) = 2;
            uVar27 = (*pcVar43)(*(undefined4 *)(puVar44 + -0xc));
            uVar47 = **(undefined4 **)(puVar44 + -0xd);
            *(undefined4 *)(puVar44 + -6) = 3;
            pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar27,uVar47);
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
            uVar62 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
            uVar34 = 0xd;
            if (bVar10) {
              *(undefined4 *)(puVar44 + -6) = 8;
              pUVar14 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar44 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar44 + -0xe) = pUVar14;
              if (*(int *)((int)puVar44 - 0x3c) == 0) {
                *(undefined4 *)(puVar44 + -6) = 9;
                func_0x00e899f0();
              }
              uVar27 = *(undefined4 *)((int)puVar44 - 0x3c);
              *(undefined4 *)(puVar44 + -6) = 10;
              func_0x00e97d5c(puVar44 + -0xb,0x1e,uVar27);
              pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x54);
              *(undefined4 *)(puVar44 + -6) = 0xb;
              (*pcVar43)(*(undefined4 *)(puVar44 + -0xb),*(undefined4 *)(puVar44 + -0xe));
              uVar34 = 0xd;
              uVar62 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
            }
          }
          pUVar50 = (UserState *)0x0;
          uVar27 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          iVar24 = func_0x00e91ac4(*(undefined4 *)(puVar44 + -7),uVar27);
          if (iVar24 != 0) {
            uVar27 = *(undefined4 *)puVar48;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar44 + -9,0,uVar27);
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
            iVar24 = -1;
            SVar36.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar36,(void *)0x0);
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
            iVar24 = -1;
            if (*(int *)((int)puVar44 - 0x3c) != 0) {
              uVar27 = *(undefined4 *)((int)puVar44 - 0x3c);
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar44 + -9,0x17,uVar27);
              pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              iVar24 = (*pcVar43)(*(undefined4 *)(puVar44 + -9));
              *(int *)((int)puVar44 - 100) = iVar24;
              if (0 < iVar24) {
                iVar24 = 0;
                *(undefined **)(puVar44 + -0xd) = PTR_DAT_0127c750;
                puVar6 = PTR_DAT_0127c9a8;
                puVar48 = PTR_DAT_0127c9a4;
                pUVar50 = (UserState *)PTR_DAT_0127c388;
                do {
                  uVar27 = *(undefined4 *)((int)puVar44 - 0x3c);
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar44 + -9,0x15,uVar27);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  uVar27 = (*pcVar43)(*(undefined4 *)(puVar44 + -9),iVar24);
                  uVar47 = **(undefined4 **)(puVar44 + -0xd);
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  pUVar14 = (UnityEngine_GameObject *)func_0x00065ed8(uVar27,uVar47);
                  if (((*(byte *)(*(int *)pUVar50 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pUVar50 + 0x60) == 0)) {
                    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar36.value = *(void **)puVar48;
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar36,(void *)0x0);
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
                  iVar24 = iVar24 + 1;
                } while (iVar24 < *(int *)((int)puVar44 - 100));
              }
              func_0x00e0bfa4((int)puVar44 - 0x34);
              return;
            }
          }
LAB_00067e24:
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          func_0x00e899f0();
LAB_00067e2e:
          *(int *)(puVar44 + -6) = iVar24;
          func_0x00e899f0();
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          func_0x00047c54(pUVar50);
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          func_0x00e0bfa0();
          return;
        }
      }
      else {
        auVar60._4_12_ = auVar59._4_12_;
        if (pNVar42 == (NavigationMenuUI *)pOVar41->musicVolumeSlider) {
          auVar60._0_4_ = (float)extraout_r3_02 / 100.0;
          pOVar41->musicVolume = auVar60._0_4_;
          pUVar46 = extraout_r3_02;
          if (pOVar41->userState != (UserState *)0x0) {
            UserState::SetMusicVolume(pOVar41->userState,auVar60._0_4_,(void *)auVar60._0_4_);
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
                          (auVar60._0_8_,auVar60._8_4_,auVar60._12_4_,auStackY_19e + 0x22);
                if (pUVar46 != (UIScroller *)0x0) {
                  UIScroller::set_Velocity(pUVar46,auVar60._0_8_,pvVar39);
                  pUVar31 = pOVar41->music;
                  pUVar32 = (UIScroller *)0x0;
                  if (pUVar31 != (UISliderSwitch *)0x0) {
                    pUVar32 = pUVar31->m_scroller;
                  }
                  if (pUVar31 != (UISliderSwitch *)0x0 && pUVar32 != (UIScroller *)0x0) {
LAB_001fdb3e:
                    UIScroller::set_Moving(pUVar32,true,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
        else if (pNVar42 == (NavigationMenuUI *)pOVar41->soundVolumeSlider) {
          auVar61._0_4_ = (float)extraout_r3_02 / 100.0;
          auVar61._4_12_ = auVar60._4_12_;
          pOVar41->soundVolume = auVar61._0_4_;
          pUVar46 = extraout_r3_02;
          if (pOVar41->userState != (UserState *)0x0) {
            UserState::SetSoundVolume(pOVar41->userState,auVar61._0_4_,(void *)auVar61._0_4_);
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
                          (auVar61._0_8_,auVar61._8_4_,auVar61._12_4_,auStackY_19e + 0x1a);
                if (pUVar46 != (UIScroller *)0x0) {
                  UIScroller::set_Velocity(pUVar46,auVar61._0_8_,pvVar39);
                  if (pOVar41->sound != (UISliderSwitch *)0x0) {
                    pUVar32 = pOVar41->sound->m_scroller;
                    if (pUVar32 != (UIScroller *)0x0) goto LAB_001fdb3e;
                    func_0x00e899f0();
                    if (cRam0141e4f8 == '\x01') {
                      uVar27 = *(undefined4 *)PTR_DAT_0127ca38;
                    }
                    else {
                      uVar27 = func_0x00e8e7f8(0x3ac);
                      *(undefined4 *)PTR_DAT_0127ee9c = uVar27;
                      uVar27 = func_0x00e8e7f8(0x132);
                      *(undefined4 *)PTR_DAT_0127ca38 = uVar27;
                      cRam0141e4f8 = '\x01';
                    }
                    puVar48 = PTR_DAT_0127ee9c;
                    **(undefined2 **)(*(int *)PTR_DAT_0127ee9c + 0x50) = 0x1003;
                    func_0x00e87108(uVar27);
                    iVar24 = func_0x00e860a0(uVar27,3);
                    if (iVar24 != 0) {
                      uVar34 = *(uint *)(iVar24 + 0xc);
                      if (uVar34 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar34 = *(uint *)(iVar24 + 0xc);
                      }
                      *(undefined1 *)(iVar24 + 0x10) = 0x17;
                      if (uVar34 < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar34 = *(uint *)(iVar24 + 0xc);
                      }
                      *(undefined1 *)(iVar24 + 0x11) = 0x18;
                      if (uVar34 < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined1 *)(iVar24 + 0x12) = 0x19;
                      *(int *)(*(int *)(*(int *)puVar48 + 0x50) + 4) = iVar24;
                      return;
                    }
                    iVar24 = func_0x00e899f0();
                    iVar26 = *(int *)(iVar24 + 100);
                    pOStackY_1cc = pOVar41;
                    if (iVar26 != 0) {
                      puVar48 = (undefined *)0x0;
                      if ((int)*(UserState **)(iVar26 + 0xc) < 1) {
                        return;
                      }
                      iVar51 = 1;
                      method_02 = *(UserState **)(iVar26 + 0xc);
                      while (iVar26 != 0) {
                        pUVar49 = (UserState *)((int)&method_02[-1].<OperInfo>k__BackingField + 3);
                        if (*(UserState **)(iVar26 + 0xc) <= pUVar49) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        __this_04 = *(UISliderNum **)(iVar26 + (int)method_02 * 4 + 0xc);
                        if (__this_04 == (UISliderNum *)0x0) break;
                        iVar26 = UISliderNum::GetSelectedIndex(__this_04,(void *)0x0);
                        puVar48 = puVar48 + iVar26 * iVar51;
                        if ((int)pUVar49 < 1) {
                          return;
                        }
                        iVar51 = iVar51 * 10;
                        method_02 = pUVar49;
                        iVar26 = *(int *)(iVar24 + 100);
                      }
                    }
                    pUVar35 = (UIControl *)func_0x00e899f0();
                    cVar8 = cRam0141c690;
                    uStackY_1d0 = 0x1fddf1;
                    puStackY_23c = auStackY_2a0;
                    puStackY_24c = PTR____gxx_personality_sj0_0127c070;
                    puStackY_248 = &UNK_012580f0;
                    puStackY_240 = &UNK_00088745;
                    ppuStackY_244 = &puStackY_1d4;
                    uStackY_230 = unaff_d8;
                    uStackY_228 = unaff_d9;
                    pUStackY_1e4 = method_02;
                    pUStackY_1e0 = (UserState *)iVar26;
                    puStackY_1dc = puVar48;
                    pUStackY_1d8 = pUVar49;
                    puStackY_1d4 = auStackY_19e + -0x16;
                    func_0x00e0bfbc(auStackY_264);
                    if (cVar8 == '\0') {
                      uStackY_260 = 0xffffffff;
                      uVar27 = func_0x00e8e7f8(0x65);
                      *(undefined4 *)PTR_DAT_0127c754 = uVar27;
                      uStackY_260 = 0xffffffff;
                      uVar27 = func_0x00e8e7f8(0x173);
                      *(undefined4 *)PTR_DAT_0127d398 = uVar27;
                      uStackY_260 = 0xffffffff;
                      uVar27 = func_0x00e8e7f8(7);
                      *(undefined4 *)PTR_DAT_0127c314 = uVar27;
                      cRam0141c690 = '\x01';
                    }
                    uStackY_260 = 0xffffffff;
                    UIControl::Draw(pUVar35,(void *)0x0);
                    uStackY_260 = 0xffffffff;
                    bVar10 = UIControl::get_Visible(pUVar35,(void *)0x0);
                    if (bVar10) {
                      if (pUVar35[1].klass == (void *)0x0) {
                        uStackY_260 = 0xffffffff;
                        func_0x00e899f0();
                        uStackY_260 = 0xffffffff;
                        func_0x00e0bfa0();
                        uStackY_260 = 0xffffffff;
                        iVar24 = func_0x00085808(iVar24);
                        cVar8 = cRam0141c65c;
                        pUStackY_338 = (UIPanelX *)((iVar24 - extraout_r12 * extraout_r12) * 0x20);
                        uStackY_2a4 = 0x887fb;
                        pppuStackY_314 = &ppuStackY_2a8;
                        puStackY_30c = (undefined1 *)&puStackY_370;
                        puStackY_31c = PTR____gxx_personality_sj0_0127c070;
                        puStackY_318 = &UNK_01258110;
                        puStackY_310 = &UNK_0008897b;
                        uStackY_300 = unaff_d8;
                        uStackY_2f8 = unaff_d9;
                        ppuStackY_2a8 = &puStackY_1d4;
                        func_0x00e0bfbc(auStackY_334);
                        puVar48 = extraout_r1_06;
                        if (cVar8 == '\0') {
                          uStackY_330 = 0xffffffff;
                          uVar27 = func_0x00e8e7f8(0x46e);
                          *(undefined4 *)PTR_DAT_0127d1d8 = uVar27;
                          uStackY_330 = 0xffffffff;
                          uVar27 = func_0x00e8e7f8(7);
                          *(undefined4 *)PTR_DAT_0127c314 = uVar27;
                          uStackY_330 = 0xffffffff;
                          uVar27 = func_0x00e8e864(0x8000026e);
                          *(undefined4 *)PTR_DAT_0127d2ac = uVar27;
                          uStackY_330 = 0xffffffff;
                          uVar27 = func_0x00e8e864(0x8000026f);
                          *(undefined4 *)PTR_DAT_0127d18c = uVar27;
                          uStackY_330 = 0xffffffff;
                          uVar27 = func_0x00e8e864(0x80000270);
                          puVar48 = PTR_DAT_0127d140;
                          *(undefined4 *)PTR_DAT_0127d140 = uVar27;
                          cRam0141c65c = '\x01';
                        }
                        uStackY_354 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
                        ;
                        uStackY_350 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
                        ;
                        uStackY_34c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
                        ;
                        uStackY_358 = 0;
                        uStackY_330 = 0xffffffff;
                        UIPanelX::Destory(pUStackY_338,puVar48);
                        pvVar39 = (void *)pUStackY_338[1].m_Rect.m_XMin;
                        if (pvVar39 == (void *)0x0) {
LAB_00088a24:
                          if (pUStackY_338[1].m_Rect.m_YMin != 0.0) {
                            uStackY_330 = 0xffffffff;
                            func_0x00e97d5c(&uStackY_340,7);
                            uStackY_330 = 0xffffffff;
                            (*(code *)*puStackY_33c)(uStackY_340);
                          }
                          if (pUStackY_338[1].m_Rect.m_Width != 0.0) {
                            uStackY_330 = 0xffffffff;
                            func_0x00e97d5c(&uStackY_340,7);
                            uStackY_330 = 0xffffffff;
                            (*(code *)*puStackY_33c)(uStackY_340);
                          }
                          func_0x00e0bfa4(auStackY_334);
                          return;
                        }
                        uStackY_330 = 0xffffffff;
                        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_358,pvVar39)
                        ;
                        puStackY_36c = (undefined4 *)PTR_DAT_0127d140;
                        puStackY_370 = (undefined4 *)PTR_DAT_0127d18c;
                        while( true ) {
                          uStackY_330 = 3;
                          bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   MoveNext(&uStackY_358,(void *)*puStackY_36c);
                          if (!bVar10) break;
                          uStackY_330 = 4;
                          pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current(&uStackY_358,(void *)*puStackY_370);
                          if (pUVar18 != (UnityEngine_GUILayoutEntry *)0x0) {
                            uStackY_330 = 1;
                            func_0x00e97d5c(&uStackY_348,7);
                            uStackY_330 = 2;
                            (*(code *)*puStackY_344)(uStackY_348);
                          }
                        }
                        uStackY_368 = uStackY_358;
                        uStackY_364 = uStackY_354;
                        uStackY_360 = uStackY_350;
                        uStackY_35c = uStackY_34c;
                        uStackY_330 = 0xffffffff;
                        iVar24 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
                        if (iVar24 == 0) {
                          uStackY_330 = 0xffffffff;
                          func_0x00e899f0();
                          uStackY_330 = 0xffffffff;
                          func_0x00085808(0);
                        }
                        else {
                          uStackY_330 = 0xffffffff;
                          func_0x00e97d9c(&uStackY_340,0,*(undefined4 *)PTR_DAT_0127c314);
                          uStackY_330 = 0xffffffff;
                          (*(code *)*puStackY_33c)(uStackY_340);
                          if (pUStackY_338[1].m_Rect.m_XMin != 0.0) {
                            uStackY_330 = 0xffffffff;
                            func_0x00e97d5c(&uStackY_340,0x17);
                            uStackY_330 = 0xffffffff;
                            (*(code *)*puStackY_33c)(uStackY_340);
                            goto LAB_00088a24;
                          }
                        }
                        uStackY_330 = 0xffffffff;
                        func_0x00e899f0();
                        uStackY_330 = 0xffffffff;
                        func_0x00e0bfa0();
                        return;
                      }
                      uStackY_260 = 0xffffffff;
                      func_0x00e97d5c(&uStackY_270,0x2b);
                      uStackY_260 = 0xffffffff;
                      iStackY_268 = (*(code *)*puStackY_26c)(uStackY_270);
                      if (iStackY_268 == 0) {
                        uStackY_260 = 8;
                        func_0x00e899f0();
                      }
                      else {
                        puStackY_28c = (undefined4 *)PTR_DAT_0127c754;
                        puStackY_290 = (undefined4 *)PTR_DAT_0127d398;
                      }
                      while( true ) {
                        uStackY_260 = 9;
                        func_0x00e97d9c(&uStackY_278,1,*puStackY_28c,iStackY_268);
                        uStackY_260 = 10;
                        iVar24 = (*(code *)*puStackY_274)(uStackY_278);
                        puVar48 = PTR_DAT_0127c314;
                        if (iVar24 == 0) break;
                        uStackY_260 = 1;
                        func_0x00e97d9c(&uStackY_288,0,*puStackY_28c,iStackY_268);
                        uStackY_260 = 2;
                        uVar27 = (*(code *)*puStackY_284)(uStackY_288);
                        uStackY_260 = 3;
                        pUVar35 = (UIControl *)func_0x0008a690(uVar27,*puStackY_290);
                        if (pUVar35 == (UIControl *)0x0) {
                          uStackY_260 = 4;
                          func_0x00e899f0();
                          pUVar35 = extraout_r2_00;
                        }
                        uStackY_260 = 5;
                        pUStackY_294 = pUVar35;
                        bVar10 = UIControl::get_Visible(pUVar35,(void *)0x0);
                        if (bVar10) {
                          uStackY_260 = 6;
                          func_0x00e97d5c(&uStackY_280,5,pUStackY_294);
                          uStackY_260 = 7;
                          (*(code *)*puStackY_27c)(uStackY_280);
                        }
                      }
                      uStackY_260 = 0xffffffff;
                      iVar24 = func_0x00e91ac4(iStackY_268,*(undefined4 *)PTR_DAT_0127c314);
                      if (iVar24 != 0) {
                        uStackY_260 = 0xffffffff;
                        func_0x00e97d9c(&uStackY_270,0,*(undefined4 *)puVar48);
                        uStackY_260 = 0xffffffff;
                        (*(code *)*puStackY_26c)(uStackY_270);
                      }
                    }
                    func_0x00e0bfa4(auStackY_264);
                    return;
                  }
                }
              }
            }
          }
        }
        else if (pNVar42 == (NavigationMenuUI *)pOVar41->sensitivitySlider) {
          uVar62 = FPToFixed(auVar59._0_8_,0,0,3,0x20);
          pOVar41->sensitivity = (byte)uVar62;
          if (pOVar41->userState != (UserState *)0x0) {
            pOVar41->userState-><TouchInputSensitivity>k__BackingField = (int)uVar62;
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
              iVar24 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pUVar46,(void *)0x0);
              in_stack_fffffe68 = in_stack_fffffe68 & 0xffffffff00000000;
              UIStateManager::FrGoToPhase
                        ((UIStateManager *)pUVar46,iVar24,false,false,false,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar33 != (GameApp *)0x0) {
                if (cRam0141d78c == '\0') {
                  uVar27 = func_0x00e8e7f8(1,0);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar27;
                  uVar27 = func_0x00e8e7f8(0x155);
                  *(undefined4 *)PTR_DAT_0127d7f0 = uVar27;
                  uVar27 = func_0x00e8e7f8(0x265);
                  *(undefined4 *)PTR_DAT_0127ddf4 = uVar27;
                  uVar27 = func_0x00e8e7f8(0x132);
                  *(undefined4 *)PTR_DAT_0127ca38 = uVar27;
                  uVar27 = func_0x00e8f1d0(0x8f);
                  *(undefined4 *)PTR_DAT_0127c93c = uVar27;
                  uVar27 = func_0x00e8f1d0(0x2a9);
                  *(undefined4 *)PTR_DAT_0127e078 = uVar27;
                  uVar27 = func_0x00e8f1d0(0x2aa);
                  *(undefined4 *)PTR_DAT_0127e07c = uVar27;
                  uVar27 = func_0x00e8f1d0(0x2ab);
                  cRam0141d78c = '\x01';
                  *(undefined4 *)PTR_DAT_0127e080 = uVar27;
                }
                if (pGVar33->userState != (UserState *)0x0) {
                  if (pGVar33->userState->bInit == false) {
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
                  iVar24 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                  if (iVar24 == 0xb) {
                    pSVar19 = UnityEngine.Application::get_persistentDataPath
                                        ((void *)0x0,(void *)0x0);
                    iVar24 = *(int *)puVar48;
                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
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
                  if ((pGVar33->userState != (UserState *)0x0) &&
                     (UserState::SaveData(pGVar33->userState,__this_00,(void *)0x0),
                     pSVar20 != (System_IO_MemoryStream *)0x0)) {
                    func_0x00e97d5c(auStackY_19e + 0x26,0x1c,pSVar20);
                    pvVar39 = (void *)(*(code *)*(undefined4 *)
                                                 ((ulonglong)in_stack_fffffe88 >> 0x20))
                                                ((int)in_stack_fffffe88);
                    func_0x00e97d5c(auStackY_19e + 0x26,0xc,pSVar20);
                    (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe88 >> 0x20))
                              ((int)in_stack_fffffe88);
                    if (__this_00 != (System_IO_BinaryWriter *)0x0) {
                      func_0x00e97d5c(auStackY_19e + 0x26,5,__this_00);
                      (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe88 >> 0x20))
                                ((int)in_stack_fffffe88);
                      iVar24 = 0;
                      if (pGVar33->userState != (UserState *)0x0) {
                        pvVar39 = UserState::CryptBuffer(pGVar33->userState,pvVar39,(void *)0x0);
                        iVar26 = *(int *)puVar48;
                        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                        }
                        pSVar21 = System.String::Concat
                                            ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127e078
                                             ,(void *)0x0);
                        pSVar22 = System.IO.File::Open((void *)0x0,pSVar21,2,(void *)0x0);
                        if (pvVar39 != (void *)0x0 && pSVar22 != (System_IO_FileStream *)0x0) {
                          uVar27 = *(undefined4 *)((int)pvVar39 + 0xc);
                          func_0x00e97d5c(auStackY_19e + 0x26,0x14,pSVar22);
                          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe88 >> 0x20))
                                    ((int)in_stack_fffffe88,pvVar39,0,uVar27);
                          func_0x00e97d5c(auStackY_19e + 0x26,0xf,pSVar22);
                          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe88 >> 0x20))
                                    ((int)in_stack_fffffe88);
                          func_0x00e97d5c(auStackY_19e + 0x26,0xc,pSVar22);
                          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe88 >> 0x20))
                                    ((int)in_stack_fffffe88);
                          uVar27 = *(undefined4 *)((int)pvVar39 + 0xc);
                          uVar47 = *(undefined4 *)PTR_DAT_0127ca38;
                          func_0x00e87108(uVar47);
                          pvVar40 = (void *)func_0x00e860a0(uVar47,uVar27);
                          func_0x00e97d5c(auStackY_19e + 0x26,9,pvVar39);
                          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe88 >> 0x20))
                                    ((int)in_stack_fffffe88,pvVar40,0);
                          if (*(UserState **)(iVar24 + 0x1c) != (UserState *)0x0) {
                            pvVar39 = UserState::CryptMD5Buffer
                                                (*(UserState **)(iVar24 + 0x1c),pvVar40,(void *)0x0)
                            ;
                            pSVar19 = System.String::Concat
                                                ((void *)0x0,pSVar19,
                                                 *(System_String **)PTR_DAT_0127e07c,(void *)0x0);
                            pSVar22 = System.IO.File::Open((void *)0x0,pSVar19,2,(void *)0x0);
                            if (pvVar39 != (void *)0x0 && pSVar22 != (System_IO_FileStream *)0x0) {
                              uVar27 = *(undefined4 *)((int)pvVar39 + 0xc);
                              func_0x00e97d5c(auStackY_19e + 0x26,0x14,pSVar22);
                              (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe88 >> 0x20))
                                        ((int)in_stack_fffffe88,pvVar39,0,uVar27);
                              func_0x00e97d5c(auStackY_19e + 0x26,0xf,pSVar22);
                              (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe88 >> 0x20))
                                        ((int)in_stack_fffffe88);
                              func_0x00e97d5c(auStackY_19e + 0x26,0xc,pSVar22);
                              (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe88 >> 0x20))
                                        ((int)in_stack_fffffe88);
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
                __Unwind_SjLj_Register(auStackY_1ee + -0x26);
                if (cVar8 == '\0') {
                  uVar27 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar27;
                  uVar27 = func_0x00e8e7f8(0x155);
                  *(undefined4 *)PTR_DAT_0127d7f0 = uVar27;
                  uVar27 = func_0x00e8e7f8(0x156);
                  *(undefined4 *)PTR_DAT_0127d680 = uVar27;
                  uVar27 = func_0x00e8e7f8(0x79);
                  *(undefined4 *)PTR_DAT_0127c6cc = uVar27;
                  uVar27 = func_0x00e8f1d0(0x8f);
                  *(undefined4 *)PTR_DAT_0127c93c = uVar27;
                  uVar27 = func_0x00e8f1d0(0x2a9);
                  *(undefined4 *)PTR_DAT_0127e078 = uVar27;
                  uVar27 = func_0x00e8f1d0(0x2aa);
                  *(undefined4 *)PTR_DAT_0127e07c = uVar27;
                  uVar27 = func_0x00e8f1d0(0x2ac);
                  *(undefined4 *)PTR_DAT_0127e084 = uVar27;
                  uVar27 = func_0x00e8f1d0(0x2ad);
                  *(undefined4 *)PTR_DAT_0127e088 = uVar27;
                  uVar27 = func_0x00e8f1d0(0x2ae);
                  *(undefined4 *)PTR_DAT_0127e08c = uVar27;
                  uVar27 = func_0x00e8f1d0(0x2af);
                  cRam0141d790 = '\x01';
                  *(undefined4 *)PTR_DAT_0127e090 = uVar27;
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
                iVar24 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                if (iVar24 == 0xb) {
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
                  __Unwind_SjLj_Unregister(auStackY_1ee + -0x26);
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
                if (*(UserState **)((int)uStackY_230._4_4_ + 0x1c) != (UserState *)0x0) {
                  pvVar39 = UserState::GetBytesFromStream
                                      (*(UserState **)((int)uStackY_230._4_4_ + 0x1c),
                                       (System_IO_Stream *)pSVar22,(void *)0x0);
                  if (*(UserState **)((int)uStackY_230._4_4_ + 0x1c) == (UserState *)0x0) {
LAB_001599f6:
                    func_0x00e899f0();
                  }
                  else {
                    pvVar40 = UserState::GetBytesFromStream
                                        (*(UserState **)((int)uStackY_230._4_4_ + 0x1c),
                                         (System_IO_Stream *)stream,(void *)0x0);
                    if (*(UserState **)((int)uStackY_230._4_4_ + 0x1c) != (UserState *)0x0) {
                      bVar10 = UserState::VerifyMD5
                                         (*(UserState **)((int)uStackY_230._4_4_ + 0x1c),pvVar39,
                                          pvVar40,(void *)0x0);
                      if (!bVar10) goto LAB_0015990c;
                      if (*(UserState **)((int)uStackY_230._4_4_ + 0x1c) != (UserState *)0x0) {
                        pvVar39 = UserState::DecryptBuffer
                                            (*(UserState **)((int)uStackY_230._4_4_ + 0x1c),pvVar39,
                                             (void *)0x0);
                        if (pSVar22 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
                        func_0x00e97d5c(&uStackY_234,0xc,pSVar22);
                        (*(code *)*(undefined4 *)uStackY_230)(uStackY_234);
                        if (stream != (System_IO_FileStream *)0x0) {
                          func_0x00e97d5c(&uStackY_234,0xc,stream);
                          (*(code *)*(undefined4 *)uStackY_230)(uStackY_234);
                          pSVar20 = (System_IO_MemoryStream *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                          System.IO.MemoryStream::_ctor(pSVar20,pvVar39,(void *)0x0);
                          __this_01 = (System_IO_BinaryReader *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
                          System.IO.BinaryReader::_ctor
                                    (__this_01,(System_IO_Stream *)uStackY_228,(void *)0x0);
                          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0)
                          ;
                          pUVar50 = *(UserState **)((int)uStackY_230._4_4_ + 0x1c);
                          if (pUVar50 == (UserState *)0x0) {
                            pUVar50 = (UserState *)func_0x00e899f0();
                          }
                          pSStackY_238 = UserState::LoadData(pUVar50,uStackY_228._4_4_,(void *)0x0);
                          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0)
                          ;
                          pSVar19 = pSStackY_238;
                          if (uStackY_228._4_4_ != (System_IO_BinaryReader *)0x0) {
                            func_0x00e97d5c(&uStackY_234,6,uStackY_228._4_4_);
                            (*(code *)*(undefined4 *)uStackY_230)(uStackY_234);
                            if ((System_IO_Stream *)uStackY_228 == (System_IO_Stream *)0x0)
                            goto LAB_00159a00;
                            func_0x00e97d5c(&uStackY_234,0xc,(System_IO_Stream *)uStackY_228);
                            (*(code *)*(undefined4 *)uStackY_230)(uStackY_234);
                            if ((uStackY_230._4_4_)->userState != (UserState *)0x0 &&
                                pSVar19 != (System_String *)0x0) {
                              bVar10 = System.String::Equals
                                                 (pSVar19,(uStackY_230._4_4_)->userState->version,
                                                  (void *)0x0);
                              if (!bVar10) {
                                UnityEngine.Debug::Log
                                          ((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                                GameApp::Save(uStackY_230._4_4_,method_00);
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
                func_0x0014db34(puStackY_23c);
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
          (UVar58 = UIClickButton::get_Rect((UIClickButton *)(auStackY_19e + 10),pvVar39),
          pUVar46 == (UIScroller *)0x0));
  UIImage::set_Rect((UIImage *)pUVar46,UVar58,(void *)(in_stack_fffffe68 >> 0x20));
LAB_001fd99e:
  return;
}
