// StoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StoreUI__ClearDisCount (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x211fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::ClearDisCount(StoreUI *__this,void *method)

{
  void **ppvVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  System_String *pSVar9;
  GameApp *pGVar10;
  int iVar11;
  IAPUI *pIVar12;
  UnityEngine_GameObject *pUVar13;
  UnityEngine_GUILayoutEntry *pUVar14;
  UI3DFrame *__this_00;
  Weapon *pWVar15;
  Rank *pRVar16;
  undefined4 extraout_r0;
  AudioManager *pAVar17;
  UIStateManager *__this_01;
  PlayerSkill *pPVar18;
  Armor *src;
  Armor *dst;
  WeaponUpgrade *pWVar19;
  void *pvVar20;
  UIManager *pUVar21;
  UserState *pUVar22;
  float extraout_r0_00;
  UIScroller *__this_02;
  int iVar23;
  int iVar24;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *method_03;
  void *method_04;
  void *extraout_r1_00;
  int extraout_r2;
  UserState *pUVar25;
  void *extraout_r2_00;
  void *method_05;
  int extraout_r2_01;
  void *method_06;
  void *method_07;
  void *extraout_r2_02;
  void *method_08;
  System_String *format;
  Weapon *extraout_r3;
  void *method_09;
  void *method_10;
  void *method_11;
  UserState *pUVar26;
  UserState *__this_03;
  UserState *pUVar27;
  undefined8 uVar28;
  UnityEngine_Rect value;
  undefined8 uVar29;
  System_DateTime __this_04;
  undefined1 auStackY_1c0 [128];
  void *in_stack_fffffec0;
  Weapon *pWStack_118;
  Weapon *pWStack_114;
  undefined1 auStack_110 [32];
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 *puStack_dc;
  UserState *pUStack_d8;
  undefined1 auStack_d4 [4];
  UserState *pUStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int **ppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int *piStack_40;
  undefined4 uStack_3c;
  void *in_stack_ffffffc8;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  StoreUI *pSStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  if (cRam0141e63c == '\0') {
    uVar8 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar8;
    uVar8 = func_0x00e8f1d0(0x492);
    *(undefined4 *)PTR_DAT_0127f030 = uVar8;
    cRam0141e63c = '\x01';
  }
  if (__this->userState != (UserState *)0x0) {
    UserState::SetDiscountStatus(__this->userState,0,(void *)0x0);
    if (__this->userState != (UserState *)0x0) {
      UserState::SetDiscountTime(__this->userState,*(System_String **)PTR_DAT_0127e640,(void *)0x0);
      if (__this->userState != (UserState *)0x0) {
        UserState::SetShowNotify(__this->userState,0,(void *)0x0);
        if (__this->userState != (UserState *)0x0) {
          UserState::SetDiscountWeapon(__this->userState,-1,(void *)0x0);
          if (__this->userState != (UserState *)0x0) {
            UserState::SetGameTime(__this->userState,0,(void *)0x0);
            if (__this->userState != (UserState *)0x0) {
              UserState::SetUseMithril(__this->userState,0,(void *)0x0);
              iVar23 = *(int *)PTR_DAT_0127f030;
              if (cRam01424638 == '\0') {
                uVar8 = func_0x00e8f1d0(0x7c5,iVar23,0);
                *(undefined4 *)PTR_DAT_01283fd8 = uVar8;
                cRam01424638 = '\x01';
              }
              if (iVar23 == 0) {
                uVar8 = *(undefined4 *)PTR_DAT_01283fd8;
              }
              else {
                func_0x00e97d5c(&iStack_18,3,iVar23);
                uVar8 = (*(code *)*uStack_14)(iStack_18);
              }
              if (pcRam014249d8 == (code *)0x0) {
                pcRam014249d8 =
                     (code *)func_0x00e8c184(
                                            "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                            );
              }
              (*pcRam014249d8)(0,uVar8,0);
              return;
            }
          }
        }
      }
    }
  }
  iVar23 = func_0x00e899f0();
  uStack_14 = (undefined4 *)0x21607b;
  uStack_1c = 0x141e63c;
  pSStack_20 = __this;
  iStack_18 = (int)register0x00000054 + -8;
  if (cRam0141e644 == '\0') {
    uVar8 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar8;
    uVar8 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar8;
    cRam0141e644 = '\x01';
  }
  uStack_2c = 0;
  uStack_24 = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
  pUVar26 = *(UserState **)(iVar23 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now
            ((System_DateTime *)((int)register0x00000054 + -0x38),(void *)0x0,(void *)0x0);
  __this_04.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
  __this_04.ticks._ticks._0_4_ = &uStack_2c;
  __this_04.kind = 0;
  pSVar9 = System.DateTime::ToString(__this_04,format,in_stack_ffffffc8);
  if (pUVar26 != (UserState *)0x0) {
    UserState::SetShowMovieDate(pUVar26,pSVar9,(void *)0x0);
    if (*(UserState **)(iVar23 + 0xc) != (UserState *)0x0) {
      UserState::AddShowMovieTime(*(UserState **)(iVar23 + 0xc),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 != (GameApp *)0x0) {
        GameApp::Save(pGVar10,(void *)0x0);
        return;
      }
    }
  }
  uVar29 = func_0x00e899f0();
  __this_03 = (UserState *)((ulonglong)uVar29 >> 0x20);
  pUStack_d8 = (UserState *)uVar29;
  uStack_3c = 0x2161a9;
  ppiStack_b4 = &piStack_40;
  puStack_ac = auStackY_1c0 + 0x80;
  pUVar26 = (UserState *)0x141e648;
  pUVar27 = (UserState *)(uint)bRam0141e648;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_0125b2a8;
  puStack_b0 = &UNK_00216699;
  piStack_40 = &iStack_18;
  __Unwind_SjLj_Register(auStack_d4);
  if (pUVar27 == (UserState *)0x0) {
    pUVar27 = (UserState *)0xffffffff;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x399);
    *(undefined4 *)PTR_DAT_0127ece4 = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x39a);
    *(undefined4 *)PTR_DAT_0127d1cc = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e864(0x800001da);
    *(undefined4 *)PTR_DAT_0127d2a0 = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e864(0x800001db);
    *(undefined4 *)PTR_DAT_0127d180 = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e864(0x800001dc);
    *(undefined4 *)PTR_DAT_0127d134 = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x4fe);
    *(undefined4 *)PTR_DAT_0127f1d0 = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x4ff);
    *(undefined4 *)PTR_DAT_0127f1d4 = uVar8;
    pUStack_d0 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x4c0);
    bRam0141e648 = 1;
    *(undefined4 *)PTR_DAT_0127f0dc = uVar8;
  }
  puVar5 = PTR_DAT_0127f0c8;
  pUVar22 = (UserState *)PTR_DAT_0127e7f0;
  puVar4 = PTR_DAT_0127ccd8;
  puVar3 = PTR_DAT_0127cb44;
  puVar2 = PTR_DAT_0127c910;
  fStack_ec = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_e8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_e4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_f0 = 0.0;
  iVar23 = extraout_r2;
  pWVar15 = extraout_r3;
  if (__this_03 == (UserState *)pUStack_d8->usemithrils) {
    pUVar27 = (UserState *)0xffffffff;
    __this_03 = pUStack_d8->version;
    pUStack_d0 = (UserState *)0xffffffff;
    pUVar26 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
    pUStack_d0 = (UserState *)0xffffffff;
    AdsUI::_ctor((AdsUI *)pUVar26,(UIStateManager *)__this_03,method_05);
    pUStack_d8->discounttime = pUVar26;
    if (pUVar26 == (UserState *)0x0) goto LAB_00217c24;
    pUStack_d0 = (UserState *)0xffffffff;
    AdsUI::Create((AdsUI *)pUVar26,method_01);
    pUVar22 = pUStack_d8;
    pvVar20 = pUStack_d8->version;
    iVar11 = extraout_r2_01;
    if (pvVar20 != (void *)0x0) {
      iVar11 = *(int *)((int)pvVar20 + 0x28);
    }
    if (pvVar20 != (void *)0x0 && iVar11 != 0) {
      __this_03 = (UserState *)0xffffffff;
      pvVar20 = pUStack_d8->discounttime;
      pUStack_d0 = (UserState *)0xffffffff;
      func_0x00e97d5c(&fStack_e0,6);
      pUStack_d0 = (UserState *)0xffffffff;
      (*(code *)*puStack_dc)(fStack_e0,pvVar20);
      if (pUVar22->discounttime != (void *)0x0) {
        pUStack_d0 = (UserState *)0xffffffff;
        func_0x00e97d5c(&fStack_e0,0xe);
        pUStack_d0 = (UserState *)0xffffffff;
        (*(code *)*puStack_dc)(fStack_e0);
        goto LAB_00217950;
      }
      goto LAB_00217c30;
    }
    goto LAB_00217c1a;
  }
  if (__this_03 == pUStack_d8->advertVersion) {
    if (pUStack_d8->mithril == (UI3DFrame *)0x0) goto LAB_00217c1a;
    pUVar26 = (UserState *)0xffffffff;
    pUStack_d0 = (UserState *)0xffffffff;
    pUVar13 = UI3DFrame::GetModel(pUStack_d8->mithril,(void *)0x0);
    if (pUVar13 != (UnityEngine_GameObject *)0x0) {
      pUStack_d0 = (UserState *)0xffffffff;
      UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
      if (pUStack_d8->succSoloBoss != (UnityEngine_GameObject *)0x0) {
        pUVar26 = (UserState *)0xffffffff;
        pUStack_d0 = (UserState *)0xffffffff;
        UnityEngine.GameObject::SetActiveRecursively(pUStack_d8->succSoloBoss,false,(void *)0x0);
        if (pUStack_d8->exp == 0) goto LAB_00217c2a;
        pvVar20 = *(void **)(pUStack_d8->exp + 0x3c);
        if (pvVar20 != (void *)0x0) {
          pUStack_d0 = (UserState *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&fStack_f0,pvVar20);
          puVar3 = PTR_DAT_0127d180;
          puVar2 = PTR_DAT_0127d134;
          while( true ) {
            pUStack_d0 = (UserState *)0x6;
            bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&fStack_f0,*(void **)puVar2);
            if (!bVar6) break;
            pUStack_d0 = (UserState *)0x7;
            pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&fStack_f0,*(void **)puVar3);
            if (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0) {
              pUStack_d0 = (UserState *)0x1;
              pUVar14 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
            }
            __this_00 = (UI3DFrame *)pUVar14[1].maxWidth;
            if (__this_00 == (UI3DFrame *)0x0) {
              pUStack_d0 = (UserState *)0x2;
              __this_00 = (UI3DFrame *)func_0x00e899f0();
            }
            pUStack_d0 = (UserState *)0x3;
            pUVar13 = UI3DFrame::GetModel(__this_00,(void *)0x0);
            if (pUVar13 == (UnityEngine_GameObject *)0x0) {
              pUStack_d0 = (UserState *)0x4;
              pUVar13 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            pUStack_d0 = (UserState *)0x5;
            UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
          }
          iVar23 = 0;
          __this_03 = (UserState *)0x1;
          pUVar27 = (UserState *)0xffffffff;
          auStack_110._16_4_ = fStack_f0;
          auStack_110._20_4_ = fStack_ec;
          auStack_110._24_4_ = fStack_e8;
          auStack_110._28_4_ = fStack_e4;
          pUStack_d0 = (UserState *)0xffffffff;
          iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1cc);
          if (iVar11 == 0) goto LAB_00217c24;
          pUStack_d0 = (UserState *)0xffffffff;
          func_0x00e97d9c(&fStack_e0,0,*(undefined4 *)PTR_DAT_0127c314);
          pUStack_d0 = (UserState *)0xffffffff;
          (*(code *)*puStack_dc)(fStack_e0);
          pUVar26 = (UserState *)0x1;
          if (pUStack_d8->version != (void *)0x0) {
            pUStack_d0 = (UserState *)0xffffffff;
            func_0x00e97d5c(&fStack_e0,7);
            pUStack_d0 = (UserState *)0xffffffff;
            (*(code *)*puStack_dc)(fStack_e0);
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              pUStack_d0 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            pUStack_d0 = (UserState *)0xffffffff;
            UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
            goto LAB_00217950;
          }
        }
      }
      goto LAB_00217c1a;
    }
  }
  else {
    if (__this_03 != pUStack_d8->displayVersion) {
      uVar29 = CONCAT44(extraout_r3,extraout_r3);
      if (__this_03 == pUStack_d8->cash) {
        if ((extraout_r2 != 1) ||
           (uVar28 = FixedToFP((ulonglong)
                               CONCAT14(pUStack_d8->subStageIdx,(uint)pUStack_d8->subStageIdx),0,1,0
                               ,0x20), (float)uVar28 == (float)extraout_r3)) goto LAB_00217950;
        pUVar26 = *(UserState **)&pUStack_d8->bFirstLunchApp;
        pUVar27 = *(UserState **)((int)&pUStack_d8->bossDate + 4);
        if (pUVar27 != (UserState *)0x0) {
          uVar29 = FPToFixed(uVar29,0,0,3,0x20);
          __this_03 = (UserState *)uVar29;
          if (pUVar27->serverVersion <= __this_03) {
            iVar23 = -1;
            pUStack_d0 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_d0 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          ppvVar1 = &pUVar27->advertVersion;
          if (ppvVar1[(int)__this_03] != (void *)0x0) {
            pUVar27 = (UserState *)0xffffffff;
            pUStack_d0 = (UserState *)0xffffffff;
            value = UIImage::get_Rect((UIImage *)auStack_110,ppvVar1[(int)__this_03]);
            if (pUVar26 == (UserState *)0x0) goto LAB_00217c24;
            pUStack_d0 = (UserState *)0xffffffff;
            UIImage::set_Rect((UIImage *)pUVar26,value,(void *)auStack_110._0_4_);
            pUStack_d8->netStageIdx = (byte)uVar29;
            pWVar15 = (Weapon *)auStack_110._12_4_;
            if ((UISliderAvatar *)pUStack_d8->exp == (UISliderAvatar *)0x0) goto LAB_00217c1a;
            pUStack_d0 = (UserState *)0xffffffff;
            UISliderAvatar::SetState((UISliderAvatar *)pUStack_d8->exp,2,(void *)0x0);
            pUStack_d0 = (UserState *)0xffffffff;
            pAVar17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            __this_03 = (UserState *)PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              pUStack_d0 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            pUVar26 = (UserState *)0x0;
            if (pAVar17 == (AudioManager *)0x0) goto LAB_00217c1a;
            pSVar9 = *(System_String **)(*(int *)(*(int *)__this_03 + 0x50) + 0x14);
LAB_00217942:
            pUStack_d0 = (UserState *)0xffffffff;
            AudioManager::PlaySound(pAVar17,pSVar9,(void *)0x0);
            goto LAB_00217950;
          }
        }
        goto LAB_00217c1a;
      }
      if (__this_03 != (UserState *)pUStack_d8->exp) {
        if (__this_03 != pUStack_d8->succCoopBoss) {
          if (__this_03 == (UserState *)pUStack_d8->musicVolume) {
            pUStack_d0 = (UserState *)0xffffffff;
            pAVar17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            __this_03 = (UserState *)PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              pUStack_d0 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            pUVar26 = (UserState *)0x0;
            if (pAVar17 != (AudioManager *)0x0) {
              iVar11 = *(int *)__this_03;
              __this_03 = (UserState *)0xffffffff;
              pUStack_d0 = (UserState *)0xffffffff;
              AudioManager::PlaySound
                        (pAVar17,(System_String *)**(undefined4 **)(iVar11 + 0x50),(void *)0x0);
              __this_01 = pUStack_d8->version;
              if (__this_01 != (UIStateManager *)0x0) {
                iVar23 = 10;
                goto LAB_00216d48;
              }
              goto LAB_00217c30;
            }
            goto LAB_00217c1a;
          }
          if (__this_03 == *(UserState **)&pUStack_d8->bPlayMusic) {
            pUStack_d0 = (UserState *)0xffffffff;
            pUVar26 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
            __this_03 = (UserState *)PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              pUStack_d0 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            if (pUVar26 == (UserState *)0x0) goto LAB_00217c1a;
            iVar11 = *(int *)__this_03;
            __this_03 = (UserState *)0xffffffff;
            pUStack_d0 = (UserState *)0xffffffff;
            AudioManager::PlaySound
                      ((AudioManager *)pUVar26,(System_String *)**(undefined4 **)(iVar11 + 0x50),
                       (void *)0x0);
            if (pUStack_d8->version == (void *)0x0) goto LAB_00217c30;
            pUVar21 = *(UIManager **)((int)pUStack_d8->version + 0x24);
            if (pUVar21 == (UIManager *)0x0) goto LAB_00217c1a;
            pUVar26 = (UserState *)0xffffffff;
            pUStack_d0 = (UserState *)0xffffffff;
            UIManager::SetEnable(pUVar21,false,(void *)0x0);
            if ((RefuelUI *)pUStack_d8->storageInfo == (RefuelUI *)0x0) goto LAB_00217c2a;
            pUStack_d0 = (UserState *)0xffffffff;
            RefuelUI::Init((RefuelUI *)pUStack_d8->storageInfo,method_02);
            pWVar15 = extraout_r3;
            if (pUStack_d8->storageInfo == 0) goto LAB_00217c1a;
LAB_002172a0:
            uVar8 = 0xe;
          }
          else {
            if (__this_03 == (UserState *)pUStack_d8->soundVolume) {
              pUStack_d0 = (UserState *)0xffffffff;
              pUVar26 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
              __this_03 = (UserState *)PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                pUStack_d0 = (UserState *)0xffffffff;
                func_0x00e97f1c();
              }
              if (pUVar26 == (UserState *)0x0) goto LAB_00217c1a;
              iVar11 = *(int *)__this_03;
              __this_03 = (UserState *)0xffffffff;
              pUStack_d0 = (UserState *)0xffffffff;
              AudioManager::PlaySound
                        ((AudioManager *)pUVar26,(System_String *)**(undefined4 **)(iVar11 + 0x50),
                         (void *)0x0);
              pIVar12 = (IAPUI *)pUStack_d8->rewardNumber;
              pvVar20 = extraout_r1;
              pUVar22 = pUVar27;
              if (pIVar12 == (IAPUI *)0x0) goto LAB_00217c30;
LAB_00217278:
              pUStack_d0 = (UserState *)0xffffffff;
              IAPUI::Create(pIVar12,pvVar20);
              pIVar12 = (IAPUI *)pUStack_d8->rewardNumber;
              pUVar27 = pUVar22;
              if (pIVar12 == (IAPUI *)0x0) goto LAB_00217c1a;
              iVar11 = 0;
              pvVar20 = extraout_r2_02;
LAB_00217290:
              pUStack_d0 = (UserState *)0xffffffff;
              pUVar26 = (UserState *)0xffffffff;
              IAPUI::SetSelection(pIVar12,iVar11,pvVar20);
              if (pUStack_d8->rewardNumber == 0) goto LAB_00217c2a;
              goto LAB_002172a0;
            }
            pUVar25 = (UserState *)pUStack_d8->storageInfo;
            if (__this_03 == pUVar25) {
              if (extraout_r2 == 0) {
                pUVar22 = pUStack_d8;
                if (pUVar25 != (UserState *)0x0) {
                  pUVar22 = pUStack_d8->serverVersion;
                }
                if (pUVar25 != (UserState *)0x0 && pUVar22 != (UserState *)0x0) {
                  __this_03 = (UserState *)0xffffffff;
                  pUStack_d0 = (UserState *)0xffffffff;
                  UserState::Buy(pUVar22,(int)pUVar25->bossDate,(void *)0x0);
                  pUVar26 = pUStack_d8->serverVersion;
                  if (pUVar26 == (UserState *)0x0) goto LAB_00217c30;
                  pUStack_d0 = (UserState *)0xffffffff;
                  iVar11 = UserState::get_Enegy(pUVar26,(void *)0x0);
                  if (pUStack_d8->storageInfo != 0) {
                    __this_03 = (UserState *)0xffffffff;
                    pUStack_d0 = (UserState *)0xffffffff;
                    UserState::set_Enegy
                              (pUVar26,*(int *)(pUStack_d8->storageInfo + 0x74) + iVar11,(void *)0x0
                              );
                    if (pUStack_d8->storageInfo == 0) goto LAB_00217c30;
                    pUStack_d0 = (UserState *)0xffffffff;
                    func_0x00e97d5c(&fStack_e0,0xd);
                    pUStack_d0 = (UserState *)0xffffffff;
                    (*(code *)*puStack_dc)(fStack_e0);
                    pvVar20 = pUStack_d8->version;
                    pUVar21 = (UIManager *)0x0;
                    if (pvVar20 != (void *)0x0) {
                      pUVar21 = *(UIManager **)((int)pvVar20 + 0x24);
                    }
                    pWVar15 = extraout_r3;
                    if (pvVar20 != (void *)0x0 && pUVar21 != (UIManager *)0x0) {
                      pUVar26 = (UserState *)0xffffffff;
                      pUStack_d0 = (UserState *)0xffffffff;
                      UIManager::SetEnable(pUVar21,true,(void *)0x0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        pUStack_d0 = (UserState *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pUStack_d0 = (UserState *)0xffffffff;
                      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      pWVar15 = extraout_r3;
                      if (pGVar10 != (GameApp *)0x0) {
LAB_0021745c:
                        pUStack_d0 = (UserState *)0xffffffff;
                        GameApp::Save(pGVar10,(void *)0x0);
                        goto LAB_00217950;
                      }
                    }
                  }
                }
              }
              else if (pUVar25 != (UserState *)0x0) {
                pUVar26 = (UserState *)0xffffffff;
                pUStack_d0 = (UserState *)0xffffffff;
                func_0x00e97d5c(&fStack_e0,0xd);
                pUStack_d0 = (UserState *)0xffffffff;
                (*(code *)*puStack_dc)(fStack_e0);
                pvVar20 = pUStack_d8->version;
                if (pvVar20 != (void *)0x0) goto code_r0x002172e4;
                goto LAB_00217c2a;
              }
              goto LAB_00217c1a;
            }
            if (((__this_03 == pUStack_d8->syncMithrilLock) ||
                (__this_03 == *(UserState **)&pUStack_d8->showRewardMsg)) ||
               (pUVar25 = pUStack_d8->rewardAdsName, __this_03 != pUVar25)) goto LAB_00217950;
            if (pUVar25 == (UserState *)0x0) goto LAB_00217c1a;
            __this_03 = (UserState *)(uint)*(byte *)&pUVar25->stageState;
            iVar11 = *(int *)PTR_DAT_0127e7f0;
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              pUStack_d0 = (UserState *)0xffffffff;
              func_0x00e97f1c();
              iVar11 = *(int *)pUVar22;
            }
            iVar24 = *(int *)(iVar11 + 0x50);
            pUVar27 = pUVar22;
            if (__this_03 == (UserState *)(uint)*(byte *)(iVar24 + 2)) {
LAB_002164c0:
              if (extraout_r2 != 9) {
                if (extraout_r2 != 10) goto LAB_00217950;
                if (pUStack_d8->rewardAdsName != (void *)0x0) {
                  pUVar26 = (UserState *)0xffffffff;
                  pUStack_d0 = (UserState *)0xffffffff;
                  func_0x00e97d5c(&fStack_e0,0xd);
                  pUStack_d0 = (UserState *)0xffffffff;
                  (*(code *)*puStack_dc)(fStack_e0);
                  if ((IAPUI *)pUStack_d8->rewardNumber == (IAPUI *)0x0) goto LAB_00217c2a;
                  pUStack_d0 = (UserState *)0xffffffff;
                  IAPUI::Create((IAPUI *)pUStack_d8->rewardNumber,method_00);
                  pIVar12 = (IAPUI *)pUStack_d8->rewardNumber;
                  if (pIVar12 != (IAPUI *)0x0) {
                    iVar11 = 2;
                    pvVar20 = extraout_r2_00;
                    goto LAB_00217290;
                  }
                }
                goto LAB_00217c1a;
              }
            }
            else {
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                pUStack_d0 = (UserState *)0xffffffff;
                func_0x00e97f1c();
                iVar11 = *(int *)pUVar22;
                iVar24 = *(int *)(iVar11 + 0x50);
              }
              if (__this_03 == (UserState *)(uint)*(byte *)(iVar24 + 1)) goto LAB_002164c0;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                pUStack_d0 = (UserState *)0xffffffff;
                func_0x00e97f1c();
                iVar11 = *(int *)pUVar22;
                iVar24 = *(int *)(iVar11 + 0x50);
              }
              if (__this_03 == (UserState *)(uint)*(byte *)(iVar24 + 3)) {
                if (extraout_r2 != 9) {
                  if (extraout_r2 != 10) goto LAB_00217950;
                  if (pUStack_d8->rewardAdsName != (void *)0x0) {
                    pUVar26 = (UserState *)0xffffffff;
                    pUStack_d0 = (UserState *)0xffffffff;
                    func_0x00e97d5c(&fStack_e0,0xd);
                    pUStack_d0 = (UserState *)0xffffffff;
                    (*(code *)*puStack_dc)(fStack_e0);
                    pIVar12 = (IAPUI *)pUStack_d8->rewardNumber;
                    pvVar20 = extraout_r1_00;
                    if (pIVar12 != (IAPUI *)0x0) goto LAB_00217278;
                    goto LAB_00217c2a;
                  }
                  goto LAB_00217c1a;
                }
              }
              else {
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  pUStack_d0 = (UserState *)0xffffffff;
                  func_0x00e97f1c();
                  iVar11 = *(int *)pUVar22;
                  iVar24 = *(int *)(iVar11 + 0x50);
                }
                if (__this_03 != (UserState *)(uint)*(byte *)(iVar24 + 0x17)) {
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    pUStack_d0 = (UserState *)0xffffffff;
                    func_0x00e97f1c();
                    iVar11 = *(int *)pUVar22;
                    iVar24 = *(int *)(iVar11 + 0x50);
                  }
                  if (__this_03 != (UserState *)(uint)*(byte *)(iVar24 + 0x1a)) {
                    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                      pUStack_d0 = (UserState *)0xffffffff;
                      func_0x00e97f1c();
                      iVar11 = *(int *)pUVar22;
                      iVar24 = *(int *)(iVar11 + 0x50);
                    }
                    if (__this_03 != (UserState *)(uint)*(byte *)(iVar24 + 0x1c)) {
                      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                        pUStack_d0 = (UserState *)0xffffffff;
                        func_0x00e97f1c();
                        iVar11 = *(int *)pUVar22;
                        iVar24 = *(int *)(iVar11 + 0x50);
                      }
                      if (__this_03 == (UserState *)(uint)*(byte *)(iVar24 + 0x1d)) {
                        if (extraout_r2 != 9) goto LAB_00217950;
                        if (pUStack_d8->rewardAdsName != (void *)0x0) {
                          pUVar26 = (UserState *)0xffffffff;
                          pUStack_d0 = (UserState *)0xffffffff;
                          func_0x00e97d5c(&fStack_e0,0xd);
                          pUStack_d0 = (UserState *)0xffffffff;
                          (*(code *)*puStack_dc)(fStack_e0);
                          if (pUStack_d8->serverVersion != (UserState *)0x0) {
                            pUStack_d0 = (UserState *)0xffffffff;
                            UserState::SetShowNotify(pUStack_d8->serverVersion,0,(void *)0x0);
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              pUStack_d0 = (UserState *)0xffffffff;
                              func_0x00e97f1c();
                            }
                            pUVar26 = (UserState *)0xffffffff;
                            pUStack_d0 = (UserState *)0xffffffff;
                            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if (pGVar10 != (GameApp *)0x0) goto LAB_0021745c;
                          }
                          goto LAB_00217c2a;
                        }
                      }
                      else {
                        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0))
                        {
                          pUStack_d0 = (UserState *)0xffffffff;
                          func_0x00e97f1c();
                          iVar11 = *(int *)pUVar22;
                          iVar24 = *(int *)(iVar11 + 0x50);
                        }
                        if (__this_03 == (UserState *)(uint)*(byte *)(iVar24 + 0x1e)) {
                          if (extraout_r2 != 10) goto LAB_00217bfc;
                          pUStack_d0 = (UserState *)0xffffffff;
                          ShowMovie((StoreUI *)pUStack_d8,(void *)0xffffffff);
                          pUVar26 = *(UserState **)PTR_DAT_0127f0dc;
                          __this_03 = pUStack_d8->rewardAdsName;
                          if (((*(byte *)(*(int *)pUVar22 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)pUVar22 + 0x60) == 0)) {
                            pUStack_d0 = (UserState *)0xffffffff;
                            func_0x00e97f1c();
                          }
                          if (__this_03 != (UserState *)0x0) {
                            pUVar27 = (UserState *)0xffffffff;
                            pUStack_d0 = (UserState *)0xffffffff;
                            MessageBoxUI::CreateConfirmMovie
                                      ((MessageBoxUI *)__this_03,(System_String *)pUVar26,0,
                                       *(byte *)(*(int *)(*(int *)pUVar22 + 0x50) + 0x1f),
                                       in_stack_fffffec0);
                            if (pUStack_d8->rewardAdsName != (void *)0x0) {
                              pUStack_d0 = (UserState *)0xffffffff;
                              func_0x00e97d5c(&fStack_e0,0xe);
                              pUStack_d0 = (UserState *)0xffffffff;
                              (*(code *)*puStack_dc)(fStack_e0);
                              goto LAB_00217950;
                            }
                            goto LAB_00217c24;
                          }
                        }
                        else {
                          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar11 + 0x60) == 0)) {
                            pUStack_d0 = (UserState *)0xffffffff;
                            func_0x00e97f1c();
                            iVar24 = *(int *)(*(int *)pUVar22 + 0x50);
                          }
                          if (__this_03 != (UserState *)(uint)*(byte *)(iVar24 + 0x1f))
                          goto LAB_00217950;
                          if (extraout_r2 != 10) goto LAB_00217bfc;
                          pWVar15 = extraout_r3;
                          if (pUStack_d8->rewardAdsName != (void *)0x0) {
                            pUStack_d0 = (UserState *)0xffffffff;
                            func_0x00e97d5c(&fStack_e0,0xd);
                            pUStack_d0 = (UserState *)0xffffffff;
                            (*(code *)*puStack_dc)(fStack_e0);
                            puVar2 = PTR_DAT_0127ccd8;
                            iVar23 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar23 + 0x60) == 0)) {
                              pUStack_d0 = (UserState *)0xffffffff;
                              func_0x00e97f1c();
                              iVar23 = *(int *)puVar2;
                            }
                            pUStack_d0 = (UserState *)0xffffffff;
                            UnityEngine.Application::OpenURL
                                      ((void *)0x0,
                                       *(System_String **)(*(int *)(iVar23 + 0x50) + 0x5c),
                                       (void *)0x0);
                            goto LAB_00217950;
                          }
                        }
                      }
                      goto LAB_00217c1a;
                    }
                  }
                }
