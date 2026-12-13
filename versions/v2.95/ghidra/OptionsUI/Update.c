// OptionsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool OptionsUI__Update (OptionsUI_o* __this, const MethodInfo* method);
// RVA 0x1f96c0

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OptionsUI::Update(OptionsUI *__this,void *method)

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
  undefined1 uVar10;
  undefined1 extraout_r0;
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
  undefined4 uVar25;
  void *pvVar26;
  UIStateManager *pUVar27;
  UIManager *pUVar28;
  OptionsUI *__this_02;
  NavigationMenuUI *pNVar29;
  NavigationMenuUI *extraout_r0_00;
  NavigationMenuUI *extraout_r0_01;
  UserState *pUVar30;
  UISliderSwitch *pUVar31;
  UIScroller *__this_03;
  NavigationMenuUI *extraout_r0_02;
  int iVar32;
  GameApp *pGVar33;
  NavigationMenuUI *extraout_r0_03;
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
  undefined *puVar37;
  void *method_00;
  void *pvVar38;
  code *pcVar39;
  uint extraout_r2;
  UIControl *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  NavigationMenuUI *extraout_r3_02;
  undefined8 *puVar40;
  UserState *pUVar41;
  NavigationMenuUI *pNVar42;
  NavigationMenuUI *pNVar43;
  undefined4 uVar44;
  UserState *unaff_r5;
  int iVar45;
  UserState *__this_05;
  UserState *unaff_r6;
  UserState *pUVar46;
  UserState *unaff_r8;
  UserState *unaff_r10;
  int iVar47;
  UserState *unaff_r11;
  int extraout_r12;
  UserState **ppUVar48;
  UserState **ppUVar49;
  UserState *pUVar50;
  bool bVar51;
  UserState *pUVar52;
  UserState **ppUVar53;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  UnityEngine_Rect value;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar57;
  undefined4 *puStackY_270;
  undefined4 *puStackY_26c;
  undefined4 uStackY_268;
  undefined4 uStackY_264;
  undefined4 uStackY_260;
  undefined4 uStackY_25c;
  undefined4 uStackY_258;
  undefined4 uStackY_254;
  undefined4 uStackY_250;
  undefined4 uStackY_24c;
  undefined4 uStackY_248;
  undefined4 *puStackY_244;
  undefined4 uStackY_240;
  undefined4 *puStackY_23c;
  UIPanelX *pUStackY_238;
  undefined1 auStackY_234 [4];
  undefined4 uStackY_230;
  undefined *puStackY_21c;
  undefined *puStackY_218;
  undefined1 **ppuStackY_214;
  undefined *puStackY_210;
  undefined1 *puStackY_20c;
  undefined1 *puStackY_1a8;
  undefined4 uStackY_1a4;
  undefined1 auStackY_1a0 [12];
  UIControl *pUStackY_194;
  undefined4 *puStackY_190;
  undefined4 *puStackY_18c;
  undefined4 uStackY_188;
  undefined4 *puStackY_184;
  undefined4 uStackY_180;
  undefined4 *puStackY_17c;
  undefined4 uStackY_178;
  undefined4 *puStackY_174;
  undefined4 uStackY_170;
  undefined4 *puStackY_16c;
  int iStackY_168;
  undefined1 auStackY_164 [4];
  undefined4 uStackY_160;
  undefined *puStackY_14c;
  undefined *puStackY_148;
  undefined1 *puStackY_144;
  undefined *puStackY_140;
  undefined1 *puStackY_13c;
  System_String *pSStackY_138;
  undefined4 uStackY_134;
  undefined4 *in_stack_fffffed0;
  undefined4 *puVar58;
  longlong in_stack_fffffee0;
  undefined4 *puVar59;
  undefined8 in_stack_fffffee8;
  undefined8 in_stack_fffffef0;
  undefined8 in_stack_fffffef8;
  undefined8 in_stack_ffffff00;
  undefined4 *puVar60;
  undefined8 in_stack_ffffff08;
  undefined1 auStackY_ee [10];
  undefined4 uStackY_e4;
  ulonglong in_stack_ffffff68;
  undefined8 in_stack_ffffff88;
  undefined4 uStack_70;
  UserState *pUStack_5c;
  UserState *pUStack_58;
  undefined4 uStack_54;
  
  pUVar41 = (UserState *)&cRam0141e4f0;
  if (cRam0141e4f0 == '\0') {
    uVar25 = func_0x00e8e7f8(0x182);
    method = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar25;
    cRam0141e4f0 = '\x01';
  }
  bVar11 = __this->state;
  if (bVar11 != 2) {
    if (bVar11 == 1) {
      Create(__this,method);
      __this->state = 2;
    }
    else {
      bVar51 = bVar11 == 0;
      if (bVar51) {
        bVar11 = 1;
        method = __this;
      }
      if (bVar51) {
        ((OptionsUI *)method)->state = bVar11;
      }
    }
    return false;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar26 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar26 != (void *)0x0) {
    unaff_r11 = (UserState *)((int)pvVar26 + 0x2c);
    unaff_r8 = (UserState *)0x0;
    do {
      if ((int)*(UserState **)((int)pvVar26 + 0xc) <= (int)unaff_r8) {
        return false;
      }
      if (*(UserState **)((int)pvVar26 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->stateMgr == (UIStateManager *)0x0) break;
      auVar5 = *(undefined1 (*) [12])((int)&unaff_r11[-1].mLastLoginTicks + 4);
      unaff_r10 = (UserState *)unaff_r11[-1].<Enegy>k__BackingField;
      unaff_r6 = (UserState *)unaff_r11[-1].<OperInfo>k__BackingField;
      unaff_r5 = (UserState *)unaff_r11[-1].<TouchInputSensitivity>k__BackingField;
      pUVar41 = (UserState *)unaff_r11[-1].<Achievement>k__BackingField;
      uVar1 = unaff_r11[-0xffffffff00000001].<Enegy>k__BackingField;
      uVar2 = unaff_r11[-0xffffffff00000001].<Achievement>k__BackingField;
      uVar3 = unaff_r11[-0xffffffff00000001].<TouchInputSensitivity>k__BackingField;
      uVar4 = unaff_r11[-0xffffffff00000001].<OperInfo>k__BackingField;
      touch.tapCount = uVar4;
      touch.deltaTime = (float)uVar3;
      touch.deltaPosition.y = (float)uVar2;
      touch.deltaPosition.x = (float)uVar1;
      pvVar38 = unaff_r11->klass;
      bVar51 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar51) {
        pUVar27 = __this->stateMgr;
        pUVar28 = (UIManager *)0x0;
        if (pUVar27 != (UIStateManager *)0x0) {
          pUVar28 = pUVar27->m_UIManager;
        }
        if (pUVar27 == (UIStateManager *)0x0 || pUVar28 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar38;
        touch._0_12_ = auVar5;
        UIManager::HandleInput(pUVar28,touch,(void *)0x0);
      }
      unaff_r11 = (UserState *)&unaff_r11->bInit;
      unaff_r8 = (UserState *)((int)&unaff_r8->klass + 1);
    } while( true );
  }
  uVar57 = func_0x00e899f0();
  pNVar43 = (NavigationMenuUI *)((ulonglong)uVar57 >> 0x20);
  __this_02 = (OptionsUI *)uVar57;
  uVar57 = extraout_var._4_8_;
  uStack_54 = (UserState *)(HandleEvent + 1);
  pvVar26 = extraout_r2_03;
  pUStack_5c = unaff_r6;
  pUStack_58 = (UserState *)((int)register0x00000054 + -8);
  if (cRam0141e4f4 == '\0') {
    uVar25 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar25;
    uVar25 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar25;
    uVar25 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar25;
    uVar25 = func_0x00e8f1d0(0x3a3);
    uVar57 = extraout_var_00._4_8_;
    *(undefined4 *)PTR_DAT_0127e698 = uVar25;
    cRam0141e4f4 = '\x01';
    pvVar26 = extraout_r2_04;
  }
  __this_05 = pUStack_5c;
  if (pNVar43 == (NavigationMenuUI *)__this_02->navigationBar) {
    pSVar19 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    uVar25 = (undefined4)((ulonglong)in_stack_ffffff88 >> 0x20);
    pNVar42 = extraout_r3_02;
    if (pSVar19 != (System_String *)0x0) {
      bVar51 = System.String::Equals(pSVar19,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
      pNVar43 = (NavigationMenuUI *)__this_02->stateMgr;
      pNVar42 = pNVar43;
      if (pNVar43 != (NavigationMenuUI *)0x0) {
        if (bVar51) {
          func_0x00e97d5c(auStackY_ee + 0x7a,7,pNVar43);
          (*(code *)*uStack_70)(uVar25);
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
          pNVar29 = extraout_r0_00;
          goto LAB_001fd99e;
        }
        iVar32 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pNVar43,(void *)0x0);
        bVar51 = false;
        goto code_r0x001fd996;
      }
    }
    goto LAB_001fdc6a;
  }
  pNVar29 = __this_02->navigationMenu;
  pNVar42 = extraout_r3_02;
  if (pNVar43 == pNVar29) {
    if ((void *)0x5 < extraout_r2_03) goto LAB_001fd99e;
    pNVar29 = (NavigationMenuUI *)(&UNK_001fd958 + (int)extraout_r2_03 * 4);
    switch(extraout_r2_03) {
    case (void *)0x0:
      pUVar27 = __this_02->stateMgr;
      pUVar28 = (UIManager *)0x0;
      if (pUVar27 != (UIStateManager *)0x0) {
        pUVar28 = pUVar27->m_UIManager;
      }
      if (pUVar27 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
        bVar51 = false;
code_r0x001fdb82:
        pUVar28->m_Enable = bVar51;
        return SUB41(pUVar28,0);
      }
      break;
    case (void *)0x1:
      pUVar27 = __this_02->stateMgr;
      pUVar28 = (UIManager *)0x0;
      if (pUVar27 != (UIStateManager *)0x0) {
        pUVar28 = pUVar27->m_UIManager;
      }
      if (pUVar27 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
        bVar51 = true;
        goto code_r0x001fdb82;
      }
      break;
    case (void *)0x2:
      pNVar43 = (NavigationMenuUI *)__this_02->stateMgr;
      if (pNVar43 != (NavigationMenuUI *)0x0) {
        bVar51 = true;
        iVar32 = 4;
code_r0x001fd996:
        UIStateManager::FrGoToPhase((UIStateManager *)pNVar43,iVar32,false,false,bVar51,(void *)0x0)
        ;
        pNVar29 = extraout_r0_01;
        goto LAB_001fd99e;
      }
      break;
    case (void *)0x3:
      pNVar43 = (NavigationMenuUI *)__this_02->stateMgr;
      if (pNVar43 != (NavigationMenuUI *)0x0) {
        bVar51 = true;
        iVar32 = 3;
        goto code_r0x001fd996;
      }
      break;
    case (void *)0x4:
      goto LAB_001fd99e;
    case (void *)0x5:
      pNVar43 = (NavigationMenuUI *)__this_02->stateMgr;
      if (pNVar43 != (NavigationMenuUI *)0x0) {
        bVar51 = true;
        iVar32 = 0xb;
        goto code_r0x001fd996;
      }
    }
  }
  else {
    auVar54._0_8_ = CONCAT44(extraout_r3_02,extraout_r3_02);
    auVar54._8_8_ = uVar57;
    if (pNVar43 == (NavigationMenuUI *)__this_02->sound) {
      pNVar42 = extraout_r3_02;
      if (__this_02 != (OptionsUI *)0x0) {
        __this_02->bPlaySound = (float)extraout_r3_02 == 0.0;
        pUVar46 = __this_02->userState;
        pNVar42 = extraout_r3_02;
        if (pUVar46 != (UserState *)0x0) {
          pUVar50 = (UserState *)&pUStack_58;
          ppUVar53 = &pUStack_5c;
          pUVar46->bPlaySound = (float)extraout_r3_02 == 0.0;
          pUStack_5c = pUVar41;
          pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar51 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pAVar24,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar51) {
            return false;
          }
          pUVar41 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar41 == (UserState *)0x0) {
            pUVar41 = (UserState *)0x167c13;
            pUVar30 = (UserState *)func_0x00e899f0();
            uVar10 = extraout_r1_00;
            goto code_r0x00167c14;
          }
          bVar51 = pUVar46->bPlaySound == false;
          ppUVar53 = (UserState **)(auStackY_ee + -0x32);
          pUVar46 = (UserState *)(uint)bRam0141c444;
          pUStack_5c = __this_05;
          func_0x00e0bfbc(&uStackY_e4);
          __this_05 = pUVar46;
          if (pUVar46 == (UserState *)0x0) {
            __this_05 = (UserState *)0xffffffff;
            uVar25 = func_0x00e8e844(0x77);
            *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
            uVar25 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar25;
            uVar25 = func_0x00e8e7f8(0x65);
            *(undefined4 *)PTR_DAT_0127c754 = uVar25;
            uVar25 = func_0x00e8e7f8(0x3c);
            *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
            uVar25 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar25;
            uVar25 = func_0x00e8e7f8(0x5a);
            *(undefined4 *)PTR_DAT_0127c750 = uVar25;
            uVar25 = func_0x00e8e7f8(0x17);
            *(undefined4 *)PTR_DAT_0127c388 = uVar25;
            uVar25 = func_0x00e8e7f8(0x77);
            *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
            uVar25 = func_0x00e8f1d0(0x127);
            *(undefined4 *)PTR_DAT_0127cf5c = uVar25;
            bRam0141c444 = 1;
          }
          unaff_r5 = (UserState *)0xffffffff;
          *(bool *)&pUVar41->advertVersion = bVar51;
          pSVar12 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c)
          ;
          System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
          pUVar13 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar41,(void *)0x0);
          if (pUVar13 != (UnityEngine_Transform *)0x0) {
            func_0x00e97d5c(auStackY_ee + -10,4);
            puVar60 = (undefined4 *)((ulonglong)in_stack_ffffff08 >> 0x20);
            uVar25 = (undefined4)in_stack_ffffff08;
            iVar32 = (*(code *)*puVar60)(uVar25);
            if (iVar32 == 0) {
              uVar57 = func_0x00e899f0();
            }
            else {
              uVar57 = CONCAT44(PTR_DAT_0127c754,auStackY_ee + -0x12);
              in_stack_fffffee8 = CONCAT44(PTR_DAT_0127c754,PTR_DAT_0127ccbc);
              in_stack_fffffee0 = ZEXT48(PTR_DAT_0127cf5c) << 0x20;
            }
            while( true ) {
              func_0x00e97d9c((int)uVar57,1,*(undefined4 *)((ulonglong)uVar57 >> 0x20),iVar32);
              iVar21 = (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff00 >> 0x20))
                                 ((int)in_stack_ffffff00);
              pUVar41 = (UserState *)PTR_DAT_0127c314;
              if (iVar21 == 0) break;
              puVar59 = (undefined4 *)((ulonglong)in_stack_fffffee8 >> 0x20);
              func_0x00e97d9c(auStackY_ee + -0x22,0,*puVar59,iVar32);
              uVar44 = (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffef0 >> 0x20))
                                 ((int)in_stack_fffffef0);
              pUVar17 = (UnityEngine_Object *)
                        func_0x00055ca4(uVar44,*(undefined4 *)in_stack_fffffee8);
              if (pUVar17 == (UnityEngine_Object *)0x0) {
                func_0x00e899f0();
                pUVar17 = extraout_r1_01;
              }
              puVar58 = (undefined4 *)((ulonglong)in_stack_fffffee0 >> 0x20);
              in_stack_fffffee0 = CONCAT44(puVar58,pUVar17);
              pSVar19 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
              if (pSVar19 == (System_String *)0x0) {
                pSVar19 = (System_String *)func_0x00e899f0();
              }
              bVar9 = System.String::StartsWith(pSVar19,(System_String *)*puVar58,(void *)0x0);
              uVar57 = CONCAT44(puVar59,auStackY_ee + -0x12);
              if (bVar9) {
                pUVar14 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar17,(void *)0x0);
                in_stack_fffffee0 = CONCAT44(puVar58,pUVar14);
                if (pSVar12 == (System_Collections_ArrayList *)0x0) {
                  func_0x00e899f0();
                }
                func_0x00e97d5c(auStackY_ee + -0x1a,0x1e,pSVar12);
                (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffef8 >> 0x20))
                          ((int)in_stack_fffffef8,pUVar14);
                uVar57 = CONCAT44(puVar59,auStackY_ee + -0x12);
              }
            }
            unaff_r8 = (UserState *)0x0;
            unaff_r5 = (UserState *)0x71;
            __this_05 = (UserState *)0xffffffff;
            iVar32 = func_0x00e91ac4(iVar32,*(undefined4 *)PTR_DAT_0127c314);
            if (iVar32 != 0) {
              func_0x00e97d9c(auStackY_ee + -10,0,pUVar41->klass);
              (*(code *)*puVar60)(uVar25);
            }
            if (pSVar12 != (System_Collections_ArrayList *)0x0) {
              pUVar41 = (UserState *)0xffffffff;
              func_0x00e97d5c(auStackY_ee + -10,0x17,pSVar12);
              iVar32 = (*(code *)*puVar60)(uVar25);
              unaff_r10 = (UserState *)PTR_DAT_0127c9a8;
              unaff_r11 = (UserState *)PTR_DAT_0127c9a4;
              puVar37 = PTR_DAT_0127c750;
              unaff_r8 = (UserState *)PTR_DAT_0127c388;
              if (0 < iVar32) {
                unaff_r5 = (UserState *)0x0;
                do {
                  func_0x00e97d5c(auStackY_ee + -10,0x15,pSVar12);
                  uVar44 = (*(code *)*puVar60)(uVar25,unaff_r5);
                  __this_05 = (UserState *)func_0x00065ed8(uVar44,*(undefined4 *)puVar37);
                  if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar15 = System.Type::GetTypeFromHandle
                                      ((void *)0x0,(System_RuntimeTypeHandle)unaff_r11->klass,
                                       (void *)0x0);
                  if ((((__this_05 == (UserState *)0x0) ||
                       (pUVar16 = UnityEngine.GameObject::GetComponent
                                            ((UnityEngine_GameObject *)__this_05,pSVar15,(void *)0x0
                                            ), pUVar16 == (UnityEngine_Component *)0x0)) ||
                      (pUVar16->klass != unaff_r10->klass)) ||
                     (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar16,bVar51,(void *)0x0);
                  unaff_r5 = (UserState *)((int)&unaff_r5->klass + 1);
                } while ((int)unaff_r5 < iVar32);
              }
              uVar10 = func_0x00e0bfa4(&uStackY_e4);
              return (bool)uVar10;
            }
LAB_00066fce:
            func_0x00e899f0();
          }
          func_0x00e899f0();
          func_0x00047c54(unaff_r8);
          pUVar50 = (UserState *)0x66ff5;
          func_0x00e0bfa0();
          pAVar24 = (AudioManager *)((int)unaff_r5 >> 5);
          pUVar46 = (UserState *)(extraout_r3 << 4);
          uVar10 = extraout_r1;
