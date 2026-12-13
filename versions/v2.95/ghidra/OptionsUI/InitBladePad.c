// OptionsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void OptionsUI__InitBladePad (OptionsUI_o* __this, const MethodInfo* method);
// RVA 0x1f94fc

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::InitBladePad(OptionsUI *__this,void *method)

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
  int iVar21;
  System_String *pSVar22;
  System_IO_FileStream *pSVar23;
  System_IO_FileStream *stream;
  System_IO_BinaryReader *__this_01;
  AudioManager *pAVar24;
  Res2DManager *pRVar25;
  UserState *extraout_r0;
  UISliderSwitch *pUVar26;
  UserState *extraout_r0_00;
  undefined4 extraout_r0_01;
  OptionsUI *__this_02;
  undefined4 uVar27;
  void *pvVar28;
  UIStateManager *pUVar29;
  UIManager *pUVar30;
  UserState *pUVar31;
  UIScroller *pUVar32;
  int iVar33;
  GameApp *pGVar34;
  uint uVar35;
  UISliderNum *__this_03;
  UIControl *pUVar36;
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
  UIImage *pUVar39;
  UIImage *extraout_r1_08;
  UIImage *extraout_r1_09;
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
  undefined4 *puStackY_360;
  undefined4 *puStackY_35c;
  undefined4 uStackY_358;
  undefined4 uStackY_354;
  undefined4 uStackY_350;
  undefined4 uStackY_34c;
  undefined4 uStackY_348;
  undefined4 uStackY_344;
  undefined4 uStackY_340;
  undefined4 uStackY_33c;
  undefined4 uStackY_338;
  undefined4 *puStackY_334;
  undefined4 uStackY_330;
  undefined4 *puStackY_32c;
  UIPanelX *pUStackY_328;
  undefined1 auStackY_324 [4];
  undefined4 uStackY_320;
  undefined *puStackY_30c;
  undefined *puStackY_308;
  undefined1 ***pppuStackY_304;
  undefined *puStackY_300;
  undefined1 *puStackY_2fc;
  undefined8 uStackY_2f0;
  undefined8 uStackY_2e8;
  undefined1 **ppuStackY_298;
  undefined4 uStackY_294;
  undefined1 auStackY_290 [12];
  UIControl *pUStackY_284;
  undefined4 *puStackY_280;
  undefined4 *puStackY_27c;
  undefined4 uStackY_278;
  undefined4 *puStackY_274;
  undefined4 uStackY_270;
  undefined4 *puStackY_26c;
  undefined4 uStackY_268;
  undefined4 *puStackY_264;
  undefined4 uStackY_260;
  undefined4 *puStackY_25c;
  int iStackY_258;
  undefined1 auStackY_254 [4];
  undefined4 uStackY_250;
  undefined *puStackY_23c;
  undefined *puStackY_238;
  undefined1 **ppuStackY_234;
  undefined *puStackY_230;
  undefined1 *puStackY_22c;
  System_String *pSStackY_228;
  undefined4 uStackY_224;
  undefined8 uStackY_220;
  undefined8 uStackY_218;
  UnityEngine_Component *pUStackY_210;
  undefined4 uStackY_20c;
  undefined4 *puVar63;
  undefined8 in_stack_fffffdf8;
  undefined8 in_stack_fffffe00;
  undefined8 in_stack_fffffe08;
  undefined8 in_stack_fffffe10;
  undefined4 *puVar64;
  undefined8 in_stack_fffffe18;
  undefined1 auStackY_1de [10];
  UserState *pUStackY_1d4;
  UserState *pUStackY_1d0;
  undefined *puStackY_1cc;
  UserState *pUStackY_1c8;
  undefined1 *puStackY_1c4;
  undefined4 uStackY_1c0;
  OptionsUI *pOStackY_1bc;
  undefined1 auStackY_18e [2];
  ulonglong in_stack_fffffe78;
  undefined8 in_stack_fffffe98;
  undefined4 uStack_160;
  UserState *pUStack_14c;
  UserState *pUStack_148;
  undefined4 uStack_144;
  void *pvStack_f8;
  code *pcStack_f4;
  undefined1 auStack_d0 [36];
  AchievementState *pAStack_ac;
  Promotion *pPStack_a8;
  OperatingInfo *pOStack_a4;
  void *pvStack_a0;
  AchievementState *pAStack_9c;
  Promotion *pPStack_98;
  OperatingInfo *pOStack_94;
  void *pvStack_90;
  AchievementState *pAStack_8c;
  Promotion *pPStack_88;
  OperatingInfo *pOStack_84;
  longlong lStack_80;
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
  void *pvStack_50;
  AchievementState *pAStack_4c;
  Promotion *pPStack_48;
  OperatingInfo *pOStack_44;
  
  pAStack_6c = *(AchievementState **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_68 = *(Promotion **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pOStack_64 = *(OperatingInfo **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar50 = (UserState *)&pvStack_50;
  method_02 = (UserState *)&pvStack_60;
  method_01 = (UserState *)&pvStack_70;
  lStack_80 = ZEXT48(pAStack_6c) << 0x20;
  pOStack_74 = pOStack_64;
  pPStack_78 = pPStack_68;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pAStack_5c = pAStack_6c;
  pPStack_58 = pPStack_68;
  pOStack_54 = pOStack_64;
  pAStack_4c = pAStack_6c;
  pPStack_48 = pPStack_68;
  pOStack_44 = pOStack_64;
  pRVar25 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar25 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar25->vUI;
  }
  if (pRVar25 != (Res2DManager *)0x0 && unaff_r5 != (UserState *)0x0) {
    if (unaff_r5->serverVersion < (Frame *)0x9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->bladepad != (UISliderSwitch *)0x0) {
      unaff_r5 = unaff_r5->bagPosition;
      unaff_r6 = (UserState *)0x0;
      UISliderSwitch::SetBackground(__this->bladepad,(UnitUI *)unaff_r5,1,6,(void *)0x0);
      if (__this->bladepad != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider(__this->bladepad,(UnitUI *)unaff_r5,1,5,(void *)0x0);
        unaff_r5 = (UserState *)__this->bladepad;
        pUVar39 = extraout_r1_07;
        if (unaff_r5 != (UserState *)0x0) {
          pUVar39 = unaff_r5->armorList;
        }
        if (unaff_r5 != (UserState *)0x0 && pUVar39 != (UIImage *)0x0) {
          unaff_r6 = (UserState *)&pvStack_90;
          UVar58 = UIImage::get_Rect((UIImage *)unaff_r6,pUVar39);
          pvStack_50 = pvStack_90;
          pAStack_4c = pAStack_8c;
          pPStack_48 = pPStack_88;
          pOStack_44 = pOStack_84;
          UnityEngine.Rect::get_x(UVar58,pUVar50);
          pUVar26 = __this->bladepad;
          pUVar39 = extraout_r1_08;
          if (pUVar26 != (UISliderSwitch *)0x0) {
            pUVar39 = pUVar26->backgroundImg;
          }
          pUVar50 = extraout_r0;
          if (pUVar26 != (UISliderSwitch *)0x0 && pUVar39 != (UIImage *)0x0) {
            unaff_r6 = (UserState *)&pvStack_a0;
            UVar58 = UIImage::get_Rect((UIImage *)unaff_r6,pUVar39);
            pvStack_60 = pvStack_a0;
            pAStack_5c = pAStack_9c;
            pPStack_58 = pPStack_98;
            pOStack_54 = pOStack_94;
            UnityEngine.Rect::get_y(UVar58,method_02);
            pUVar26 = __this->bladepad;
            pUVar39 = extraout_r1_09;
            if (pUVar26 != (UISliderSwitch *)0x0) {
              pUVar39 = pUVar26->backgroundImg;
            }
            method_02 = extraout_r0_00;
            if (pUVar26 != (UISliderSwitch *)0x0 && pUVar39 != (UIImage *)0x0) {
              unaff_r6 = (UserState *)(auStack_d0 + 0x20);
              UVar58 = UIImage::get_Rect((UIImage *)unaff_r6,pUVar39);
              pvStack_70 = (void *)auStack_d0._32_4_;
              pAStack_6c = pAStack_ac;
              pPStack_68 = pPStack_a8;
              pOStack_64 = pOStack_a4;
              UnityEngine.Rect::get_width(UVar58,method_01);
              pUVar26 = __this->bladepad;
              pUVar39 = (UIImage *)0x0;
              if (pUVar26 != (UISliderSwitch *)0x0) {
                pUVar39 = pUVar26->backgroundImg;
              }
              if (pUVar26 != (UISliderSwitch *)0x0 && pUVar39 != (UIImage *)0x0) {
                unaff_r6 = (UserState *)(auStack_d0 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_01,extraout_r0_01);
                pUVar50 = (UserState *)0x0;
                UVar58 = UIImage::get_Rect((UIImage *)unaff_r6,pUVar39);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
                lStack_80 = auStack_d0._16_8_;
                pPStack_78 = (Promotion *)auStack_d0._24_4_;
                pOStack_74 = (OperatingInfo *)auStack_d0._28_4_;
                x = UnityEngine.Rect::get_height(UVar58,&lStack_80);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)unaff_r5,x,extraout_var._0_4_,extraout_var._4_4_,
                           extraout_var._8_4_,(void *)unaff_d8);
                unaff_r5 = (UserState *)__this->bladepad;
                pUVar39 = extraout_r1_10;
                if (unaff_r5 != (UserState *)0x0) {
                  pUVar39 = unaff_r5->armorList;
                }
                if (unaff_r5 != (UserState *)0x0 && pUVar39 != (UIImage *)0x0) {
                  unaff_r6 = (UserState *)0x0;
                  UVar58 = UIImage::get_Rect((UIImage *)auStack_d0,pUVar39);
                  rct.m_XMin = UVar58.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)unaff_r5,UVar58.m_XMin,UVar58.m_YMin,UVar58.m_Width,
                             rct,(void *)0x0);
                  if (__this->userState != (UserState *)0x0) {
                    bVar10 = UserState::GetBladePad(__this->userState,(void *)0x0);
                    __this->bBladePade = bVar10;
                    if (__this->bladepad != (UISliderSwitch *)0x0) {
                      UISliderSwitch::SetSelection(__this->bladepad,bVar10 ^ 1,(void *)0x0);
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
  __this_02 = (OptionsUI *)uVar62;
  pcStack_f4 = Update + 1;
  pUVar45 = (UserState *)&cRam0141e4f0;
  pvStack_f8 = (void *)((int)register0x00000054 + -8);
  if (cRam0141e4f0 == '\0') {
    uVar27 = func_0x00e8e7f8(0x182);
    pOVar41 = (OptionsUI *)PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar27;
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
  pvVar28 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar28 != (void *)0x0) {
    method_02 = (UserState *)((int)pvVar28 + 0x2c);
    pUVar50 = (UserState *)0x0;
    do {
      if ((int)*(UserState **)((int)pvVar28 + 0xc) <= (int)pUVar50) {
        return;
      }
      if (*(UserState **)((int)pvVar28 + 0xc) <= pUVar50) {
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
        pUVar29 = __this_02->stateMgr;
        pUVar30 = (UIManager *)0x0;
        if (pUVar29 != (UIStateManager *)0x0) {
          pUVar30 = pUVar29->m_UIManager;
        }
        if (pUVar29 == (UIStateManager *)0x0 || pUVar30 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar40;
        touch._0_12_ = auVar5;
        UIManager::HandleInput(pUVar30,touch,(void *)0x0);
      }
      method_02 = (UserState *)&method_02->bInit;
      pUVar50 = (UserState *)((int)&pUVar50->klass + 1);
    } while( true );
  }
  uVar62 = func_0x00e899f0();
  pNVar42 = (NavigationMenuUI *)((ulonglong)uVar62 >> 0x20);
  pOVar41 = (OptionsUI *)uVar62;
  uVar62 = extraout_var_00._4_8_;
  uStack_144 = (UserState *)(HandleEvent + 1);
  pUVar49 = (UserState *)&cRam0141e4f4;
  pvVar28 = extraout_r2_01;
  pUStack_14c = unaff_r6;
  pUStack_148 = (UserState *)&pvStack_f8;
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
    pvVar28 = extraout_r2_02;
  }
  __this_04 = pUStack_14c;
  if (pNVar42 == (NavigationMenuUI *)pOVar41->navigationBar) {
    pSVar19 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    uVar27 = (undefined4)((ulonglong)in_stack_fffffe98 >> 0x20);
    pUVar46 = extraout_r3_02;
    if (pSVar19 != (System_String *)0x0) {
      bVar10 = System.String::Equals(pSVar19,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
      pUVar32 = (UIScroller *)pOVar41->stateMgr;
      pUVar46 = pUVar32;
      if (pUVar32 != (UIScroller *)0x0) {
        if (bVar10) {
          func_0x00e97d5c(auStackY_18e + 0x2a,7,pUVar32);
          (*(code *)*uStack_160)(uVar27);
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
          return;
        }
        iVar33 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pUVar32,(void *)0x0);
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
        pUVar29 = pOVar41->stateMgr;
        pUVar30 = (UIManager *)0x0;
        if (pUVar29 != (UIStateManager *)0x0) {
          pUVar30 = pUVar29->m_UIManager;
        }
        if (pUVar29 != (UIStateManager *)0x0 && pUVar30 != (UIManager *)0x0) {
          bVar10 = false;
code_r0x001fdb82:
          pUVar30->m_Enable = bVar10;
          return;
        }
        break;
      case (void *)0x1:
        pUVar29 = pOVar41->stateMgr;
        pUVar30 = (UIManager *)0x0;
        if (pUVar29 != (UIStateManager *)0x0) {
          pUVar30 = pUVar29->m_UIManager;
        }
        if (pUVar29 != (UIStateManager *)0x0 && pUVar30 != (UIManager *)0x0) {
          bVar10 = true;
          goto code_r0x001fdb82;
        }
        break;
      case (void *)0x2:
        pUVar32 = (UIScroller *)pOVar41->stateMgr;
        if (pUVar32 != (UIScroller *)0x0) {
          bVar10 = true;
          iVar33 = 4;
code_r0x001fd996:
          UIStateManager::FrGoToPhase
                    ((UIStateManager *)pUVar32,iVar33,false,false,bVar10,(void *)0x0);
          return;
        }
        break;
      case (void *)0x3:
        pUVar32 = (UIScroller *)pOVar41->stateMgr;
        if (pUVar32 != (UIScroller *)0x0) {
          bVar10 = true;
          iVar33 = 3;
          goto code_r0x001fd996;
        }
        break;
      case (void *)0x4:
        return;
      case (void *)0x5:
        pUVar32 = (UIScroller *)pOVar41->stateMgr;
        if (pUVar32 != (UIScroller *)0x0) {
          bVar10 = true;
          iVar33 = 0xb;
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
            pUVar55 = (UserState *)&pUStack_148;
            ppUVar52 = &pUStack_14c;
            pUVar49->bPlaySound = (float)extraout_r3_02 == 0.0;
            pUStack_14c = pUVar45;
            pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            bVar10 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,(UnityEngine_Object *)pAVar24,(UnityEngine_Object *)0x0,
                                (void *)0x0);
            if (!bVar10) {
              return;
            }
            pUVar45 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
            if (pUVar45 == (UserState *)0x0) {
              pUVar45 = (UserState *)0x167c13;
              pUVar31 = (UserState *)func_0x00e899f0();
              uVar56 = extraout_r1_00;
              goto code_r0x00167c14;
            }
            bVar10 = pUVar49->bPlaySound == false;
            ppUVar52 = (UserState **)&pUStackY_210;
            pUVar49 = (UserState *)(uint)bRam0141c444;
            pOStackY_1bc = (OptionsUI *)PTR____gxx_personality_sj0_0127c070;
            pUStack_14c = __this_04;
            func_0x00e0bfbc(&pUStackY_1d4);
            __this_04 = pUVar49;
            if (pUVar49 == (UserState *)0x0) {
              __this_04 = (UserState *)0xffffffff;
              pUStackY_1d0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar27;
              pUStackY_1d0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar27;
              pUStackY_1d0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar27;
              pUStackY_1d0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar27;
              pUStackY_1d0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar27;
              pUStackY_1d0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar27;
              pUStackY_1d0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar27;
              pUStackY_1d0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar27;
              pUStackY_1d0 = (UserState *)0xffffffff;
              uVar27 = func_0x00e8f1d0(0x127);
              *(undefined4 *)PTR_DAT_0127cf5c = uVar27;
              bRam0141c444 = 1;
            }
            unaff_r5 = (UserState *)0xffffffff;
            *(bool *)&pUVar45->advertVersion = bVar10;
            pUStackY_1d0 = (UserState *)0xffffffff;
            pSVar12 = (System_Collections_ArrayList *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
            pUStackY_1d0 = (UserState *)0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
            pUStackY_1d0 = (UserState *)0xffffffff;
            pUVar13 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar45,(void *)0x0);
            if (pUVar13 != (UnityEngine_Transform *)0x0) {
              pUStackY_1d0 = (UserState *)0xffffffff;
              func_0x00e97d5c(auStackY_1de + -10,4);
              puVar64 = (undefined4 *)((ulonglong)in_stack_fffffe18 >> 0x20);
              uVar27 = (undefined4)in_stack_fffffe18;
              pUStackY_1d0 = (UserState *)0xffffffff;
              iVar33 = (*(code *)*puVar64)(uVar27);
              if (iVar33 == 0) {
                pUStackY_1d0 = (UserState *)0xc;
                uVar62 = func_0x00e899f0();
              }
              else {
                __this_04 = (UserState *)0xd;
                uVar62 = CONCAT44(PTR_DAT_0127c754,auStackY_1de + -0x12);
                in_stack_fffffdf8 = CONCAT44(PTR_DAT_0127c754,PTR_DAT_0127ccbc);
                _pUStackY_210 = CONCAT44(PTR_DAT_0127cf5c,pUStackY_210);
              }
              while( true ) {
                pUStackY_1d0 = __this_04;
                func_0x00e97d9c((int)uVar62,1,*(undefined4 *)((ulonglong)uVar62 >> 0x20),iVar33);
                pUStackY_1d0 = (UserState *)0xe;
                iVar21 = (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe10 >> 0x20))
                                   ((int)in_stack_fffffe10);
                pUVar45 = (UserState *)PTR_DAT_0127c314;
                if (iVar21 == 0) break;
                puVar63 = (undefined4 *)((ulonglong)in_stack_fffffdf8 >> 0x20);
                pUStackY_1d0 = (UserState *)0x1;
                func_0x00e97d9c(auStackY_1de + -0x22,0,*puVar63,iVar33);
                pUStackY_1d0 = (UserState *)0x2;
                uVar47 = (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe00 >> 0x20))
                                   ((int)in_stack_fffffe00);
                pUStackY_1d0 = (UserState *)0x3;
                pUVar17 = (UnityEngine_Object *)
                          func_0x00055ca4(uVar47,*(undefined4 *)in_stack_fffffdf8);
                if (pUVar17 == (UnityEngine_Object *)0x0) {
                  pUStackY_1d0 = (UserState *)0x4;
                  func_0x00e899f0();
                  pUVar17 = extraout_r1_01;
                }
                pUStackY_1d0 = (UserState *)0x5;
                _pUStackY_210 = CONCAT44(uStackY_20c,pUVar17);
                pSVar19 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
                if (pSVar19 == (System_String *)0x0) {
                  pUStackY_1d0 = (UserState *)0x6;
                  pSVar19 = (System_String *)func_0x00e899f0();
                }
                pUStackY_1d0 = (UserState *)0x7;
                bVar9 = System.String::StartsWith(pSVar19,(System_String *)*uStackY_20c,(void *)0x0)
                ;
                uVar62 = CONCAT44(puVar63,auStackY_1de + -0x12);
                __this_04 = (UserState *)0xd;
                if (bVar9) {
                  pUStackY_1d0 = (UserState *)0x8;
                  pUVar14 = UnityEngine.Component::get_gameObject(pUStackY_210,(void *)0x0);
                  _pUStackY_210 = CONCAT44(uStackY_20c,pUVar14);
                  if (pSVar12 == (System_Collections_ArrayList *)0x0) {
                    pUStackY_1d0 = (UserState *)0x9;
                    func_0x00e899f0();
                  }
                  pUStackY_1d0 = (UserState *)0xa;
                  func_0x00e97d5c(auStackY_1de + -0x1a,0x1e,pSVar12);
                  pUStackY_1d0 = (UserState *)0xb;
                  (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe08 >> 0x20))
                            ((int)in_stack_fffffe08,pUStackY_210);
                  __this_04 = (UserState *)0xd;
                  uVar62 = CONCAT44(puVar63,auStackY_1de + -0x12);
                }
              }
              pUVar50 = (UserState *)0x0;
              unaff_r5 = (UserState *)0x71;
              __this_04 = (UserState *)0xffffffff;
              pUStackY_1d0 = (UserState *)0xffffffff;
              iVar33 = func_0x00e91ac4(iVar33,*(undefined4 *)PTR_DAT_0127c314);
              if (iVar33 != 0) {
                pUStackY_1d0 = (UserState *)0xffffffff;
                func_0x00e97d9c(auStackY_1de + -10,0,pUVar45->klass);
                pUStackY_1d0 = (UserState *)0xffffffff;
                (*(code *)*puVar64)(uVar27);
              }
              if (pSVar12 != (System_Collections_ArrayList *)0x0) {
                pUVar45 = (UserState *)0xffffffff;
                pUStackY_1d0 = (UserState *)0xffffffff;
                func_0x00e97d5c(auStackY_1de + -10,0x17,pSVar12);
                pUStackY_1d0 = (UserState *)0xffffffff;
                iVar33 = (*(code *)*puVar64)(uVar27);
                method_01 = (UserState *)PTR_DAT_0127c9a8;
                method_02 = (UserState *)PTR_DAT_0127c9a4;
                puVar48 = PTR_DAT_0127c750;
                pUVar50 = (UserState *)PTR_DAT_0127c388;
                if (0 < iVar33) {
                  unaff_r5 = (UserState *)0x0;
                  do {
                    pUStackY_1d0 = (UserState *)0xffffffff;
                    func_0x00e97d5c(auStackY_1de + -10,0x15,pSVar12);
                    pUStackY_1d0 = (UserState *)0xffffffff;
                    uVar47 = (*(code *)*puVar64)(uVar27,unaff_r5);
                    pUStackY_1d0 = (UserState *)0xffffffff;
                    __this_04 = (UserState *)func_0x00065ed8(uVar47,*(undefined4 *)puVar48);
                    if (((*(byte *)(*(int *)pUVar50 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)pUVar50 + 0x60) == 0)) {
                      pUStackY_1d0 = (UserState *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pUStackY_1d0 = (UserState *)0xffffffff;
                    pSVar15 = System.Type::GetTypeFromHandle
                                        ((void *)0x0,(System_RuntimeTypeHandle)method_02->klass,
                                         (void *)0x0);
                    if (__this_04 == (UserState *)0x0) goto LAB_00066fce;
                    pUStackY_1d0 = (UserState *)0xffffffff;
                    pUVar16 = UnityEngine.GameObject::GetComponent
                                        ((UnityEngine_GameObject *)__this_04,pSVar15,(void *)0x0);
                    if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                        (pUVar16->klass != method_01->klass)) ||
                       (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                    pUStackY_1d0 = (UserState *)0xffffffff;
                    UnityEngine.AudioSource::set_mute
                              ((UnityEngine_AudioSource *)pUVar16,bVar10,(void *)0x0);
                    unaff_r5 = (UserState *)((int)&unaff_r5->klass + 1);
                  } while ((int)unaff_r5 < iVar33);
                }
                func_0x00e0bfa4(&pUStackY_1d4);
                return;
              }
LAB_00066fce:
              pUStackY_1d0 = (UserState *)0xffffffff;
              func_0x00e899f0();
            }
            pUStackY_1d0 = unaff_r5;
            func_0x00e899f0();
            pUStackY_1d0 = (UserState *)0xffffffff;
            func_0x00047c54(pUVar50);
            pUStackY_1d0 = (UserState *)0xffffffff;
            pUVar55 = (UserState *)0x66ff5;
            func_0x00e0bfa0();
            pAVar24 = (AudioManager *)((int)unaff_r5 >> 5);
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
            pAVar24->bMuteMusic = *(bool *)(puVar44 + -8);
            uVar27 = *(undefined4 *)PTR_DAT_0127c98c;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar27 = func_0x00e919f4(uVar27);
            *(undefined4 *)((int)puVar44 - 0x3c) = uVar27;
            pSVar12 = *(System_Collections_ArrayList **)((int)puVar44 - 0x3c);
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            pUVar13 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pAVar24,(void *)0x0);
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
                __this_04 = (UserState *)0xd;
                uVar62 = CONCAT44(PTR_DAT_0127c754,puVar44 + -10);
                *(undefined **)((int)puVar44 - 100) = PTR_DAT_0127c754;
                *(undefined **)(puVar44 + -0xd) = PTR_DAT_0127ccbc;
                *(undefined **)((int)puVar44 - 0x6c) = PTR_DAT_0127cf58;
              }
              while( true ) {
                uVar27 = *(undefined4 *)((ulonglong)uVar62 >> 0x20);
                *(UserState **)(puVar44 + -6) = __this_04;
                func_0x00e97d9c((int)uVar62,1,uVar27,*(undefined4 *)(puVar44 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x4c);
                *(undefined4 *)(puVar44 + -6) = 0xe;
                iVar33 = (*pcVar43)(*(undefined4 *)(puVar44 + -10));
                puVar48 = PTR_DAT_0127c314;
                if (iVar33 == 0) break;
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
                pSVar22 = (System_String *)**(undefined4 **)((int)puVar44 - 0x6c);
                *(undefined4 *)(puVar44 + -6) = 7;
                bVar10 = System.String::StartsWith(pSVar19,pSVar22,(void *)0x0);
                uVar62 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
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
                  uVar27 = *(undefined4 *)((int)puVar44 - 0x3c);
                  *(undefined4 *)(puVar44 + -6) = 10;
                  func_0x00e97d5c(puVar44 + -0xb,0x1e,uVar27);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x54);
                  *(undefined4 *)(puVar44 + -6) = 0xb;
                  (*pcVar43)(*(undefined4 *)(puVar44 + -0xb),*(undefined4 *)(puVar44 + -0xe));
                  __this_04 = (UserState *)0xd;
                  uVar62 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
                }
              }
              pUVar50 = (UserState *)0x0;
              __this_04 = (UserState *)0xffffffff;
              uVar27 = *(undefined4 *)PTR_DAT_0127c314;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              iVar33 = func_0x00e91ac4(*(undefined4 *)(puVar44 + -7),uVar27);
              if (iVar33 != 0) {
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
                  uVar27 = *(undefined4 *)((int)puVar44 - 0x3c);
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar44 + -9,0x17,uVar27);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  iVar33 = (*pcVar43)(*(undefined4 *)(puVar44 + -9));
                  *(int *)((int)puVar44 - 100) = iVar33;
                  if (0 < iVar33) {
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
                      __this_04 = (UserState *)func_0x00065ed8(uVar27,uVar47);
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
            uVar62 = func_0x00e0bfa0();
            pUVar45 = (UserState *)(extraout_r2 >> 0x15);
            pUVar49 = (UserState *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
            pUVar31 = (UserState *)uVar62;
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
            *(int *)(puVar44 + -8) = (int)((ulonglong)uVar62 >> 0x20);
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
            pUVar31->displayVersion = *(void **)(puVar44 + -8);
            uVar27 = *(undefined4 *)PTR_DAT_0127c98c;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            uVar27 = func_0x00e919f4(uVar27);
            *(undefined4 *)((int)puVar44 - 0x3c) = uVar27;
            pSVar12 = *(System_Collections_ArrayList **)((int)puVar44 - 0x3c);
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            pUVar13 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar31,(void *)0x0);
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
                __this_04 = (UserState *)0xd;
                uVar62 = CONCAT44(PTR_DAT_0127c754,puVar44 + -10);
                *(undefined **)((int)puVar44 - 100) = PTR_DAT_0127c754;
                *(undefined **)(puVar44 + -0xd) = PTR_DAT_0127ccbc;
                *(undefined **)((int)puVar44 - 0x6c) = PTR_DAT_0127cf5c;
              }
              while( true ) {
                uVar27 = *(undefined4 *)((ulonglong)uVar62 >> 0x20);
                *(UserState **)(puVar44 + -6) = __this_04;
                func_0x00e97d9c((int)uVar62,1,uVar27,*(undefined4 *)(puVar44 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x4c);
                *(undefined4 *)(puVar44 + -6) = 0xe;
                iVar33 = (*pcVar43)(*(undefined4 *)(puVar44 + -10));
                pUVar31 = (UserState *)PTR_DAT_0127c314;
                if (iVar33 == 0) break;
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
                pSVar22 = (System_String *)**(undefined4 **)((int)puVar44 - 0x6c);
                *(undefined4 *)(puVar44 + -6) = 7;
                bVar10 = System.String::StartsWith(pSVar19,pSVar22,(void *)0x0);
                uVar62 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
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
                  uVar27 = *(undefined4 *)((int)puVar44 - 0x3c);
                  *(undefined4 *)(puVar44 + -6) = 10;
                  func_0x00e97d5c(puVar44 + -0xb,0x1e,uVar27);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x54);
                  *(undefined4 *)(puVar44 + -6) = 0xb;
                  (*pcVar43)(*(undefined4 *)(puVar44 + -0xb),*(undefined4 *)(puVar44 + -0xe));
                  __this_04 = (UserState *)0xd;
                  uVar62 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
                }
              }
              pUVar50 = (UserState *)0x0;
              unaff_r5 = (UserState *)0x71;
              __this_04 = (UserState *)0xffffffff;
              uVar27 = *(undefined4 *)PTR_DAT_0127c314;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              iVar33 = func_0x00e91ac4(*(undefined4 *)(puVar44 + -7),uVar27);
              if (iVar33 != 0) {
                uVar27 = pUVar31->klass;
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                func_0x00e97d9c(puVar44 + -9,0,uVar27);
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                (*pcVar43)(*(undefined4 *)(puVar44 + -9));
              }
              if (*(int *)((int)puVar44 - 0x3c) != 0) {
                uVar27 = *(undefined4 *)((int)puVar44 - 0x3c);
                pUVar31 = (UserState *)0xffffffff;
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar44 + -9,0x17,uVar27);
                pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
                *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                iVar33 = (*pcVar43)(*(undefined4 *)(puVar44 + -9));
                *(int *)((int)puVar44 - 100) = iVar33;
                if (0 < iVar33) {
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
                    __this_04 = (UserState *)func_0x00065ed8(uVar27,uVar47);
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
            pAVar24 = (AudioManager *)((int)extraout_r1_04 << 9);
            pUVar55 = extraout_r1_04;
            goto AudioManager_SetMusicVolume;
          }
        }
      }
      else if (pNVar42 == (NavigationMenuUI *)pOVar41->music) {
        pOVar41->bPlayMusic = (float)extraout_r3_02 == 0.0;
        pUVar31 = pOVar41->userState;
        pUVar46 = extraout_r3_02;
        if (pUVar31 != (UserState *)0x0) {
          uVar56 = (float)extraout_r3_02 == 0.0;
          ppUVar52 = (UserState **)(auStackY_18e + 0x4e);
          pUVar49 = pUVar45;
          pUVar55 = pUStack_148;
          pUVar45 = uStack_144;
code_r0x00167c14:
          ppUVar52[-1] = pUVar45;
          pUVar57 = (UserState *)(ppUVar52 + -2);
          pUVar57->klass = pUVar55;
          ppUVar52[-3] = pUVar49;
          pUVar31->bPlayMusic = (bool)uVar56;
          pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar10 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pAVar24,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar10) {
            return;
          }
          pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (pAVar24 != (AudioManager *)0x0) {
            uVar56 = pUVar31->bPlayMusic == false;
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
          *ppUVar54 = pUVar31;
          *(UserState **)((int)uVar62 + 0x6c) = pUVar45;
          pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar10 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pAVar24,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar10) {
            return;
          }
          pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          uVar62 = CONCAT44(pUVar45,pAVar24);
          if (pAVar24 != (AudioManager *)0x0) {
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
          pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar10 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pAVar24,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar10) {
            return;
          }
          pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (pAVar24 == (AudioManager *)0x0) {
            uVar62 = func_0x00e899f0();
            iVar21 = (int)((ulonglong)uVar62 >> 0x20);
            iVar33 = (int)uVar62;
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
              uVar27 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar27;
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              uVar27 = func_0x00e8f1d0(0x3a4);
              *(undefined4 *)PTR_DAT_0127e69c = uVar27;
              cRam0141da00 = '\x01';
            }
            *(undefined4 *)(puVar44 + -7) = *(undefined4 *)(iVar33 + 0xa8);
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar44 + -7),(void *)0x0);
            iVar51 = *(int *)PTR_DAT_0127cb44;
            if ((*(byte *)(iVar51 + 0xad) & 1) == 0) {
              *(int *)((int)puVar44 - 0x3c) = iVar33;
            }
            else {
              iVar38 = *(int *)(iVar51 + 0x60);
              *(undefined **)(puVar44 + -8) = PTR_DAT_0127cb44;
              *(int *)((int)puVar44 - 0x3c) = iVar33;
              if (iVar38 == 0) {
                *(int *)((int)puVar44 - 0x44) = iVar21;
                *(undefined4 *)(puVar44 + -6) = 1;
                func_0x00e97f1c();
                iVar21 = *(int *)((int)puVar44 - 0x44);
                iVar51 = **(int **)(puVar44 + -8);
              }
            }
            iVar33 = *(int *)(*(int *)(iVar51 + 0x50) + 0x80);
            *(undefined4 *)(puVar44 + -6) = 2;
            iVar33 = UnityEngine.Mathf::Min((void *)0x0,iVar33,iVar21,(void *)0x0);
            pSVar19 = *(System_String **)PTR_DAT_0127e69c;
            *(undefined4 *)(puVar44 + -6) = 3;
            pSVar19 = AntiCracking::CryptBufferStr((void *)0x0,iVar33,pSVar19,(void *)0x0);
            *(System_String **)(*(int *)((int)puVar44 - 0x3c) + 0x38) = pSVar19;
            *(undefined4 *)(puVar44 + -6) = 0xffffffff;
            System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar44 + -7),(void *)0x0);
            __Unwind_SjLj_Unregister((int)puVar44 - 0x34);
            return;
          }
          pUVar31 = ppUVar52[-9];
          pUVar45 = pUVar57->klass;
          pUVar49 = ppUVar52[-7];
