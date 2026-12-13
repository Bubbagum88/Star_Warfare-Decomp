// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HUDBattle__OnInit (HUDBattle_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x22aaac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnInit(HUDBattle *__this,GameUIBundle *bundle,void *method)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  UserState *pUVar6;
  GameWorld *__this_00;
  LocalPlayer *pLVar7;
  int *piVar8;
  void *pvVar9;
  UIStateManager *pUVar10;
  GameUIBundle *pGVar11;
  GameMode *__this_01;
  int iVar12;
  undefined **ppuVar13;
  GameSubUI *__this_02;
  System_String *pSVar14;
  void *arg1;
  Weapon *pWVar15;
  PlayerSkill *pPVar16;
  float extraout_r0;
  UserStateUI_SkillUI *pUVar17;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  int iVar18;
  UserStateUI *pUVar19;
  undefined4 unaff_r6;
  undefined *puVar20;
  uint uVar21;
  undefined8 uVar22;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  UserStateUI *pUStack_12c;
  int iStack_128;
  undefined *puStack_124;
  undefined4 ****ppppuStack_120;
  undefined4 uStack_11c;
  UserStateUI *pUStack_118;
  int iStack_114;
  undefined4 ****ppppuStack_110;
  undefined4 uStack_10c;
  void *pvStack_108;
  Weapon *pWStack_104;
  int ***pppiStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  void *pvStack_f0;
  UserStateUI *pUStack_ec;
  int **ppiStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  uint uStack_d4;
  undefined *puStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int aiStack_b8 [2];
  undefined1 auStack_b0 [8];
  GameUIBundle *pGStack_a8;
  HUDBattle *pHStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e8a8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b4a4;
  puStack_70 = &UNK_0022ee3d;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3ef);
    *(undefined4 *)PTR_DAT_0127edc4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3f0);
    *(undefined4 *)PTR_DAT_0127efe4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x513);
    *(undefined4 *)PTR_DAT_0127f224 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x514);
    *(undefined4 *)PTR_DAT_0127f228 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x515);
    *(undefined4 *)PTR_DAT_0127f22c = uVar4;
    cRam0141e8a8 = '\x01';
  }
  uStack_90 = 0xffffffff;
  GameUI::OnInit((GameUI *)__this,bundle,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_90 = 0xffffffff;
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
LAB_0022eec2:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_0022eecc:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0);
    __this->mUserState = pUVar6;
    uStack_90 = 0xffffffff;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_0022eecc;
    uStack_90 = 0xffffffff;
    __this_00 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    if (__this_00 == (GameWorld *)0x0) goto LAB_0022eec2;
    uStack_90 = 0xffffffff;
    pLVar7 = GameWorld::GetPlayer(__this_00,(void *)0x0);
    __this->mPlayer = (Player *)pLVar7;
    uStack_90 = 0xffffffff;
    GameUI::SetListener((GameUI *)__this,__this,(void *)0x0);
    pvVar9 = extraout_r1;
    if (bundle == (GameUIBundle *)0x0) {
LAB_0022edae:
      uStack_90 = 0xffffffff;
      InitHP(__this,pvVar9);
      uStack_90 = 0xffffffff;
      InitWeapon(__this,method_00);
      uStack_90 = 0xffffffff;
      ResetWeaponAim(__this,method_01);
      uStack_90 = 0xffffffff;
      ResetItem(__this,method_02);
      uStack_90 = 0xffffffff;
      InitSkill(__this,method_03);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    uStack_90 = 0xffffffff;
    piVar8 = GameUIBundle::Get(bundle,*(System_String **)PTR_DAT_0127f224,(void *)0x0);
    if (piVar8 == (int *)0x0) {
      __this->mIExitRoom = (void *)0x0;
    }
    else {
      uVar4 = *(undefined4 *)PTR_DAT_0127edc4;
      uStack_90 = 0xffffffff;
      pvVar9 = (void *)func_0x00e91ac4(piVar8,uVar4);
      if (pvVar9 == (void *)0x0) {
        uStack_90 = 0xffffffff;
        pGStack_a8 = bundle;
        pHStack_a4 = __this;
        func_0x00e89e94(&iStack_a0,*(undefined4 *)(*piVar8 + 0x18),uVar4);
        uStack_90 = 1;
        func_0x00e89b0c(iStack_a0);
        uStack_90 = 2;
        func_0x00e89944();
        __this = pHStack_a4;
        bundle = pGStack_a8;
        if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar8 = (int *)(iStack_a0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            iVar18 = *piVar8;
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = iVar18 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar18 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
          }
        }
        pvVar9 = (void *)0x0;
      }
      __this->mIExitRoom = pvVar9;
    }
    unaff_r6 = 0xffffffff;
    uStack_90 = 0xffffffff;
    pvVar9 = GameUIBundle::Get(bundle,*(System_String **)PTR_DAT_0127f228,(void *)0x0);
    uStack_90 = 0xffffffff;
    pUVar10 = (UIStateManager *)func_0x001ce94c(pvVar9,*(undefined4 *)PTR_DAT_0127efe4);
    __this->mUIStateManager = pUVar10;
    uStack_90 = 0xffffffff;
    pGVar11 = GameUIBundle::Get(bundle,*(System_String **)PTR_DAT_0127f22c,(void *)0x0);
    if (pGVar11 != (GameUIBundle *)0x0) {
      if (*(int *)((int)pGVar11->klass + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
        uStack_90 = 0xffffffff;
        pGStack_a8 = pGVar11;
        pHStack_a4 = __this;
        func_0x00e89e94(&iStack_9c);
        uStack_90 = 3;
        func_0x00e89b0c(iStack_9c);
        uStack_90 = 4;
        func_0x00e89944();
        __this = pHStack_a4;
        pGVar11 = pGStack_a8;
        if ((undefined *)(iStack_9c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar8 = (int *)(iStack_9c + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            iVar18 = *piVar8;
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = iVar18 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar18 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_9c + -0xc),auStack_98);
          }
        }
      }
      uStack_90 = 0xffffffff;
      piVar8 = (int *)func_0x00e91bd4(pGVar11);
      uStack_90 = 0xffffffff;
      LoadSubUI(__this,*piVar8,method_04);
      pvVar9 = extraout_r1_00;
      goto LAB_0022edae;
    }
  }
  uStack_90 = unaff_r6;
  uVar22 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar22 >> 0x20);
  iVar18 = (int)uVar22;
  uStack_c4 = *(undefined4 *)(iVar12 + 8);
  uStack_c0 = *(undefined4 *)(iVar12 + 0xc);
  aiStack_b8[0] = *(int *)(iVar12 + 0x10);
  uVar21 = iVar12 + 0x14;
  aiStack_b8[1] = 0x22eed9;
  puVar20 = (undefined *)0x141e8ac;
  uStack_bc = unaff_r6;
  if (cRam0141e8ac == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd,uVar21,aiStack_b8[0] << 0xc,*(undefined4 *)(iVar12 + 4));
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3f1);
    *(undefined4 *)PTR_DAT_0127eef4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3f2);
    *(undefined4 *)PTR_DAT_0127ee90 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3f3);
    *(undefined4 *)PTR_DAT_0127eefc = uVar4;
    uVar4 = func_0x00e8e7f8(0x3f4);
    *(undefined4 *)PTR_DAT_0127ed00 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3f5);
    *(undefined4 *)PTR_DAT_0127ed8c = uVar4;
    uVar4 = func_0x00e8e7f8(0x3f6);
    *(undefined4 *)PTR_DAT_0127ede4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3f7);
    *(undefined4 *)PTR_DAT_0127f000 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3f8);
    *(undefined4 *)PTR_DAT_0127ecf8 = uVar4;
    cRam0141e8ac = '\x01';
  }
  switch(iVar12) {
  case -0x14:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_01 != (GameMode *)0x0)) {
      bVar2 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
      pUVar6 = *(UserState **)(iVar18 + 0xa8);
      if (pUVar6 != (UserState *)0x0) {
        if (bVar2) {
          bVar3 = UserState::GetNetStage(pUVar6,(void *)0x0);
          puVar20 = PTR_DAT_0127cb44;
          iVar12 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar20;
          }
          if ((int)(uint)bVar3 < *(int *)(*(int *)(iVar12 + 0x50) + 0x50)) {
code_r0x0022f114:
            ppuVar13 = &PTR_DAT_0127eef4;
            break;
          }
        }
        else {
          bVar3 = UserState::GetStage(pUVar6,(void *)0x0);
          puVar20 = PTR_DAT_0127cb44;
          uVar21 = (uint)bVar3;
          iVar12 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar20;
          }
          if ((int)uVar21 < *(int *)(*(int *)(iVar12 + 0x50) + 0x50)) {
            if (*(UserState **)(iVar18 + 0xa8) == (UserState *)0x0) goto code_r0x0022f148;
            bVar3 = UserState::GetSubStage(*(UserState **)(iVar18 + 0xa8),(void *)0x0);
            iVar12 = *(int *)puVar20;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *(int *)puVar20;
            }
            if ((uint)bVar3 == *(int *)(*(int *)(iVar12 + 0x50) + 0x54) - 1U) goto code_r0x0022f114;
          }
        }
        ppuVar13 = &PTR_DAT_0127ee90;
        break;
      }
    }