AudioManager_SetMusicMute:
          *(UserState **)((int)ppUVar53 + -4) = pUVar50;
          *(UserState **)((int)ppUVar53 + -8) = pUVar46;
          *(UserState **)((int)ppUVar53 + -0xc) = __this_05;
          *(UserState **)((int)ppUVar53 + -0x10) = unaff_r5;
          *(UserState **)((int)ppUVar53 + -0x14) = pUVar41;
          *(UserState **)((int)ppUVar53 + -0x18) = unaff_r11;
          *(UserState **)((int)ppUVar53 + -0x1c) = unaff_r10;
          *(UserState **)((int)ppUVar53 + -0x20) = unaff_r8;
          puVar40 = (undefined8 *)((uint)((int)ppUVar53 + -0x60) & 0xfffffff0);
          *puVar40 = unaff_d8;
          puVar40[1] = unaff_d9;
          puVar40[2] = unaff_d10;
          puVar40[3] = unaff_d11;
          puVar40[4] = unaff_d12;
          puVar40[5] = unaff_d13;
          puVar40[6] = unaff_d14;
          puVar40[7] = unaff_d15;
          ppUVar48 = (UserState **)(puVar40 + -0xe);
          *(undefined1 *)(puVar40 + -8) = uVar10;
          __this_05 = (UserState *)(uint)bRam0141c448;
          *(undefined **)((int)puVar40 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar40 + -3) = &UNK_01257da0;
          *(undefined1 **)((int)puVar40 - 0x14) = (undefined1 *)((int)ppUVar53 + -8);
          *(undefined8 **)((int)puVar40 - 0xc) = puVar40 + -0xe;
          *(undefined **)(puVar40 + -2) = &UNK_000672a9;
          func_0x00e0bfbc((int)puVar40 - 0x34);
          if (__this_05 == (UserState *)0x0) {
            __this_05 = (UserState *)0xffffffff;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e844(0x77);
            *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(0x65);
            *(undefined4 *)PTR_DAT_0127c754 = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(0x3c);
            *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(0x17);
            *(undefined4 *)PTR_DAT_0127c388 = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(0x77);
            *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(0x5a);
            *(undefined4 *)PTR_DAT_0127c750 = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8f1d0(0x126);
            *(undefined4 *)PTR_DAT_0127cf58 = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8f1d0(0x128);
            *(undefined4 *)PTR_DAT_0127cf60 = uVar25;
            bRam0141c448 = 1;
          }
          unaff_r5 = (UserState *)0xffffffff;
          pAVar24->bMuteMusic = *(bool *)(puVar40 + -8);
          uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar25 = func_0x00e919f4(uVar25);
          *(undefined4 *)((int)puVar40 - 0x3c) = uVar25;
          pSVar12 = *(System_Collections_ArrayList **)((int)puVar40 - 0x3c);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          pUVar13 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pAVar24,(void *)0x0);
          if (pUVar13 != (UnityEngine_Transform *)0x0) {
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar40 + -9,4);
            pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = (*pcVar39)(*(undefined4 *)(puVar40 + -9));
            *(undefined4 *)(puVar40 + -7) = uVar25;
            if (*(int *)(puVar40 + -7) == 0) {
              *(undefined4 *)(puVar40 + -6) = 0xc;
              uVar57 = func_0x00e899f0();
            }
            else {
              __this_05 = (UserState *)0xd;
              uVar57 = CONCAT44(PTR_DAT_0127c754,puVar40 + -10);
              *(undefined **)((int)puVar40 - 100) = PTR_DAT_0127c754;
              *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127ccbc;
              *(undefined **)((int)puVar40 - 0x6c) = PTR_DAT_0127cf58;
            }
            while( true ) {
              uVar25 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
              *(UserState **)(puVar40 + -6) = __this_05;
              func_0x00e97d9c((int)uVar57,1,uVar25,*(undefined4 *)(puVar40 + -7));
              pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x4c);
              *(undefined4 *)(puVar40 + -6) = 0xe;
              iVar32 = (*pcVar39)(*(undefined4 *)(puVar40 + -10));
              puVar37 = PTR_DAT_0127c314;
              if (iVar32 == 0) break;
              uVar25 = **(undefined4 **)((int)puVar40 - 100);
              *(undefined4 *)(puVar40 + -6) = 1;
              func_0x00e97d9c(puVar40 + -0xc,0,uVar25,*(undefined4 *)(puVar40 + -7));
              pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x5c);
              *(undefined4 *)(puVar40 + -6) = 2;
              uVar25 = (*pcVar39)(*(undefined4 *)(puVar40 + -0xc));
              uVar44 = **(undefined4 **)(puVar40 + -0xd);
              *(undefined4 *)(puVar40 + -6) = 3;
              pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar44);
              if (pUVar17 == (UnityEngine_Object *)0x0) {
                *(undefined4 *)(puVar40 + -6) = 4;
                func_0x00e899f0();
                pUVar17 = extraout_r1_02;
              }
              *(undefined4 *)(puVar40 + -6) = 5;
              *(UnityEngine_Object **)(puVar40 + -0xe) = pUVar17;
              pSVar19 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
              if (pSVar19 == (System_String *)0x0) {
                *(undefined4 *)(puVar40 + -6) = 6;
                pSVar19 = (System_String *)func_0x00e899f0();
              }
              pSVar22 = (System_String *)**(undefined4 **)((int)puVar40 - 0x6c);
              *(undefined4 *)(puVar40 + -6) = 7;
              bVar51 = System.String::StartsWith(pSVar19,pSVar22,(void *)0x0);
              uVar57 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
              __this_05 = (UserState *)0xd;
              if (bVar51) {
                *(undefined4 *)(puVar40 + -6) = 8;
                pUVar14 = UnityEngine.Component::get_gameObject
                                    (*(UnityEngine_Component **)(puVar40 + -0xe),(void *)0x0);
                *(UnityEngine_GameObject **)(puVar40 + -0xe) = pUVar14;
                if (*(int *)((int)puVar40 - 0x3c) == 0) {
                  *(undefined4 *)(puVar40 + -6) = 9;
                  func_0x00e899f0();
                }
                uVar25 = *(undefined4 *)((int)puVar40 - 0x3c);
                *(undefined4 *)(puVar40 + -6) = 10;
                func_0x00e97d5c(puVar40 + -0xb,0x1e,uVar25);
                pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x54);
                *(undefined4 *)(puVar40 + -6) = 0xb;
                (*pcVar39)(*(undefined4 *)(puVar40 + -0xb),*(undefined4 *)(puVar40 + -0xe));
                __this_05 = (UserState *)0xd;
                uVar57 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
              }
            }
            unaff_r8 = (UserState *)0x0;
            __this_05 = (UserState *)0xffffffff;
            uVar25 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            iVar32 = func_0x00e91ac4(*(undefined4 *)(puVar40 + -7),uVar25);
            if (iVar32 != 0) {
              uVar25 = *(undefined4 *)puVar37;
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              func_0x00e97d9c(puVar40 + -9,0,uVar25);
              pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              (*pcVar39)(*(undefined4 *)(puVar40 + -9));
            }
            pSVar19 = *(System_String **)PTR_DAT_0127cf60;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            pUVar14 = UnityEngine.GameObject::Find((void *)0x0,pSVar19,(void *)0x0);
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            bVar51 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                                (void *)0x0);
            if (bVar51) {
              if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              unaff_r5 = (UserState *)0xffffffff;
              SVar36.value = *(void **)PTR_DAT_0127c9a4;
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar36,(void *)0x0);
              if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              pUVar16 = UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
              if (((pUVar16 != (UnityEngine_Component *)0x0) &&
                  (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
                 (pUVar16 != (UnityEngine_Component *)0x0)) {
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_mute
                          ((UnityEngine_AudioSource *)pUVar16,*(bool *)(puVar40 + -8),(void *)0x0);
                goto LAB_000673d8;
              }
            }
            else {
LAB_000673d8:
              unaff_r5 = (UserState *)0xffffffff;
              if (*(int *)((int)puVar40 - 0x3c) != 0) {
                uVar25 = *(undefined4 *)((int)puVar40 - 0x3c);
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar40 + -9,0x17,uVar25);
                pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                iVar32 = (*pcVar39)(*(undefined4 *)(puVar40 + -9));
                *(int *)((int)puVar40 - 100) = iVar32;
                if (0 < iVar32) {
                  unaff_r5 = (UserState *)0x0;
                  *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127c750;
                  unaff_r10 = (UserState *)PTR_DAT_0127c9a8;
                  unaff_r11 = (UserState *)PTR_DAT_0127c9a4;
                  unaff_r8 = (UserState *)PTR_DAT_0127c388;
                  do {
                    uVar25 = *(undefined4 *)((int)puVar40 - 0x3c);
                    *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                    func_0x00e97d5c(puVar40 + -9,0x15,uVar25);
                    pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
                    *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                    uVar25 = (*pcVar39)(*(undefined4 *)(puVar40 + -9),unaff_r5);
                    uVar44 = **(undefined4 **)(puVar40 + -0xd);
                    *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                    __this_05 = (UserState *)func_0x00065ed8(uVar25,uVar44);
                    if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    SVar36.value = unaff_r11->klass;
                    *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                    pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar36,(void *)0x0);
                    if (__this_05 == (UserState *)0x0) goto LAB_000674d8;
                    *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                    pUVar16 = UnityEngine.GameObject::GetComponent
                                        ((UnityEngine_GameObject *)__this_05,pSVar15,(void *)0x0);
                    if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                        (pUVar16->klass != unaff_r10->klass)) ||
                       (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                    *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                    UnityEngine.AudioSource::set_mute
                              ((UnityEngine_AudioSource *)pUVar16,*(bool *)(puVar40 + -8),
                               (void *)0x0);
                    unaff_r5 = (UserState *)((int)&unaff_r5->klass + 1);
                  } while ((int)unaff_r5 < *(int *)((int)puVar40 - 100));
                }
                uVar10 = func_0x00e0bfa4((int)puVar40 - 0x34);
                return (bool)uVar10;
              }
            }