AudioManager_SetMusicVolume:
          ppUVar54[-1] = pUVar49;
          ppUVar54[-2] = pUVar45;
          ppUVar54[-3] = __this_04;
          ppUVar54[-4] = unaff_r5;
          ppUVar54[-5] = pUVar31;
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
          uVar35 = (uint)bRam0141c450;
          *(undefined **)((int)puVar44 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar44 + -3) = &UNK_01257df0;
          *(UserState ***)((int)puVar44 - 0x14) = ppUVar54 + -2;
          *(undefined8 **)((int)puVar44 - 0xc) = puVar44 + -0xe;
          *(undefined **)(puVar44 + -2) = &UNK_00067bed;
          func_0x00e0bfbc((int)puVar44 - 0x34);
          if (uVar35 == 0) {
            uVar35 = 0xffffffff;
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
          iVar33 = -1;
          pAVar24->musicVolume = *(float *)(puVar44 + -8);
          uVar27 = *(undefined4 *)PTR_DAT_0127c98c;
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          uVar27 = func_0x00e919f4(uVar27);
          *(undefined4 *)((int)puVar44 - 0x3c) = uVar27;
          pSVar12 = *(System_Collections_ArrayList **)((int)puVar44 - 0x3c);
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          pUVar13 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pAVar24,(void *)0x0);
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
            uVar35 = 0xd;
            uVar62 = CONCAT44(PTR_DAT_0127c754,puVar44 + -10);
            *(undefined **)((int)puVar44 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar44 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar44 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar27 = *(undefined4 *)((ulonglong)uVar62 >> 0x20);
            *(uint *)(puVar44 + -6) = uVar35;
            func_0x00e97d9c((int)uVar62,1,uVar27,*(undefined4 *)(puVar44 + -7));
            pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x4c);
            *(undefined4 *)(puVar44 + -6) = 0xe;
            iVar33 = (*pcVar43)(*(undefined4 *)(puVar44 + -10));
            puVar48 = PTR_DAT_0127c314;
            if (iVar33 == 0) break;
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
            pSVar22 = (System_String *)**(undefined4 **)((int)puVar44 - 0x6c);
            *(undefined4 *)(puVar44 + -6) = 7;
            bVar10 = System.String::StartsWith(pSVar19,pSVar22,(void *)0x0);
            uVar62 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
            uVar35 = 0xd;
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
              uVar35 = 0xd;
              uVar62 = CONCAT44(*(undefined4 *)((int)puVar44 - 100),puVar44 + -10);
            }
          }
          pUVar50 = (UserState *)0x0;
          uVar27 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          iVar33 = func_0x00e91ac4(*(undefined4 *)(puVar44 + -7),uVar27);
          if (iVar33 != 0) {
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
            iVar33 = -1;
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
            iVar33 = -1;
            if (*(int *)((int)puVar44 - 0x3c) != 0) {
              uVar27 = *(undefined4 *)((int)puVar44 - 0x3c);
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar44 + -9,0x17,uVar27);
              pcVar43 = (code *)**(undefined4 **)((int)puVar44 - 0x44);
              *(undefined4 *)(puVar44 + -6) = 0xffffffff;
              iVar33 = (*pcVar43)(*(undefined4 *)(puVar44 + -9));
              *(int *)((int)puVar44 - 100) = iVar33;
              if (0 < iVar33) {
                iVar33 = 0;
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
                  uVar27 = (*pcVar43)(*(undefined4 *)(puVar44 + -9),iVar33);
                  uVar47 = **(undefined4 **)(puVar44 + -0xd);
                  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
                  pUVar14 = (UnityEngine_GameObject *)func_0x00065ed8(uVar27,uVar47);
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
                  iVar33 = iVar33 + 1;
                } while (iVar33 < *(int *)((int)puVar44 - 100));
              }
              func_0x00e0bfa4((int)puVar44 - 0x34);
              return;
            }
          }
