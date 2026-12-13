// NormalCoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NormalCoopHUDBattle__OnCreate (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22cb70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NormalCoopHUDBattle::OnCreate(NormalCoopHUDBattle *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  byte bVar3;
  bool bVar4;
  short sVar5;
  void *pvVar6;
  UnityEngine_Transform *__this_03;
  UIDraggablePanel *__this_04;
  undefined4 uVar7;
  GameUI *pGVar8;
  HUDBattle *pHVar9;
  int iVar10;
  GameApp *pGVar11;
  GameWorld *pGVar12;
  UnityEngine_GameObject *pUVar13;
  int iVar14;
  Res2DManager *pRVar15;
  Player *pPVar16;
  Lobby *pLVar17;
  VersusHUDBattle *__this_05;
  VSClock *pVVar18;
  UIGrid *__this_06;
  VersusHUDBattle *__this_07;
  int iVar19;
  GameSubUI *__this_08;
  UserStateUI_TimeInfoUI *pUVar20;
  void *method_00;
  void *method_01;
  undefined *puVar21;
  undefined4 extraout_r1;
  void *method_02;
  undefined4 extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_03;
  undefined4 extraout_r2_05;
  undefined4 extraout_r3;
  UserStateUI *pUVar22;
  UserStateUI *pUVar23;
  Enemy *__this_09;
  UserStateUI *pUVar24;
  UserStateUI *unaff_r6;
  UserStateUI *pUVar25;
  UserStateUI *unaff_r8;
  UserStateUI *unaff_r10;
  UserStateUI *unaff_r11;
  float *pfVar26;
  UserStateUI_JoyStickUI **ppUVar27;
  UserStateUI_JoyStickUI **ppUVar28;
  void **ppvVar29;
  UserStateUI *pUVar30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar31;
  float fillAmount;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar32;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float fVar33;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float z;
  float z_00;
  void *pvVar34;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar35;
  UserStateUI aUStack_4694 [128];
  UserStateUI *pUStack_24;
  Enemy *pEStack_20;
  UserStateUI *pUStack_1c;
  UserStateUI *pUStack_18;
  
  if (cRam0141e8dc == '\0') {
    uVar7 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    method = PTR_DAT_0127cb44;
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    cRam0141e8dc = '\x01';
  }
  CoopHUDBattle::OnCreate((CoopHUDBattle *)__this,method);
  pGVar8 = GameSubUI::GetGameUI((GameSubUI *)__this,(void *)0x0);
  pHVar9 = (HUDBattle *)func_0x001ce94c(pGVar8,*(undefined4 *)PTR_DAT_0127edc0);
  __this->mHudBattle = pHVar9;
  if (__this->mUserState != (UserState *)0x0) {
    bVar3 = UserState::GetNetStage(__this->mUserState,(void *)0x0);
    puVar21 = PTR_DAT_0127cb44;
    iVar10 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar21;
    }
    if (bVar3 == *(byte *)(*(int *)(iVar10 + 0x50) + 0x76)) {
      __this->mIsDoubleBoss = true;
    }
    return;
  }
  uVar35 = func_0x00e899f0();
  puVar21 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pUVar24 = (UserStateUI *)uVar35;
  pUStack_18 = (UserStateUI *)(OnUpdate + 1);
  pEStack_20 = (Enemy *)0x141e8dc;
  ppUVar27 = (UserStateUI_JoyStickUI **)&pUStack_24;
  pUVar22 = (UserStateUI *)&pUStack_1c;
  __this_09 = (Enemy *)0x141e8e0;
  pUStack_24 = (UserStateUI *)__this;
  pUStack_1c = (UserStateUI *)((int)register0x00000054 + -8);
  if (cRam0141e8e0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    puVar21 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e8e0 = '\x01';
  }
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)pUVar24,puVar21);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 == (GameApp *)0x0) ||
     (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 == (GameWorld *)0x0))
  goto LAB_00230e22;
  bVar4 = GameWorld::get_InBossBattle(pGVar12,(void *)0x0);
  if (bVar4) {
    pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
    pUVar13 = (UnityEngine_GameObject *)0x0;
    if (pHVar9 != (HUDBattle *)0x0) {
      pUVar13 = pHVar9->stateEnemyProcess;
    }
    if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    __this_09 = (Enemy *)(uint)*(bool *)&pUVar24->mWeaponIndex;
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar13,(void *)0x0);
    if (__this_09 != (Enemy *)0x0) {
      if (bVar4) {
        pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
        pUVar13 = (UnityEngine_GameObject *)0x0;
        if (pHVar9 != (HUDBattle *)0x0) {
          pUVar13 = pHVar9->stateEnemyProcess;
        }
        if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0)
        goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(pUVar13,false,(void *)0x0);
      }
      pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
      pUVar13 = (UnityEngine_GameObject *)0x0;
      if (pHVar9 != (HUDBattle *)0x0) {
        pUVar13 = pHVar9->stateBossHp;
      }
      if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar13,(void *)0x0);
      if (bVar4) {
        pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
        pUVar13 = (UnityEngine_GameObject *)0x0;
        if (pHVar9 != (HUDBattle *)0x0) {
          pUVar13 = pHVar9->stateBossHp;
        }
        if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0)
        goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(pUVar13,false,(void *)0x0);
      }
      pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
      pUVar13 = (UnityEngine_GameObject *)0x0;
      if (pHVar9 != (HUDBattle *)0x0) {
        pUVar13 = pHVar9->stateDoubleBossHp;
      }
      if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar13,(void *)0x0);
      if (!bVar4) {
        pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
        pUVar13 = (UnityEngine_GameObject *)0x0;
        if (pHVar9 != (HUDBattle *)0x0) {
          pUVar13 = pHVar9->stateDoubleBossHp;
        }
        if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0)
        goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
      }
      ppUVar27 = &aUStack_4694[0x80].mJoyStickUI;
      pUVar24 = pUStack_24;
      __this_09 = pEStack_20;
      pUVar22 = pUStack_1c;
      pUVar23 = pUStack_18;
      goto NormalCoopHUDBattle_UpdateDoubleBossHp;
    }
    if (bVar4) {
      pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
      pUVar13 = (UnityEngine_GameObject *)0x0;
      if (pHVar9 != (HUDBattle *)0x0) {
        pUVar13 = pHVar9->stateEnemyProcess;
      }
      if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar13,false,(void *)0x0);
    }
    pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
    pUVar13 = (UnityEngine_GameObject *)0x0;
    if (pHVar9 != (HUDBattle *)0x0) {
      pUVar13 = pHVar9->stateBossHp;
    }
    if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar13,(void *)0x0);
    if (!bVar4) {
      pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
      pUVar13 = (UnityEngine_GameObject *)0x0;
      if (pHVar9 != (HUDBattle *)0x0) {
        pUVar13 = pHVar9->stateBossHp;
      }
      if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
    }
    pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
    pUVar13 = (UnityEngine_GameObject *)0x0;
    if (pHVar9 != (HUDBattle *)0x0) {
      pUVar13 = pHVar9->stateDoubleBossHp;
    }
    if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar13,(void *)0x0);
    if (bVar4) {
      pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
      pUVar13 = (UnityEngine_GameObject *)0x0;
      if (pHVar9 != (HUDBattle *)0x0) {
        pUVar13 = pHVar9->stateDoubleBossHp;
      }
      if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar13,false,(void *)0x0);
    }
    ppUVar28 = &aUStack_4694[0x80].mJoyStickUI;
    pUVar22 = pUStack_24;
    __this_09 = pEStack_20;
    pUVar24 = pUStack_1c;
    pUVar23 = pUStack_18;