code_r0x0022f148:
    pvVar9 = (void *)func_0x00e899f0();
    uStack_c8 = 0x22f14d;
    pUVar19 = (UserStateUI *)0x141e8b8;
    iStack_d8 = iVar18;
    uStack_d4 = uVar21;
    puStack_d0 = puVar20;
    piStack_cc = aiStack_b8;
    if (cRam0141e8b8 == '\0') {
      uVar4 = func_0x00e8e7f8(0xd);
      puVar20 = (undefined *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar4;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8f1d0(0x506);
      *(undefined4 *)PTR_DAT_0127f1f0 = uVar4;
      uVar4 = func_0x00e8f1d0(0x507);
      cRam0141e8b8 = '\x01';
      *(undefined4 *)PTR_DAT_0127f1f4 = uVar4;
    }
    if (*(Player **)((int)pvVar9 + 0xa4) != (Player *)0x0) {
      iStack_dc = Player::get_Hp(*(Player **)((int)pvVar9 + 0xa4),(void *)0x0);
      puVar20 = PTR_DAT_0127c318;
      pUVar19 = (UserStateUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_dc);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f0,pUVar19,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
      if (*(Player **)((int)pvVar9 + 0xa4) != (Player *)0x0) {
        iStack_e0 = Player::get_MaxHp(*(Player **)((int)pvVar9 + 0xa4),(void *)0x0);
        arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar20,&iStack_e0);
        pSVar14 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f4,arg1,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
        pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (*(Player **)((int)pvVar9 + 0xa4) != (Player *)0x0) {
          puVar20 = (undefined *)Player::get_Hp(*(Player **)((int)pvVar9 + 0xa4),(void *)0x0);
          if ((*(Player **)((int)pvVar9 + 0xa4) != (Player *)0x0) &&
             (iVar18 = Player::get_MaxHp(*(Player **)((int)pvVar9 + 0xa4),(void *)0x0),
             pUVar19 != (UserStateUI *)0x0)) {
            UserStateUI::SetHpandMaxHp(pUVar19,(int)puVar20,iVar18,(void *)0x0);
            return;
          }
        }
      }
    }
    pWVar15 = (Weapon *)func_0x00e899f0();
    uStack_e4 = 0x22f297;
    pvStack_f0 = pvVar9;
    pUStack_ec = pUVar19;
    ppiStack_e8 = &piStack_cc;
    if ((UserState *)pWVar15->speedDrag != (UserState *)0x0) {
      pvVar9 = UserState::GetBattleWeapons((UserState *)pWVar15->speedDrag,(void *)0x0);
      if (((Player *)pWVar15->enegyConsume != (Player *)0x0) &&
         (pWVar15 = Player::GetWeapon((Player *)pWVar15->enegyConsume,(void *)0x0),
         pvVar9 != (void *)0x0)) {
        func_0x00e97d5c(&uStack_f8,0x1c,pvVar9);
        pWVar15 = (Weapon *)(*(code *)*puStack_f4)(uStack_f8,pWVar15);
        pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar19 != (UserStateUI *)0x0) {
          UserStateUI::SetWeaponList(pUVar19,pvVar9,(void *)0x0);
          pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar19 != (UserStateUI *)0x0) {
            UserStateUI::SetWeaponIndex(pUVar19,(int)pWVar15,(void *)0x0);
            return;
          }
        }
      }
    }
    iVar18 = func_0x00e899f0();
    uStack_fc = 0x22f301;
    pvStack_108 = pvVar9;
    pWStack_104 = pWVar15;
    pppiStack_100 = &ppiStack_e8;
    pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
        (pWVar15 = Player::GetWeapon(*(Player **)(iVar18 + 0xa4),(void *)0x0),
        pWVar15 != (Weapon *)0x0)) &&
       (iVar12 = Weapon::get_AimID(pWVar15,(void *)0x0), pUVar19 != (UserStateUI *)0x0)) {
      pUVar19->mAimId = iVar12;
      return;
    }
    iVar12 = func_0x00e899f0();
    uStack_10c = 0x22f33b;
    pUStack_118 = pUVar19;
    iStack_114 = iVar18;
    ppppuStack_110 = &pppiStack_100;
    pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((*(UserState **)(iVar12 + 0xa8) != (UserState *)0x0) &&
       (pvVar9 = UserState::GetBagPosition(*(UserState **)(iVar12 + 0xa8),(void *)0x0),
       pUVar19 != (UserStateUI *)0x0)) {
      pUVar19->mItemPosition = pvVar9;
      return;
    }
    iVar18 = func_0x00e899f0();
    uStack_11c = 0x22f36f;
    pUStack_12c = pUVar19;
    iStack_128 = iVar12;
    puStack_124 = puVar20;
    ppppuStack_120 = &ppppuStack_110;
    if (cRam0141e8bc == '\0') {
      uVar4 = func_0x00e8e7f8(0x3fa);
      *(undefined4 *)PTR_DAT_0127ee40 = uVar4;
      uVar4 = func_0x00e8e864(0x800001f4);
      *(undefined4 *)PTR_DAT_0127ee18 = uVar4;
      cRam0141e8bc = '\x01';
    }
    pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar9,*(void **)PTR_DAT_0127ee18);
    if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
       (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
       pPVar16 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar16,0x18,(void *)0x0);
      if (extraout_r0 != 0.0) {
        pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,0,(void *)0x0);
        if (pvVar9 == (void *)0x0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_134,0x16,pvVar9);
        (*(code *)*puStack_130)(uStack_134,pUVar17);
      }
      if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
         (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
         pPVar16 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar16,0x19,(void *)0x0);
        if (extraout_r0_00 != 0.0) {
          pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,1,(void *)0x0);
          if (pvVar9 == (void *)0x0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_134,0x16,pvVar9);
          (*(code *)*puStack_130)(uStack_134,pUVar17);
        }
        if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
           (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
           pPVar16 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar16,0x1e,(void *)0x0);
          if (extraout_r0_01 != 0.0) {
            pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,2,(void *)0x0);
            if (pvVar9 == (void *)0x0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_134,0x16,pvVar9);
            (*(code *)*puStack_130)(uStack_134,pUVar17);
          }
          if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
             (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
             pPVar16 != (PlayerSkill *)0x0)) {
            PlayerSkill::GetSkill(pPVar16,0x1f,(void *)0x0);
            if (extraout_r0_02 != 0.0) {
              pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,3,(void *)0x0);
              if (pvVar9 == (void *)0x0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_134,0x16,pvVar9);
              (*(code *)*puStack_130)(uStack_134,pUVar17);
            }
            if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
               (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
               pPVar16 != (PlayerSkill *)0x0)) {
              PlayerSkill::GetSkill(pPVar16,0x2f,(void *)0x0);
              if (extraout_r0_03 != 0.0) {
                pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,4,(void *)0x0);
                if (pvVar9 == (void *)0x0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_134,0x16,pvVar9);
                (*(code *)*puStack_130)(uStack_134,pUVar17);
              }
              if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
                 (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
                 pPVar16 != (PlayerSkill *)0x0)) {
                PlayerSkill::GetSkill(pPVar16,0x30,(void *)0x0);
                if (extraout_r0_04 != 0.0) {
                  pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,5,(void *)0x0);
                  if (pvVar9 == (void *)0x0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_134,0x16,pvVar9);
                  (*(code *)*puStack_130)(uStack_134,pUVar17);
                }
                if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
                   (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
                   pPVar16 != (PlayerSkill *)0x0)) {
                  PlayerSkill::GetSkill(pPVar16,0x36,(void *)0x0);
                  if (extraout_r0_05 != 0.0) {
                    pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,6,(void *)0x0);
                    if (pvVar9 == (void *)0x0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_134,0x16,pvVar9);
                    (*(code *)*puStack_130)(uStack_134,pUVar17);
                  }
                  if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
                     (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
                     pPVar16 != (PlayerSkill *)0x0)) {
                    PlayerSkill::GetSkill(pPVar16,0x37,(void *)0x0);
                    if (extraout_r0_06 != 0.0) {
                      pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,7,(void *)0x0);
                      if (pvVar9 == (void *)0x0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_134,0x16,pvVar9);
                      (*(code *)*puStack_130)(uStack_134,pUVar17);
                    }
                    if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
                       (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
                       pPVar16 != (PlayerSkill *)0x0)) {
                      PlayerSkill::GetSkill(pPVar16,0x38,(void *)0x0);
                      if (extraout_r0_07 != 0.0) {
                        pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,8,(void *)0x0);
                        if (pvVar9 == (void *)0x0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_134,0x16,pvVar9);
                        (*(code *)*puStack_130)(uStack_134,pUVar17);
                      }
                      if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
                         (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
                         pPVar16 != (PlayerSkill *)0x0)) {
                        PlayerSkill::GetSkill(pPVar16,0x39,(void *)0x0);
                        if (extraout_r0_08 != 0.0) {
                          pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,9,(void *)0x0);
                          if (pvVar9 == (void *)0x0) goto LAB_0022f718;
                          func_0x00e97d5c(&uStack_134,0x16,pvVar9);
                          (*(code *)*puStack_130)(uStack_134,pUVar17);
                        }
                        pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                        if (pUVar19 != (UserStateUI *)0x0) {
                          UserStateUI::SetSkillList(pUVar19,pvVar9,(void *)0x0);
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
LAB_0022f718:
    iVar18 = func_0x00e899f0();
    if (cRam0141e9e8 == '\x01') {
      iVar12 = *(int *)PTR_DAT_0127f2a0;
    }
    else {
      iVar12 = func_0x00e8e7f8(0x414,0);
      *(int *)PTR_DAT_0127f2a0 = iVar12;
      cRam0141e9e8 = '\x01';
    }
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)PTR_DAT_0127f2a0;
    }
    *(undefined4 *)(iVar18 + 0xc) = **(undefined4 **)(iVar12 + 0x50);
    return;
  case -0x13:
    ppuVar13 = &PTR_DAT_0127eefc;
    break;
  case -0x12:
    ppuVar13 = &PTR_DAT_0127ed00;
    break;
  case -0x11:
    ppuVar13 = &PTR_DAT_0127ed8c;
    break;
  case -0x10:
    ppuVar13 = &PTR_DAT_0127ede4;
    break;
  case -0xf:
    ppuVar13 = &PTR_DAT_0127f000;
    break;
  case -0xe:
    ppuVar13 = &PTR_DAT_0127ecf8;
    break;
  default:
    return;
  }
  __this_02 = (GameSubUI *)func_0x00e919f4(*(undefined4 *)*ppuVar13);
  GameSubUI::_ctor(__this_02,(void *)0x0);
  if (__this_02 != (GameSubUI *)0x0) {
    *(GameSubUI **)(iVar18 + 0x1c) = __this_02;
  }
  return;
}