LAB_00217bfc:
                if (extraout_r2 != 9) goto LAB_00217950;
              }
            }
            pWVar15 = extraout_r3;
            if (pUStack_d8->rewardAdsName == (void *)0x0) goto LAB_00217c1a;
            uVar8 = 0xd;
          }
          pUStack_d0 = (UserState *)0xffffffff;
          func_0x00e97d5c(&fStack_e0,uVar8);
          pUStack_d0 = (UserState *)0xffffffff;
          (*(code *)*puStack_dc)(fStack_e0);
          goto LAB_00217950;
        }
        if (extraout_r2 != 9) goto LAB_00217950;
        if (pUStack_d8->subStageIdx < 5) {
          pWVar15 = (Weapon *)0x4;
          iVar23 = -1;
          while( true ) {
            iVar11 = *(int *)puVar3;
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              pUStack_d0 = (UserState *)0xffffffff;
              func_0x00e97f1c();
              iVar11 = *(int *)puVar3;
            }
            __this_03 = (UserState *)&pWVar15[-1].<Name>k__BackingField;
            if (*(int *)(*(int *)(iVar11 + 0x50) + 8) <= (int)__this_03) break;
            if (__this_03 == (UserState *)(uint)pUStack_d8->subStageIdx) {
              pUVar27 = pUStack_d8->serverVersion;
              pUVar26 = pUStack_d8->armorList;
              if (pUVar26 == (UserState *)0x0) goto LAB_00217c1a;
              if (pUVar26->serverVersion <= __this_03) {
                pUStack_d0 = (UserState *)0xffffffff;
                func_0x00e89b48();
                pUStack_d0 = (UserState *)0xffffffff;
                func_0x00e89944();
              }
              if (pUVar27 == (UserState *)0x0) goto LAB_00217c1a;
              pUStack_d0 = (UserState *)0xffffffff;
              pUVar27 = (UserState *)
                        UserState::GetArmor(pUVar27,(int)__this_03,
                                            (int)(&pUVar26->klass)[(int)pWVar15],(void *)0x0);
              if (pUVar27 == (UserState *)0x0) goto LAB_00217c1a;
              pUStack_d0 = (UserState *)0xffffffff;
              bVar7 = Armor::get_Level((Armor *)pUVar27,(void *)0x0);
              if (bVar7 == 0xf) {
                pUStack_d0 = (UserState *)0xffffffff;
                iVar11 = Armor::get_Mithril((Armor *)pUVar27,(void *)0x0);
                pUVar25 = pUStack_d8->serverVersion;
                if (pUVar25 == (UserState *)0x0) goto LAB_00217c1a;
                if (iVar11 == 0) {
                  pUStack_d0 = (UserState *)0xffffffff;
                  pUVar26 = (UserState *)UserState::GetCash(pUVar25,(void *)0x0);
                  pUStack_d0 = (UserState *)0xffffffff;
                  iVar11 = Armor::get_Price((Armor *)pUVar27,(void *)0x0);
                  if (iVar11 <= (int)pUVar26) {
                    pUVar25 = pUStack_d8->serverVersion;
                    pUStack_d0 = (UserState *)0xffffffff;
                    iVar11 = Armor::get_Price((Armor *)pUVar27,(void *)0x0);
                    pUVar26 = (UserState *)0x0;
                    if (pUVar25 != (UserState *)0x0) {
                      pUStack_d0 = (UserState *)0xffffffff;
                      UserState::Buy(pUVar25,iVar11,(void *)0x0);
                      goto LAB_00217068;
                    }
                    goto LAB_00217c1a;
                  }
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    pUStack_d0 = (UserState *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pUStack_d0 = (UserState *)0xffffffff;
                  pSVar9 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
                  if (pSVar9 == (System_String *)0x0) goto LAB_00217c1a;
                  pUStack_d0 = (UserState *)0xffffffff;
                  __this_03 = (UserState *)
                              System.String::Replace
                                        (pSVar9,*(System_String **)puVar5,*(System_String **)puVar2,
                                         (void *)0x0);
                  pUVar27 = pUStack_d8->rewardAdsName;
                  iVar11 = *(int *)pUVar22;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    pUStack_d0 = (UserState *)0xffffffff;
                    func_0x00e97f1c();
                    iVar11 = *(int *)pUVar22;
                  }
                  if (pUVar27 == (UserState *)0x0) goto LAB_00217c1a;
                  iVar11 = *(int *)(iVar11 + 0x50);
                  bVar7 = *(byte *)(iVar11 + 1);
                }
                else {
                  pUStack_d0 = (UserState *)0xffffffff;
                  pUVar26 = (UserState *)UserState::GetMithril(pUVar25,(void *)0x0);
                  pUStack_d0 = (UserState *)0xffffffff;
                  iVar11 = Armor::get_Mithril((Armor *)pUVar27,(void *)0x0);
                  if (iVar11 <= (int)pUVar26) {
                    pUVar25 = pUStack_d8->serverVersion;
                    pUStack_d0 = (UserState *)0xffffffff;
                    iVar11 = Armor::get_Mithril((Armor *)pUVar27,(void *)0x0);
                    pUVar26 = (UserState *)0x0;
                    if (pUVar25 != (UserState *)0x0) {
                      pUStack_d0 = (UserState *)0xffffffff;
                      UserState::BuyWithMithril(pUVar25,iVar11,(void *)0x0);
LAB_00217068:
                      pUStack_d0 = (UserState *)0xffffffff;
                      Armor::set_Level((Armor *)pUVar27,1,(void *)0x0);
                      pUVar26 = pUStack_d8->armorList;
                      if (pUVar26 == (UserState *)0x0) goto LAB_00217c1a;
                      if (pUVar26->serverVersion <= __this_03) {
                        pUStack_d0 = (UserState *)0xffffffff;
                        func_0x00e89b48();
                        pUStack_d0 = (UserState *)0xffffffff;
                        func_0x00e89944();
                      }
                      pUStack_d0 = (UserState *)0xffffffff;
                      bVar7 = Armor::get_Level((Armor *)pUVar27,(void *)0x0);
                      pUStack_d0 = (UserState *)0xffffffff;
                      ResetAvatarState((StoreUI *)pUStack_d8,(int)(&pUVar26->klass)[(int)pWVar15],
                                       bVar7,method_09);
                      if (pUStack_d8->serverVersion == (UserState *)0x0) goto LAB_00217c1a;
                      pUStack_d0 = (UserState *)0xffffffff;
                      pUVar26 = (UserState *)
                                UserState::get_Achievement(pUStack_d8->serverVersion,(void *)0x0);
                      if (pUStack_d8->serverVersion == (UserState *)0x0) goto LAB_00217c1a;
                      pUStack_d0 = (UserState *)0xffffffff;
                      iVar11 = UserState::OwnedSuitCount(pUStack_d8->serverVersion,(void *)0x0);
                      if (pUVar26 == (UserState *)0x0) goto LAB_00217c1a;
                      pUStack_d0 = (UserState *)0xffffffff;
                      AchievementState::GotNewAvatar((AchievementState *)pUVar26,iVar11,(void *)0x0)
                      ;
                      if (pUStack_d8->subStageIdx == 4) {
                        if (pUStack_d8->serverVersion == (UserState *)0x0) goto LAB_00217c1a;
                        pUStack_d0 = (UserState *)0xffffffff;
                        pvVar20 = UserState::GetAvatar(pUStack_d8->serverVersion,(void *)0x0);
                        pUVar26 = (UserState *)0x0;
                        if (pvVar20 == (void *)0x0) goto LAB_00217c1a;
                        if (*(uint *)((int)pvVar20 + 0xc) < 5) {
                          pUStack_d0 = (UserState *)0xffffffff;
                          func_0x00e89b48();
                          pUStack_d0 = (UserState *)0xffffffff;
                          func_0x00e89944();
                        }
                        pUVar27 = *(UserState **)((int)pvVar20 + 0x20);
                        pUVar26 = pUStack_d8->armorList;
                        if (pUVar26 == (UserState *)0x0) goto LAB_00217c1a;
                        if (pUVar26->serverVersion < (void *)0x5) {
                          pUStack_d0 = (UserState *)0xffffffff;
                          func_0x00e89b48();
                          pUStack_d0 = (UserState *)0xffffffff;
                          func_0x00e89944();
                        }
                        if (pUVar27 != *(UserState **)&pUVar26->bInit) {
                          if (pUStack_d8->serverVersion == (UserState *)0x0) goto LAB_00217c1a;
                          pUStack_d0 = (UserState *)0xffffffff;
                          src = UserState::GetArmor(pUStack_d8->serverVersion,4,(int)pUVar27,
                                                    (void *)0x0);
                          pUVar26 = pUStack_d8->serverVersion;
                          pUVar27 = pUStack_d8->armorList;
                          if (pUVar27 == (UserState *)0x0) goto LAB_00217c1a;
                          if (pUVar27->serverVersion < (void *)0x5) {
                            pUStack_d0 = (UserState *)0xffffffff;
                            func_0x00e89b48();
                            pUStack_d0 = (UserState *)0xffffffff;
                            func_0x00e89944();
                          }
                          if (pUVar26 == (UserState *)0x0) goto LAB_00217c1a;
                          pUStack_d0 = (UserState *)0xffffffff;
                          dst = UserState::GetArmor(pUVar26,4,
                                                    (int)((UnityEngine_Vector3 *)&pUVar27->bInit)->x
                                                    ,(void *)0x0);
                          pUStack_d0 = (UserState *)0xffffffff;
                          ChangeBag((StoreUI *)pUStack_d8,src,dst,method_10);
                        }
                      }
                      pUVar26 = pUStack_d8->serverVersion;
                      pUVar27 = pUStack_d8->armorList;
                      if (pUVar27 != (UserState *)0x0) {
                        if (pUVar27->serverVersion <= __this_03) {
                          pUStack_d0 = (UserState *)0xffffffff;
                          func_0x00e89b48();
                          pUStack_d0 = (UserState *)0xffffffff;
                          func_0x00e89944();
                        }
                        if (pUVar26 != (UserState *)0x0) {
                          pUStack_d0 = (UserState *)0xffffffff;
                          UserState::SetAvatar
                                    (pUVar26,(int)__this_03,(int)(&pUVar27->klass)[(int)pWVar15],
                                     (void *)0x0);
                          goto LAB_00216da4;
                        }
                      }
                    }
                    goto LAB_00217c1a;
                  }
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    pUStack_d0 = (UserState *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pUStack_d0 = (UserState *)0xffffffff;
                  pSVar9 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
                  if (pSVar9 == (System_String *)0x0) goto LAB_00217c1a;
                  pUStack_d0 = (UserState *)0xffffffff;
                  __this_03 = (UserState *)
                              System.String::Replace
                                        (pSVar9,*(System_String **)puVar5,*(System_String **)puVar2,
                                         (void *)0x0);
                  pUVar27 = pUStack_d8->rewardAdsName;
                  iVar11 = *(int *)pUVar22;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    pUStack_d0 = (UserState *)0xffffffff;
                    func_0x00e97f1c();
                    iVar11 = *(int *)pUVar22;
                  }
                  if (pUVar27 == (UserState *)0x0) goto LAB_00217c1a;
                  iVar11 = *(int *)(iVar11 + 0x50);
                  bVar7 = *(byte *)(iVar11 + 2);
                }
              }
              else {
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  pUStack_d0 = (UserState *)0xffffffff;
                  func_0x00e97f1c();
                }
                pUStack_d0 = (UserState *)0xffffffff;
                pSVar9 = UIConstant::GetMessage((void *)0x0,0x11,(void *)0x0);
                if (pSVar9 == (System_String *)0x0) goto LAB_00217c1a;
                pUStack_d0 = (UserState *)0xffffffff;
                __this_03 = (UserState *)
                            System.String::Replace
                                      (pSVar9,*(System_String **)puVar5,*(System_String **)puVar2,
                                       (void *)0x0);
                pUVar27 = pUStack_d8->rewardAdsName;
                iVar11 = *(int *)pUVar22;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  pUStack_d0 = (UserState *)0xffffffff;
                  func_0x00e97f1c();
                  iVar11 = *(int *)pUVar22;
                }
                if (pUVar27 == (UserState *)0x0) goto LAB_00217c1a;
                iVar11 = *(int *)(iVar11 + 0x50);
                bVar7 = *(byte *)(iVar11 + 3);
              }
              pUStack_d0 = (UserState *)0xffffffff;
              MessageBoxUI::CreateQuery
                        ((MessageBoxUI *)pUVar27,(System_String *)__this_03,*(byte *)(iVar11 + 0x2d)
                         ,bVar7,in_stack_fffffec0);
              if (pUStack_d8->rewardAdsName == (void *)0x0) goto LAB_00217c1a;
              pUStack_d0 = (UserState *)0xffffffff;
              func_0x00e97d5c(&fStack_e0,0xe);
              pUStack_d0 = (UserState *)0xffffffff;
              (*(code *)*puStack_dc)(fStack_e0);
            }