NormalCoopHUDBattle_UpdateBossHp:
    ppUVar28[-1] = (UserStateUI_JoyStickUI *)pUVar23;
    ppUVar28[-2] = (UserStateUI_JoyStickUI *)pUVar24;
    ppUVar28[-3] = (UserStateUI_JoyStickUI *)unaff_r6;
    ppUVar28[-4] = (UserStateUI_JoyStickUI *)__this_09;
    ppUVar27 = ppUVar28 + -5;
    *ppUVar27 = (UserStateUI_JoyStickUI *)pUVar22;
    pUVar22 = (UserStateUI *)0x141e8e8;
    if (cRam0141e8e8 == '\x01') {
      iVar10 = *(int *)PTR_DAT_0127cb14;
    }
    else {
      iVar10 = func_0x00e8e7f8(0xcd);
      *(int *)PTR_DAT_0127cb14 = iVar10;
      cRam0141e8e8 = '\x01';
    }
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 != (GameWorld *)0x0)) {
      __this_09 = GameWorld::GetBoss(pGVar12,0,(void *)0x0);
      pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (__this_09 != (Enemy *)0x0) {
        unaff_r6 = (UserStateUI *)Enemy::get_HP(__this_09,(void *)0x0);
        iVar10 = Enemy::get_MaxHP(__this_09,(void *)0x0);
        if (pUVar22 != (UserStateUI *)0x0) {
          in_d16 = CONCAT44(iVar10,iVar10);
          in_d18 = CONCAT44(unaff_r6,unaff_r6);
        }
        uVar35 = FixedToFP(in_d16,0,0,0,0x20);
        uVar2 = FixedToFP(in_d18,0,0,0,0x20);
        if (pUVar22 != (UserStateUI *)0x0) {
          pUVar22->mBossHpPercent = (float)uVar2 / (float)uVar35;
          return;
        }
      }
    }
    func_0x00e899f0();
    pUVar24 = (UserStateUI *)(ppUVar28 + -2);
    pUVar23 = (UserStateUI *)0x231003;
  }
  else {
    pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
    pUVar13 = (UnityEngine_GameObject *)0x0;
    if (pHVar9 != (HUDBattle *)0x0) {
      pUVar13 = pHVar9->stateEnemyProcess;
    }
    if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0) {
LAB_00230e22:
      pUVar23 = (UserStateUI *)0x230e27;
      func_0x00e899f0();
NormalCoopHUDBattle_UpdateDoubleBossHp:
      ppUVar27[-1] = (UserStateUI_JoyStickUI *)pUVar23;
      ppUVar27[-2] = (UserStateUI_JoyStickUI *)pUVar22;
      ppUVar27[-3] = (UserStateUI_JoyStickUI *)unaff_r6;
      ppUVar27[-4] = (UserStateUI_JoyStickUI *)__this_09;
      ppUVar28 = ppUVar27 + -5;
      *ppUVar28 = (UserStateUI_JoyStickUI *)pUVar24;
      pUVar22 = (UserStateUI *)0x141e8ec;
      if (cRam0141e8ec == '\x01') {
        iVar10 = *(int *)PTR_DAT_0127cb14;
      }
      else {
        iVar10 = func_0x00e8e7f8(0xcd);
        *(int *)PTR_DAT_0127cb14 = iVar10;
        cRam0141e8ec = '\x01';
      }
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 != (GameWorld *)0x0)) {
        __this_09 = GameWorld::GetBoss(pGVar12,0,(void *)0x0);
        pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (__this_09 != (Enemy *)0x0) {
          unaff_r6 = (UserStateUI *)Enemy::get_HP(__this_09,(void *)0x0);
          iVar10 = Enemy::get_MaxHP(__this_09,(void *)0x0);
          if (pUVar22 != (UserStateUI *)0x0) {
            in_d16 = CONCAT44(iVar10,iVar10);
            in_d18 = CONCAT44(unaff_r6,unaff_r6);
            uVar35 = FixedToFP(in_d16,0,0,0,0x20);
            uVar2 = FixedToFP(in_d18,0,0,0,0x20);
            fVar31 = (float)uVar2 / (float)uVar35;
            UserStateUI::UpdateBossHpPercent(pUVar22,fVar31,(void *)fVar31);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 != (GameWorld *)0x0))
            {
              __this_09 = GameWorld::GetBoss(pGVar12,1,(void *)0x0);
              pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              if (__this_09 != (Enemy *)0x0) {
                unaff_r6 = (UserStateUI *)Enemy::get_HP(__this_09,(void *)0x0);
                iVar10 = Enemy::get_MaxHP(__this_09,(void *)0x0);
                if (pUVar22 != (UserStateUI *)0x0) {
                  in_d16 = CONCAT44(iVar10,iVar10);
                  in_d18 = CONCAT44(unaff_r6,unaff_r6);
                }
                uVar35 = FixedToFP(in_d16,0,0,0,0x20);
                uVar2 = FixedToFP(in_d18,0,0,0,0x20);
                if (pUVar22 != (UserStateUI *)0x0) {
                  pUVar22->m2ndBossHpPercent = (float)uVar2 / (float)uVar35;
                  return;
                }
              }
            }
          }
        }
      }
      func_0x00e899f0();
      pUVar24 = (UserStateUI *)(ppUVar27 + -2);
      pUVar23 = (UserStateUI *)0x230f47;
      goto NormalCoopHUDBattle_UpdateBossHp;
    }
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar13,(void *)0x0);
    if (!bVar4) {
      pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
      pUVar13 = (UnityEngine_GameObject *)0x0;
      if (pHVar9 != (HUDBattle *)0x0) {
        pUVar13 = pHVar9->stateEnemyProcess;
      }
      if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
    }
    pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
    pUVar13 = (UnityEngine_GameObject *)0x0;
    if (pHVar9 != (HUDBattle *)0x0) {
      pUVar13 = pHVar9->stateBossHp;
    }
    if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar13,(void *)0x0);
    if (bVar4) {
      pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
      pUVar13 = (UnityEngine_GameObject *)0x0;
      if (pHVar9 != (HUDBattle *)0x0) {
        pUVar13 = pHVar9->stateBossHp;
      }
      if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar13,false,(void *)0x0);
    }
    pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
    pUVar13 = (UnityEngine_GameObject *)0x0;
    if (pHVar9 != (HUDBattle *)0x0) {
      pUVar13 = pHVar9->stateDoubleBossHp;
    }
    if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar13,(void *)0x0);
    if (bVar4) {
      pHVar9 = (HUDBattle *)pUVar24->mMaxAmmo;
      pUVar13 = (UnityEngine_GameObject *)0x0;
      if (pHVar9 != (HUDBattle *)0x0) {
        pUVar13 = pHVar9->stateDoubleBossHp;
      }
      if (pHVar9 == (HUDBattle *)0x0 || pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar13,false,(void *)0x0);
    }
    ppUVar27 = &aUStack_4694[0x80].mJoyStickUI;
    pUVar22 = pUStack_24;
    __this_09 = pEStack_20;
    pUVar24 = pUStack_1c;
    pUVar23 = pUStack_18;
  }
  ppUVar27[-1] = (UserStateUI_JoyStickUI *)pUVar23;
  ppUVar27[-2] = (UserStateUI_JoyStickUI *)pUVar24;
  ppUVar27[-3] = (UserStateUI_JoyStickUI *)__this_09;
  ppUVar27[-4] = (UserStateUI_JoyStickUI *)pUVar22;
  pUVar22 = (UserStateUI *)0x141e8e4;
  if (cRam0141e8e4 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141e8e4 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 != (GameApp *)0x0) &&
     (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 != (GameWorld *)0x0)) {
    __this_09 = (Enemy *)GameWorld::get_TotalEnemyCount(pGVar12,(void *)0x0);
    pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((int)__this_09 < 1) {
      if (pUVar22 != (UserStateUI *)0x0) {
        fVar31 = 0.0;
LAB_002310f8:
        pUVar22->mWaveProcess = fVar31;
        return;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 != (GameWorld *)0x0)) {
        __this_09 = (Enemy *)GameWorld::get_EnemyID(pGVar12,(void *)0x0);
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           ((pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 != (GameWorld *)0x0 &&
            (iVar10 = GameWorld::get_TotalEnemyCount(pGVar12,(void *)0x0),
            pUVar22 != (UserStateUI *)0x0)))) {
          uVar35 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          uVar2 = FixedToFP(CONCAT44(__this_09,__this_09),0,0,0,0x20);
          fVar31 = (float)uVar2 / (float)uVar35;
          goto LAB_002310f8;
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  puVar21 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pUVar24 = (UserStateUI *)uVar35;
  ppUVar27[-5] = (UserStateUI_JoyStickUI *)0x231107;
  ppUVar27[-6] = (UserStateUI_JoyStickUI *)(ppUVar27 + -2);
  ppUVar27[-7] = (UserStateUI_JoyStickUI *)__this_09;
  ppUVar27[-8] = (UserStateUI_JoyStickUI *)pUVar22;
  pUVar22 = (UserStateUI *)0x141e8f0;
  if (cRam0141e8f0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3ee);
    puVar21 = PTR_DAT_0127edc0;
    *(undefined4 *)PTR_DAT_0127edc0 = uVar7;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate((CoopHUDBattle *)pUVar24,puVar21);
  pGVar8 = GameSubUI::GetGameUI((GameSubUI *)pUVar24,(void *)0x0);
  iVar14 = func_0x001ce94c(pGVar8,*(undefined4 *)PTR_DAT_0127edc0);
  iVar10 = 0;
  if (iVar14 != 0) {
    iVar10 = *(int *)(iVar14 + 0x48);
  }
  if (iVar14 != 0 && iVar10 != 0) {
    pUVar22 = (UserStateUI *)ppUVar27[-8];
    pUVar24 = (UserStateUI *)ppUVar27[-7];
    ppUVar27[-5] = (UserStateUI_JoyStickUI *)ppUVar27[-5];
    ppUVar27[-6] = (UserStateUI_JoyStickUI *)ppUVar27[-6];
    ppUVar27[-7] = (UserStateUI_JoyStickUI *)unaff_r6;
    ppUVar27[-8] = (UserStateUI_JoyStickUI *)pUVar24;
    ppUVar27[-9] = (UserStateUI_JoyStickUI *)pUVar22;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(iVar10,1);
    return;
  }
  uVar35 = func_0x00e899f0();
  pUVar23 = (UserStateUI *)uVar35;
  ppUVar27[-9] = (UserStateUI_JoyStickUI *)(SurvivalCoopHUDBattle::OnUpdate + 1);
  ppUVar27[-10] = (UserStateUI_JoyStickUI *)(ppUVar27 + -6);
  ppUVar27[-0xb] = (UserStateUI_JoyStickUI *)pUVar24;
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)pUVar23,(void *)((ulonglong)uVar35 >> 0x20));
  pUVar24 = (UserStateUI *)ppUVar27[-0xb];
  ppUVar27[-9] = (UserStateUI_JoyStickUI *)ppUVar27[-9];
  ppUVar27[-10] = (UserStateUI_JoyStickUI *)ppUVar27[-10];
  ppUVar27[-0xb] = (UserStateUI_JoyStickUI *)0x141e8f0;
  ppUVar27[-0xc] = (UserStateUI_JoyStickUI *)pUVar24;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pUVar22 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && pUVar22 != (UserStateUI *)0x0) {
    if ((uint)(pUVar22->mMoveJoyStickPos).y < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pUVar22->mRemotePlayerList == (void *)0x0) {
      return;
    }
    pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    pPVar16 = (Player *)(pUVar23->mShootJoyStickPos).x;
    if ((pPVar16 != (Player *)0x0) &&
       (iVar10 = Player::get_Kills(pPVar16,(void *)0x0), pUVar22 != (UserStateUI *)0x0)) {
      pUVar22->mSurvivalKills = iVar10;
      return;
    }
  }
  uVar35 = func_0x00e899f0();
  puVar21 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pUVar24 = (UserStateUI *)uVar35;
  ppUVar27[-0xd] = (UserStateUI_JoyStickUI *)(TDMVersusHUDBattle::OnCreate + 1);
  ppUVar27[-0xe] = (UserStateUI_JoyStickUI *)(ppUVar27 + -10);
  ppUVar27[-0xf] = (UserStateUI_JoyStickUI *)pUVar22;
  ppUVar27[-0x10] = (UserStateUI_JoyStickUI *)pUVar23;
  pUVar22 = (UserStateUI *)0x141e8f4;
  if (cRam0141e8f4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    puVar21 = PTR_DAT_0127cbe4;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pUVar24,puVar21);
  pHVar9 = (HUDBattle *)pUVar24->mWaveProcess;
  pUVar13 = (UnityEngine_GameObject *)0x0;
  if (pHVar9 != (HUDBattle *)0x0) {
    pUVar13 = pHVar9->statePopulation;
  }
  if (pHVar9 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
    pHVar9 = (HUDBattle *)pUVar24->mWaveProcess;
    pUVar13 = (UnityEngine_GameObject *)0x0;
    if (pHVar9 != (HUDBattle *)0x0) {
      pUVar13 = pHVar9->stateTeamScore;
    }
    if (pHVar9 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar17 != (Lobby *)0x0) {
        pUVar22 = (UserStateUI *)0x0;
        bVar3 = Lobby::get_WinCondition(pLVar17,(void *)0x0);
        if (bVar3 == 0) {
          *(undefined1 *)&pUVar24->mMaxHp = 1;
          pUVar23 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar23 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar23,1,(void *)0x0);
            if ((HUDBattle *)pUVar24->mWaveProcess != (HUDBattle *)0x0) {
              pUVar13 = ((HUDBattle *)pUVar24->mWaveProcess)->stateWinTime;
              if (pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)&pUVar24->mMaxHp = 0;
          pHVar9 = (HUDBattle *)pUVar24->mWaveProcess;
          pUVar13 = (UnityEngine_GameObject *)0x0;
          if (pHVar9 != (HUDBattle *)0x0) {
            pUVar13 = pHVar9->stateWinScore;
          }
          if (pHVar9 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
            pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            pPVar16 = (Player *)(pUVar24->mShootJoyStickPos).x;
            if ((pPVar16 != (Player *)0x0) &&
               (iVar10 = Player::get_Team(pPVar16,(void *)0x0), pUVar22 != (UserStateUI *)0x0)) {
              UserStateUI::SetTeam(pUVar22,iVar10,(void *)0x0);
              pHVar9 = (HUDBattle *)pUVar24->mWaveProcess;
              pUVar23 = (UserStateUI *)0x0;
              if (pHVar9 != (HUDBattle *)0x0) {
                pUVar23 = (UserStateUI *)pHVar9->stContainer;
              }
              if (pHVar9 != (HUDBattle *)0x0 && pUVar23 != (UserStateUI *)0x0) {
                pUVar24 = (UserStateUI *)ppUVar27[-0x10];
                pUVar25 = (UserStateUI *)ppUVar27[-0xf];
                pUVar22 = (UserStateUI *)ppUVar27[-0xe];
                pUVar30 = (UserStateUI *)ppUVar27[-0xd];
                pfVar26 = (float *)(ppUVar27 + -0xc);
                do {
                  pfVar26[-1] = (float)pUVar30;
                  pfVar26[-2] = (float)pUVar22;
                  pfVar26[-3] = (float)unaff_r6;
                  pfVar26[-4] = (float)pUVar25;
                  pfVar26[-5] = (float)pUVar24;
                  pUVar22 = (UserStateUI *)(pfVar26 + -2);
                  ((UnityEngine_Vector2 *)(pfVar26 + -6))->x = (float)unaff_r11;
                  pfVar26[-7] = (float)unaff_r10;
                  ((UnityEngine_Vector2 *)(pfVar26 + -8))->x = (float)unaff_r8;
                  pfVar26[-0x1e] = (float)pUVar23;
                  pUVar24 = (UserStateUI *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar7 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar7;
                    uVar7 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
                    uVar7 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar7;
                    uVar7 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar7;
                    uVar7 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar7;
                    uVar7 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar7;
                    uVar7 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar7;
                    uVar7 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar7;
                    cRam0141beec = '\x01';
                  }
                  if (*(bool *)((int)&pUVar23->mMaxHp + 3) == false) {
                    *(bool *)&pUVar23->mMaxHp = true;
                    return;
                  }
                  unaff_r10 = (UserStateUI *)
                              UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pUVar23,(void *)0x0);
                  bVar4 = *(bool *)((int)&pUVar23->mMaxHp + 1);
                  pfVar26[-0x20] = (float)unaff_r10;
                  unaff_r8 = pUVar23;
                  if (bVar4 == false) {
                    if (unaff_r10 != (UserStateUI *)0x0) {
                      pUVar25 = (UserStateUI *)0x0;
                      pfVar26[-0x22] = (float)(pfVar26 + -0x1b);
                      pfVar26[-0x21] = (float)(pfVar26 + -0x1a);
                      pfVar26[-0x23] = (float)(pfVar26 + -0x17);
                      pfVar26[-0x24] = (float)(pfVar26 + -0x18);
                      pfVar26[-0x1f] = (float)PTR_DAT_0127c7d4;
                      pfVar26[-0x1d] = 0.0;
                      for (unaff_r11 = (UserStateUI *)0x0;
                          iVar10 = UnityEngine.Transform::get_childCount
                                             ((UnityEngine_Transform *)unaff_r10,(void *)0x0),
                          (int)unaff_r11 < iVar10;
                          unaff_r11 = (UserStateUI *)((int)&unaff_r11->klass + 1)) {
                        __this_03 = UnityEngine.Transform::GetChild
                                              ((UnityEngine_Transform *)unaff_r10,(int)unaff_r11,
                                               (void *)0x0);
                        pUVar24 = (UserStateUI *)0x0;
                        unaff_r8 = pUVar23;
                        if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                        unaff_r6 = (UserStateUI *)
                                   UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)__this_03,(void *)0x0);
                        pvVar6 = ((UserStateUI *)pfVar26[-0x1f])->klass;
                        pvVar34 = extraout_r2_03;
                        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar6 + 0x60) == 0)) {
                          pvVar6 = (void *)func_0x00e97f1c();
                          pvVar34 = extraout_r2_04;
                        }
                        bVar4 = NGUITools::GetActive
                                          (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar34);
                        if ((bVar4) || (*(bool *)((int)&pUVar23->mMaxHp + 2) == false)) {
                          UVar1 = UnityEngine.Transform::get_localPosition
                                            ((UnityEngine_Transform *)(pfVar26 + -0x16),__this_03);
                          fVar31 = pUVar23->mWaveProcess;
                          fVar33 = (float)pUVar23->mHp;
                          pUVar24 = ((UserStateUI *)(pfVar26 + -0x14))->klass;
                          if ((pUVar23->mShootJoyStickPos).x == 0.0) {
                            pUVar30 = (UserStateUI *)pfVar26[-0x1d];
                            unaff_r6 = (UserStateUI *)(pfVar26 + -0x19);
                            uVar35 = FixedToFP(CONCAT44(pUVar25,pUVar25),0,0,0,0x20);
                            pfVar26[-0x18] = 0.0;
                            pfVar26[-0x19] = 0.0;
                            pfVar26[-0x17] = 0.0;
                            pfVar26[-0x25] = 0.0;
                            uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3_00,fVar33),2,0x20);
                            uVar35 = FixedToFP(CONCAT44(pUVar30,pUVar30),0,0,0,0x20);
                            uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar31),2,0x20);
                            UVar1.z = (float)uVar2;
                            UVar1.x = (float)(int)uVar35;
                            UVar1.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (UVar1,(float)((ulonglong)uVar2 >> 0x20),(float)pUVar24,z_00,
                                       unaff_r6);
                            uVar7 = extraout_s0_02;
                            uVar32 = extraout_s1_02;
                            fVar31 = extraout_s2_02;
                          }
                          else {
                            pUVar30 = (UserStateUI *)pfVar26[-0x1d];
                            unaff_r6 = (UserStateUI *)(pfVar26 + -0x1c);
                            pfVar26[-0x1b] = 0.0;
                            uVar35 = FixedToFP(CONCAT44(pUVar30,pUVar30),0,0,0,0x20);
                            pfVar26[-0x1c] = 0.0;
                            pfVar26[-0x1a] = 0.0;
                            pfVar26[-0x25] = 0.0;
                            uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3_00,fVar33),2,0x20);
                            uVar35 = FixedToFP(CONCAT44(pUVar25,pUVar25),0,0,0,0x20);
                            uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar31),2,0x20);
                            __this_00.z = (float)uVar2;
                            __this_00.x = (float)(int)uVar35;
                            __this_00.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_00,(float)((ulonglong)uVar2 >> 0x20),(float)pUVar24,
                                       z_00,unaff_r6);
                            uVar7 = extraout_s0_01;
                            uVar32 = extraout_s1_01;
                            fVar31 = extraout_s2_01;
                          }
                          pvVar34 = unaff_r6->klass;
                          pfVar26[-0x25] = 0.0;
                          value.y = (float)uVar32;
                          value.x = (float)uVar7;
                          value.z = fVar31;
                          UnityEngine.Transform::set_localPosition(__this_03,value,pvVar34);
                          pUVar23 = (UserStateUI *)pfVar26[-0x1e];
                          pUVar24 = (UserStateUI *)((int)&pUVar30->klass + 1);
                          fVar31 = (pUVar23->mShootJoyStickPos).y;
                          if (!((int)fVar31 < 1 || (int)pUVar24 < (int)fVar31)) {
                            pUVar25 = (UserStateUI *)((int)&pUVar25->klass + 1);
                            pUVar24 = (UserStateUI *)0x0;
                          }
                          unaff_r10 = (UserStateUI *)pfVar26[-0x20];
                          pfVar26[-0x1d] = (float)pUVar24;
                        }
                      }