LAB_000674d8:
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            func_0x00e899f0();
          }
LAB_000674e2:
          *(UserState **)(puVar40 + -6) = unaff_r5;
          func_0x00e899f0();
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          func_0x00047c54(unaff_r8);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          pUVar50 = (UserState *)0x674ff;
          uVar57 = func_0x00e0bfa0();
          pUVar41 = (UserState *)(extraout_r2 >> 0x15);
          pUVar46 = (UserState *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
          pUVar30 = (UserState *)uVar57;
          ppUVar48[-1] = pUVar50;
          ppUVar48[-2] = pUVar46;
          ppUVar48[-3] = __this_05;
          ppUVar48[-4] = unaff_r5;
          ppUVar48[-5] = pUVar41;
          ppUVar48[-6] = unaff_r11;
          ppUVar48[-7] = unaff_r10;
          ppUVar48[-8] = unaff_r8;
          puVar40 = (undefined8 *)((uint)(ppUVar48 + -0x18) & 0xfffffff0);
          *puVar40 = unaff_d8;
          puVar40[1] = unaff_d9;
          puVar40[2] = unaff_d10;
          puVar40[3] = unaff_d11;
          puVar40[4] = unaff_d12;
          puVar40[5] = unaff_d13;
          puVar40[6] = unaff_d14;
          puVar40[7] = unaff_d15;
          ppUVar49 = (UserState **)(puVar40 + -0xe);
          *(int *)(puVar40 + -8) = (int)((ulonglong)uVar57 >> 0x20);
          __this_05 = (UserState *)(uint)bRam0141c44c;
          *(undefined **)((int)puVar40 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar40 + -3) = &UNK_01257dc8;
          *(UserState ***)((int)puVar40 - 0x14) = ppUVar48 + -2;
          *(undefined8 **)((int)puVar40 - 0xc) = puVar40 + -0xe;
          *(undefined **)(puVar40 + -2) = &UNK_00067799;
          func_0x00e0bfbc((int)puVar40 - 0x34);
          if (__this_05 == (UserState *)0x0) {
            __this_05 = (UserState *)0xffffffff;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e844(0x77);
            *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(0x65);
            *(undefined4 *)PTR_DAT_0127c754 = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(0x3c);
            *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(0x5a);
            *(undefined4 *)PTR_DAT_0127c750 = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(0x17);
            *(undefined4 *)PTR_DAT_0127c388 = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(0x77);
            *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8f1d0(0x127);
            *(undefined4 *)PTR_DAT_0127cf5c = uVar25;
            bRam0141c44c = 1;
          }
          unaff_r5 = (UserState *)0xffffffff;
          pUVar30->displayVersion = *(void **)(puVar40 + -8);
          uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar25 = func_0x00e919f4(uVar25);
          *(undefined4 *)((int)puVar40 - 0x3c) = uVar25;
          pSVar12 = *(System_Collections_ArrayList **)((int)puVar40 - 0x3c);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          pUVar13 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar30,(void *)0x0);
          if (pUVar13 != (UnityEngine_Transform *)0x0) {
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar40 + -9,4);
            pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = (*pcVar39)(*(undefined4 *)(puVar40 + -9));
            *(undefined4 *)(puVar40 + -7) = uVar25;
            if (*(int *)(puVar40 + -7) == 0) {
              *(undefined4 *)(puVar40 + -6) = 0xc;
              uVar57 = func_0x00e899f0();
            }
            else {
              __this_05 = (UserState *)0xd;
              uVar57 = CONCAT44(PTR_DAT_0127c754,puVar40 + -10);
              *(undefined **)((int)puVar40 - 100) = PTR_DAT_0127c754;
              *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127ccbc;
              *(undefined **)((int)puVar40 - 0x6c) = PTR_DAT_0127cf5c;
            }
            while( true ) {
              uVar25 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
              *(UserState **)(puVar40 + -6) = __this_05;
              func_0x00e97d9c((int)uVar57,1,uVar25,*(undefined4 *)(puVar40 + -7));
              pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x4c);
              *(undefined4 *)(puVar40 + -6) = 0xe;
              iVar32 = (*pcVar39)(*(undefined4 *)(puVar40 + -10));
              pUVar30 = (UserState *)PTR_DAT_0127c314;
              if (iVar32 == 0) break;
              uVar25 = **(undefined4 **)((int)puVar40 - 100);
              *(undefined4 *)(puVar40 + -6) = 1;
              func_0x00e97d9c(puVar40 + -0xc,0,uVar25,*(undefined4 *)(puVar40 + -7));
              pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x5c);
              *(undefined4 *)(puVar40 + -6) = 2;
              uVar25 = (*pcVar39)(*(undefined4 *)(puVar40 + -0xc));
              uVar44 = **(undefined4 **)(puVar40 + -0xd);
              *(undefined4 *)(puVar40 + -6) = 3;
              pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar44);
              if (pUVar17 == (UnityEngine_Object *)0x0) {
                *(undefined4 *)(puVar40 + -6) = 4;
                func_0x00e899f0();
                pUVar17 = extraout_r1_03;
              }
              *(undefined4 *)(puVar40 + -6) = 5;
              *(UnityEngine_Object **)(puVar40 + -0xe) = pUVar17;
              pSVar19 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
              if (pSVar19 == (System_String *)0x0) {
                *(undefined4 *)(puVar40 + -6) = 6;
                pSVar19 = (System_String *)func_0x00e899f0();
              }
              pSVar22 = (System_String *)**(undefined4 **)((int)puVar40 - 0x6c);
              *(undefined4 *)(puVar40 + -6) = 7;
              bVar51 = System.String::StartsWith(pSVar19,pSVar22,(void *)0x0);
              uVar57 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
              __this_05 = (UserState *)0xd;
              if (bVar51) {
                *(undefined4 *)(puVar40 + -6) = 8;
                pUVar14 = UnityEngine.Component::get_gameObject
                                    (*(UnityEngine_Component **)(puVar40 + -0xe),(void *)0x0);
                *(UnityEngine_GameObject **)(puVar40 + -0xe) = pUVar14;
                if (*(int *)((int)puVar40 - 0x3c) == 0) {
                  *(undefined4 *)(puVar40 + -6) = 9;
                  func_0x00e899f0();
                }
                uVar25 = *(undefined4 *)((int)puVar40 - 0x3c);
                *(undefined4 *)(puVar40 + -6) = 10;
                func_0x00e97d5c(puVar40 + -0xb,0x1e,uVar25);
                pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x54);
                *(undefined4 *)(puVar40 + -6) = 0xb;
                (*pcVar39)(*(undefined4 *)(puVar40 + -0xb),*(undefined4 *)(puVar40 + -0xe));
                __this_05 = (UserState *)0xd;
                uVar57 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
              }
            }
            unaff_r8 = (UserState *)0x0;
            unaff_r5 = (UserState *)0x71;
            __this_05 = (UserState *)0xffffffff;
            uVar25 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            iVar32 = func_0x00e91ac4(*(undefined4 *)(puVar40 + -7),uVar25);
            if (iVar32 != 0) {
              uVar25 = pUVar30->klass;
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              func_0x00e97d9c(puVar40 + -9,0,uVar25);
              pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              (*pcVar39)(*(undefined4 *)(puVar40 + -9));
            }
            if (*(int *)((int)puVar40 - 0x3c) != 0) {
              uVar25 = *(undefined4 *)((int)puVar40 - 0x3c);
              pUVar30 = (UserState *)0xffffffff;
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar40 + -9,0x17,uVar25);
              pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              iVar32 = (*pcVar39)(*(undefined4 *)(puVar40 + -9));
              *(int *)((int)puVar40 - 100) = iVar32;
              if (0 < iVar32) {
                unaff_r5 = (UserState *)0x0;
                *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127c750;
                unaff_r10 = (UserState *)PTR_DAT_0127c9a8;
                unaff_r11 = (UserState *)PTR_DAT_0127c9a4;
                unaff_r8 = (UserState *)PTR_DAT_0127c388;
                do {
                  uVar25 = *(undefined4 *)((int)puVar40 - 0x3c);
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar40 + -9,0x15,uVar25);
                  pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  uVar25 = (*pcVar39)(*(undefined4 *)(puVar40 + -9),unaff_r5);
                  uVar44 = **(undefined4 **)(puVar40 + -0xd);
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  __this_05 = (UserState *)func_0x00065ed8(uVar25,uVar44);
                  if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                    *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar36.value = unaff_r11->klass;
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar36,(void *)0x0);
                  if (__this_05 == (UserState *)0x0) goto LAB_00067916;
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  pUVar16 = UnityEngine.GameObject::GetComponent
                                      ((UnityEngine_GameObject *)__this_05,pSVar15,(void *)0x0);
                  if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                      (pUVar16->klass != unaff_r10->klass)) ||
                     (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_volume
                            ((UnityEngine_AudioSource *)pUVar16,*(float *)(puVar40 + -8),
                             (void *)*(float *)(puVar40 + -8));
                  unaff_r5 = (UserState *)((int)&unaff_r5->klass + 1);
                } while ((int)unaff_r5 < *(int *)((int)puVar40 - 100));
              }
              uVar10 = func_0x00e0bfa4((int)puVar40 - 0x34);
              return (bool)uVar10;
            }
