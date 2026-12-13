// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CustomizeUI__UpdateAvatarNav (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x1d9474

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::UpdateAvatarNav(CustomizeUI *__this,void *method)

{
  byte bVar1;
  char cVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  UISliderAvatar *pUVar6;
  int iVar7;
  UIControl *pUVar8;
  RefuelUI *__this_00;
  undefined4 uVar9;
  RefuelUI *__this_01;
  System_String *pSVar10;
  GameApp *pGVar11;
  UserState *pUVar12;
  undefined4 *puVar13;
  MessageBoxUI *__this_02;
  UserState *pUVar14;
  Res2DManager *pRVar15;
  uint uVar16;
  void *pvVar17;
  void *method_00;
  UIDialog *extraout_r0;
  float x;
  void *extraout_r2;
  void *pvVar18;
  void *method_01;
  void *method_02;
  undefined1 extraout_r3;
  System_String *format;
  float unaff_r4;
  undefined4 *puVar19;
  undefined *puVar20;
  UIDialog *__this_03;
  UIDialog *pUVar21;
  Weapon *unaff_r5;
  System_String *msg;
  UnityEngine_GameObject *unaff_r6;
  int iVar22;
  UnitUI *ui;
  UIImage *unaff_r8;
  undefined *unaff_r11;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  UnityEngine_Rect UVar24;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_04 [12];
  undefined8 uVar25;
  System_DateTime __this_06;
  System_DateTime aSStackY_7a0 [128];
  void *in_stack_fffffe60;
  undefined8 uStack_194;
  undefined4 uStack_18c;
  UIDialog *pUStack_188;
  UserState *pUStack_184;
  void *******pppppppvStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_15c [32];
  undefined1 auStack_13c [20];
  void *pvStack_128;
  byte bStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  void *pvStack_118;
  Anim *pAStack_114;
  Frame *pFStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  undefined *puStack_100;
  undefined *puStack_fc;
  undefined *puStack_f8;
  UserState *pUStack_f4;
  MessageBoxUI *pMStack_f0;
  void ******ppppppvStack_ec;
  undefined4 uStack_e8;
  void *in_stack_ffffff1c;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  System_String *pSStack_d8;
  RefuelUI *pRStack_d4;
  int iStack_d0;
  UserState *pUStack_cc;
  MessageBoxUI *pMStack_c8;
  void *****pppppvStack_c4;
  undefined4 uStack_c0;
  void *in_stack_ffffff44;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  System_String *pSStack_b0;
  RefuelUI *pRStack_ac;
  undefined4 *puStack_a8;
  System_String *pSStack_a4;
  MessageBoxUI *pMStack_a0;
  void ****ppppvStack_9c;
  undefined4 uStack_98;
  void *in_stack_ffffff6c;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  UIImage *pUStack_84;
  undefined4 *puStack_80;
  Weapon *pWStack_7c;
  UnityEngine_GameObject *pUStack_78;
  void ***pppvStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  UIImage *pUStack_60;
  CustomizeUI *pCStack_5c;
  undefined *puStack_58;
  float fStack_54;
  Weapon *pWStack_50;
  UnityEngine_GameObject *pUStack_4c;
  void **ppvStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  void *apvStack_38 [3];
  int iStack_2c;
  void *pvStack_28;
  undefined4 *puStack_24;
  
  pUVar6 = __this->swapAvatar;
  if (pUVar6 != (UISliderAvatar *)0x0) {
    unaff_r11 = (undefined *)0x0;
    unaff_r8 = (UIImage *)&pvStack_28;
    while (pUVar6->m_avatar3D != (void *)0x0) {
      func_0x00e97d5c(unaff_r8,0x14);
      iVar7 = (*(code *)*puStack_24)(pvStack_28);
      if (iVar7 <= (int)unaff_r11) {
        return;
      }
      pUVar6 = __this->swapAvatar;
      pvVar18 = extraout_r2;
      if (pUVar6 != (UISliderAvatar *)0x0) {
        pvVar18 = pUVar6->m_avatar3D;
      }
      if (pUVar6 == (UISliderAvatar *)0x0 || pvVar18 == (void *)0x0) break;
      func_0x00e97d5c(unaff_r8,0x1f);
      pUVar8 = (UIControl *)(*(code *)*puStack_24)(pvStack_28,unaff_r11);
      if (pUVar8 == (UIControl *)0x0) break;
      unaff_r6 = (UnityEngine_GameObject *)UIControl::get_Id(pUVar8,(void *)0x0);
      unaff_r5 = __this->m_equipSel;
      if (unaff_r5 == (Weapon *)0x0) break;
      unaff_r4 = (float)(uint)__this->curTag;
      if ((uint)unaff_r5->lastAttackTime <= (uint)unaff_r4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (unaff_r6 == (&unaff_r5->hitParticles)[(int)unaff_r4]) {
        if (__this->avatarNavListImg != (void *)0x0) {
          unaff_r8 = __this->selectAvatarNavImg;
          bVar1 = __this->curTag;
          func_0x00e97d5c(&pvStack_28,0x1f);
          unaff_r6 = (UnityEngine_GameObject *)(*(code *)*puStack_24)(pvStack_28,bVar1);
          if (__this->avatarNavListImg != (void *)0x0) {
            unaff_r5 = (Weapon *)(uint)__this->curTag;
            func_0x00e97d5c(&pvStack_28,0x1f);
            iVar7 = (*(code *)*puStack_24)(pvStack_28,unaff_r5);
            if (iVar7 != 0) {
              func_0x00e97d5c(&pvStack_28,0x14);
              unaff_r5 = (Weapon *)(*(code *)*puStack_24)(pvStack_28);
              if (unaff_r6 != (UnityEngine_GameObject *)0x0) {
                func_0x00e97d5c(&pvStack_28,0x1f,unaff_r6);
                uVar9 = ___modsi3(unaff_r11,unaff_r5);
                pvVar18 = (void *)(*(code *)*puStack_24)(pvStack_28,uVar9);
                if (pvVar18 != (void *)0x0) {
                  unaff_r5 = (Weapon *)0x0;
                  UVar24 = UIImage::get_Rect((UIImage *)apvStack_38,pvVar18);
                  if (unaff_r8 != (UIImage *)0x0) {
                    iStack_40 = iStack_2c;
                    uStack_3c = 0;
                    UIImage::set_Rect(unaff_r8,UVar24,apvStack_38[0]);
                    return;
                  }
                }
              }
            }
          }
        }
        break;
      }
      pUVar6 = __this->swapAvatar;
      unaff_r11 = unaff_r11 + 1;
      if (pUVar6 == (UISliderAvatar *)0x0) break;
    }
  }
  __this_00 = (RefuelUI *)func_0x00e899f0();
  uStack_44 = 0x1dd5b5;
  puVar19 = (undefined4 *)0x141e580;
  pUStack_60 = unaff_r8;
  pCStack_5c = __this;
  puStack_58 = unaff_r11;
  fStack_54 = unaff_r4;
  pWStack_50 = unaff_r5;
  pUStack_4c = unaff_r6;
  ppvStack_48 = apvStack_38 + 0xc;
  if (cRam0141e580 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar9;
    uVar9 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd);
    unaff_r5 = (Weapon *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4f0);
    *(undefined4 *)PTR_DAT_0127f19c = uVar9;
    uVar9 = func_0x00e8f1d0(0x84);
    cRam0141e580 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar9;
  }
  if (__this_00->energySlider == (UISliderCustomize *)0x0) {
LAB_001dd9c8:
    func_0x00e899f0();
LAB_001dd9cc:
    func_0x00e89c8c();
    func_0x001c50f0();
  }
  else {
    bVar5 = UISliderCustomize::GetScrollerMoving(__this_00->energySlider,(void *)0x0);
    if (bVar5) {
      if (__this_00->energySlider == (UISliderCustomize *)0x0) goto LAB_001dd9c8;
      UISliderCustomize::GetScrollerPos(__this_00->energySlider,(void *)0x0);
      auVar23._0_4_ = __this_00->energyFactor;
      auVar23._4_12_ = extraout_var;
      uVar25 = FloatVectorMult(CONCAT44(__this_01,__this_01),auVar23._0_8_,2,0x20);
      uVar25 = FPToFixed(uVar25,0,0,3,0x20);
      iVar7 = (int)uVar25;
      __this_00->energy = iVar7;
      __this_00->cash = iVar7;
      pSVar10 = RefuelUI::FormatNum(__this_01,iVar7,method_01);
      __this_00->strEnergy = pSVar10;
    }
    puVar3 = PTR_DAT_0127cb14;
    unaff_r5 = (Weapon *)__this_00->cashTxt;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    unaff_r8 = (UIImage *)puVar3;
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_001dd9c8;
    puVar19 = (undefined4 *)UserState::GetCash(pUVar12,(void *)0x0);
    unaff_r11 = PTR_DAT_0127ca98;
    unaff_r6 = (UnityEngine_GameObject *)__this_00->cash;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.Convert::ToString((void *)0x0,(int)puVar19 - (int)unaff_r6,(void *)0x0);
    if (unaff_r5 == (Weapon *)0x0) goto LAB_001dd9c8;
    FrUIText::SetText((FrUIText *)unaff_r5,pSVar10,(void *)0x0);
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar11 == (GameApp *)0x0) ||
        (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0)) ||
       (pvVar18 = UserState::GetBattleWeapons(pUVar12,(void *)0x0), pvVar18 == (void *)0x0))
    goto LAB_001dd9c8;
    func_0x00e97d5c(&uStack_68,0x1f);
    unaff_r5 = (Weapon *)(*(code *)*puStack_64)(uStack_68,0);
    if (unaff_r5 == (Weapon *)0x0) goto LAB_001dd9c8;
    puVar19 = (undefined4 *)__this_00->gunId;
    puVar13 = (undefined4 *)Weapon::get_GunID(unaff_r5,(void *)0x0);
    if (puVar19 != puVar13) {
      iVar7 = Weapon::get_GunID(unaff_r5,(void *)0x0);
      __this_00->gunId = iVar7;
      RefuelUI::ChangeWeapon(__this_00,iVar7,method_02);
    }
    unaff_r8 = *(UIImage **)PTR_DAT_0127f19c;
    iVar7 = Weapon::get_EnegyConsume(unaff_r5,(void *)0x0);
    if (iVar7 != 0) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      unaff_r6 = (UnityEngine_GameObject *)puVar3;
      if ((pGVar11 == (GameApp *)0x0) ||
         (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
      goto LAB_001dd9c8;
      iVar7 = UserState::get_Enegy(pUVar12,(void *)0x0);
      iVar22 = __this_00->energy;
      puVar19 = (undefined4 *)Weapon::get_EnegyConsume(unaff_r5,(void *)0x0);
      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = ___divsi3(iVar22 + iVar7,puVar19);
      unaff_r8 = (UIImage *)System.Convert::ToString((void *)0x0,iVar7,(void *)0x0);
    }
    __this_00 = (RefuelUI *)__this_00->costTxtImg;
    uVar9 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar9);
    unaff_r6 = (UnityEngine_GameObject *)func_0x00e860a0(uVar9,5);
    unaff_r11 = PTR_DAT_0127ccd8;
    iVar7 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)unaff_r11;
    }
    if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_001dd9c8;
    puVar19 = *(undefined4 **)(*(int *)(iVar7 + 0x50) + 0x7c);
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar19 != (undefined4 *)0x0) &&
       (iVar7 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),*puVar19), iVar7 == 0))
    goto LAB_001dd9cc;
    unaff_r6[1].klass = puVar19;
    iStack_6c = Weapon::get_EnegyConsume(unaff_r5,(void *)0x0);
    unaff_r5 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_6c);
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((unaff_r5 != (Weapon *)0x0) &&
       (iVar7 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),unaff_r5->klass),
       iVar7 == 0)) goto LAB_001dd9cc;
    unaff_r6[1].monitor = unaff_r5;
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar19 = (undefined4 *)PTR_DAT_0127c910;
    if (*(undefined4 **)PTR_DAT_0127c910 == (undefined4 *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127c910);
      if (iVar7 != 1) goto LAB_001dd9cc;
      iVar7 = *puVar19;
    }
    unaff_r6[1].m_UnityRuntimeReferenceData.instanceID = iVar7;
    puVar19 = *(undefined4 **)(*(int *)(*(int *)unaff_r11 + 0x50) + 0x80);
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar19 != (undefined4 *)0x0) &&
       (iVar7 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),*puVar19), iVar7 == 0))
    goto LAB_001dd9cc;
    unaff_r6[1].m_UnityRuntimeReferenceData.cachedPtr = puVar19;
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((unaff_r8 != (UIImage *)0x0) &&
       (iVar7 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),unaff_r8->klass),
       iVar7 == 0)) goto LAB_001dd9cc;
    unaff_r6[2].klass = unaff_r8;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    if (__this_00 != (RefuelUI *)0x0) {
      UITextImage::SetText((UITextImage *)__this_00,pSVar10,(void *)0x0);
      return;
    }
  }
  pSVar10 = (System_String *)func_0x00e899f0();
  uStack_70 = 0x1dd9d9;
  msg = (System_String *)0x141e35c;
  pUStack_84 = unaff_r8;
  puStack_80 = puVar19;
  pWStack_7c = unaff_r5;
  pUStack_78 = unaff_r6;
  pppvStack_74 = &ppvStack_48;
  if (cRam0141e35c == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x7a);
    cRam0141e35c = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar9;
  }
  __this_02 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 == (GameApp *)0x0) ||
     (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0)) {
LAB_001ddd0a:
    func_0x00e899f0();
  }
  else {
    if (pUVar12->showRewardMsg == false) {
      return;
    }
    pUVar8 = *(UIControl **)((int)&pSVar10[0xd].length + 2);
    if (pUVar8 == (UIControl *)0x0) goto LAB_001ddd0a;
    bVar5 = UIControl::get_Visible(pUVar8,(void *)0x0);
    if (bVar5) {
      return;
    }
    uVar9 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar9);
    msg = (System_String *)func_0x00e860a0(uVar9,5);
    if (msg == (System_String *)0x0) goto LAB_001ddd0a;
    if (*(int *)&msg->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar19 = (undefined4 *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar9 = 0;
    }
    else {
      iVar7 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar7 != 1) goto LAB_001ddd12;
      uVar9 = *puVar19;
    }
    *(undefined4 *)((int)&msg[1].klass + 2) = uVar9;
    if (((*(byte *)(*(int *)__this_02 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)__this_02 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_001ddd0a;
    iStack_90 = pUVar12->rewardNumber;
    __this_02 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_90);
    if (*(uint *)&msg->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((__this_02 != (MessageBoxUI *)0x0) &&
       (iVar7 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),__this_02->klass),
       iVar7 == 0)) goto LAB_001ddd12;
    *(MessageBoxUI **)((int)&msg[1].monitor + 2) = __this_02;
    if (*(uint *)&msg->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar19 = (undefined4 *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar9 = 0;
    }
    else {
      iVar7 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar7 != 1) goto LAB_001ddd12;
      uVar9 = *puVar19;
    }
    *(undefined4 *)((int)&msg[1].length + 2) = uVar9;
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_001ddd0a;
    __this_02 = pUVar12->rewardAdsName;
    if (*(uint *)&msg->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((__this_02 != (MessageBoxUI *)0x0) &&
       (iVar7 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),__this_02->klass),
       iVar7 == 0)) goto LAB_001ddd12;
    msg[2].klass = __this_02;
    if (*(uint *)&msg->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar19 = (undefined4 *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar18 = (void *)0x0;
    }
    else {
      iVar7 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar7 != 1) goto LAB_001ddd12;
      pvVar18 = (void *)*puVar19;
    }
    msg[2].monitor = pvVar18;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    msg = System.String::Concat((void *)0x0,msg,(void *)0x0);
    puVar19 = (undefined4 *)PTR_DAT_0127e7f0;
    __this_02 = *(MessageBoxUI **)((int)&pSVar10[0xd].length + 2);
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *puVar19;
    }
    if ((__this_02 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (__this_02,msg,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar7 + 0x50) + 0x1c),in_stack_ffffff6c),
       *(int *)((int)&pSVar10[0xd].length + 2) != 0)) {
      func_0x00e97d5c(&uStack_8c,0xe);
      (*(code *)*puStack_88)(uStack_8c);
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        puVar19 = (undefined4 *)0x0;
        pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0);
        if (pUVar12 != (UserState *)0x0) {
          pUVar12->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001ddd12:
  func_0x00e89c8c();
  iVar7 = func_0x001c50f0();
  uStack_98 = 0x1ddd1b;
  pUVar12 = (UserState *)0x141e344;
  pSStack_b0 = pSVar10;
  pRStack_ac = __this_00;
  puStack_a8 = puVar19;
  pSStack_a4 = msg;
  pMStack_a0 = __this_02;
  ppppvStack_9c = &pppvStack_74;
  if (cRam0141e344 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    cRam0141e344 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 != (GameApp *)0x0) {
    pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0);
    cVar2 = '\0';
    if (pUVar12 != (UserState *)0x0) {
      cVar2 = pUVar12->showPromotion;
    }
    if (pUVar12 == (UserState *)0x0 || cVar2 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar7 + 0xc0) != (UIControl *)0x0) {
      bVar5 = UIControl::get_Visible(*(UIControl **)(iVar7 + 0xc0),(void *)0x0);
      puVar3 = PTR_DAT_0127e7f0;
      if (bVar5) {
        return;
      }
      if (pUVar12->m_promotion != (Promotion *)0x0) {
        __this_00 = *(RefuelUI **)(iVar7 + 0xc0);
        pSVar10 = pUVar12->m_promotion->m_msg;
        iVar22 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar22 = *(int *)puVar3;
        }
        __this_02 = (MessageBoxUI *)puVar3;
        if ((__this_00 != (RefuelUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      ((MessageBoxUI *)__this_00,pSVar10,*(byte *)(*(int *)(iVar22 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar22 + 0x50) + 0x20),in_stack_ffffff44),
           *(int *)(iVar7 + 0xc0) != 0)) {
          func_0x00e97d5c(&uStack_b8,0xe);
          (*(code *)*puStack_b4)(uStack_b8);
          pUVar12->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar22 = func_0x00e899f0();
  uStack_c0 = 0x1dde27;
  pSStack_d8 = pSVar10;
  pRStack_d4 = __this_00;
  iStack_d0 = iVar7;
  pUStack_cc = pUVar12;
  pMStack_c8 = __this_02;
  pppppvStack_c4 = &ppppvStack_9c;
  if (cRam0141e33c == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4ae);
    *(undefined4 *)PTR_DAT_0127f094 = uVar9;
    cRam0141e33c = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar20 = (undefined *)0x141e33c;
  if ((pGVar11 != (GameApp *)0x0) &&
     (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), puVar4 = PTR_DAT_0127e7f0,
     pUVar14 != (UserState *)0x0)) {
    if (pUVar14->showmovie == false) {
      return;
    }
    __this_02 = *(MessageBoxUI **)(iVar22 + 0xc0);
    pUVar12 = *(UserState **)PTR_DAT_0127f094;
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar20 = puVar4;
    if ((__this_02 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirmMovie
                  (__this_02,(System_String *)pUVar12,0,
                   *(byte *)(*(int *)(*(int *)puVar4 + 0x50) + 0x1e),in_stack_ffffff1c),
       *(int *)(iVar22 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_e0,0xe);
      (*(code *)*puStack_dc)(uStack_e0);
      iVar7 = *(int *)puVar3;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        puVar20 = (undefined *)0x0;
        pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0);
        if (pUVar14 != (UserState *)0x0) {
          pUVar14->showmovie = false;
          return;
        }
      }
    }
  }
  uVar25 = func_0x00e899f0();
  iVar7 = (int)uVar25;
  uStack_e8 = 0x1ddf63;
  puStack_100 = puVar3;
  __this_03 = (UIDialog *)0x141e438;
  iStack_104 = iVar22;
  puStack_fc = unaff_r11;
  puStack_f8 = puVar20;
  pUStack_f4 = pUVar12;
  pMStack_f0 = __this_02;
  ppppppvStack_ec = &pppppvStack_c4;
  if (cRam0141e438 == '\0') {
    uVar9 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e438 = '\x01';
  }
  pvStack_118 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_114 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_110 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_11c = (void *)0x0;
  if (*(UIPanelX **)(iVar7 + 0x48) != (UIPanelX *)0x0) {
    __this_03 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar7 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar7 + 0x48) = 0;
  }
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    __this_03 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && __this_03 != (UIDialog *)0x0) {
    if ((uint)__this_03->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(__this_03->m_textShowRect).m_Height;
    pUVar12 = *(UserState **)(iVar7 + 0x3c);
    __this_03 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(__this_03,(UIStateManager *)pUVar12,2,(void *)0x0);
    *(UIDialog **)(iVar7 + 0x48) = __this_03;
    if (__this_03 != (UIDialog *)0x0) {
      UIDialog::Create(__this_03,(void *)0x0);
      *(undefined1 *)(iVar7 + 0x4c) = extraout_r3;
      if (*(int *)(iVar7 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_10c,0xe);
        (*(code *)*puStack_108)(uStack_10c);
        __this_03 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar12 = *(UserState **)(iVar7 + 0x48);
        iVar22 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar22 = *(int *)__this_03;
        }
        if ((pUVar12 != (UserState *)0x0) &&
           (UIDialog::AddBGFrame
                      ((UIDialog *)pUVar12,ui,0,*(byte *)(*(int *)(iVar22 + 0x50) + 0x2a),
                       *(byte *)(*(int *)(iVar22 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0))
        {
          pUVar12 = *(UserState **)(iVar7 + 0x48);
          UVar24 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_13c + 0x10),(int)ui,0,0,(void *)0x3);
          if (pUVar12 != (UserState *)0x0) {
            UIDialog::AddBGImage
                      ((UIDialog *)pUVar12,UVar24,(UnitUI *)auStack_13c._16_4_,(int)pvStack_128,
                       bStack_124,pvStack_120);
            puVar3 = PTR_DAT_0127ca38;
            __this_03 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(__this_03);
            pvVar18 = (void *)func_0x00e860a0(__this_03,2);
            if (pvVar18 != (void *)0x0) {
              uVar16 = *(uint *)((int)pvVar18 + 0xc);
              if (uVar16 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar16 = *(uint *)((int)pvVar18 + 0xc);
              }
              *(undefined1 *)((int)pvVar18 + 0x10) = 1;
              if (uVar16 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar18 + 0x11) = 5;
              __this_03 = *(UIDialog **)puVar3;
              func_0x00e87108(__this_03);
              pUVar12 = (UserState *)func_0x00e860a0(__this_03,2);
              if (pUVar12 != (UserState *)0x0) {
                pvVar17 = pUVar12->serverVersion;
                if (pvVar17 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar17 = pUVar12->serverVersion;
                }
                *(undefined1 *)&pUVar12->advertVersion = 2;
                if (pvVar17 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&pUVar12->advertVersion + 1) = 6;
                if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                  __this_03 = (UIDialog *)0x2;
                  UIDialog::AddButton(*(UIDialog **)(iVar7 + 0x48),0,0,ui,2,pvVar18,(void *)0x0);
                  if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                    UIDialog::AddButton(*(UIDialog **)(iVar7 + 0x48),0,1,ui,2,pUVar12,(void *)0x0);
                    pUVar21 = *(UIDialog **)(iVar7 + 0x48);
                    UVar24 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)auStack_13c,(int)ui,0,0,(void *)0x5);
                    __this_03 = (UIDialog *)0x0;
                    if (pUVar21 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar21,0,UVar24,(void *)auStack_13c._0_4_);
                      __this_03 = *(UIDialog **)puVar3;
                      func_0x00e87108(__this_03);
                      pvVar18 = (void *)func_0x00e860a0(__this_03,2);
                      if (pvVar18 != (void *)0x0) {
                        if (*(uint *)((int)pvVar18 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined1 *)((int)pvVar18 + 0x11) = 3;
                        __this_03 = *(UIDialog **)puVar3;
                        func_0x00e87108(__this_03);
                        pUVar12 = (UserState *)func_0x00e860a0(__this_03,2);
                        if (pUVar12 != (UserState *)0x0) {
                          pvVar17 = pUVar12->serverVersion;
                          if (pvVar17 == (void *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar17 = pUVar12->serverVersion;
                          }
                          *(undefined1 *)&pUVar12->advertVersion = 2;
                          if (pvVar17 < (void *)0x2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)&pUVar12->advertVersion + 1) = 4;
                          if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                            __this_03 = (UIDialog *)0x2;
                            UIDialog::AddButton(*(UIDialog **)(iVar7 + 0x48),1,0,ui,2,pvVar18,
                                                (void *)0x0);
                            if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                              UIDialog::AddButton(*(UIDialog **)(iVar7 + 0x48),1,1,ui,2,pUVar12,
                                                  (void *)0x0);
                              pUVar21 = *(UIDialog **)(iVar7 + 0x48);
                              UVar24 = UnitUI::GetModulePositionRect
                                                 ((UnitUI *)(auStack_15c + 0x10),(int)ui,0,0,
                                                  (void *)0x6);
                              __this_03 = (UIDialog *)0x0;
                              if (pUVar21 != (UIDialog *)0x0) {
                                UIDialog::SetButtonPosition
                                          (pUVar21,1,UVar24,(void *)auStack_15c._16_4_);
                                UVar24 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_15c,(int)ui,0,0,(void *)0x4);
                                pvStack_11c = (void *)auStack_15c._0_4_;
                                pvStack_118 = (void *)auStack_15c._4_4_;
                                pAStack_114 = (Anim *)auStack_15c._8_4_;
                                pFStack_110 = (Frame *)auStack_15c._12_4_;
                                pUVar21 = *(UIDialog **)(iVar7 + 0x48);
                                UVar24.m_XMin = UnityEngine.Rect::get_x(UVar24,&pvStack_11c);
                                UVar24.m_YMin = (float)extraout_var_00._0_4_;
                                UVar24.m_Width = (float)extraout_var_00._4_4_;
                                UVar24.m_Height = (float)extraout_var_00._8_4_;
                                __this_04.m_XMin = UnityEngine.Rect::get_y(UVar24,&pvStack_11c);
                                __this_04.m_YMin = (float)extraout_var_01._0_4_;
                                __this_04.m_Width = (float)extraout_var_01._4_4_;
                                __this_04.m_Height = (float)extraout_var_01._8_4_;
                                __this_05.m_XMin =
                                     UnityEngine.Rect::get_width(__this_04,&pvStack_11c);
                                __this_05.m_YMin = (float)extraout_var_02._0_4_;
                                __this_05.m_Width = (float)extraout_var_02._4_4_;
                                __this_05.m_Height = (float)extraout_var_02._8_4_;
                                UnityEngine.Rect::get_height(__this_05,&pvStack_11c);
                                pUVar12 = (UserState *)0x0;
                                __this_03 = extraout_r0;
                                if (pUVar21 != (UIDialog *)0x0) {
                                  color._8_8_ = extraout_var_03._4_8_;
                                  color.g = x;
                                  color.r = x;
                                  UIDialog::SetTextShowRect
                                            (pUVar21,x,x,extraout_var_03._4_4_,extraout_var_03._8_4_
                                             ,method_00);
                                  __this_03 = (UIDialog *)PTR_DAT_0127ccd8;
                                  pUVar12 = *(UserState **)(iVar7 + 0x48);
                                  iVar22 = *(int *)PTR_DAT_0127ccd8;
                                  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar22 + 0x60) == 0)) {
                                    color.r = (float)func_0x00e97f1c();
                                    color.g = (float)extraout_var_04._0_4_;
                                    color.b = (float)extraout_var_04._4_4_;
                                    color.a = (float)extraout_var_04._8_4_;
                                    iVar22 = *(int *)__this_03;
                                  }
                                  if (pUVar12 != (UserState *)0x0) {
                                    __this_03 = (UIDialog *)0x0;
                                    UIDialog::SetText((UIDialog *)pUVar12,
                                                      *(System_String **)PTR_DAT_0127d408,
                                                      (System_String *)((ulonglong)uVar25 >> 0x20),
                                                      color,*(int *)(*(int *)(iVar22 + 0x50) + 0x154
                                                                    ),
                                                      *(void **)(*(int *)(iVar22 + 0x50) + 0x158));
                                    if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                                      UIDialog::SetBlock(*(UIDialog **)(iVar7 + 0x48),false,
                                                         (void *)0x0);
                                      uVar9 = *(undefined4 *)(iVar7 + 0x48);
                                      func_0x00e97d5c(&uStack_10c,0xf,iVar7);
                                      (*(code *)*puStack_108)(uStack_10c,uVar9);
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
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_17c = 0x1de3e3;
  pUStack_188 = __this_03;
  pUStack_184 = pUVar12;
  pppppppvStack_180 = &ppppppvStack_ec;
  if (cRam0141e340 == '\0') {
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar9;
    uVar9 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar9;
    cRam0141e340 = '\x01';
  }
  uStack_194 = 0;
  uStack_18c = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
  pUVar12 = *(UserState **)(iVar7 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(aSStackY_7a0 + 0x80,(void *)0x0,(void *)0x0);
  __this_06.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
  __this_06.ticks._ticks._0_4_ = &uStack_194;
  __this_06.kind = 0;
  pSVar10 = System.DateTime::ToString(__this_06,format,in_stack_fffffe60);
  if (pUVar12 != (UserState *)0x0) {
    UserState::SetShowMovieDate(pUVar12,pSVar10,(void *)0x0);
    if (*(UserState **)(iVar7 + 0xc) != (UserState *)0x0) {
      UserState::AddShowMovieTime(*(UserState **)(iVar7 + 0xc),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        GameApp::Save(pGVar11,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