LAB_00067e24:
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          func_0x00e899f0();
LAB_00067e2e:
          *(int *)(puVar44 + -6) = iVar33;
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
                pvVar28 = (void *)0x0;
                UnityEngine.Vector2::_ctor
                          (auVar60._0_8_,auVar60._8_4_,auVar60._12_4_,auStackY_18e + 0x22);
                if (pUVar46 != (UIScroller *)0x0) {
                  UIScroller::set_Velocity(pUVar46,auVar60._0_8_,pvVar28);
                  pUVar26 = pOVar41->music;
                  pUVar32 = (UIScroller *)0x0;
                  if (pUVar26 != (UISliderSwitch *)0x0) {
                    pUVar32 = pUVar26->m_scroller;
                  }
                  if (pUVar26 != (UISliderSwitch *)0x0 && pUVar32 != (UIScroller *)0x0) {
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
                pvVar28 = (void *)0x0;
                UnityEngine.Vector2::_ctor
                          (auVar61._0_8_,auVar61._8_4_,auVar61._12_4_,auStackY_18e + 0x1a);
                if (pUVar46 != (UIScroller *)0x0) {
                  UIScroller::set_Velocity(pUVar46,auVar61._0_8_,pvVar28);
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
                    iVar33 = func_0x00e860a0(uVar27,3);
                    if (iVar33 != 0) {
                      uVar35 = *(uint *)(iVar33 + 0xc);
                      if (uVar35 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar35 = *(uint *)(iVar33 + 0xc);
                      }
                      *(undefined1 *)(iVar33 + 0x10) = 0x17;
                      if (uVar35 < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar35 = *(uint *)(iVar33 + 0xc);
                      }
                      *(undefined1 *)(iVar33 + 0x11) = 0x18;
                      if (uVar35 < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined1 *)(iVar33 + 0x12) = 0x19;
                      *(int *)(*(int *)(*(int *)puVar48 + 0x50) + 4) = iVar33;
                      return;
                    }
                    iVar33 = func_0x00e899f0();
                    iVar21 = *(int *)(iVar33 + 100);
                    pOStackY_1bc = pOVar41;
                    if (iVar21 != 0) {
                      puVar48 = (undefined *)0x0;
                      if ((int)*(UserState **)(iVar21 + 0xc) < 1) {
                        return;
                      }
                      iVar51 = 1;
                      method_02 = *(UserState **)(iVar21 + 0xc);
                      while (iVar21 != 0) {
                        pUVar49 = (UserState *)((int)&method_02[-1].<OperInfo>k__BackingField + 3);
                        if (*(UserState **)(iVar21 + 0xc) <= pUVar49) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        __this_03 = *(UISliderNum **)(iVar21 + (int)method_02 * 4 + 0xc);
                        if (__this_03 == (UISliderNum *)0x0) break;
                        iVar21 = UISliderNum::GetSelectedIndex(__this_03,(void *)0x0);
                        puVar48 = puVar48 + iVar21 * iVar51;
                        if ((int)pUVar49 < 1) {
                          return;
                        }
                        iVar51 = iVar51 * 10;
                        method_02 = pUVar49;
                        iVar21 = *(int *)(iVar33 + 100);
                      }
                    }
                    pUVar36 = (UIControl *)func_0x00e899f0();
                    cVar8 = cRam0141c690;
                    uStackY_1c0 = 0x1fddf1;
                    puStackY_22c = auStackY_290;
                    puStackY_23c = PTR____gxx_personality_sj0_0127c070;
                    puStackY_238 = &UNK_012580f0;
                    puStackY_230 = &UNK_00088745;
                    ppuStackY_234 = &puStackY_1c4;
                    uStackY_220 = unaff_d8;
                    uStackY_218 = unaff_d9;
                    pUStackY_1d4 = method_02;
                    pUStackY_1d0 = (UserState *)iVar21;
                    puStackY_1cc = puVar48;
                    pUStackY_1c8 = pUVar49;
                    puStackY_1c4 = auStackY_18e + -0x16;
                    func_0x00e0bfbc(auStackY_254);
                    if (cVar8 == '\0') {
                      uStackY_250 = 0xffffffff;
                      uVar27 = func_0x00e8e7f8(0x65);
                      *(undefined4 *)PTR_DAT_0127c754 = uVar27;
                      uStackY_250 = 0xffffffff;
                      uVar27 = func_0x00e8e7f8(0x173);
                      *(undefined4 *)PTR_DAT_0127d398 = uVar27;
                      uStackY_250 = 0xffffffff;
                      uVar27 = func_0x00e8e7f8(7);
                      *(undefined4 *)PTR_DAT_0127c314 = uVar27;
                      cRam0141c690 = '\x01';
                    }
                    uStackY_250 = 0xffffffff;
                    UIControl::Draw(pUVar36,(void *)0x0);
                    uStackY_250 = 0xffffffff;
                    bVar10 = UIControl::get_Visible(pUVar36,(void *)0x0);
                    if (bVar10) {
                      if (pUVar36[1].klass == (void *)0x0) {
                        uStackY_250 = 0xffffffff;
                        func_0x00e899f0();
                        uStackY_250 = 0xffffffff;
                        func_0x00e0bfa0();
                        uStackY_250 = 0xffffffff;
                        iVar33 = func_0x00085808(iVar33);
                        cVar8 = cRam0141c65c;
                        pUStackY_328 = (UIPanelX *)((iVar33 - extraout_r12 * extraout_r12) * 0x20);
                        uStackY_294 = 0x887fb;
                        pppuStackY_304 = &ppuStackY_298;
                        puStackY_2fc = (undefined1 *)&puStackY_360;
                        puStackY_30c = PTR____gxx_personality_sj0_0127c070;
                        puStackY_308 = &UNK_01258110;
                        puStackY_300 = &UNK_0008897b;
                        uStackY_2f0 = unaff_d8;
                        uStackY_2e8 = unaff_d9;
                        ppuStackY_298 = &puStackY_1c4;
                        func_0x00e0bfbc(auStackY_324);
                        puVar48 = extraout_r1_06;
                        if (cVar8 == '\0') {
                          uStackY_320 = 0xffffffff;
                          uVar27 = func_0x00e8e7f8(0x46e);
                          *(undefined4 *)PTR_DAT_0127d1d8 = uVar27;
                          uStackY_320 = 0xffffffff;
                          uVar27 = func_0x00e8e7f8(7);
                          *(undefined4 *)PTR_DAT_0127c314 = uVar27;
                          uStackY_320 = 0xffffffff;
                          uVar27 = func_0x00e8e864(0x8000026e);
                          *(undefined4 *)PTR_DAT_0127d2ac = uVar27;
                          uStackY_320 = 0xffffffff;
                          uVar27 = func_0x00e8e864(0x8000026f);
                          *(undefined4 *)PTR_DAT_0127d18c = uVar27;
                          uStackY_320 = 0xffffffff;
                          uVar27 = func_0x00e8e864(0x80000270);
                          puVar48 = PTR_DAT_0127d140;
                          *(undefined4 *)PTR_DAT_0127d140 = uVar27;
                          cRam0141c65c = '\x01';
                        }
                        uStackY_344 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
                        ;
                        uStackY_340 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
                        ;
                        uStackY_33c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
                        ;
                        uStackY_348 = 0;
                        uStackY_320 = 0xffffffff;
                        UIPanelX::Destory(pUStackY_328,puVar48);
                        pvVar28 = (void *)pUStackY_328[1].m_Rect.m_XMin;
                        if (pvVar28 == (void *)0x0) {
LAB_00088a24:
                          if (pUStackY_328[1].m_Rect.m_YMin != 0.0) {
                            uStackY_320 = 0xffffffff;
                            func_0x00e97d5c(&uStackY_330,7);
                            uStackY_320 = 0xffffffff;
                            (*(code *)*puStackY_32c)(uStackY_330);
                          }
                          if (pUStackY_328[1].m_Rect.m_Width != 0.0) {
                            uStackY_320 = 0xffffffff;
                            func_0x00e97d5c(&uStackY_330,7);
                            uStackY_320 = 0xffffffff;
                            (*(code *)*puStackY_32c)(uStackY_330);
                          }
                          func_0x00e0bfa4(auStackY_324);
                          return;
                        }
                        uStackY_320 = 0xffffffff;
                        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_348,pvVar28)
                        ;
                        puStackY_35c = (undefined4 *)PTR_DAT_0127d140;
                        puStackY_360 = (undefined4 *)PTR_DAT_0127d18c;
                        while( true ) {
                          uStackY_320 = 3;
                          bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   MoveNext(&uStackY_348,(void *)*puStackY_35c);
                          if (!bVar10) break;
                          uStackY_320 = 4;
                          pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current(&uStackY_348,(void *)*puStackY_360);
                          if (pUVar18 != (UnityEngine_GUILayoutEntry *)0x0) {
                            uStackY_320 = 1;
                            func_0x00e97d5c(&uStackY_338,7);
                            uStackY_320 = 2;
                            (*(code *)*puStackY_334)(uStackY_338);
                          }
                        }
                        uStackY_358 = uStackY_348;
                        uStackY_354 = uStackY_344;
                        uStackY_350 = uStackY_340;
                        uStackY_34c = uStackY_33c;
                        uStackY_320 = 0xffffffff;
                        iVar33 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
                        if (iVar33 == 0) {
                          uStackY_320 = 0xffffffff;
                          func_0x00e899f0();
                          uStackY_320 = 0xffffffff;
                          func_0x00085808(0);
                        }
                        else {
                          uStackY_320 = 0xffffffff;
                          func_0x00e97d9c(&uStackY_330,0,*(undefined4 *)PTR_DAT_0127c314);
                          uStackY_320 = 0xffffffff;
                          (*(code *)*puStackY_32c)(uStackY_330);
                          if (pUStackY_328[1].m_Rect.m_XMin != 0.0) {
                            uStackY_320 = 0xffffffff;
                            func_0x00e97d5c(&uStackY_330,0x17);
                            uStackY_320 = 0xffffffff;
                            (*(code *)*puStackY_32c)(uStackY_330);
                            goto LAB_00088a24;
                          }
                        }
                        uStackY_320 = 0xffffffff;
                        func_0x00e899f0();
                        uStackY_320 = 0xffffffff;
                        func_0x00e0bfa0();
                        return;
                      }
                      uStackY_250 = 0xffffffff;
                      func_0x00e97d5c(&uStackY_260,0x2b);
                      uStackY_250 = 0xffffffff;
                      iStackY_258 = (*(code *)*puStackY_25c)(uStackY_260);
                      if (iStackY_258 == 0) {
                        uStackY_250 = 8;
                        func_0x00e899f0();
                      }
                      else {
                        puStackY_27c = (undefined4 *)PTR_DAT_0127c754;
                        puStackY_280 = (undefined4 *)PTR_DAT_0127d398;
                      }
                      while( true ) {
                        uStackY_250 = 9;
                        func_0x00e97d9c(&uStackY_268,1,*puStackY_27c,iStackY_258);
                        uStackY_250 = 10;
                        iVar33 = (*(code *)*puStackY_264)(uStackY_268);
                        puVar48 = PTR_DAT_0127c314;
                        if (iVar33 == 0) break;
                        uStackY_250 = 1;
                        func_0x00e97d9c(&uStackY_278,0,*puStackY_27c,iStackY_258);
                        uStackY_250 = 2;
                        uVar27 = (*(code *)*puStackY_274)(uStackY_278);
                        uStackY_250 = 3;
                        pUVar36 = (UIControl *)func_0x0008a690(uVar27,*puStackY_280);
                        if (pUVar36 == (UIControl *)0x0) {
                          uStackY_250 = 4;
                          func_0x00e899f0();
                          pUVar36 = extraout_r2_00;
                        }
                        uStackY_250 = 5;
                        pUStackY_284 = pUVar36;
                        bVar10 = UIControl::get_Visible(pUVar36,(void *)0x0);
                        if (bVar10) {
                          uStackY_250 = 6;
                          func_0x00e97d5c(&uStackY_270,5,pUStackY_284);
                          uStackY_250 = 7;
                          (*(code *)*puStackY_26c)(uStackY_270);
                        }
                      }
                      uStackY_250 = 0xffffffff;
                      iVar33 = func_0x00e91ac4(iStackY_258,*(undefined4 *)PTR_DAT_0127c314);
                      if (iVar33 != 0) {
                        uStackY_250 = 0xffffffff;
                        func_0x00e97d9c(&uStackY_260,0,*(undefined4 *)puVar48);
                        uStackY_250 = 0xffffffff;
                        (*(code *)*puStackY_25c)(uStackY_260);
                      }
                    }
                    func_0x00e0bfa4(auStackY_254);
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
              iVar33 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pUVar46,(void *)0x0);
              in_stack_fffffe78 = in_stack_fffffe78 & 0xffffffff00000000;
              UIStateManager::FrGoToPhase
                        ((UIStateManager *)pUVar46,iVar33,false,false,false,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar34 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar34 != (GameApp *)0x0) {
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
                if (pGVar34->userState != (UserState *)0x0) {
                  if (pGVar34->userState->bInit == false) {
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
                  iVar33 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                  if (iVar33 == 0xb) {
                    pSVar19 = UnityEngine.Application::get_persistentDataPath
                                        ((void *)0x0,(void *)0x0);
                    iVar33 = *(int *)puVar48;
                    if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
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
                  if ((pGVar34->userState != (UserState *)0x0) &&
                     (UserState::SaveData(pGVar34->userState,__this_00,(void *)0x0),
                     pSVar20 != (System_IO_MemoryStream *)0x0)) {
                    func_0x00e97d5c(auStackY_18e + 0x26,0x1c,pSVar20);
                    pvVar28 = (void *)(*(code *)*(undefined4 *)
                                                 ((ulonglong)in_stack_fffffe98 >> 0x20))
                                                ((int)in_stack_fffffe98);
                    func_0x00e97d5c(auStackY_18e + 0x26,0xc,pSVar20);
                    (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe98 >> 0x20))
                              ((int)in_stack_fffffe98);
                    if (__this_00 != (System_IO_BinaryWriter *)0x0) {
                      func_0x00e97d5c(auStackY_18e + 0x26,5,__this_00);
                      (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe98 >> 0x20))
                                ((int)in_stack_fffffe98);
                      iVar33 = 0;
                      if (pGVar34->userState != (UserState *)0x0) {
                        pvVar28 = UserState::CryptBuffer(pGVar34->userState,pvVar28,(void *)0x0);
                        iVar21 = *(int *)puVar48;
                        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                        }
                        pSVar22 = System.String::Concat
                                            ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127e078
                                             ,(void *)0x0);
                        pSVar23 = System.IO.File::Open((void *)0x0,pSVar22,2,(void *)0x0);
                        if (pvVar28 != (void *)0x0 && pSVar23 != (System_IO_FileStream *)0x0) {
                          uVar27 = *(undefined4 *)((int)pvVar28 + 0xc);
                          func_0x00e97d5c(auStackY_18e + 0x26,0x14,pSVar23);
                          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe98 >> 0x20))
                                    ((int)in_stack_fffffe98,pvVar28,0,uVar27);
                          func_0x00e97d5c(auStackY_18e + 0x26,0xf,pSVar23);
                          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe98 >> 0x20))
                                    ((int)in_stack_fffffe98);
                          func_0x00e97d5c(auStackY_18e + 0x26,0xc,pSVar23);
                          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe98 >> 0x20))
                                    ((int)in_stack_fffffe98);
                          uVar27 = *(undefined4 *)((int)pvVar28 + 0xc);
                          uVar47 = *(undefined4 *)PTR_DAT_0127ca38;
                          func_0x00e87108(uVar47);
                          pvVar40 = (void *)func_0x00e860a0(uVar47,uVar27);
                          func_0x00e97d5c(auStackY_18e + 0x26,9,pvVar28);
                          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe98 >> 0x20))
                                    ((int)in_stack_fffffe98,pvVar40,0);
                          if (*(UserState **)(iVar33 + 0x1c) != (UserState *)0x0) {
                            pvVar28 = UserState::CryptMD5Buffer
                                                (*(UserState **)(iVar33 + 0x1c),pvVar40,(void *)0x0)
                            ;
                            pSVar19 = System.String::Concat
                                                ((void *)0x0,pSVar19,
                                                 *(System_String **)PTR_DAT_0127e07c,(void *)0x0);
                            pSVar23 = System.IO.File::Open((void *)0x0,pSVar19,2,(void *)0x0);
                            if (pvVar28 != (void *)0x0 && pSVar23 != (System_IO_FileStream *)0x0) {
                              uVar27 = *(undefined4 *)((int)pvVar28 + 0xc);
                              func_0x00e97d5c(auStackY_18e + 0x26,0x14,pSVar23);
                              (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe98 >> 0x20))
                                        ((int)in_stack_fffffe98,pvVar28,0,uVar27);
                              func_0x00e97d5c(auStackY_18e + 0x26,0xf,pSVar23);
                              (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe98 >> 0x20))
                                        ((int)in_stack_fffffe98);
                              func_0x00e97d5c(auStackY_18e + 0x26,0xc,pSVar23);
                              (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe98 >> 0x20))
                                        ((int)in_stack_fffffe98);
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
                __Unwind_SjLj_Register(auStackY_1de + -0x26);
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
                iVar33 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                if (iVar33 == 0xb) {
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
                pSVar22 = System.String::Concat
                                    ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127e078,
                                     (void *)0x0);
                bVar10 = System.IO.File::Exists((void *)0x0,pSVar22,(void *)0x0);
                if (!bVar10) {
LAB_0015990c:
                  __Unwind_SjLj_Unregister(auStackY_1de + -0x26);
                  return;
                }
                if (((*(byte *)(*(int *)puVar48 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar48 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar7 = PTR_DAT_0127e07c;
                pSVar22 = System.String::Concat
                                    ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127e07c,
                                     (void *)0x0);
                bVar10 = System.IO.File::Exists((void *)0x0,pSVar22,(void *)0x0);
                if (!bVar10) goto LAB_0015990c;
                if (((*(byte *)(*(int *)puVar48 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar48 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar22 = System.String::Concat
                                    ((void *)0x0,pSVar19,*(System_String **)puVar6,(void *)0x0);
                pSVar23 = System.IO.File::Open((void *)0x0,pSVar22,3,(void *)0x0);
                pSVar19 = System.String::Concat
                                    ((void *)0x0,pSVar19,*(System_String **)puVar7,(void *)0x0);
                stream = System.IO.File::Open((void *)0x0,pSVar19,3,(void *)0x0);
                if (*(UserState **)((int)uStackY_220._4_4_ + 0x1c) != (UserState *)0x0) {
                  pvVar28 = UserState::GetBytesFromStream
                                      (*(UserState **)((int)uStackY_220._4_4_ + 0x1c),
                                       (System_IO_Stream *)pSVar23,(void *)0x0);
                  if (*(UserState **)((int)uStackY_220._4_4_ + 0x1c) == (UserState *)0x0) {
LAB_001599f6:
                    func_0x00e899f0();
                  }
                  else {
                    pvVar40 = UserState::GetBytesFromStream
                                        (*(UserState **)((int)uStackY_220._4_4_ + 0x1c),
                                         (System_IO_Stream *)stream,(void *)0x0);
                    if (*(UserState **)((int)uStackY_220._4_4_ + 0x1c) != (UserState *)0x0) {
                      bVar10 = UserState::VerifyMD5
                                         (*(UserState **)((int)uStackY_220._4_4_ + 0x1c),pvVar28,
                                          pvVar40,(void *)0x0);
                      if (!bVar10) goto LAB_0015990c;
                      if (*(UserState **)((int)uStackY_220._4_4_ + 0x1c) != (UserState *)0x0) {
                        pvVar28 = UserState::DecryptBuffer
                                            (*(UserState **)((int)uStackY_220._4_4_ + 0x1c),pvVar28,
                                             (void *)0x0);
                        if (pSVar23 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
                        func_0x00e97d5c(&uStackY_224,0xc,pSVar23);
                        (*(code *)*(undefined4 *)uStackY_220)(uStackY_224);
                        if (stream != (System_IO_FileStream *)0x0) {
                          func_0x00e97d5c(&uStackY_224,0xc,stream);
                          (*(code *)*(undefined4 *)uStackY_220)(uStackY_224);
                          pSVar20 = (System_IO_MemoryStream *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                          System.IO.MemoryStream::_ctor(pSVar20,pvVar28,(void *)0x0);
                          __this_01 = (System_IO_BinaryReader *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
                          System.IO.BinaryReader::_ctor
                                    (__this_01,(System_IO_Stream *)uStackY_218,(void *)0x0);
                          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0)
                          ;
                          pUVar50 = *(UserState **)((int)uStackY_220._4_4_ + 0x1c);
                          if (pUVar50 == (UserState *)0x0) {
                            pUVar50 = (UserState *)func_0x00e899f0();
                          }
                          pSStackY_228 = UserState::LoadData(pUVar50,uStackY_218._4_4_,(void *)0x0);
                          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0)
                          ;
                          pSVar19 = pSStackY_228;
                          if (uStackY_218._4_4_ != (System_IO_BinaryReader *)0x0) {
                            func_0x00e97d5c(&uStackY_224,6,uStackY_218._4_4_);
                            (*(code *)*(undefined4 *)uStackY_220)(uStackY_224);
                            if ((System_IO_Stream *)uStackY_218 == (System_IO_Stream *)0x0)
                            goto LAB_00159a00;
                            func_0x00e97d5c(&uStackY_224,0xc,(System_IO_Stream *)uStackY_218);
                            (*(code *)*(undefined4 *)uStackY_220)(uStackY_224);
                            if ((uStackY_220._4_4_)->userState != (UserState *)0x0 &&
                                pSVar19 != (System_String *)0x0) {
                              bVar10 = System.String::Equals
                                                 (pSVar19,(uStackY_220._4_4_)->userState->version,
                                                  (void *)0x0);
                              if (!bVar10) {
                                UnityEngine.Debug::Log
                                          ((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                                GameApp::Save(uStackY_220._4_4_,method_00);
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
                func_0x0014db34(puStackY_22c);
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
                pvVar28 = extraout_r2_03;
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
      pvVar28 = extraout_r2_04;
LAB_001fdc6e:
      SetOption(pOVar41,(byte)pUVar46,pvVar28);
      pvVar28 = pOVar41->categoryBtn;
    } while (pvVar28 == (void *)0x0);
    pUVar46 = (UIScroller *)pOVar41->selectCategoryImg;
    bVar11 = pOVar41->curType;
    if (*(uint *)((int)pvVar28 + 0xc) <= (uint)bVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar28 = *(void **)((int)pvVar28 + (uint)bVar11 * 4 + 0x10);
  } while ((pvVar28 == (void *)0x0) ||
          (UVar58 = UIClickButton::get_Rect((UIClickButton *)(auStackY_18e + 10),pvVar28),
          pUVar46 == (UIScroller *)0x0));
  UIImage::set_Rect((UIImage *)pUVar46,UVar58,(void *)(in_stack_fffffe78 >> 0x20));
LAB_001fd99e:
  return;
}