LAB_00067916:
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            func_0x00e899f0();
          }
          *(UserState **)(puVar40 + -6) = unaff_r5;
          func_0x00e899f0();
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          func_0x00047c54(unaff_r8);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          pUVar46 = (UserState *)0x6793d;
          func_0x00e0bfa0();
          pUVar41 = (UserState *)(extraout_r3_01 << 4);
          pAVar24 = (AudioManager *)((int)extraout_r1_04 << 9);
          pUVar50 = extraout_r1_04;
          goto AudioManager_SetMusicVolume;
        }
      }
    }
    else if (pNVar43 == (NavigationMenuUI *)__this_02->music) {
      __this_02->bPlayMusic = (float)extraout_r3_02 == 0.0;
      pUVar30 = __this_02->userState;
      pNVar42 = extraout_r3_02;
      if (pUVar30 != (UserState *)0x0) {
        uVar10 = (float)extraout_r3_02 == 0.0;
        ppUVar53 = (UserState **)((int)register0x00000054 + -0x50);
        pUVar46 = pUVar41;
        pUVar50 = pUStack_58;
        pUVar41 = uStack_54;
code_r0x00167c14:
        ppUVar53[-1] = pUVar41;
        pUVar52 = (UserState *)(ppUVar53 + -2);
        pUVar52->klass = pUVar50;
        ppUVar53[-3] = pUVar46;
        pUVar30->bPlayMusic = (bool)uVar10;
        pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar51 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar24,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar51) {
          return false;
        }
        pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar24 != (AudioManager *)0x0) {
          uVar10 = pUVar30->bPlayMusic == false;
          pUVar41 = ppUVar53[-3];
          pUVar46 = pUVar52->klass;
          pUVar50 = ppUVar53[-1];
          goto AudioManager_SetMusicMute;
        }
        uVar57 = func_0x00e899f0();
        pUVar41 = (UserState *)((ulonglong)uVar57 >> 0x20);
        ppUVar53[-4] = (UserState *)0x167c5f;
        pUVar46 = (UserState *)(ppUVar53 + -5);
        pUVar46->klass = pUVar52;
        ppUVar49 = ppUVar53 + -6;
        *ppUVar49 = pUVar30;
        *(UserState **)((int)uVar57 + 0x6c) = pUVar41;
        pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar51 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar24,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar51) {
          return false;
        }
        pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        uVar57 = CONCAT44(pUVar41,pAVar24);
        if (pAVar24 != (AudioManager *)0x0) {
          pUVar41 = *ppUVar49;
          pUVar46 = pUVar46->klass;
          pUVar50 = ppUVar53[-4];
          ppUVar48 = ppUVar53 + -3;
          goto AudioManager_SetSoundVolume;
        }
        uVar57 = func_0x00e899f0();
        pUVar50 = (UserState *)((ulonglong)uVar57 >> 0x20);
        ppUVar53[-7] = (UserState *)0x167c9f;
        pUVar52 = (UserState *)(ppUVar53 + -8);
        pUVar52->klass = pUVar46;
        ppUVar53[-9] = pUVar41;
        *(UserState **)((int)uVar57 + 0x68) = pUVar50;
        pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar51 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar24,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar51) {
          return false;
        }
        pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar24 == (AudioManager *)0x0) {
          uVar57 = func_0x00e899f0();
          iVar21 = (int)((ulonglong)uVar57 >> 0x20);
          iVar32 = (int)uVar57;
          ppUVar53[-10] = (UserState *)0x167cdf;
          ppUVar53[-0xb] = pUVar52;
          ppUVar53[-0xc] = __this_05;
          ppUVar53[-0xd] = unaff_r5;
          ppUVar53[-0xe] = pUVar50;
          ppUVar53[-0xf] = unaff_r11;
          ppUVar53[-0x10] = unaff_r10;
          ppUVar53[-0x11] = unaff_r8;
          puVar40 = (undefined8 *)((uint)(ppUVar53 + -0x21) & 0xfffffff0);
          *puVar40 = unaff_d8;
          puVar40[1] = unaff_d9;
          puVar40[2] = unaff_d10;
          puVar40[3] = unaff_d11;
          puVar40[4] = unaff_d12;
          puVar40[5] = unaff_d13;
          puVar40[6] = unaff_d14;
          puVar40[7] = unaff_d15;
          cVar8 = cRam0141da00;
          *(undefined **)((int)puVar40 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar40 + -3) = &UNK_0125a59c;
          *(UserState ***)((int)puVar40 - 0x14) = ppUVar53 + -0xb;
          *(undefined8 **)((int)puVar40 - 0xc) = puVar40 + -10;
          *(undefined **)(puVar40 + -2) = &UNK_00167e1d;
          __Unwind_SjLj_Register((int)puVar40 - 0x34);
          if (cVar8 == '\0') {
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(0xd6);
            *(undefined4 *)PTR_DAT_0127cb44 = uVar25;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar25 = func_0x00e8f1d0(0x3a4);
            *(undefined4 *)PTR_DAT_0127e69c = uVar25;
            cRam0141da00 = '\x01';
          }
          *(undefined4 *)(puVar40 + -7) = *(undefined4 *)(iVar32 + 0xa8);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar40 + -7),(void *)0x0);
          iVar45 = *(int *)PTR_DAT_0127cb44;
          if ((*(byte *)(iVar45 + 0xad) & 1) == 0) {
            *(int *)((int)puVar40 - 0x3c) = iVar32;
          }
          else {
            iVar47 = *(int *)(iVar45 + 0x60);
            *(undefined **)(puVar40 + -8) = PTR_DAT_0127cb44;
            *(int *)((int)puVar40 - 0x3c) = iVar32;
            if (iVar47 == 0) {
              *(int *)((int)puVar40 - 0x44) = iVar21;
              *(undefined4 *)(puVar40 + -6) = 1;
              func_0x00e97f1c();
              iVar21 = *(int *)((int)puVar40 - 0x44);
              iVar45 = **(int **)(puVar40 + -8);
            }
          }
          iVar32 = *(int *)(*(int *)(iVar45 + 0x50) + 0x80);
          *(undefined4 *)(puVar40 + -6) = 2;
          iVar32 = UnityEngine.Mathf::Min((void *)0x0,iVar32,iVar21,(void *)0x0);
          pSVar19 = *(System_String **)PTR_DAT_0127e69c;
          *(undefined4 *)(puVar40 + -6) = 3;
          pSVar19 = AntiCracking::CryptBufferStr((void *)0x0,iVar32,pSVar19,(void *)0x0);
          *(System_String **)(*(int *)((int)puVar40 - 0x3c) + 0x38) = pSVar19;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar40 + -7),(void *)0x0);
          uVar10 = __Unwind_SjLj_Unregister((int)puVar40 - 0x34);
          return (bool)uVar10;
        }
        pUVar30 = ppUVar53[-9];
        pUVar41 = pUVar52->klass;
        pUVar46 = ppUVar53[-7];