LAB_0003700a:
                      pUVar13 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar23,(void *)0x0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      __this_04 = (UIDraggablePanel *)
                                  NGUITools::FindInParents<UIInput>
                                            ((void *)0x0,pUVar13,*(void **)PTR_DAT_0127c7c4);
                      bVar4 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this_04,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (!bVar4) {
                        return;
                      }
                      pUVar24 = (UserStateUI *)0x0;
                      unaff_r8 = pUVar23;
                      if (__this_04 != (UIDraggablePanel *)0x0) {
                        UIDraggablePanel::UpdateScrollbars(__this_04,true,method_03);
                        return;
                      }
                    }
                  }
                  else {
                    unaff_r11 = (UserStateUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(void **)PTR_DAT_0127c76c);
                    if (unaff_r10 != (UserStateUI *)0x0) {
                      pfVar26[-0x1d] = (float)PTR_DAT_0127c7d4;
                      for (pUVar24 = (UserStateUI *)0x0;
                          iVar10 = UnityEngine.Transform::get_childCount
                                             ((UnityEngine_Transform *)unaff_r10,(void *)0x0),
                          (int)pUVar24 < iVar10; pUVar24 = (UserStateUI *)((int)&pUVar24->klass + 1)
                          ) {
                        pUVar25 = (UserStateUI *)
                                  UnityEngine.Transform::GetChild
                                            ((UnityEngine_Transform *)unaff_r10,(int)pUVar24,
                                             (void *)0x0);
                        bVar4 = UnityEngine.Object::op_Implicit
                                          ((void *)0x0,(UnityEngine_Object *)pUVar25,(void *)0x0);
                        if (bVar4) {
                          if (*(bool *)((int)&pUVar23->mMaxHp + 2) != false) {
                            if (pUVar25 == (UserStateUI *)0x0) goto LAB_00037070;
                            unaff_r6 = (UserStateUI *)
                                       UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)pUVar25,(void *)0x0);
                            pvVar6 = ((UserStateUI *)pfVar26[-0x1d])->klass;
                            pvVar34 = extraout_r2;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar34 = extraout_r2_00;
                            }
                            bVar4 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar34);
                            if (!bVar4) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == (UserStateUI *)0x0) goto LAB_00037070;
                          func_0x00e97d5c((UserStateUI *)(pfVar26 + -10),0x16,unaff_r11);
                          (*((UserStateUI *)pfVar26[-9])->klass)
                                    (((UserStateUI *)(pfVar26 + -10))->klass,pUVar25);
                        }