LAB_00216da4:
            pWVar15 = (Weapon *)((int)&pWVar15->klass + 1);
          }
          if (pUStack_d8->serverVersion == (UserState *)0x0) goto LAB_00217c1a;
          pUStack_d0 = (UserState *)0xffffffff;
          pvVar20 = UserState::GetAvatar(pUStack_d8->serverVersion,(void *)0x0);
          pUStack_d0 = (UserState *)0xffffffff;
          pWVar19 = (WeaponUpgrade *)InitSkills((StoreUI *)pUStack_d8,pvVar20,method_07);
          pUStack_d8->weaponUpgrade = pWVar19;
LAB_002178ba:
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            pUStack_d0 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          pUVar26 = (UserState *)0xffffffff;
          pUStack_d0 = (UserState *)0xffffffff;
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar10 == (GameApp *)0x0) goto LAB_00217c2a;
          pUStack_d0 = (UserState *)0xffffffff;
          GameApp::Save(pGVar10,(void *)0x0);
          pUStack_d8->bPurchaseRookie = true;
          pUStack_d0 = (UserState *)0xffffffff;
          pAVar17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          __this_03 = (UserState *)PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            pUStack_d0 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          pUVar26 = (UserState *)0x0;
          if (pAVar17 != (AudioManager *)0x0) {
            pSVar9 = (System_String *)**(undefined4 **)(*(int *)__this_03 + 0x50);
            goto LAB_00217942;
          }
          goto LAB_00217c1a;
        }
        if (pUStack_d8->subStageIdx != 5) goto LAB_002178ba;
        if (pUStack_d8->serverVersion == (UserState *)0x0) goto LAB_00217c1a;
        pUVar27 = (UserState *)0xffffffff;
        pUStack_d0 = (UserState *)0xffffffff;
        pUVar26 = UserState::GetWeapons(pUStack_d8->serverVersion,(void *)0x0);
        __this_03 = pUStack_d8->armorList;
        if (__this_03 != (UserState *)0x0) {
          if (__this_03->serverVersion < (void *)0x6) {
            pUStack_d0 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_d0 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          pUVar27 = (UserState *)0xffffffff;
          if (pUVar26 == (UserState *)0x0) goto LAB_00217c1a;
          pUVar27 = (UserState *)0xffffffff;
          __this_03 = (UserState *)((UnityEngine_Rect *)&__this_03->avatar)->m_XMin;
          pUStack_d0 = (UserState *)0xffffffff;
          func_0x00e97d5c(&fStack_e0,0x1f,pUVar26);
          pUStack_d0 = (UserState *)0xffffffff;
          pUVar26 = (UserState *)(*(code *)*puStack_dc)(fStack_e0,__this_03);
          if (pUVar26 != (UserState *)0x0) {
            pUStack_d0 = (UserState *)0xffffffff;
            bVar7 = Weapon::get_Level((Weapon *)pUVar26,(void *)0x0);
            if (bVar7 == 0xf) {
              __this_03 = (UserState *)0xffffffff;
              pUStack_d0 = (UserState *)0xffffffff;
              iVar11 = Weapon::get_Mithril((Weapon *)pUVar26,(void *)0x0);
              if (iVar11 == 0) {
                if (pUStack_d8->serverVersion != (UserState *)0x0) {
                  pUVar27 = (UserState *)0xffffffff;
                  pUStack_d0 = (UserState *)0xffffffff;
                  __this_03 = (UserState *)UserState::GetCash(pUStack_d8->serverVersion,(void *)0x0)
                  ;
                  pUStack_d0 = (UserState *)0xffffffff;
                  iVar11 = Weapon::get_Price((Weapon *)pUVar26,(void *)0x0);
                  if ((int)__this_03 < iVar11) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      pUStack_d0 = (UserState *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    iVar11 = 0xc;
LAB_002175b4:
                    pUStack_d0 = (UserState *)0xffffffff;
                    pUVar26 = (UserState *)0xffffffff;
                    pSVar9 = UIConstant::GetMessage((void *)0x0,iVar11,(void *)0x0);
                    if (pSVar9 == (System_String *)0x0) goto LAB_00217c2a;
                    pUStack_d0 = (UserState *)0xffffffff;
                    pUVar26 = (UserState *)
                              System.String::Replace
                                        (pSVar9,*(System_String **)PTR_DAT_0127f0c8,
                                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                    pUVar27 = (UserState *)PTR_DAT_0127e7f0;
                    __this_03 = pUStack_d8->rewardAdsName;
                    iVar11 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                      pUStack_d0 = (UserState *)0xffffffff;
                      func_0x00e97f1c();
                      iVar11 = *(int *)pUVar27;
                    }
                    if (__this_03 != (UserState *)0x0) {
                      iVar11 = *(int *)(iVar11 + 0x50);
                      bVar7 = *(byte *)(iVar11 + 1);
                      goto LAB_0021761e;
                    }
                  }
                  else {
                    pUVar22 = pUStack_d8->serverVersion;
                    pUStack_d0 = (UserState *)0xffffffff;
                    iVar11 = Weapon::get_Price((Weapon *)pUVar26,(void *)0x0);
                    __this_03 = (UserState *)0x0;
                    if (pUVar22 != (UserState *)0x0) {
                      pUStack_d0 = (UserState *)0xffffffff;
                      UserState::Buy(pUVar22,iVar11,(void *)0x0);
                      goto LAB_0021775e;
                    }
                  }
                }
              }
              else {
                pUStack_d0 = (UserState *)0xffffffff;
                pWVar15 = (Weapon *)Weapon::get_Mithril((Weapon *)pUVar26,(void *)0x0);
                if (pUStack_d8->serverVersion != (UserState *)0x0) {
                  __this_03 = (UserState *)0xffffffff;
                  pUStack_d0 = (UserState *)0xffffffff;
                  iVar11 = UserState::GetDiscountStatus(pUStack_d8->serverVersion,(void *)0x0);
                  if (iVar11 == 2) {
                    if (pUStack_d8->serverVersion != (UserState *)0x0) {
                      iVar23 = -1;
                      pUStack_d0 = (UserState *)0xffffffff;
                      pUVar27 = (UserState *)
                                UserState::GetDiscountWeapon(pUStack_d8->serverVersion,(void *)0x0);
                      pUStack_d0 = (UserState *)0xffffffff;
                      pUVar22 = (UserState *)Weapon::get_GunID((Weapon *)pUVar26,(void *)0x0);
                      if (pUVar27 != pUVar22) goto LAB_00217464;
                      if (pUStack_d8->serverVersion == (UserState *)0x0) goto LAB_00217c1a;
                      __this_03 = (UserState *)0xffffffff;
                      pUStack_d0 = (UserState *)0xffffffff;
                      pRVar16 = UserState::GetRank(pUStack_d8->serverVersion,(void *)0x0);
                      if (pRVar16 == (Rank *)0x0) goto LAB_00217c30;
                      bVar7 = pRVar16->rankID;
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        pUStack_d0 = (UserState *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      iVar23 = -1;
                      pUStack_d0 = (UserState *)0xffffffff;
                      UIConstant::GetRankDisCount((void *)0x0,(uint)bVar7,(void *)0x0);
                      uVar29 = FixedToFP(CONCAT44(pWVar15,pWVar15),0,0,0,0x20);
                      uVar29 = FloatVectorMult(uVar29,CONCAT44(extraout_r0,extraout_r0),2,0x20);
                      uVar29 = FPToFixed(uVar29,0,0,3,0x20);
                      pWVar15 = (Weapon *)uVar29;
                      pUStack_d0 = (UserState *)0xffffffff;
                      pWStack_114 = pWVar15;
                      pUVar27 = (UserState *)
                                func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pWStack_114);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        pUStack_d0 = (UserState *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pUStack_d0 = (UserState *)0xffffffff;
                      pSVar9 = System.String::Concat
                                         ((void *)0x0,*(void **)PTR_DAT_0127f1d0,pUVar27,(void *)0x0
                                         );
                      goto LAB_00217506;
                    }
                  }
                  else {
LAB_00217464:
                    pUStack_d0 = (UserState *)0xffffffff;
                    iVar11 = Weapon::get_GunID((Weapon *)pUVar26,(void *)0x0);
                    pUStack_d0 = (UserState *)0xffffffff;
                    GetPromotion((StoreUI *)pUStack_d8,iVar11,method_08);
                    if (extraout_r0_00 != 1.0) {
                      uVar29 = FixedToFP(CONCAT44(pWVar15,pWVar15),0,0,0,0x20);
                      uVar29 = FloatVectorMult(uVar29,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20
                                              );
                      uVar29 = FPToFixed(uVar29,0,0,3,0x20);
                      pWVar15 = (Weapon *)uVar29;
                      pUStack_d0 = (UserState *)0xffffffff;
                      pWStack_118 = pWVar15;
                      pUVar27 = (UserState *)
                                func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pWStack_118);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        pUStack_d0 = (UserState *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pUStack_d0 = (UserState *)0xffffffff;
                      pSVar9 = System.String::Concat
                                         ((void *)0x0,*(void **)PTR_DAT_0127f1d4,pUVar27,(void *)0x0
                                         );
LAB_00217506:
                      pUStack_d0 = (UserState *)0xffffffff;
                      UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
                    }
                    __this_03 = (UserState *)0xffffffff;
                    if (pUStack_d8->serverVersion != (UserState *)0x0) {
                      pUStack_d0 = (UserState *)0xffffffff;
                      iVar11 = UserState::GetMithril(pUStack_d8->serverVersion,(void *)0x0);
                      if (iVar11 < (int)pWVar15) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                          pUStack_d0 = (UserState *)0xffffffff;
                          func_0x00e97f1c();
                        }
                        iVar11 = 0xb;
                        goto LAB_002175b4;
                      }
                      if (pUStack_d8->serverVersion != (UserState *)0x0) {
                        pUStack_d0 = (UserState *)0xffffffff;
                        iVar11 = UserState::GetDiscountStatus(pUStack_d8->serverVersion,(void *)0x0)
                        ;
                        if (iVar11 == 2) {
                          if (pUStack_d8->serverVersion != (UserState *)0x0) {
                            __this_03 = (UserState *)0xffffffff;
                            pUStack_d0 = (UserState *)0xffffffff;
                            pUVar27 = (UserState *)
                                      UserState::GetDiscountWeapon
                                                (pUStack_d8->serverVersion,(void *)0x0);
                            pUStack_d0 = (UserState *)0xffffffff;
                            pUVar22 = (UserState *)Weapon::get_GunID((Weapon *)pUVar26,(void *)0x0);
                            if (pUVar27 != pUVar22) goto LAB_002176b6;
                            if (pUStack_d8->serverVersion == (UserState *)0x0) goto LAB_00217c1a;
                            pUStack_d0 = (UserState *)0xffffffff;
                            UserState::BuyWithMithril
                                      (pUStack_d8->serverVersion,(int)pWVar15,(void *)0x0);
                            pUStack_d0 = (UserState *)0xffffffff;
                            ClearDisCount((StoreUI *)pUStack_d8,method_03);
LAB_0021772c:
                            pUStack_d0 = (UserState *)0xffffffff;
                            FlurryScript::CloseNotification((void *)0x0,(void *)0x0);
                            goto LAB_0021775e;
                          }
                        }
                        else {
LAB_002176b6:
                          __this_03 = (UserState *)0xffffffff;
                          if (pUStack_d8->serverVersion != (UserState *)0x0) {
                            __this_03 = (UserState *)0xffffffff;
                            pUStack_d0 = (UserState *)0xffffffff;
                            UserState::AddUseMithril
                                      (pUStack_d8->serverVersion,(int)pWVar15,(void *)0x0);
                            if (pUStack_d8->serverVersion == (UserState *)0x0) goto LAB_00217c30;
                            pUStack_d0 = (UserState *)0xffffffff;
                            UserState::BuyWithMithril
                                      (pUStack_d8->serverVersion,(int)pWVar15,(void *)0x0);
                            if (pUStack_d8->serverVersion != (UserState *)0x0) {
                              pUStack_d0 = (UserState *)0xffffffff;
                              iVar11 = UserState::GetDiscountStatus
                                                 (pUStack_d8->serverVersion,(void *)0x0);
                              if (iVar11 == 1) {
                                if (pUStack_d8->serverVersion == (UserState *)0x0)
                                goto LAB_00217c1a;
                                pUStack_d0 = (UserState *)0xffffffff;
                                iVar11 = UserState::GetDiscountWeapon
                                                   (pUStack_d8->serverVersion,(void *)0x0);
                                pUStack_d0 = (UserState *)0xffffffff;
                                iVar24 = Weapon::get_GunID((Weapon *)pUVar26,(void *)0x0);
                                if (iVar11 == iVar24) {
                                  pUStack_d0 = (UserState *)0xffffffff;
                                  ClearDisCount((StoreUI *)pUStack_d8,method_04);
                                  goto LAB_0021772c;
                                }
                              }
LAB_0021775e:
                              pUVar27 = (UserState *)0xffffffff;
                              pUStack_d0 = (UserState *)0xffffffff;
                              Weapon::set_Level((Weapon *)pUVar26,1,(void *)0x0);
                              __this_03 = pUStack_d8->armorList;
                              if (__this_03 != (UserState *)0x0) {
                                if (__this_03->serverVersion < (void *)0x6) {
                                  pUStack_d0 = (UserState *)0xffffffff;
                                  func_0x00e89b48();
                                  pUStack_d0 = (UserState *)0xffffffff;
                                  func_0x00e89944();
                                }
                                pUVar27 = (UserState *)0xffffffff;
                                pUStack_d0 = (UserState *)0xffffffff;
                                bVar7 = Weapon::get_Level((Weapon *)pUVar26,(void *)0x0);
                                pUStack_d0 = (UserState *)0xffffffff;
                                ResetAvatarState((StoreUI *)pUStack_d8,
                                                 (int)((UnityEngine_Rect *)&__this_03->avatar)->
                                                      m_XMin,bVar7,method_11);
                                if (pUStack_d8->serverVersion != (UserState *)0x0) {
                                  pUStack_d0 = (UserState *)0xffffffff;
                                  pvVar20 = UserState::GetBattleWeapons
                                                      (pUStack_d8->serverVersion,(void *)0x0);
                                  if (pvVar20 != (void *)0x0) {
                                    pUVar26 = (UserState *)0xffffffff;
                                    pUStack_d0 = (UserState *)0xffffffff;
                                    func_0x00e97d5c(&fStack_e0,0x1f);
                                    pUStack_d0 = (UserState *)0xffffffff;
                                    pWVar15 = (Weapon *)(*(code *)*puStack_dc)(fStack_e0,0);
                                    if (pUStack_d8->serverVersion == (UserState *)0x0)
                                    goto LAB_00217c2a;
                                    pUStack_d0 = (UserState *)0xffffffff;
                                    iVar23 = UserState::GetWeaponBagIndex
                                                       (pUStack_d8->serverVersion,pWVar15,
                                                        (void *)0x0);
                                    if (pUStack_d8->serverVersion != (UserState *)0x0) {
                                      __this_03 = (UserState *)0xffffffff;
                                      pUStack_d0 = (UserState *)0xffffffff;
                                      pvVar20 = UserState::GetWeapons
                                                          (pUStack_d8->serverVersion,(void *)0x0);
                                      pUVar26 = pUStack_d8->armorList;
                                      if (pUVar26 == (UserState *)0x0) goto LAB_00217c30;
                                      if (pUVar26->serverVersion < (void *)0x6) {
                                        pUStack_d0 = (UserState *)0xffffffff;
                                        func_0x00e89b48();
                                        pUStack_d0 = (UserState *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      __this_03 = (UserState *)0xffffffff;
                                      pUVar27 = (UserState *)0x0;
                                      if (pvVar20 != (void *)0x0) {
                                        __this_03 = (UserState *)0xffffffff;
                                        pUVar26 = (UserState *)
                                                  ((UnityEngine_Rect *)&pUVar26->avatar)->m_XMin;
                                        pUStack_d0 = (UserState *)0xffffffff;
                                        func_0x00e97d5c(&fStack_e0,0x1f,pvVar20);
                                        pUStack_d0 = (UserState *)0xffffffff;
                                        (*(code *)*puStack_dc)(fStack_e0,pUVar26);
                                        if (pWVar15 == (Weapon *)0x0) goto LAB_00217c30;
                                        pUVar27 = pUStack_d8->serverVersion;
                                        pUStack_d0 = (UserState *)0xffffffff;
                                        iVar11 = Weapon::get_GunID(pWVar15,(void *)0x0);
                                        if (pUVar27 != (UserState *)0x0) {
                                          pWVar15 = (Weapon *)0xffffffff;
                                          pUStack_d0 = (UserState *)0xffffffff;
                                          UserState::InsertPropsToStorage
                                                    (pUVar27,iVar11 + 1,1,(void *)0x0);
                                          __this_03 = pUStack_d8->serverVersion;
                                          pUVar26 = pUStack_d8->armorList;
                                          if (pUVar26 == (UserState *)0x0) goto LAB_00217c4c;
                                          if (pUVar26->serverVersion < (void *)0x6) {
                                            pUVar27 = (UserState *)0xffffffff;
                                            pUStack_d0 = (UserState *)0xffffffff;
                                            func_0x00e89b48();
                                            pUStack_d0 = (UserState *)0xffffffff;
                                            func_0x00e89944();
                                          }
                                          if (__this_03 != (UserState *)0x0) {
                                            pUStack_d0 = (UserState *)0xffffffff;
                                            UserState::SetBagPosition
                                                      (__this_03,iVar23,
                                                       (int)((UnityEngine_Rect *)&pUVar26->avatar)->
                                                            m_XMin + 1,(void *)0x0);
                                            goto LAB_002178ba;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  goto LAB_00217c1a;
                                }
                              }
                              goto LAB_00217c24;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_00217c1a;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              pUStack_d0 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            pUVar26 = (UserState *)0xffffffff;
            pUStack_d0 = (UserState *)0xffffffff;
            pSVar9 = UIConstant::GetMessage((void *)0x0,0x11,(void *)0x0);
            if (pSVar9 == (System_String *)0x0) goto LAB_00217c2a;
            pUStack_d0 = (UserState *)0xffffffff;
            pUVar26 = (UserState *)
                      System.String::Replace
                                (pSVar9,*(System_String **)PTR_DAT_0127f0c8,
                                 *(System_String **)PTR_DAT_0127c910,(void *)0x0);
            pUVar27 = (UserState *)PTR_DAT_0127e7f0;
            __this_03 = pUStack_d8->rewardAdsName;
            iVar11 = *(int *)PTR_DAT_0127e7f0;
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              pUStack_d0 = (UserState *)0xffffffff;
              func_0x00e97f1c();
              iVar11 = *(int *)pUVar27;
            }
            if (__this_03 == (UserState *)0x0) goto LAB_00217c1a;
            iVar11 = *(int *)(iVar11 + 0x50);
            bVar7 = *(byte *)(iVar11 + 3);
LAB_0021761e:
            pUVar27 = (UserState *)0xffffffff;
            pUStack_d0 = (UserState *)0xffffffff;
            MessageBoxUI::CreateQuery
                      ((MessageBoxUI *)__this_03,(System_String *)pUVar26,*(byte *)(iVar11 + 0x2d),
                       bVar7,in_stack_fffffec0);
            if (pUStack_d8->rewardAdsName != (void *)0x0) {
              pUStack_d0 = (UserState *)0xffffffff;
              func_0x00e97d5c(&fStack_e0,0xe);
              pUStack_d0 = (UserState *)0xffffffff;
              (*(code *)*puStack_dc)(fStack_e0);
              goto LAB_002178ba;
            }
          }
        }
        goto LAB_00217c24;
      }
      if (extraout_r2 != 2) goto LAB_00217950;
      pUVar27 = (UserState *)(uint)pUStack_d8->subStageIdx;
      pUStack_d0 = (UserState *)0xffffffff;
      pUVar26 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      __this_03 = (UserState *)PTR_DAT_0127e1d0;
      iVar11 = *(int *)PTR_DAT_0127e1d0;
      if (pUVar27 != (UserState *)0x5) {
        if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          pUStack_d0 = (UserState *)0xffffffff;
          func_0x00e97f1c();
        }
        if (pUVar26 != (UserState *)0x0) {
          pSVar9 = *(System_String **)(*(int *)(*(int *)__this_03 + 0x50) + 0x1c);
          goto LAB_00216b70;
        }
        goto LAB_00217c1a;
      }
      if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        pUStack_d0 = (UserState *)0xffffffff;
        func_0x00e97f1c();
      }
      if (pUVar26 == (UserState *)0x0) goto LAB_00217c1a;
      pSVar9 = *(System_String **)(*(int *)(*(int *)__this_03 + 0x50) + 0x18);
LAB_00216b70:
      pUStack_d0 = (UserState *)0xffffffff;
      AudioManager::PlaySound((AudioManager *)pUVar26,pSVar9,(void *)0x0);
      pUVar22 = pUStack_d8->serverVersion;
      if (pUStack_d8->subStageIdx < 5) {
        if (pUVar22 != (UserState *)0x0) {
          uVar29 = FPToFixed(uVar29,0,0,3,0x20);
          pUVar27 = (UserState *)0xffffffff;
          pUStack_d0 = (UserState *)0xffffffff;
          pUVar26 = (UserState *)uVar29;
          UserState::GetArmor(pUVar22,(uint)pUStack_d8->subStageIdx,(int)pUVar26,(void *)0x0);
          __this_03 = pUStack_d8->armorList;
          if (__this_03 == (UserState *)0x0) goto LAB_00217c24;
LAB_00216bf6:
          pUVar27 = (UserState *)(uint)pUStack_d8->subStageIdx;
          if (__this_03->serverVersion <= pUVar27) {
            iVar23 = -1;
            pUStack_d0 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_d0 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          pUVar22 = pUStack_d8;
          (&((UnityEngine_Rect *)&__this_03->advertVersion)->m_XMin)[(int)pUVar27] = (float)pUVar26;
          pWVar15 = extraout_r3;
          if (pUStack_d8->mithril != (UIAvatar3D *)0x0) {
            pUStack_d0 = (UserState *)0xffffffff;
            UIAvatar3D::ChangeAvatar(pUStack_d8->mithril,pUStack_d8->armorList,(void *)0x0);
            pUStack_d0 = (UserState *)0xffffffff;
            pPVar18 = InitSkills((StoreUI *)pUStack_d8,pUVar22->armorList,method_06);
            pUStack_d8->armorRewardList = pPVar18;
            pUStack_d8->bPurchaseRookie = true;
            goto LAB_00217950;
          }
        }
        goto LAB_00217c1a;
      }
      if (pUVar22 == (UserState *)0x0) goto LAB_00217c1a;
      __this_03 = (UserState *)0xffffffff;
      pUStack_d0 = (UserState *)0xffffffff;
      pvVar20 = UserState::GetWeapons(pUVar22,(void *)0x0);
      if (pvVar20 != (void *)0x0) {
        pUStack_d0 = (UserState *)0xffffffff;
        func_0x00e97d5c(&fStack_e0,0x1f);
        uVar29 = FPToFixed(uVar29,0,0,3,0x20);
        pUStack_d0 = (UserState *)0xffffffff;
        pUVar26 = (UserState *)uVar29;
        (*(code *)*puStack_dc)(fStack_e0,pUVar26);
        __this_03 = pUStack_d8->armorList;
        if (__this_03 != (UserState *)0x0) goto LAB_00216bf6;
        goto LAB_00217c1a;
      }
      goto LAB_00217c30;
    }
    switch(extraout_r2) {
    case 0:
      pvVar20 = pUStack_d8->version;
      pUVar21 = (UIManager *)0x0;
      if (pvVar20 != (void *)0x0) {
        pUVar21 = *(UIManager **)((int)pvVar20 + 0x24);
      }
      if (pvVar20 != (void *)0x0 && pUVar21 != (UIManager *)0x0) {
        bVar6 = false;
code_r0x002172f4:
        pUStack_d0 = (UserState *)0xffffffff;
        UIManager::SetEnable(pUVar21,bVar6,(void *)0x0);
        goto LAB_00217950;
      }
      break;
    case 1:
      pvVar20 = pUStack_d8->version;
      if (pvVar20 != (void *)0x0) {
code_r0x002172e4:
        pUVar21 = *(UIManager **)((int)pvVar20 + 0x24);
        pWVar15 = extraout_r3;
        if (pUVar21 != (UIManager *)0x0) {
          bVar6 = true;
          goto code_r0x002172f4;
        }
      }
      break;
    case 2:
    default:
LAB_00217950:
      __Unwind_SjLj_Unregister(auStack_d4);
      return;
    case 3:
      __this_01 = pUStack_d8->version;
      if (__this_01 != (UIStateManager *)0x0) {
        iVar23 = 3;
LAB_00216d48:
        pUStack_d0 = (UserState *)0xffffffff;
        UIStateManager::FrGoToPhase(__this_01,iVar23,false,false,true,(void *)0x0);
        goto LAB_00217950;
      }
      break;
    case 4:
      __this_01 = pUStack_d8->version;
      if (__this_01 != (UIStateManager *)0x0) {
        iVar23 = 8;
        goto LAB_00216d48;
      }
      break;
    case 5:
      __this_01 = pUStack_d8->version;
      if (__this_01 != (UIStateManager *)0x0) {
        iVar23 = 0xb;
        goto LAB_00216d48;
      }
    }
LAB_00217c1a:
    pUStack_d0 = (UserState *)0xffffffff;
    func_0x00e899f0();
LAB_00217c24:
    pUStack_d0 = pUVar27;
    func_0x00e899f0();
  }
LAB_00217c2a:
  pUStack_d0 = pUVar26;
  func_0x00e899f0();
LAB_00217c30:
  pUStack_d0 = __this_03;
  func_0x00e899f0();
  pUStack_d0 = (UserState *)0xffffffff;
  func_0x001c50f0(iVar23);
  pUStack_d0 = (UserState *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_00217c4c:
  pUStack_d0 = (UserState *)pWVar15;
  uVar29 = func_0x00e899f0();
  pvVar20 = (void *)uVar29;
  if (cRam0141e64c == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar8;
    cRam0141e64c = '\x01';
  }
  __this_02 = (UIScroller *)func_0x00e919f4(uVar8);
  UIScroller::_ctor(__this_02,(void *)0x0);
  *(UIScroller **)((int)pvVar20 + 0x14) = __this_02;
  System.Object::_ctor(pvVar20,(void *)0x0);
  *(int *)((int)pvVar20 + 8) = (int)((ulonglong)uVar29 >> 0x20);
  *(undefined1 *)((int)pvVar20 + 0xc) = 0;
  return;
}