AudioManager_SetMusicVolume:
        ppUVar49[-1] = pUVar46;
        ppUVar49[-2] = pUVar41;
        ppUVar49[-3] = __this_05;
        ppUVar49[-4] = unaff_r5;
        ppUVar49[-5] = pUVar30;
        ppUVar49[-6] = unaff_r11;
        ppUVar49[-7] = unaff_r10;
        ppUVar49[-8] = unaff_r8;
        puVar40 = (undefined8 *)((uint)(ppUVar49 + -0x18) & 0xfffffff0);
        *puVar40 = unaff_d8;
        puVar40[1] = unaff_d9;
        puVar40[2] = unaff_d10;
        puVar40[3] = unaff_d11;
        puVar40[4] = unaff_d12;
        puVar40[5] = unaff_d13;
        puVar40[6] = unaff_d14;
        puVar40[7] = unaff_d15;
        *(UserState **)(puVar40 + -8) = pUVar50;
        uVar34 = (uint)bRam0141c450;
        *(undefined **)((int)puVar40 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar40 + -3) = &UNK_01257df0;
        *(UserState ***)((int)puVar40 - 0x14) = ppUVar49 + -2;
        *(undefined8 **)((int)puVar40 - 0xc) = puVar40 + -0xe;
        *(undefined **)(puVar40 + -2) = &UNK_00067bed;
        func_0x00e0bfbc((int)puVar40 - 0x34);
        if (uVar34 == 0) {
          uVar34 = 0xffffffff;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar25;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar25;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar25;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar25;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar25;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar25 = func_0x00e8f1d0(0x126);
          *(undefined4 *)PTR_DAT_0127cf58 = uVar25;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar25 = func_0x00e8f1d0(0x128);
          *(undefined4 *)PTR_DAT_0127cf60 = uVar25;
          bRam0141c450 = 1;
        }
        iVar32 = -1;
        pAVar24->musicVolume = *(float *)(puVar40 + -8);
        uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar25 = func_0x00e919f4(uVar25);
        *(undefined4 *)((int)puVar40 - 0x3c) = uVar25;
        pSVar12 = *(System_Collections_ArrayList **)((int)puVar40 - 0x3c);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar24,(void *)0x0)
        ;
        if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        func_0x00e97d5c(puVar40 + -9,4);
        pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar25 = (*pcVar39)(*(undefined4 *)(puVar40 + -9));
        *(undefined4 *)(puVar40 + -7) = uVar25;
        if (*(int *)(puVar40 + -7) == 0) {
          *(undefined4 *)(puVar40 + -6) = 0xc;
          uVar57 = func_0x00e899f0();
        }
        else {
          uVar34 = 0xd;
          uVar57 = CONCAT44(PTR_DAT_0127c754,puVar40 + -10);
          *(undefined **)((int)puVar40 - 100) = PTR_DAT_0127c754;
          *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127ccbc;
          *(undefined **)((int)puVar40 - 0x6c) = PTR_DAT_0127cf58;
        }
        while( true ) {
          uVar25 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
          *(uint *)(puVar40 + -6) = uVar34;
          func_0x00e97d9c((int)uVar57,1,uVar25,*(undefined4 *)(puVar40 + -7));
          pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x4c);
          *(undefined4 *)(puVar40 + -6) = 0xe;
          iVar32 = (*pcVar39)(*(undefined4 *)(puVar40 + -10));
          puVar37 = PTR_DAT_0127c314;
          if (iVar32 == 0) break;
          uVar25 = **(undefined4 **)((int)puVar40 - 100);
          *(undefined4 *)(puVar40 + -6) = 1;
          func_0x00e97d9c(puVar40 + -0xc,0,uVar25,*(undefined4 *)(puVar40 + -7));
          pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x5c);
          *(undefined4 *)(puVar40 + -6) = 2;
          uVar25 = (*pcVar39)(*(undefined4 *)(puVar40 + -0xc));
          uVar44 = **(undefined4 **)(puVar40 + -0xd);
          *(undefined4 *)(puVar40 + -6) = 3;
          pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar44);
          if (pUVar17 == (UnityEngine_Object *)0x0) {
            *(undefined4 *)(puVar40 + -6) = 4;
            func_0x00e899f0();
            pUVar17 = extraout_r1_05;
          }
          *(undefined4 *)(puVar40 + -6) = 5;
          *(UnityEngine_Object **)(puVar40 + -0xe) = pUVar17;
          pSVar19 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
          if (pSVar19 == (System_String *)0x0) {
            *(undefined4 *)(puVar40 + -6) = 6;
            pSVar19 = (System_String *)func_0x00e899f0();
          }
          pSVar22 = (System_String *)**(undefined4 **)((int)puVar40 - 0x6c);
          *(undefined4 *)(puVar40 + -6) = 7;
          bVar51 = System.String::StartsWith(pSVar19,pSVar22,(void *)0x0);
          uVar57 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
          uVar34 = 0xd;
          if (bVar51) {
            *(undefined4 *)(puVar40 + -6) = 8;
            pUVar14 = UnityEngine.Component::get_gameObject
                                (*(UnityEngine_Component **)(puVar40 + -0xe),(void *)0x0);
            *(UnityEngine_GameObject **)(puVar40 + -0xe) = pUVar14;
            if (*(int *)((int)puVar40 - 0x3c) == 0) {
              *(undefined4 *)(puVar40 + -6) = 9;
              func_0x00e899f0();
            }
            uVar25 = *(undefined4 *)((int)puVar40 - 0x3c);
            *(undefined4 *)(puVar40 + -6) = 10;
            func_0x00e97d5c(puVar40 + -0xb,0x1e,uVar25);
            pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x54);
            *(undefined4 *)(puVar40 + -6) = 0xb;
            (*pcVar39)(*(undefined4 *)(puVar40 + -0xb),*(undefined4 *)(puVar40 + -0xe));
            uVar34 = 0xd;
            uVar57 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
          }
        }
        unaff_r8 = (UserState *)0x0;
        uVar25 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        iVar32 = func_0x00e91ac4(*(undefined4 *)(puVar40 + -7),uVar25);
        if (iVar32 != 0) {
          uVar25 = *(undefined4 *)puVar37;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          func_0x00e97d9c(puVar40 + -9,0,uVar25);
          pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          (*pcVar39)(*(undefined4 *)(puVar40 + -9));
        }
        pSVar19 = *(System_String **)PTR_DAT_0127cf60;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.GameObject::Find((void *)0x0,pSVar19,(void *)0x0);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        bVar51 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (bVar51) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            func_0x00e97f1c();
          }
          iVar32 = -1;
          SVar36.value = *(void **)PTR_DAT_0127c9a4;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar36,(void *)0x0);
          if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          pUVar16 = UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
          if (((pUVar16 != (UnityEngine_Component *)0x0) &&
              (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar16 != (UnityEngine_Component *)0x0)) {
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar16,*(float *)(puVar40 + -8),
                       (void *)*(float *)(puVar40 + -8));
            goto LAB_00067d20;
          }
        }
        else {
LAB_00067d20:
          iVar32 = -1;
          if (*(int *)((int)puVar40 - 0x3c) != 0) {
            uVar25 = *(undefined4 *)((int)puVar40 - 0x3c);
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar40 + -9,0x17,uVar25);
            pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            iVar32 = (*pcVar39)(*(undefined4 *)(puVar40 + -9));
            *(int *)((int)puVar40 - 100) = iVar32;
            if (0 < iVar32) {
              iVar32 = 0;
              *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127c750;
              puVar6 = PTR_DAT_0127c9a8;
              puVar37 = PTR_DAT_0127c9a4;
              unaff_r8 = (UserState *)PTR_DAT_0127c388;
              do {
                uVar25 = *(undefined4 *)((int)puVar40 - 0x3c);
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar40 + -9,0x15,uVar25);
                pcVar39 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                uVar25 = (*pcVar39)(*(undefined4 *)(puVar40 + -9),iVar32);
                uVar44 = **(undefined4 **)(puVar40 + -0xd);
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                pUVar14 = (UnityEngine_GameObject *)func_0x00065ed8(uVar25,uVar44);
                if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                SVar36.value = *(void **)puVar37;
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar36,(void *)0x0);
                if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                pUVar16 = UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
                if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                    (pUVar16->klass != *(void **)puVar6)) ||
                   (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)pUVar16,*(float *)(puVar40 + -8),
                           (void *)*(float *)(puVar40 + -8));
                iVar32 = iVar32 + 1;
              } while (iVar32 < *(int *)((int)puVar40 - 100));
            }
            uVar10 = func_0x00e0bfa4((int)puVar40 - 0x34);
            return (bool)uVar10;
          }
        }