LAB_00036c3c:
                      }
                      pUVar25 = *(UserStateUI **)PTR_DAT_0127c81c;
                      pUVar24 = (UserStateUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (pUVar24,(void *)0x0,pUVar25,*(void **)PTR_DAT_0127c64c);
                      if (unaff_r11 != (UserStateUI *)0x0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,pUVar24,*(void **)PTR_DAT_0127c764);
                        pfVar26[-0x1f] = (float)unaff_r11;
                        func_0x00e97d5c((UserStateUI *)(pfVar26 + -10),0x14,unaff_r11);
                        pUVar30 = (UserStateUI *)
                                  (*((UserStateUI *)pfVar26[-9])->klass)
                                            (((UserStateUI *)(pfVar26 + -10))->klass);
                        pfVar26[-0x20] = (float)pUVar30;
                        if (0 < (int)pUVar30) {
                          pUVar25 = (UserStateUI *)0x0;
                          pfVar26[-0x22] = (float)(pfVar26 + -0x12);
                          pfVar26[-0x21] = (float)(pfVar26 + -0x11);
                          pfVar26[-0x23] = (float)(pfVar26 + -0xe);
                          pfVar26[-0x24] = (float)(pfVar26 + -0xf);
                          unaff_r11 = (UserStateUI *)0x0;
                          unaff_r6 = (UserStateUI *)0x0;
                          do {
                            func_0x00e97d5c((UserStateUI *)(pfVar26 + -10),0x1f,
                                            (UserStateUI *)pfVar26[-0x1f]);
                            unaff_r10 = (UserStateUI *)
                                        (*((UserStateUI *)pfVar26[-9])->klass)
                                                  (((UserStateUI *)(pfVar26 + -10))->klass,unaff_r6)
                            ;
                            unaff_r8 = pUVar23;
                            if (unaff_r10 == (UserStateUI *)0x0) goto LAB_00037070;
                            pUVar24 = (UserStateUI *)
                                      UnityEngine.Component::get_gameObject
                                                ((UnityEngine_Component *)unaff_r10,(void *)0x0);
                            pvVar6 = ((UserStateUI *)pfVar26[-0x1d])->klass;
                            pvVar34 = extraout_r2_01;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar34 = extraout_r2_02;
                            }
                            bVar4 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)pUVar24,pvVar34);
                            if ((bVar4) || (*(bool *)((int)&pUVar23->mMaxHp + 2) == false)) {
                              UVar1 = UnityEngine.Transform::get_localPosition
                                                ((UnityEngine_Transform *)(pfVar26 + -0xd),unaff_r10
                                                );
                              fVar31 = pUVar23->mWaveProcess;
                              fVar33 = (float)pUVar23->mHp;
                              pUVar30 = (UserStateUI *)pfVar26[-0xb];
                              if ((pUVar23->mShootJoyStickPos).x == 0.0) {
                                pUVar24 = (UserStateUI *)(pfVar26 + -0x10);
                                uVar35 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                pfVar26[-0xf] = 0.0;
                                ((UnityEngine_Vector2 *)(pfVar26 + -0x10))->x = 0.0;
                                pfVar26[-0xe] = 0.0;
                                pfVar26[-0x25] = 0.0;
                                uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3,fVar33),2,0x20);
                                uVar35 = FixedToFP(CONCAT44(pUVar25,pUVar25),0,0,0,0x20);
                                uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar31),2,0x20);
                                __this_01.z = (float)uVar2;
                                __this_01.x = (float)(int)uVar35;
                                __this_01.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                                           (float)pUVar30,z,pUVar24);
                                uVar7 = extraout_s0_00;
                                uVar32 = extraout_s1_00;
                                fVar31 = extraout_s2_00;
                              }
                              else {
                                pUVar24 = (UserStateUI *)(pfVar26 + -0x13);
                                uVar35 = FixedToFP(CONCAT44(pUVar25,pUVar25),0,0,0,0x20);
                                ((UnityEngine_Vector2 *)(pfVar26 + -0x12))->x = 0.0;
                                pfVar26[-0x13] = 0.0;
                                pfVar26[-0x11] = 0.0;
                                pfVar26[-0x25] = 0.0;
                                uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3,fVar33),2,0x20);
                                uVar35 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar31),2,0x20);
                                __this_02.z = (float)uVar2;
                                __this_02.x = (float)(int)uVar35;
                                __this_02.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                                           (float)pUVar30,z,pUVar24);
                                uVar7 = extraout_s0;
                                uVar32 = extraout_s1;
                                fVar31 = extraout_s2;
                              }
                              pvVar34 = pUVar24->klass;
                              pfVar26[-0x25] = 0.0;
                              value_00.y = (float)uVar32;
                              value_00.x = (float)uVar7;
                              value_00.z = fVar31;
                              UnityEngine.Transform::set_localPosition
                                        ((UnityEngine_Transform *)unaff_r10,value_00,pvVar34);
                              pUVar23 = (UserStateUI *)pfVar26[-0x1e];
                              pUVar25 = (UserStateUI *)((int)&pUVar25->klass + 1);
                              fVar31 = (pUVar23->mShootJoyStickPos).y;
                              if (!((int)pUVar25 < (int)fVar31 || (int)fVar31 < 1)) {
                                unaff_r11 = (UserStateUI *)((int)&unaff_r11->klass + 1);
                                pUVar25 = (UserStateUI *)0x0;
                              }
                            }
                            unaff_r6 = (UserStateUI *)((int)&unaff_r6->klass + 1);
                          } while ((int)unaff_r6 < (int)pfVar26[-0x20]);
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  pUVar30 = (UserStateUI *)(UIGrid::Update + 1);
                  pUVar23 = (UserStateUI *)func_0x00e899f0();
                  if (*(bool *)&pUVar23->mMaxHp == false) {
                    return;
                  }
                  *(bool *)&pUVar23->mMaxHp = false;
                  pfVar26 = pfVar26 + -0x25;
                } while( true );
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_002312e8:
  uVar35 = func_0x00e899f0();
  pUVar23 = (UserStateUI *)uVar35;
  ppUVar27[-0x11] = (UserStateUI_JoyStickUI *)(TDMVersusHUDBattle::OnUpdate + 1);
  pUVar25 = (UserStateUI *)(ppUVar27 + -0x12);
  pUVar25->klass = (UserStateUI *)(ppUVar27 + -0xe);
  ppvVar29 = ppUVar27 + -0x13;
  *ppvVar29 = pUVar24;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pUVar23,(void *)((ulonglong)uVar35 >> 0x20));
  if ((HUDBattle *)pUVar23->mWaveProcess == (HUDBattle *)0x0) {
    pUVar24 = (UserStateUI *)(TDMVersusHUDBattle::UpdateWinTime + 1);
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer((HUDBattle *)pUVar23->mWaveProcess,method_00);
    VersusHUDBattle::UpdateBattleInformation(__this_05,method_01);
    if ((char)pUVar23->mMaxHp == '\0') {
      return;
    }
    pUVar23 = *ppvVar29;
    pUVar25 = pUVar25->klass;
    pUVar24 = (UserStateUI *)ppUVar27[-0x11];
    ppvVar29 = ppUVar27 + -0x10;
  }
  ((UnityEngine_Vector2 *)(ppvVar29 + -1))->x = (float)pUVar24;
  ppvVar29[-2] = pUVar25;
  ppvVar29[-3] = pUVar22;
  ppvVar29[-4] = pUVar23;
  pUVar24 = (UserStateUI *)0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar10;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar17 != (Lobby *)0x0) {
    sVar5 = Lobby::get_WinValue(pLVar17,(void *)0x0);
    pUVar24 = (UserStateUI *)(int)sVar5;
    pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar17 != (Lobby *)0x0) &&
       (pVVar18 = Lobby::GetVSClock(pLVar17,(void *)0x0), pVVar18 != (VSClock *)0x0)) {
      pUVar22 = (UserStateUI *)VSClock::GetCurrentTimeSeconds(pVVar18,(void *)0x0);
      pUVar23 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar23 != (UserStateUI *)0x0) {
        pUVar25 = ppvVar29[-2];
        ((UnityEngine_Vector2 *)(ppvVar29 + -1))->x =
             (float)((UnityEngine_Vector2 *)(ppvVar29 + -1))->x;
        ((UserStateUI *)(ppvVar29 + -2))->klass = pUVar25;
        pUVar20 = pUVar23->mTimeInfoUI;
        if (pUVar20 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar20-><Team>k__BackingField = -1;
          pUVar20-><Time1>k__BackingField = (int)pUVar24 * 0x3c - (int)pUVar22;
          pUVar20-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar10 = func_0x00e899f0();
        ppvVar29[-3] = (UserStateUI *)0x23e74f;
        ppvVar29[-4] = (UserStateUI *)(ppvVar29 + -2);
        iVar10 = *(int *)(iVar10 + 0x74);
        if (iVar10 == 0) {
          func_0x00e899f0(extraout_s0_03,extraout_s1_03);
          return;
        }
        *(undefined4 *)(iVar10 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar10 + 0xc) = extraout_r2_05;
        *(undefined4 *)(iVar10 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  pUVar23 = (UserStateUI *)func_0x00e899f0();
  ppvVar29[-5] = (UserStateUI *)(TDMVersusHUDBattle::DoAutoBalance + 1);
  ppvVar29[-6] = (UserStateUI *)(ppvVar29 + -2);
  ppvVar29[-7] = pUVar22;
  ppvVar29[-8] = pUVar24;
  pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  pPVar16 = (Player *)(pUVar23->mShootJoyStickPos).x;
  if ((pPVar16 != (Player *)0x0) &&
     (iVar10 = Player::get_Team(pPVar16,(void *)0x0), pUVar22 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar22,iVar10,(void *)0x0);
    pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    pPVar16 = (Player *)(pUVar23->mShootJoyStickPos).x;
    if (pPVar16 != (Player *)0x0) {
      bVar3 = Player::GetSeatID(pPVar16,(void *)0x0);
      if (pUVar22 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar22,(uint)bVar3,(void *)0x0);
        fVar31 = pUVar23->mWaveProcess;
        iVar10 = 0;
        if (fVar31 != 0.0) {
          iVar10 = *(int *)((int)fVar31 + 0xa0);
        }
        if (fVar31 != 0.0 && iVar10 != 0) {
          *(undefined1 *)(iVar10 + 0x41) = 1;
          return;
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  puVar21 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pUVar24 = (UserStateUI *)uVar35;
  ((UnityEngine_Vector2 *)(ppvVar29 + -9))->x = 3.22146e-39;
  ppvVar29[-10] = (UserStateUI *)(ppvVar29 + -6);
  ((UnityEngine_Vector2 *)(ppvVar29 + -0xb))->x = (float)pUVar22;
  ppvVar29[-0xc] = pUVar23;
  pUVar22 = (UserStateUI *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    puVar21 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pUVar24,puVar21);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 != (GameApp *)0x0) {
    pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
    pUVar24->mMaxHp = (int)pGVar12;
    pHVar9 = (HUDBattle *)pUVar24->mWaveProcess;
    pUVar13 = (UnityEngine_GameObject *)0x0;
    if (pHVar9 != (HUDBattle *)0x0) {
      pUVar13 = pHVar9->statePopulation;
    }
    if (pHVar9 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
      pHVar9 = (HUDBattle *)pUVar24->mWaveProcess;
      pUVar13 = (UnityEngine_GameObject *)0x0;
      if (pHVar9 != (HUDBattle *)0x0) {
        pUVar13 = pHVar9->stateTeamScore;
      }
      if (pHVar9 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
        pHVar9 = (HUDBattle *)pUVar24->mWaveProcess;
        pUVar13 = (UnityEngine_GameObject *)0x0;
        if (pHVar9 != (HUDBattle *)0x0) {
          pUVar13 = pHVar9->stateWinScore;
        }
        if (pHVar9 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
          pUVar23 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar23 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar23,3,true,(void *)0x0);
            pHVar9 = (HUDBattle *)pUVar24->mWaveProcess;
            pUVar13 = (UnityEngine_GameObject *)0x0;
            if (pHVar9 != (HUDBattle *)0x0) {
              pUVar13 = pHVar9->stateWinTime;
            }
            if (pHVar9 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
              pHVar9 = (HUDBattle *)pUVar24->mWaveProcess;
              __this_06 = (UIGrid *)0x0;
              if (pHVar9 != (HUDBattle *)0x0) {
                __this_06 = pHVar9->stContainer;
              }
              if (pHVar9 != (HUDBattle *)0x0 && __this_06 != (UIGrid *)0x0) {
                UIGrid::Reposition(__this_06,(void *)0x0);
                pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                pPVar16 = (Player *)(pUVar24->mShootJoyStickPos).x;
                if ((pPVar16 != (Player *)0x0) &&
                   (iVar10 = Player::get_Team(pPVar16,(void *)0x0), pUVar22 != (UserStateUI *)0x0))
                {
                  pUVar22->mTeam = iVar10;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  pUVar23 = (UserStateUI *)uVar35;
  ((UserStateUI *)(ppvVar29 + -0xd))->klass = (UserStateUI *)(VIPVersusHUDBattle::OnUpdate + 1);
  ppvVar29[-0xe] = (UserStateUI *)(ppvVar29 + -10);
  ppvVar29[-0xf] = pUVar24;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pUVar23,(void *)((ulonglong)uVar35 >> 0x20));
  uVar35 = CONCAT44(extraout_r1,(HUDBattle *)pUVar23->mWaveProcess);
  if ((HUDBattle *)pUVar23->mWaveProcess == (HUDBattle *)0x0) {
    uVar35 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_07,method_02);
  pUVar24 = ppvVar29[-0xf];
  pUVar25 = ppvVar29[-0xe];
  ((UserStateUI *)(ppvVar29 + -0xd))->klass = ((UserStateUI *)(ppvVar29 + -0xd))->klass;
  ppvVar29[-0xe] = pUVar25;
  ppvVar29[-0xf] = unaff_r6;
  ppvVar29[-0x10] = pUVar22;
  ppvVar29[-0x11] = pUVar24;
  ppvVar29[-0x12] = unaff_r8;
  *(undefined8 *)(ppvVar29 + -0x14) = unaff_d8;
  pUVar22 = (UserStateUI *)0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar11 != (GameApp *)0x0) &&
      (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 != (GameWorld *)0x0)) &&
     (pVVar18 = GameWorld::get_VIPClock(pGVar12,(void *)0x0), pVVar18 != (VSClock *)0x0)) {
    iVar10 = VSClock::GetCurrentTimeSeconds(pVVar18,(void *)0x0);
    pGVar12 = (GameWorld *)pUVar23->mMaxHp;
    pUVar23 = (UserStateUI *)0x0;
    if (pGVar12 != (GameWorld *)0x0) {
      iVar14 = GameWorld::get_VIPInPlayerID(pGVar12,(void *)0x0);
      pPVar16 = GameWorld::GetPlayerByUserID(pGVar12,iVar14,(void *)0x0);
      if (pPVar16 == (Player *)0x0) {
        pvVar34 = (void *)0x0;
        pUVar23 = (UserStateUI *)0xffffffff;
        pUVar22 = (UserStateUI *)0xffffffff;
      }
      else {
        pUVar23 = (UserStateUI *)Player::get_Team(pPVar16,(void *)0x0);
        iVar14 = Player::get_Hp(pPVar16,(void *)0x0);
        iVar19 = Player::get_MaxHp(pPVar16,(void *)0x0);
        pUVar22 = (UserStateUI *)(0x32 - iVar10);
        uVar35 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
        uVar2 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
        pvVar34 = (void *)((float)uVar35 / (float)uVar2);
      }
      pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar24 != (UserStateUI *)0x0) {
        ppvVar29[-0x15] = (void *)0x0;
        UserStateUI::UpdateTimerInfo(pUVar24,(int)pUVar23,(int)pUVar22,fillAmount,pvVar34);
        return;
      }
    }
  }
  __this_08 = (GameSubUI *)func_0x00e899f0();
  ppvVar29[-0x16] = (UserStateUI *)0x231663;
  ppvVar29[-0x17] = (UserStateUI *)(ppvVar29 + -0xe);
  ppvVar29[-0x18] = pUVar22;
  ppvVar29[-0x19] = pUVar23;
  GameSubUI::OnDestroy(__this_08,(void *)0x0);
  __this_08[1].klass = (void *)0x0;
  __this_08[1].monitor = (void *)0x0;
  __this_08[1].GameUI = (GameUI *)0x0;
  __this_08[2].klass = (void *)0x0;
  return;
}
