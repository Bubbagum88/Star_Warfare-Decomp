// RefuelUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RefuelUI__UpdateEnergy (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x1d95b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::UpdateEnergy(RefuelUI *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  RefuelUI *__this_00;
  System_String *pSVar6;
  GameApp *pGVar7;
  UserState *pUVar8;
  void *pvVar9;
  undefined4 *puVar10;
  int iVar11;
  UIControl *__this_01;
  MessageBoxUI *__this_02;
  UserState *pUVar12;
  Res2DManager *pRVar13;
  uint uVar14;
  void *pvVar15;
  void *method_00;
  UIDialog *extraout_r0;
  float x;
  void *method_01;
  void *method_02;
  undefined1 extraout_r3;
  System_String *format;
  undefined4 *puVar16;
  undefined *puVar17;
  UIDialog *__this_03;
  UIDialog *pUVar18;
  Weapon *unaff_r5;
  System_String *msg;
  int *unaff_r6;
  int iVar19;
  UnitUI *ui;
  System_String *unaff_r8;
  undefined *unaff_r11;
  undefined1 extraout_var [12];
  undefined1 auVar20 [16];
  UnityEngine_Rect UVar21;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_04 [12];
  undefined8 uVar22;
  System_DateTime __this_06;
  System_DateTime aSStackY_760 [128];
  void *in_stack_fffffea0;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  UIDialog *pUStack_148;
  UserState *pUStack_144;
  int *****pppppiStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_11c [32];
  undefined1 auStack_fc [20];
  void *pvStack_e8;
  byte bStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  void *pvStack_d8;
  Anim *pAStack_d4;
  Frame *pFStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  undefined *puStack_c0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  UserState *pUStack_b4;
  MessageBoxUI *pMStack_b0;
  int ****ppppiStack_ac;
  undefined4 uStack_a8;
  void *in_stack_ffffff5c;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  System_String *pSStack_98;
  RefuelUI *pRStack_94;
  int iStack_90;
  UserState *pUStack_8c;
  MessageBoxUI *pMStack_88;
  int ***pppiStack_84;
  undefined4 uStack_80;
  void *in_stack_ffffff84;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  System_String *pSStack_70;
  RefuelUI *pRStack_6c;
  undefined4 *puStack_68;
  System_String *pSStack_64;
  MessageBoxUI *pMStack_60;
  int **ppiStack_5c;
  undefined4 uStack_58;
  void *in_stack_ffffffac;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  System_String *pSStack_44;
  undefined4 *puStack_40;
  Weapon *pWStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  puVar16 = (undefined4 *)0x141e580;
  if (cRam0141e580 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    unaff_r5 = (Weapon *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4f0);
    *(undefined4 *)PTR_DAT_0127f19c = uVar5;
    uVar5 = func_0x00e8f1d0(0x84);
    cRam0141e580 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar5;
  }
  if (__this->energySlider == (UISliderCustomize *)0x0) {
LAB_001dd9c8:
    func_0x00e899f0();
LAB_001dd9cc:
    func_0x00e89c8c();
    func_0x001c50f0();
  }
  else {
    bVar4 = UISliderCustomize::GetScrollerMoving(__this->energySlider,(void *)0x0);
    if (bVar4) {
      if (__this->energySlider == (UISliderCustomize *)0x0) goto LAB_001dd9c8;
      UISliderCustomize::GetScrollerPos(__this->energySlider,(void *)0x0);
      auVar20._0_4_ = __this->energyFactor;
      auVar20._4_12_ = extraout_var;
      uVar22 = FloatVectorMult(CONCAT44(__this_00,__this_00),auVar20._0_8_,2,0x20);
      uVar22 = FPToFixed(uVar22,0,0,3,0x20);
      iVar11 = (int)uVar22;
      __this->energy = iVar11;
      __this->cash = iVar11;
      pSVar6 = FormatNum(__this_00,iVar11,method_01);
      __this->strEnergy = pSVar6;
    }
    puVar2 = PTR_DAT_0127cb14;
    unaff_r5 = (Weapon *)__this->cashTxt;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    unaff_r8 = (System_String *)puVar2;
    if ((pGVar7 == (GameApp *)0x0) ||
       (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
    goto LAB_001dd9c8;
    puVar16 = (undefined4 *)UserState::GetCash(pUVar8,(void *)0x0);
    unaff_r11 = PTR_DAT_0127ca98;
    unaff_r6 = (int *)__this->cash;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.Convert::ToString((void *)0x0,(int)puVar16 - (int)unaff_r6,(void *)0x0);
    if (unaff_r5 == (Weapon *)0x0) goto LAB_001dd9c8;
    FrUIText::SetText((FrUIText *)unaff_r5,pSVar6,(void *)0x0);
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar7 == (GameApp *)0x0) ||
        (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0)) ||
       (pvVar9 = UserState::GetBattleWeapons(pUVar8,(void *)0x0), pvVar9 == (void *)0x0))
    goto LAB_001dd9c8;
    func_0x00e97d5c(&uStack_28,0x1f);
    unaff_r5 = (Weapon *)(*(code *)*puStack_24)(uStack_28,0);
    if (unaff_r5 == (Weapon *)0x0) goto LAB_001dd9c8;
    puVar16 = (undefined4 *)__this->gunId;
    puVar10 = (undefined4 *)Weapon::get_GunID(unaff_r5,(void *)0x0);
    if (puVar16 != puVar10) {
      iVar11 = Weapon::get_GunID(unaff_r5,(void *)0x0);
      __this->gunId = iVar11;
      ChangeWeapon(__this,iVar11,method_02);
    }
    unaff_r8 = *(System_String **)PTR_DAT_0127f19c;
    iVar11 = Weapon::get_EnegyConsume(unaff_r5,(void *)0x0);
    if (iVar11 != 0) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      unaff_r6 = (int *)puVar2;
      if ((pGVar7 == (GameApp *)0x0) ||
         (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
      goto LAB_001dd9c8;
      iVar11 = UserState::get_Enegy(pUVar8,(void *)0x0);
      iVar19 = __this->energy;
      puVar16 = (undefined4 *)Weapon::get_EnegyConsume(unaff_r5,(void *)0x0);
      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = ___divsi3(iVar19 + iVar11,puVar16);
      unaff_r8 = System.Convert::ToString((void *)0x0,iVar11,(void *)0x0);
    }
    __this = (RefuelUI *)__this->costTxtImg;
    uVar5 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar5);
    unaff_r6 = (int *)func_0x00e860a0(uVar5,5);
    unaff_r11 = PTR_DAT_0127ccd8;
    iVar11 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)unaff_r11;
    }
    if (unaff_r6 == (int *)0x0) goto LAB_001dd9c8;
    puVar16 = *(undefined4 **)(*(int *)(iVar11 + 0x50) + 0x7c);
    if (unaff_r6[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar16 != (undefined4 *)0x0) &&
       (iVar11 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*puVar16), iVar11 == 0))
    goto LAB_001dd9cc;
    unaff_r6[4] = (int)puVar16;
    iStack_2c = Weapon::get_EnegyConsume(unaff_r5,(void *)0x0);
    unaff_r5 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
    if ((uint)unaff_r6[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((unaff_r5 != (Weapon *)0x0) &&
       (iVar11 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),unaff_r5->klass), iVar11 == 0))
    goto LAB_001dd9cc;
    unaff_r6[5] = (int)unaff_r5;
    if ((uint)unaff_r6[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar16 = (undefined4 *)PTR_DAT_0127c910;
    if (*(undefined4 **)PTR_DAT_0127c910 == (undefined4 *)0x0) {
      iVar11 = 0;
    }
    else {
      iVar11 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),**(undefined4 **)PTR_DAT_0127c910);
      if (iVar11 != 1) goto LAB_001dd9cc;
      iVar11 = *puVar16;
    }
    unaff_r6[6] = iVar11;
    puVar16 = *(undefined4 **)(*(int *)(*(int *)unaff_r11 + 0x50) + 0x80);
    if ((uint)unaff_r6[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar16 != (undefined4 *)0x0) &&
       (iVar11 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*puVar16), iVar11 == 0))
    goto LAB_001dd9cc;
    unaff_r6[7] = (int)puVar16;
    if ((uint)unaff_r6[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((unaff_r8 != (System_String *)0x0) &&
       (iVar11 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),unaff_r8->klass), iVar11 == 0))
    goto LAB_001dd9cc;
    unaff_r6[8] = (int)unaff_r8;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    if (__this != (RefuelUI *)0x0) {
      UITextImage::SetText((UITextImage *)__this,pSVar6,(void *)0x0);
      return;
    }
  }
  pSVar6 = (System_String *)func_0x00e899f0();
  uStack_30 = 0x1dd9d9;
  msg = (System_String *)0x141e35c;
  pSStack_44 = unaff_r8;
  puStack_40 = puVar16;
  pWStack_3c = unaff_r5;
  piStack_38 = unaff_r6;
  piStack_34 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e35c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x7a);
    cRam0141e35c = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar5;
  }
  __this_02 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0)) {
LAB_001ddd0a:
    func_0x00e899f0();
  }
  else {
    if (pUVar8->showRewardMsg == false) {
      return;
    }
    __this_01 = *(UIControl **)((int)&pSVar6[0xd].length + 2);
    if (__this_01 == (UIControl *)0x0) goto LAB_001ddd0a;
    bVar4 = UIControl::get_Visible(__this_01,(void *)0x0);
    if (bVar4) {
      return;
    }
    uVar5 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar5);
    msg = (System_String *)func_0x00e860a0(uVar5,5);
    if (msg == (System_String *)0x0) goto LAB_001ddd0a;
    if (*(int *)&msg->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar16 = (undefined4 *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      iVar11 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar11 != 1) goto LAB_001ddd12;
      uVar5 = *puVar16;
    }
    *(undefined4 *)((int)&msg[1].klass + 2) = uVar5;
    if (((*(byte *)(*(int *)__this_02 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)__this_02 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
    goto LAB_001ddd0a;
    iStack_50 = pUVar8->rewardNumber;
    __this_02 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_50);
    if (*(uint *)&msg->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((__this_02 != (MessageBoxUI *)0x0) &&
       (iVar11 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),__this_02->klass),
       iVar11 == 0)) goto LAB_001ddd12;
    *(MessageBoxUI **)((int)&msg[1].monitor + 2) = __this_02;
    if (*(uint *)&msg->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar16 = (undefined4 *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      iVar11 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar11 != 1) goto LAB_001ddd12;
      uVar5 = *puVar16;
    }
    *(undefined4 *)((int)&msg[1].length + 2) = uVar5;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
    goto LAB_001ddd0a;
    __this_02 = pUVar8->rewardAdsName;
    if (*(uint *)&msg->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((__this_02 != (MessageBoxUI *)0x0) &&
       (iVar11 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),__this_02->klass),
       iVar11 == 0)) goto LAB_001ddd12;
    msg[2].klass = __this_02;
    if (*(uint *)&msg->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar16 = (undefined4 *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar9 = (void *)0x0;
    }
    else {
      iVar11 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar11 != 1) goto LAB_001ddd12;
      pvVar9 = (void *)*puVar16;
    }
    msg[2].monitor = pvVar9;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    msg = System.String::Concat((void *)0x0,msg,(void *)0x0);
    puVar16 = (undefined4 *)PTR_DAT_0127e7f0;
    __this_02 = *(MessageBoxUI **)((int)&pSVar6[0xd].length + 2);
    iVar11 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *puVar16;
    }
    if ((__this_02 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (__this_02,msg,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar11 + 0x50) + 0x1c),in_stack_ffffffac),
       *(int *)((int)&pSVar6[0xd].length + 2) != 0)) {
      func_0x00e97d5c(&uStack_4c,0xe);
      (*(code *)*puStack_48)(uStack_4c);
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 != (GameApp *)0x0) {
        puVar16 = (undefined4 *)0x0;
        pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
        if (pUVar8 != (UserState *)0x0) {
          pUVar8->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001ddd12:
  func_0x00e89c8c();
  iVar11 = func_0x001c50f0();
  uStack_58 = 0x1ddd1b;
  pUVar8 = (UserState *)0x141e344;
  pSStack_70 = pSVar6;
  pRStack_6c = __this;
  puStack_68 = puVar16;
  pSStack_64 = msg;
  pMStack_60 = __this_02;
  ppiStack_5c = &piStack_34;
  if (cRam0141e344 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    cRam0141e344 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 != (GameApp *)0x0) {
    pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
    cVar1 = '\0';
    if (pUVar8 != (UserState *)0x0) {
      cVar1 = pUVar8->showPromotion;
    }
    if (pUVar8 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar11 + 0xc0) != (UIControl *)0x0) {
      bVar4 = UIControl::get_Visible(*(UIControl **)(iVar11 + 0xc0),(void *)0x0);
      puVar2 = PTR_DAT_0127e7f0;
      if (bVar4) {
        return;
      }
      if (pUVar8->m_promotion != (Promotion *)0x0) {
        __this = *(RefuelUI **)(iVar11 + 0xc0);
        pSVar6 = pUVar8->m_promotion->m_msg;
        iVar19 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar2;
        }
        __this_02 = (MessageBoxUI *)puVar2;
        if ((__this != (RefuelUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      ((MessageBoxUI *)__this,pSVar6,*(byte *)(*(int *)(iVar19 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar19 + 0x50) + 0x20),in_stack_ffffff84),
           *(int *)(iVar11 + 0xc0) != 0)) {
          func_0x00e97d5c(&uStack_78,0xe);
          (*(code *)*puStack_74)(uStack_78);
          pUVar8->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar19 = func_0x00e899f0();
  uStack_80 = 0x1dde27;
  pSStack_98 = pSVar6;
  pRStack_94 = __this;
  iStack_90 = iVar11;
  pUStack_8c = pUVar8;
  pMStack_88 = __this_02;
  pppiStack_84 = &ppiStack_5c;
  if (cRam0141e33c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4ae);
    *(undefined4 *)PTR_DAT_0127f094 = uVar5;
    cRam0141e33c = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar17 = (undefined *)0x141e33c;
  if ((pGVar7 != (GameApp *)0x0) &&
     (pUVar12 = GameApp::GetUserState(pGVar7,(void *)0x0), puVar3 = PTR_DAT_0127e7f0,
     pUVar12 != (UserState *)0x0)) {
    if (pUVar12->showmovie == false) {
      return;
    }
    __this_02 = *(MessageBoxUI **)(iVar19 + 0xc0);
    pUVar8 = *(UserState **)PTR_DAT_0127f094;
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar17 = puVar3;
    if ((__this_02 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirmMovie
                  (__this_02,(System_String *)pUVar8,0,
                   *(byte *)(*(int *)(*(int *)puVar3 + 0x50) + 0x1e),in_stack_ffffff5c),
       *(int *)(iVar19 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_a0,0xe);
      (*(code *)*puStack_9c)(uStack_a0);
      iVar11 = *(int *)puVar2;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 != (GameApp *)0x0) {
        puVar17 = (undefined *)0x0;
        pUVar12 = GameApp::GetUserState(pGVar7,(void *)0x0);
        if (pUVar12 != (UserState *)0x0) {
          pUVar12->showmovie = false;
          return;
        }
      }
    }
  }
  uVar22 = func_0x00e899f0();
  iVar11 = (int)uVar22;
  uStack_a8 = 0x1ddf63;
  puStack_c0 = puVar2;
  __this_03 = (UIDialog *)0x141e438;
  iStack_c4 = iVar19;
  puStack_bc = unaff_r11;
  puStack_b8 = puVar17;
  pUStack_b4 = pUVar8;
  pMStack_b0 = __this_02;
  ppppiStack_ac = &pppiStack_84;
  if (cRam0141e438 == '\0') {
    uVar5 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar5;
    cRam0141e438 = '\x01';
  }
  pvStack_d8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_d4 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_d0 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_dc = (void *)0x0;
  if (*(UIPanelX **)(iVar11 + 0x48) != (UIPanelX *)0x0) {
    __this_03 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar11 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar11 + 0x48) = 0;
  }
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    __this_03 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && __this_03 != (UIDialog *)0x0) {
    if ((uint)__this_03->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(__this_03->m_textShowRect).m_Height;
    pUVar8 = *(UserState **)(iVar11 + 0x3c);
    __this_03 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(__this_03,(UIStateManager *)pUVar8,2,(void *)0x0);
    *(UIDialog **)(iVar11 + 0x48) = __this_03;
    if (__this_03 != (UIDialog *)0x0) {
      UIDialog::Create(__this_03,(void *)0x0);
      *(undefined1 *)(iVar11 + 0x4c) = extraout_r3;
      if (*(int *)(iVar11 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_cc,0xe);
        (*(code *)*puStack_c8)(uStack_cc);
        __this_03 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar8 = *(UserState **)(iVar11 + 0x48);
        iVar19 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)__this_03;
        }
        if ((pUVar8 != (UserState *)0x0) &&
           (UIDialog::AddBGFrame
                      ((UIDialog *)pUVar8,ui,0,*(byte *)(*(int *)(iVar19 + 0x50) + 0x2a),
                       *(byte *)(*(int *)(iVar19 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0))
        {
          pUVar8 = *(UserState **)(iVar11 + 0x48);
          UVar21 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_fc + 0x10),(int)ui,0,0,(void *)0x3);
          if (pUVar8 != (UserState *)0x0) {
            UIDialog::AddBGImage
                      ((UIDialog *)pUVar8,UVar21,(UnitUI *)auStack_fc._16_4_,(int)pvStack_e8,
                       bStack_e4,pvStack_e0);
            puVar2 = PTR_DAT_0127ca38;
            __this_03 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(__this_03);
            pvVar9 = (void *)func_0x00e860a0(__this_03,2);
            if (pvVar9 != (void *)0x0) {
              uVar14 = *(uint *)((int)pvVar9 + 0xc);
              if (uVar14 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar14 = *(uint *)((int)pvVar9 + 0xc);
              }
              *(undefined1 *)((int)pvVar9 + 0x10) = 1;
              if (uVar14 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar9 + 0x11) = 5;
              __this_03 = *(UIDialog **)puVar2;
              func_0x00e87108(__this_03);
              pUVar8 = (UserState *)func_0x00e860a0(__this_03,2);
              if (pUVar8 != (UserState *)0x0) {
                pvVar15 = pUVar8->serverVersion;
                if (pvVar15 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar15 = pUVar8->serverVersion;
                }
                *(undefined1 *)&pUVar8->advertVersion = 2;
                if (pvVar15 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&pUVar8->advertVersion + 1) = 6;
                if (*(UIDialog **)(iVar11 + 0x48) != (UIDialog *)0x0) {
                  __this_03 = (UIDialog *)0x2;
                  UIDialog::AddButton(*(UIDialog **)(iVar11 + 0x48),0,0,ui,2,pvVar9,(void *)0x0);
                  if (*(UIDialog **)(iVar11 + 0x48) != (UIDialog *)0x0) {
                    UIDialog::AddButton(*(UIDialog **)(iVar11 + 0x48),0,1,ui,2,pUVar8,(void *)0x0);
                    pUVar18 = *(UIDialog **)(iVar11 + 0x48);
                    UVar21 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)auStack_fc,(int)ui,0,0,(void *)0x5);
                    __this_03 = (UIDialog *)0x0;
                    if (pUVar18 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar18,0,UVar21,(void *)auStack_fc._0_4_);
                      __this_03 = *(UIDialog **)puVar2;
                      func_0x00e87108(__this_03);
                      pvVar9 = (void *)func_0x00e860a0(__this_03,2);
                      if (pvVar9 != (void *)0x0) {
                        if (*(uint *)((int)pvVar9 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined1 *)((int)pvVar9 + 0x11) = 3;
                        __this_03 = *(UIDialog **)puVar2;
                        func_0x00e87108(__this_03);
                        pUVar8 = (UserState *)func_0x00e860a0(__this_03,2);
                        if (pUVar8 != (UserState *)0x0) {
                          pvVar15 = pUVar8->serverVersion;
                          if (pvVar15 == (void *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar15 = pUVar8->serverVersion;
                          }
                          *(undefined1 *)&pUVar8->advertVersion = 2;
                          if (pvVar15 < (void *)0x2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)&pUVar8->advertVersion + 1) = 4;
                          if (*(UIDialog **)(iVar11 + 0x48) != (UIDialog *)0x0) {
                            __this_03 = (UIDialog *)0x2;
                            UIDialog::AddButton(*(UIDialog **)(iVar11 + 0x48),1,0,ui,2,pvVar9,
                                                (void *)0x0);
                            if (*(UIDialog **)(iVar11 + 0x48) != (UIDialog *)0x0) {
                              UIDialog::AddButton(*(UIDialog **)(iVar11 + 0x48),1,1,ui,2,pUVar8,
                                                  (void *)0x0);
                              pUVar18 = *(UIDialog **)(iVar11 + 0x48);
                              UVar21 = UnitUI::GetModulePositionRect
                                                 ((UnitUI *)(auStack_11c + 0x10),(int)ui,0,0,
                                                  (void *)0x6);
                              __this_03 = (UIDialog *)0x0;
                              if (pUVar18 != (UIDialog *)0x0) {
                                UIDialog::SetButtonPosition
                                          (pUVar18,1,UVar21,(void *)auStack_11c._16_4_);
                                UVar21 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_11c,(int)ui,0,0,(void *)0x4);
                                pvStack_dc = (void *)auStack_11c._0_4_;
                                pvStack_d8 = (void *)auStack_11c._4_4_;
                                pAStack_d4 = (Anim *)auStack_11c._8_4_;
                                pFStack_d0 = (Frame *)auStack_11c._12_4_;
                                pUVar18 = *(UIDialog **)(iVar11 + 0x48);
                                UVar21.m_XMin = UnityEngine.Rect::get_x(UVar21,&pvStack_dc);
                                UVar21.m_YMin = (float)extraout_var_00._0_4_;
                                UVar21.m_Width = (float)extraout_var_00._4_4_;
                                UVar21.m_Height = (float)extraout_var_00._8_4_;
                                __this_04.m_XMin = UnityEngine.Rect::get_y(UVar21,&pvStack_dc);
                                __this_04.m_YMin = (float)extraout_var_01._0_4_;
                                __this_04.m_Width = (float)extraout_var_01._4_4_;
                                __this_04.m_Height = (float)extraout_var_01._8_4_;
                                __this_05.m_XMin =
                                     UnityEngine.Rect::get_width(__this_04,&pvStack_dc);
                                __this_05.m_YMin = (float)extraout_var_02._0_4_;
                                __this_05.m_Width = (float)extraout_var_02._4_4_;
                                __this_05.m_Height = (float)extraout_var_02._8_4_;
                                UnityEngine.Rect::get_height(__this_05,&pvStack_dc);
                                pUVar8 = (UserState *)0x0;
                                __this_03 = extraout_r0;
                                if (pUVar18 != (UIDialog *)0x0) {
                                  color._8_8_ = extraout_var_03._4_8_;
                                  color.g = x;
                                  color.r = x;
                                  UIDialog::SetTextShowRect
                                            (pUVar18,x,x,extraout_var_03._4_4_,extraout_var_03._8_4_
                                             ,method_00);
                                  __this_03 = (UIDialog *)PTR_DAT_0127ccd8;
                                  pUVar8 = *(UserState **)(iVar11 + 0x48);
                                  iVar19 = *(int *)PTR_DAT_0127ccd8;
                                  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar19 + 0x60) == 0)) {
                                    color.r = (float)func_0x00e97f1c();
                                    color.g = (float)extraout_var_04._0_4_;
                                    color.b = (float)extraout_var_04._4_4_;
                                    color.a = (float)extraout_var_04._8_4_;
                                    iVar19 = *(int *)__this_03;
                                  }
                                  if (pUVar8 != (UserState *)0x0) {
                                    __this_03 = (UIDialog *)0x0;
                                    UIDialog::SetText((UIDialog *)pUVar8,
                                                      *(System_String **)PTR_DAT_0127d408,
                                                      (System_String *)((ulonglong)uVar22 >> 0x20),
                                                      color,*(int *)(*(int *)(iVar19 + 0x50) + 0x154
                                                                    ),
                                                      *(void **)(*(int *)(iVar19 + 0x50) + 0x158));
                                    if (*(UIDialog **)(iVar11 + 0x48) != (UIDialog *)0x0) {
                                      UIDialog::SetBlock(*(UIDialog **)(iVar11 + 0x48),false,
                                                         (void *)0x0);
                                      uVar5 = *(undefined4 *)(iVar11 + 0x48);
                                      func_0x00e97d5c(&uStack_cc,0xf,iVar11);
                                      (*(code *)*puStack_c8)(uStack_cc,uVar5);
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
  iVar11 = func_0x00e899f0();
  uStack_13c = 0x1de3e3;
  pUStack_148 = __this_03;
  pUStack_144 = pUVar8;
  pppppiStack_140 = &ppppiStack_ac;
  if (cRam0141e340 == '\0') {
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar5;
    uVar5 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar5;
    cRam0141e340 = '\x01';
  }
  uStack_154 = 0;
  uStack_14c = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
  pUVar8 = *(UserState **)(iVar11 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(aSStackY_760 + 0x80,(void *)0x0,(void *)0x0);
  __this_06.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
  __this_06.ticks._ticks._0_4_ = &uStack_154;
  __this_06.kind = 0;
  pSVar6 = System.DateTime::ToString(__this_06,format,in_stack_fffffea0);
  if (pUVar8 != (UserState *)0x0) {
    UserState::SetShowMovieDate(pUVar8,pSVar6,(void *)0x0);
    if (*(UserState **)(iVar11 + 0xc) != (UserState *)0x0) {
      UserState::AddShowMovieTime(*(UserState **)(iVar11 + 0xc),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 != (GameApp *)0x0) {
        GameApp::Save(pGVar7,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