LAB_00067e24:
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        func_0x00e899f0();
LAB_00067e2e:
        *(int *)(puVar40 + -6) = iVar32;
        func_0x00e899f0();
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        func_0x00047c54(unaff_r8);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        func_0x00e0bfa0();
        return false;
      }
    }
    else {
      auVar55._4_12_ = auVar54._4_12_;
      if (pNVar43 == (NavigationMenuUI *)__this_02->musicVolumeSlider) {
        auVar55._0_4_ = (float)extraout_r3_02 / 100.0;
        __this_02->musicVolume = auVar55._0_4_;
        pNVar42 = extraout_r3_02;
        if (__this_02->userState != (UserState *)0x0) {
          UserState::SetMusicVolume(__this_02->userState,auVar55._0_4_,(void *)auVar55._0_4_);
          pNVar29 = (NavigationMenuUI *)(uint)__this_02->bPlayMusic;
          if (pNVar29 != (NavigationMenuUI *)0x0) goto LAB_001fd99e;
          __this_02->bPlayMusic = true;
          pNVar42 = extraout_r3_02;
          if (__this_02->userState != (UserState *)0x0) {
            UserState::SetPlayMusic(__this_02->userState,true,(void *)0x0);
            pNVar42 = extraout_r3_02;
            if (__this_02->music != (UISliderSwitch *)0x0) {
              pNVar42 = (NavigationMenuUI *)__this_02->music->m_scroller;
              pvVar26 = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (auVar55._0_8_,auVar55._8_4_,auVar55._12_4_,auStackY_ee + 0x72);
              if (pNVar42 != (NavigationMenuUI *)0x0) {
                UIScroller::set_Velocity((UIScroller *)pNVar42,auVar55._0_8_,pvVar26);
                pUVar31 = __this_02->music;
                __this_03 = (UIScroller *)0x0;
                if (pUVar31 != (UISliderSwitch *)0x0) {
                  __this_03 = pUVar31->m_scroller;
                }
                if (pUVar31 != (UISliderSwitch *)0x0 && __this_03 != (UIScroller *)0x0) {
LAB_001fdb3e:
                  UIScroller::set_Moving(__this_03,true,(void *)0x0);
                  pNVar29 = extraout_r0_02;
                  goto LAB_001fd99e;
                }
              }
            }
          }
        }
      }
      else if (pNVar43 == (NavigationMenuUI *)__this_02->soundVolumeSlider) {
        auVar56._0_4_ = (float)extraout_r3_02 / 100.0;
        auVar56._4_12_ = auVar55._4_12_;
        __this_02->soundVolume = auVar56._0_4_;
        pNVar42 = extraout_r3_02;
        if (__this_02->userState != (UserState *)0x0) {
          UserState::SetSoundVolume(__this_02->userState,auVar56._0_4_,(void *)auVar56._0_4_);
          pNVar29 = (NavigationMenuUI *)(uint)__this_02->bPlaySound;
          if (pNVar29 != (NavigationMenuUI *)0x0) goto LAB_001fd99e;
          __this_02->bPlaySound = true;
          pNVar42 = extraout_r3_02;
          if (__this_02->userState != (UserState *)0x0) {
            UserState::SetPlaySound(__this_02->userState,true,(void *)0x0);
            pNVar42 = extraout_r3_02;
            if (__this_02->sound != (UISliderSwitch *)0x0) {
              pNVar42 = (NavigationMenuUI *)__this_02->sound->m_scroller;
              pvVar26 = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (auVar56._0_8_,auVar56._8_4_,auVar56._12_4_,auStackY_ee + 0x6a);
              if (pNVar42 != (NavigationMenuUI *)0x0) {
                UIScroller::set_Velocity((UIScroller *)pNVar42,auVar56._0_8_,pvVar26);
                if (__this_02->sound != (UISliderSwitch *)0x0) {
                  __this_03 = __this_02->sound->m_scroller;
                  if (__this_03 == (UIScroller *)0x0) {
                    func_0x00e899f0();
                    if (cRam0141e4f8 == '\x01') {
                      uVar25 = *(undefined4 *)PTR_DAT_0127ca38;
                    }
                    else {
                      uVar25 = func_0x00e8e7f8(0x3ac);
                      *(undefined4 *)PTR_DAT_0127ee9c = uVar25;
                      uVar25 = func_0x00e8e7f8(0x132);
                      *(undefined4 *)PTR_DAT_0127ca38 = uVar25;
                      cRam0141e4f8 = '\x01';
                    }
                    puVar37 = PTR_DAT_0127ee9c;
                    **(undefined2 **)(*(int *)PTR_DAT_0127ee9c + 0x50) = 0x1003;
                    func_0x00e87108(uVar25);
                    iVar32 = func_0x00e860a0(uVar25,3);
                    if (iVar32 != 0) {
                      uVar34 = *(uint *)(iVar32 + 0xc);
                      if (uVar34 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar34 = *(uint *)(iVar32 + 0xc);
                      }
                      *(undefined1 *)(iVar32 + 0x10) = 0x17;
                      if (uVar34 < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar34 = *(uint *)(iVar32 + 0xc);
                      }
                      *(undefined1 *)(iVar32 + 0x11) = 0x18;
                      if (uVar34 < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined1 *)(iVar32 + 0x12) = 0x19;
                      iVar21 = *(int *)(*(int *)puVar37 + 0x50);
                      *(int *)(iVar21 + 4) = iVar32;
                      return SUB41(iVar21,0);
                    }
                    iVar32 = func_0x00e899f0();
                    iVar21 = *(int *)(iVar32 + 100);
                    if (iVar21 != 0) {
                      iVar45 = 0;
                      if ((int)*(UserState **)(iVar21 + 0xc) < 1) {
                        return false;
                      }
                      iVar47 = 1;
                      unaff_r11 = *(UserState **)(iVar21 + 0xc);
                      while (iVar21 != 0) {
                        pUVar41 = (UserState *)((int)&unaff_r11[-1].<OperInfo>k__BackingField + 3);
                        if (*(UserState **)(iVar21 + 0xc) <= pUVar41) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        __this_04 = *(UISliderNum **)(iVar21 + (int)unaff_r11 * 4 + 0xc);
                        if (__this_04 == (UISliderNum *)0x0) break;
                        iVar21 = UISliderNum::GetSelectedIndex(__this_04,(void *)0x0);
                        iVar45 = iVar21 * iVar47 + iVar45;
                        if ((int)pUVar41 < 1) {
                          return (bool)(char)iVar45;
                        }
                        iVar47 = iVar47 * 10;
                        unaff_r11 = pUVar41;
                        iVar21 = *(int *)(iVar32 + 100);
                      }
                    }
                    pUVar35 = (UIControl *)func_0x00e899f0();
                    cVar8 = cRam0141c690;
                    puStackY_13c = auStackY_1a0;
                    puStackY_14c = PTR____gxx_personality_sj0_0127c070;
                    puStackY_148 = &UNK_012580f0;
                    puStackY_140 = &UNK_00088745;
                    puStackY_144 = auStackY_ee + 0x1a;
                    uStackY_e4 = unaff_r11;
                    func_0x00e0bfbc(auStackY_164);
                    if (cVar8 == '\0') {
                      uStackY_160 = 0xffffffff;
                      uVar25 = func_0x00e8e7f8(0x65);
                      *(undefined4 *)PTR_DAT_0127c754 = uVar25;
                      uStackY_160 = 0xffffffff;
                      uVar25 = func_0x00e8e7f8(0x173);
                      *(undefined4 *)PTR_DAT_0127d398 = uVar25;
                      uStackY_160 = 0xffffffff;
                      uVar25 = func_0x00e8e7f8(7);
                      *(undefined4 *)PTR_DAT_0127c314 = uVar25;
                      cRam0141c690 = '\x01';
                    }
                    uStackY_160 = 0xffffffff;
                    UIControl::Draw(pUVar35,(void *)0x0);
                    uStackY_160 = 0xffffffff;
                    bVar51 = UIControl::get_Visible(pUVar35,(void *)0x0);
                    if (bVar51) {
                      if (pUVar35[1].klass == (void *)0x0) {
                        uStackY_160 = 0xffffffff;
                        func_0x00e899f0();
                        uStackY_160 = 0xffffffff;
                        func_0x00e0bfa0();
                        uStackY_160 = 0xffffffff;
                        iVar32 = func_0x00085808(iVar32);
                        cVar8 = cRam0141c65c;
                        pUStackY_238 = (UIPanelX *)((iVar32 - extraout_r12 * extraout_r12) * 0x20);
                        uStackY_1a4 = 0x887fb;
                        ppuStackY_214 = &puStackY_1a8;
                        puStackY_20c = (undefined1 *)&puStackY_270;
                        puStackY_21c = PTR____gxx_personality_sj0_0127c070;
                        puStackY_218 = &UNK_01258110;
                        puStackY_210 = &UNK_0008897b;
                        puStackY_1a8 = auStackY_ee + 0x1a;
                        func_0x00e0bfbc(auStackY_234);
                        puVar37 = extraout_r1_06;
                        if (cVar8 == '\0') {
                          uStackY_230 = 0xffffffff;
                          uVar25 = func_0x00e8e7f8(0x46e);
                          *(undefined4 *)PTR_DAT_0127d1d8 = uVar25;
                          uStackY_230 = 0xffffffff;
                          uVar25 = func_0x00e8e7f8(7);
                          *(undefined4 *)PTR_DAT_0127c314 = uVar25;
                          uStackY_230 = 0xffffffff;
                          uVar25 = func_0x00e8e864(0x8000026e);
                          *(undefined4 *)PTR_DAT_0127d2ac = uVar25;
                          uStackY_230 = 0xffffffff;
                          uVar25 = func_0x00e8e864(0x8000026f);
                          *(undefined4 *)PTR_DAT_0127d18c = uVar25;
                          uStackY_230 = 0xffffffff;
                          uVar25 = func_0x00e8e864(0x80000270);
                          puVar37 = PTR_DAT_0127d140;
                          *(undefined4 *)PTR_DAT_0127d140 = uVar25;
                          cRam0141c65c = '\x01';
                        }
                        uStackY_254 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
                        ;
                        uStackY_250 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
                        ;
                        uStackY_24c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
                        ;
                        uStackY_258 = 0;
                        uStackY_230 = 0xffffffff;
                        UIPanelX::Destory(pUStackY_238,puVar37);
                        pvVar26 = (void *)pUStackY_238[1].m_Rect.m_XMin;
                        if (pvVar26 == (void *)0x0) {
LAB_00088a24:
                          if (pUStackY_238[1].m_Rect.m_YMin != 0.0) {
                            uStackY_230 = 0xffffffff;
                            func_0x00e97d5c(&uStackY_240,7);
                            uStackY_230 = 0xffffffff;
                            (*(code *)*puStackY_23c)(uStackY_240);
                          }
                          if (pUStackY_238[1].m_Rect.m_Width != 0.0) {
                            uStackY_230 = 0xffffffff;
                            func_0x00e97d5c(&uStackY_240,7);
                            uStackY_230 = 0xffffffff;
                            (*(code *)*puStackY_23c)(uStackY_240);
                          }
                          uVar10 = func_0x00e0bfa4(auStackY_234);
                          return (bool)uVar10;
                        }
                        uStackY_230 = 0xffffffff;
                        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_258,pvVar26)
                        ;
                        puStackY_26c = (undefined4 *)PTR_DAT_0127d140;
                        puStackY_270 = (undefined4 *)PTR_DAT_0127d18c;
                        while( true ) {
                          uStackY_230 = 3;
                          bVar51 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   MoveNext(&uStackY_258,(void *)*puStackY_26c);
                          if (!bVar51) break;
                          uStackY_230 = 4;
                          pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current(&uStackY_258,(void *)*puStackY_270);
                          if (pUVar18 != (UnityEngine_GUILayoutEntry *)0x0) {
                            uStackY_230 = 1;
                            func_0x00e97d5c(&uStackY_248,7);
                            uStackY_230 = 2;
                            (*(code *)*puStackY_244)(uStackY_248);
                          }
                        }
                        uStackY_268 = uStackY_258;
                        uStackY_264 = uStackY_254;
                        uStackY_260 = uStackY_250;
                        uStackY_25c = uStackY_24c;
                        uStackY_230 = 0xffffffff;
                        iVar32 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
                        if (iVar32 == 0) {
                          uStackY_230 = 0xffffffff;
                          func_0x00e899f0();
                          uStackY_230 = 0xffffffff;
                          func_0x00085808(0);
                        }
                        else {
                          uStackY_230 = 0xffffffff;
                          func_0x00e97d9c(&uStackY_240,0,*(undefined4 *)PTR_DAT_0127c314);
                          uStackY_230 = 0xffffffff;
                          (*(code *)*puStackY_23c)(uStackY_240);
                          if (pUStackY_238[1].m_Rect.m_XMin != 0.0) {
                            uStackY_230 = 0xffffffff;
                            func_0x00e97d5c(&uStackY_240,0x17);
                            uStackY_230 = 0xffffffff;
                            (*(code *)*puStackY_23c)(uStackY_240);
                            goto LAB_00088a24;
                          }
                        }
                        uStackY_230 = 0xffffffff;
                        func_0x00e899f0();
                        uStackY_230 = 0xffffffff;
                        func_0x00e0bfa0();
                        return SUB41(*(undefined4 *)(extraout_r2_01 + 0x11c),0);
                      }
                      uStackY_160 = 0xffffffff;
                      func_0x00e97d5c(&uStackY_170,0x2b);
                      uStackY_160 = 0xffffffff;
                      iStackY_168 = (*(code *)*puStackY_16c)(uStackY_170);
                      if (iStackY_168 == 0) {
                        uStackY_160 = 8;
                        func_0x00e899f0();
                      }
                      else {
                        puStackY_18c = (undefined4 *)PTR_DAT_0127c754;
                        puStackY_190 = (undefined4 *)PTR_DAT_0127d398;
                      }
                      while( true ) {
                        uStackY_160 = 9;
                        func_0x00e97d9c(&uStackY_178,1,*puStackY_18c,iStackY_168);
                        uStackY_160 = 10;
                        iVar32 = (*(code *)*puStackY_174)(uStackY_178);
                        puVar37 = PTR_DAT_0127c314;
                        if (iVar32 == 0) break;
                        uStackY_160 = 1;
                        func_0x00e97d9c(&uStackY_188,0,*puStackY_18c,iStackY_168);
                        uStackY_160 = 2;
                        uVar25 = (*(code *)*puStackY_184)(uStackY_188);
                        uStackY_160 = 3;
                        pUVar35 = (UIControl *)func_0x0008a690(uVar25,*puStackY_190);
                        if (pUVar35 == (UIControl *)0x0) {
                          uStackY_160 = 4;
                          func_0x00e899f0();
                          pUVar35 = extraout_r2_00;
                        }
                        uStackY_160 = 5;
                        pUStackY_194 = pUVar35;
                        bVar51 = UIControl::get_Visible(pUVar35,(void *)0x0);
                        if (bVar51) {
                          uStackY_160 = 6;
                          func_0x00e97d5c(&uStackY_180,5,pUStackY_194);
                          uStackY_160 = 7;
                          (*(code *)*puStackY_17c)(uStackY_180);
                        }
                      }
                      uStackY_160 = 0xffffffff;
                      iVar32 = func_0x00e91ac4(iStackY_168,*(undefined4 *)PTR_DAT_0127c314);
                      if (iVar32 != 0) {
                        uStackY_160 = 0xffffffff;
                        func_0x00e97d9c(&uStackY_170,0,*(undefined4 *)puVar37);
                        uStackY_160 = 0xffffffff;
                        (*(code *)*puStackY_16c)(uStackY_170);
                      }
                    }
                    uVar10 = func_0x00e0bfa4(auStackY_164);
                    return (bool)uVar10;
                  }
                  goto LAB_001fdb3e;
                }
              }
            }
          }
        }
      }
      else if (pNVar43 == (NavigationMenuUI *)__this_02->sensitivitySlider) {
        uVar57 = FPToFixed(auVar54._0_8_,0,0,3,0x20);
        __this_02->sensitivity = (byte)uVar57;
        pUVar41 = __this_02->userState;
        if (pUVar41 != (UserState *)0x0) {
          pUVar41-><TouchInputSensitivity>k__BackingField = (int)uVar57;
          return SUB41(pUVar41,0);
        }
      }
      else if (pNVar43 == (NavigationMenuUI *)__this_02->confirmBtn) {
        pNVar42 = (NavigationMenuUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar37 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pNVar42 != (NavigationMenuUI *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pNVar42,
                     (System_String *)**(undefined4 **)(*(int *)puVar37 + 0x50),(void *)0x0);
          pNVar42 = (NavigationMenuUI *)__this_02->stateMgr;
          if (pNVar42 != (NavigationMenuUI *)0x0) {
            iVar32 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pNVar42,(void *)0x0);
            in_stack_ffffff68 = in_stack_ffffff68 & 0xffffffff00000000;
            UIStateManager::FrGoToPhase
                      ((UIStateManager *)pNVar42,iVar32,false,false,false,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar33 != (GameApp *)0x0) {
              if (cRam0141d78c == '\0') {
                uVar25 = func_0x00e8e7f8(1,0);
                *(undefined4 *)PTR_DAT_0127c380 = uVar25;
                uVar25 = func_0x00e8e7f8(0x155);
                *(undefined4 *)PTR_DAT_0127d7f0 = uVar25;
                uVar25 = func_0x00e8e7f8(0x265);
                *(undefined4 *)PTR_DAT_0127ddf4 = uVar25;
                uVar25 = func_0x00e8e7f8(0x132);
                *(undefined4 *)PTR_DAT_0127ca38 = uVar25;
                uVar25 = func_0x00e8f1d0(0x8f);
                *(undefined4 *)PTR_DAT_0127c93c = uVar25;
                uVar25 = func_0x00e8f1d0(0x2a9);
                *(undefined4 *)PTR_DAT_0127e078 = uVar25;
                uVar25 = func_0x00e8f1d0(0x2aa);
                *(undefined4 *)PTR_DAT_0127e07c = uVar25;
                uVar25 = func_0x00e8f1d0(0x2ab);
                cRam0141d78c = '\x01';
                *(undefined4 *)PTR_DAT_0127e080 = uVar25;
              }
              if (pGVar33->userState != (UserState *)0x0) {
                if (pGVar33->userState->bInit == false) {
                  return false;
                }
                pSVar19 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
                puVar37 = PTR_DAT_0127c380;
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar6 = PTR_DAT_0127c93c;
                pSVar19 = System.String::Concat
                                    ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127c93c,
                                     (void *)0x0);
                iVar32 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                if (iVar32 == 0xb) {
                  pSVar19 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0)
                  ;
                  iVar32 = *(int *)puVar37;
                  if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar19 = System.String::Concat
                                      ((void *)0x0,pSVar19,*(System_String **)puVar6,(void *)0x0);
                }
                bVar51 = System.IO.Directory::Exists((void *)0x0,pSVar19,(void *)0x0);
                if (!bVar51) {
                  System.IO.Directory::CreateDirectory((void *)0x0,pSVar19,(void *)0x0);
                }
                pSVar20 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0)
                ;
                System.IO.MemoryStream::_ctor(pSVar20,(void *)0x0);
                __this_00 = (System_IO_BinaryWriter *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
                System.IO.BinaryWriter::_ctor(__this_00,(System_IO_Stream *)pSVar20,(void *)0x0);
                if ((pGVar33->userState != (UserState *)0x0) &&
                   (UserState::SaveData(pGVar33->userState,__this_00,(void *)0x0),
                   pSVar20 != (System_IO_MemoryStream *)0x0)) {
                  func_0x00e97d5c(auStackY_ee + 0x76,0x1c,pSVar20);
                  pvVar26 = (void *)(*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff88 >> 0x20))
                                              ((int)in_stack_ffffff88);
                  func_0x00e97d5c(auStackY_ee + 0x76,0xc,pSVar20);
                  (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff88 >> 0x20))
                            ((int)in_stack_ffffff88);
                  if (__this_00 != (System_IO_BinaryWriter *)0x0) {
                    func_0x00e97d5c(auStackY_ee + 0x76,5,__this_00);
                    (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff88 >> 0x20))
                              ((int)in_stack_ffffff88);
                    iVar32 = 0;
                    if (pGVar33->userState != (UserState *)0x0) {
                      pvVar26 = UserState::CryptBuffer(pGVar33->userState,pvVar26,(void *)0x0);
                      iVar21 = *(int *)puVar37;
                      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar22 = System.String::Concat
                                          ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127e078,
                                           (void *)0x0);
                      pSVar23 = System.IO.File::Open((void *)0x0,pSVar22,2,(void *)0x0);
                      if (pvVar26 != (void *)0x0 && pSVar23 != (System_IO_FileStream *)0x0) {
                        uVar25 = *(undefined4 *)((int)pvVar26 + 0xc);
                        func_0x00e97d5c(auStackY_ee + 0x76,0x14,pSVar23);
                        (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff88 >> 0x20))
                                  ((int)in_stack_ffffff88,pvVar26,0,uVar25);
                        func_0x00e97d5c(auStackY_ee + 0x76,0xf,pSVar23);
                        (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff88 >> 0x20))
                                  ((int)in_stack_ffffff88);
                        func_0x00e97d5c(auStackY_ee + 0x76,0xc,pSVar23);
                        (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff88 >> 0x20))
                                  ((int)in_stack_ffffff88);
                        uVar25 = *(undefined4 *)((int)pvVar26 + 0xc);
                        uVar44 = *(undefined4 *)PTR_DAT_0127ca38;
                        func_0x00e87108(uVar44);
                        pvVar38 = (void *)func_0x00e860a0(uVar44,uVar25);
                        func_0x00e97d5c(auStackY_ee + 0x76,9,pvVar26);
                        (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff88 >> 0x20))
                                  ((int)in_stack_ffffff88,pvVar38,0);
                        if (*(UserState **)(iVar32 + 0x1c) != (UserState *)0x0) {
                          pvVar26 = UserState::CryptMD5Buffer
                                              (*(UserState **)(iVar32 + 0x1c),pvVar38,(void *)0x0);
                          pSVar19 = System.String::Concat
                                              ((void *)0x0,pSVar19,
                                               *(System_String **)PTR_DAT_0127e07c,(void *)0x0);
                          pSVar23 = System.IO.File::Open((void *)0x0,pSVar19,2,(void *)0x0);
                          if (pvVar26 != (void *)0x0 && pSVar23 != (System_IO_FileStream *)0x0) {
                            uVar25 = *(undefined4 *)((int)pvVar26 + 0xc);
                            func_0x00e97d5c(auStackY_ee + 0x76,0x14,pSVar23);
                            (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff88 >> 0x20))
                                      ((int)in_stack_ffffff88,pvVar26,0,uVar25);
                            func_0x00e97d5c(auStackY_ee + 0x76,0xf,pSVar23);
                            (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff88 >> 0x20))
                                      ((int)in_stack_ffffff88);
                            func_0x00e97d5c(auStackY_ee + 0x76,0xc,pSVar23);
                            (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff88 >> 0x20))
                                      ((int)in_stack_ffffff88);
                            UnityEngine.Debug::Log
                                      ((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                            return (bool)extraout_r0;
                          }
                        }
                      }
                    }
                  }
                }
              }
              pGVar33 = (GameApp *)func_0x00e899f0();
              cVar8 = cRam0141d790;
              __Unwind_SjLj_Register(auStackY_ee + -0x26);
              if (cVar8 == '\0') {
                uVar25 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar25;
                uVar25 = func_0x00e8e7f8(0x155);
                *(undefined4 *)PTR_DAT_0127d7f0 = uVar25;
                uVar25 = func_0x00e8e7f8(0x156);
                *(undefined4 *)PTR_DAT_0127d680 = uVar25;
                uVar25 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar25;
                uVar25 = func_0x00e8f1d0(0x8f);
                *(undefined4 *)PTR_DAT_0127c93c = uVar25;
                uVar25 = func_0x00e8f1d0(0x2a9);
                *(undefined4 *)PTR_DAT_0127e078 = uVar25;
                uVar25 = func_0x00e8f1d0(0x2aa);
                *(undefined4 *)PTR_DAT_0127e07c = uVar25;
                uVar25 = func_0x00e8f1d0(0x2ac);
                *(undefined4 *)PTR_DAT_0127e084 = uVar25;
                uVar25 = func_0x00e8f1d0(0x2ad);
                *(undefined4 *)PTR_DAT_0127e088 = uVar25;
                uVar25 = func_0x00e8f1d0(0x2ae);
                *(undefined4 *)PTR_DAT_0127e08c = uVar25;
                uVar25 = func_0x00e8f1d0(0x2af);
                cRam0141d790 = '\x01';
                *(undefined4 *)PTR_DAT_0127e090 = uVar25;
              }
              pSVar19 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
              puVar37 = PTR_DAT_0127c380;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar6 = PTR_DAT_0127c93c;
              pSVar19 = System.String::Concat
                                  ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127c93c,
                                   (void *)0x0);
              iVar32 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              if (iVar32 == 0xb) {
                pSVar19 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
                if (((*(byte *)(*(int *)puVar37 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar37 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar19 = System.String::Concat
                                    ((void *)0x0,pSVar19,*(System_String **)puVar6,(void *)0x0);
              }
              if (((*(byte *)(*(int *)puVar37 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar37 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar6 = PTR_DAT_0127e078;
              pSVar22 = System.String::Concat
                                  ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127e078,
                                   (void *)0x0);
              bVar51 = System.IO.File::Exists((void *)0x0,pSVar22,(void *)0x0);
              if (bVar51) {
                if (((*(byte *)(*(int *)puVar37 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar37 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar7 = PTR_DAT_0127e07c;
                pSVar22 = System.String::Concat
                                    ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127e07c,
                                     (void *)0x0);
                bVar51 = System.IO.File::Exists((void *)0x0,pSVar22,(void *)0x0);
                if (bVar51) {
                  if (((*(byte *)(*(int *)puVar37 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar37 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar22 = System.String::Concat
                                      ((void *)0x0,pSVar19,*(System_String **)puVar6,(void *)0x0);
                  pSVar23 = System.IO.File::Open((void *)0x0,pSVar22,3,(void *)0x0);
                  pSVar19 = System.String::Concat
                                      ((void *)0x0,pSVar19,*(System_String **)puVar7,(void *)0x0);
                  stream = System.IO.File::Open((void *)0x0,pSVar19,3,(void *)0x0);
                  if (pGVar33->userState != (UserState *)0x0) {
                    pvVar26 = UserState::GetBytesFromStream
                                        (pGVar33->userState,(System_IO_Stream *)pSVar23,(void *)0x0)
                    ;
                    if (pGVar33->userState == (UserState *)0x0) {
LAB_001599f6:
                      func_0x00e899f0();
                    }
                    else {
                      pvVar38 = UserState::GetBytesFromStream
                                          (pGVar33->userState,(System_IO_Stream *)stream,(void *)0x0
                                          );
                      if (pGVar33->userState != (UserState *)0x0) {
                        bVar51 = UserState::VerifyMD5
                                           (pGVar33->userState,pvVar26,pvVar38,(void *)0x0);
                        if (!bVar51) {
                          uVar10 = 2;
                          goto LAB_0015990c;
                        }
                        if (pGVar33->userState != (UserState *)0x0) {
                          pvVar26 = UserState::DecryptBuffer(pGVar33->userState,pvVar26,(void *)0x0)
                          ;
                          if (pSVar23 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
                          func_0x00e97d5c(&uStackY_134,0xc,pSVar23);
                          (*(code *)*in_stack_fffffed0)(uStackY_134);
                          if (stream != (System_IO_FileStream *)0x0) {
                            func_0x00e97d5c(&uStackY_134,0xc,stream);
                            (*(code *)*in_stack_fffffed0)(uStackY_134);
                            pSVar20 = (System_IO_MemoryStream *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                            System.IO.MemoryStream::_ctor(pSVar20,pvVar26,(void *)0x0);
                            __this_01 = (System_IO_BinaryReader *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
                            System.IO.BinaryReader::_ctor
                                      (__this_01,(System_IO_Stream *)pSVar20,(void *)0x0);
                            UnityEngine.Debug::Log
                                      ((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0);
                            pUVar41 = pGVar33->userState;
                            if (pUVar41 == (UserState *)0x0) {
                              pUVar41 = (UserState *)func_0x00e899f0();
                            }
                            pSStackY_138 = UserState::LoadData(pUVar41,__this_01,(void *)0x0);
                            UnityEngine.Debug::Log
                                      ((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0);
                            pSVar19 = pSStackY_138;
                            if (__this_01 != (System_IO_BinaryReader *)0x0) {
                              func_0x00e97d5c(&uStackY_134,6,__this_01);
                              (*(code *)*in_stack_fffffed0)(uStackY_134);
                              if (pSVar20 == (System_IO_MemoryStream *)0x0) goto LAB_00159a00;
                              func_0x00e97d5c(&uStackY_134,0xc,pSVar20);
                              (*(code *)*in_stack_fffffed0)(uStackY_134);
                              if (pGVar33->userState != (UserState *)0x0 &&
                                  pSVar19 != (System_String *)0x0) {
                                uVar10 = 0;
                                bVar51 = System.String::Equals
                                                   (pSVar19,pGVar33->userState->version,(void *)0x0)
                                ;
                                if (!bVar51) {
                                  uVar10 = 0;
                                  UnityEngine.Debug::Log
                                            ((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                                  GameApp::Save(pGVar33,method_00);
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
                  func_0x0014db34(puStackY_13c);
                  __Unwind_SjLj_Resume();
                  return (bool)(char)(extraout_r2_02 << 4);
                }
              }
              uVar10 = 3;
LAB_0015990c:
              __Unwind_SjLj_Unregister(auStackY_ee + -0x26);
              return (bool)uVar10;
            }
          }
        }
      }
      else {
        pvVar38 = __this_02->categoryBtn;
        pNVar42 = extraout_r3_02;
        if (pvVar38 != (void *)0x0) {
          pNVar42 = (NavigationMenuUI *)0x0;
          do {
            pNVar29 = *(NavigationMenuUI **)((int)pvVar38 + 0xc);
            if ((int)pNVar29 <= (int)pNVar42) goto LAB_001fd99e;
            if (pNVar29 <= pNVar42) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar26 = extraout_r2_05;
            }
            if (*(NavigationMenuUI **)((int)pvVar38 + (int)pNVar42 * 4 + 0x10) == pNVar43)
            goto LAB_001fdc6e;
            pvVar38 = __this_02->categoryBtn;
            pNVar42 = (NavigationMenuUI *)((int)&pNVar42->klass + 1);
          } while (pvVar38 != (void *)0x0);
        }
      }
    }
  }
LAB_001fdc6a:
  do {
    do {
      func_0x00e899f0();
      pvVar26 = extraout_r2_06;
LAB_001fdc6e:
      SetOption(__this_02,(byte)pNVar42,pvVar26);
      pvVar26 = __this_02->categoryBtn;
    } while (pvVar26 == (void *)0x0);
    pNVar42 = (NavigationMenuUI *)__this_02->selectCategoryImg;
    bVar11 = __this_02->curType;
    if (*(uint *)((int)pvVar26 + 0xc) <= (uint)bVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar26 = *(void **)((int)pvVar26 + (uint)bVar11 * 4 + 0x10);
  } while ((pvVar26 == (void *)0x0) ||
          (value = UIClickButton::get_Rect((UIClickButton *)(auStackY_ee + 0x5a),pvVar26),
          pNVar42 == (NavigationMenuUI *)0x0));
  UIImage::set_Rect((UIImage *)pNVar42,value,(void *)(in_stack_ffffff68 >> 0x20));
  pNVar29 = extraout_r0_03;
LAB_001fd99e:
  return SUB41(pNVar29,0);
}
