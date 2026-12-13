// NormalCoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NormalCoopHUDBattle__OnUpdate (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22cc18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NormalCoopHUDBattle::OnUpdate(NormalCoopHUDBattle *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  bool bVar3;
  byte bVar4;
  short sVar5;
  void *pvVar6;
  UnityEngine_Transform *__this_03;
  UIDraggablePanel *__this_04;
  undefined4 uVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  HUDBattle *pHVar10;
  UnityEngine_GameObject *pUVar11;
  int iVar12;
  CoopHUDBattle *__this_05;
  GameUI *pGVar13;
  int iVar14;
  CoopHUDBattle *__this_06;
  Res2DManager *pRVar15;
  VersusHUDBattle *pVVar16;
  Lobby *pLVar17;
  VersusHUDBattle *__this_07;
  VSClock *pVVar18;
  UserStateUI *pUVar19;
  int iVar20;
  UIGrid *pUVar21;
  VersusHUDBattle *__this_08;
  Player *__this_09;
  int iVar22;
  GameSubUI *__this_10;
  UserStateUI_TimeInfoUI *pUVar23;
  void *method_00;
  void *method_01;
  undefined *puVar24;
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
  UserStateUI *unaff_r4;
  UserStateUI *pUVar25;
  VersusHUDBattle *pVVar26;
  Enemy *unaff_r5;
  Enemy *pEVar27;
  undefined4 uVar28;
  UnityEngine_Transform *exists;
  UnityEngine_GameObject *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *puVar29;
  int *piVar30;
  UIGrid *unaff_r8;
  UnityEngine_Transform *unaff_r10;
  void *unaff_r11;
  undefined4 *puVar31;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar32;
  float fillAmount;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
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
  undefined4 auStack_210 [128];
  
  puVar31 = auStack_210 + 0x80;
  puVar29 = auStack_210 + 0x82;
  pEVar27 = (Enemy *)0x141e8e0;
  if (cRam0141e8e0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    method = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e8e0 = '\x01';
  }
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
LAB_00230e22:
    unaff_r5 = pEVar27;
    unaff_lr = 0x230e27;
    func_0x00e899f0();
NormalCoopHUDBattle_UpdateDoubleBossHp:
    puVar31[-1] = unaff_lr;
    puVar31[-2] = puVar29;
    puVar31[-3] = unaff_r6;
    puVar31[-4] = unaff_r5;
    register0x00000054 = (BADSPACEBASE *)(puVar31 + -5);
    *(NormalCoopHUDBattle **)register0x00000054 = __this;
    unaff_r7 = puVar31 + -2;
    unaff_r4 = (UserStateUI *)0x141e8ec;
    if (cRam0141e8ec == '\x01') {
      iVar12 = *(int *)PTR_DAT_0127cb14;
    }
    else {
      iVar12 = func_0x00e8e7f8(0xcd);
      *(int *)PTR_DAT_0127cb14 = iVar12;
      cRam0141e8ec = '\x01';
    }
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 != (GameApp *)0x0) &&
       (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
      unaff_r5 = GameWorld::GetBoss(pGVar9,0,(void *)0x0);
      unaff_r4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (unaff_r5 != (Enemy *)0x0) {
        unaff_r6 = (UnityEngine_GameObject *)Enemy::get_HP(unaff_r5,(void *)0x0);
        iVar12 = Enemy::get_MaxHP(unaff_r5,(void *)0x0);
        if (unaff_r4 != (UserStateUI *)0x0) {
          in_d16 = CONCAT44(iVar12,iVar12);
          in_d18 = CONCAT44(unaff_r6,unaff_r6);
          uVar35 = FixedToFP(in_d16,0,0,0,0x20);
          uVar2 = FixedToFP(in_d18,0,0,0,0x20);
          fVar32 = (float)uVar2 / (float)uVar35;
          UserStateUI::UpdateBossHpPercent(unaff_r4,fVar32,(void *)fVar32);
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 != (GameApp *)0x0) &&
             (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
            unaff_r5 = GameWorld::GetBoss(pGVar9,1,(void *)0x0);
            unaff_r4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (unaff_r5 != (Enemy *)0x0) {
              unaff_r6 = (UnityEngine_GameObject *)Enemy::get_HP(unaff_r5,(void *)0x0);
              iVar12 = Enemy::get_MaxHP(unaff_r5,(void *)0x0);
              if (unaff_r4 != (UserStateUI *)0x0) {
                in_d16 = CONCAT44(iVar12,iVar12);
                in_d18 = CONCAT44(unaff_r6,unaff_r6);
              }
              uVar35 = FixedToFP(in_d16,0,0,0,0x20);
              uVar2 = FixedToFP(in_d18,0,0,0,0x20);
              if (unaff_r4 != (UserStateUI *)0x0) {
                unaff_r4->m2ndBossHpPercent = (float)uVar2 / (float)uVar35;
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x230f47;
    func_0x00e899f0();
NormalCoopHUDBattle_UpdateBossHp:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_GameObject **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(Enemy **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -8);
    unaff_r4 = (UserStateUI *)0x141e8e8;
    if (cRam0141e8e8 == '\x01') {
      iVar12 = *(int *)PTR_DAT_0127cb14;
    }
    else {
      iVar12 = func_0x00e8e7f8(0xcd);
      *(int *)PTR_DAT_0127cb14 = iVar12;
      cRam0141e8e8 = '\x01';
    }
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 != (GameApp *)0x0) &&
       (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
      unaff_r5 = GameWorld::GetBoss(pGVar9,0,(void *)0x0);
      unaff_r4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (unaff_r5 != (Enemy *)0x0) {
        unaff_r6 = (UnityEngine_GameObject *)Enemy::get_HP(unaff_r5,(void *)0x0);
        iVar12 = Enemy::get_MaxHP(unaff_r5,(void *)0x0);
        if (unaff_r4 != (UserStateUI *)0x0) {
          in_d16 = CONCAT44(iVar12,iVar12);
          in_d18 = CONCAT44(unaff_r6,unaff_r6);
        }
        uVar35 = FixedToFP(in_d16,0,0,0,0x20);
        uVar2 = FixedToFP(in_d18,0,0,0,0x20);
        if (unaff_r4 != (UserStateUI *)0x0) {
          unaff_r4->mBossHpPercent = (float)uVar2 / (float)uVar35;
          return;
        }
      }
    }
    unaff_lr = 0x231003;
    func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  }
  else {
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 == (GameWorld *)0x0) goto LAB_00230e22;
    bVar3 = GameWorld::get_InBossBattle(pGVar9,(void *)0x0);
    if (bVar3) {
      pHVar10 = __this->mHudBattle;
      pUVar11 = (UnityEngine_GameObject *)0x0;
      if (pHVar10 != (HUDBattle *)0x0) {
        pUVar11 = pHVar10->stateEnemyProcess;
      }
      if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0)
      goto LAB_00230e22;
      pEVar27 = (Enemy *)(uint)__this->mIsDoubleBoss;
      bVar3 = UnityEngine.GameObject::get_activeSelf(pUVar11,(void *)0x0);
      if (pEVar27 != (Enemy *)0x0) {
        if (bVar3) {
          pHVar10 = __this->mHudBattle;
          pUVar11 = (UnityEngine_GameObject *)0x0;
          if (pHVar10 != (HUDBattle *)0x0) {
            pUVar11 = pHVar10->stateEnemyProcess;
          }
          if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0)
          goto LAB_00230e22;
          UnityEngine.GameObject::SetActive(pUVar11,false,(void *)0x0);
        }
        pHVar10 = __this->mHudBattle;
        pUVar11 = (UnityEngine_GameObject *)0x0;
        if (pHVar10 != (HUDBattle *)0x0) {
          pUVar11 = pHVar10->stateBossHp;
        }
        if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0)
        goto LAB_00230e22;
        bVar3 = UnityEngine.GameObject::get_activeSelf(pUVar11,(void *)0x0);
        if (bVar3) {
          pHVar10 = __this->mHudBattle;
          pUVar11 = (UnityEngine_GameObject *)0x0;
          if (pHVar10 != (HUDBattle *)0x0) {
            pUVar11 = pHVar10->stateBossHp;
          }
          if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0)
          goto LAB_00230e22;
          UnityEngine.GameObject::SetActive(pUVar11,false,(void *)0x0);
        }
        pHVar10 = __this->mHudBattle;
        pUVar11 = (UnityEngine_GameObject *)0x0;
        if (pHVar10 != (HUDBattle *)0x0) {
          pUVar11 = pHVar10->stateDoubleBossHp;
        }
        if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0)
        goto LAB_00230e22;
        bVar3 = UnityEngine.GameObject::get_activeSelf(pUVar11,(void *)0x0);
        if (!bVar3) {
          pHVar10 = __this->mHudBattle;
          pUVar11 = (UnityEngine_GameObject *)0x0;
          if (pHVar10 != (HUDBattle *)0x0) {
            pUVar11 = pHVar10->stateDoubleBossHp;
          }
          if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0)
          goto LAB_00230e22;
          UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
        }
        __this = (NormalCoopHUDBattle *)unaff_r4;
        puVar29 = unaff_r7;
        puVar31 = (undefined4 *)register0x00000054;
        goto NormalCoopHUDBattle_UpdateDoubleBossHp;
      }
      if (bVar3) {
        pHVar10 = __this->mHudBattle;
        pUVar11 = (UnityEngine_GameObject *)0x0;
        if (pHVar10 != (HUDBattle *)0x0) {
          pUVar11 = pHVar10->stateEnemyProcess;
        }
        if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0)
        goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(pUVar11,false,(void *)0x0);
      }
      pHVar10 = __this->mHudBattle;
      pUVar11 = (UnityEngine_GameObject *)0x0;
      if (pHVar10 != (HUDBattle *)0x0) {
        pUVar11 = pHVar10->stateBossHp;
      }
      if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0)
      goto LAB_00230e22;
      bVar3 = UnityEngine.GameObject::get_activeSelf(pUVar11,(void *)0x0);
      if (!bVar3) {
        pHVar10 = __this->mHudBattle;
        pUVar11 = (UnityEngine_GameObject *)0x0;
        if (pHVar10 != (HUDBattle *)0x0) {
          pUVar11 = pHVar10->stateBossHp;
        }
        if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0)
        goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
      }
      pHVar10 = __this->mHudBattle;
      pUVar11 = (UnityEngine_GameObject *)0x0;
      if (pHVar10 != (HUDBattle *)0x0) {
        pUVar11 = pHVar10->stateDoubleBossHp;
      }
      if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0)
      goto LAB_00230e22;
      bVar3 = UnityEngine.GameObject::get_activeSelf(pUVar11,(void *)0x0);
      if (bVar3) {
        pHVar10 = __this->mHudBattle;
        pUVar11 = (UnityEngine_GameObject *)0x0;
        if (pHVar10 != (HUDBattle *)0x0) {
          pUVar11 = pHVar10->stateDoubleBossHp;
        }
        if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0)
        goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(pUVar11,false,(void *)0x0);
      }
      goto NormalCoopHUDBattle_UpdateBossHp;
    }
    pHVar10 = __this->mHudBattle;
    pUVar11 = (UnityEngine_GameObject *)0x0;
    if (pHVar10 != (HUDBattle *)0x0) {
      pUVar11 = pHVar10->stateEnemyProcess;
    }
    if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    bVar3 = UnityEngine.GameObject::get_activeSelf(pUVar11,(void *)0x0);
    if (!bVar3) {
      pHVar10 = __this->mHudBattle;
      pUVar11 = (UnityEngine_GameObject *)0x0;
      if (pHVar10 != (HUDBattle *)0x0) {
        pUVar11 = pHVar10->stateEnemyProcess;
      }
      if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0)
      goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
    }
    pHVar10 = __this->mHudBattle;
    pUVar11 = (UnityEngine_GameObject *)0x0;
    if (pHVar10 != (HUDBattle *)0x0) {
      pUVar11 = pHVar10->stateBossHp;
    }
    if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    bVar3 = UnityEngine.GameObject::get_activeSelf(pUVar11,(void *)0x0);
    if (bVar3) {
      pHVar10 = __this->mHudBattle;
      pUVar11 = (UnityEngine_GameObject *)0x0;
      if (pHVar10 != (HUDBattle *)0x0) {
        pUVar11 = pHVar10->stateBossHp;
      }
      if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0)
      goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar11,false,(void *)0x0);
    }
    pHVar10 = __this->mHudBattle;
    pUVar11 = (UnityEngine_GameObject *)0x0;
    if (pHVar10 != (HUDBattle *)0x0) {
      pUVar11 = pHVar10->stateDoubleBossHp;
    }
    if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    bVar3 = UnityEngine.GameObject::get_activeSelf(pUVar11,(void *)0x0);
    if (bVar3) {
      pHVar10 = __this->mHudBattle;
      pUVar11 = (UnityEngine_GameObject *)0x0;
      if (pHVar10 != (HUDBattle *)0x0) {
        pUVar11 = pHVar10->stateDoubleBossHp;
      }
      if (pHVar10 == (HUDBattle *)0x0 || pUVar11 == (UnityEngine_GameObject *)0x0)
      goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar11,false,(void *)0x0);
    }
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
  *(Enemy **)((int)register0x00000054 + -0xc) = unaff_r5;
  *(UserStateUI **)((int)register0x00000054 + -0x10) = unaff_r4;
  pUVar25 = (UserStateUI *)0x141e8e4;
  if (cRam0141e8e4 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141e8e4 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
    unaff_r5 = (Enemy *)GameWorld::get_TotalEnemyCount(pGVar9,(void *)0x0);
    pUVar25 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((int)unaff_r5 < 1) {
      if (pUVar25 != (UserStateUI *)0x0) {
        fVar32 = 0.0;
LAB_002310f8:
        pUVar25->mWaveProcess = fVar32;
        return;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
        unaff_r5 = (Enemy *)GameWorld::get_EnemyID(pGVar9,(void *)0x0);
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           ((pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0 &&
            (iVar12 = GameWorld::get_TotalEnemyCount(pGVar9,(void *)0x0),
            pUVar25 != (UserStateUI *)0x0)))) {
          uVar35 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          uVar2 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          fVar32 = (float)uVar2 / (float)uVar35;
          goto LAB_002310f8;
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  puVar24 = (undefined *)((ulonglong)uVar35 >> 0x20);
  __this_05 = (CoopHUDBattle *)uVar35;
  *(undefined4 *)((int)register0x00000054 + -0x14) = 0x231107;
  *(undefined4 **)((int)register0x00000054 + -0x18) = (undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x20) = pUVar25;
  pUVar25 = (UserStateUI *)0x141e8f0;
  if (cRam0141e8f0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3ee);
    puVar24 = PTR_DAT_0127edc0;
    *(undefined4 *)PTR_DAT_0127edc0 = uVar7;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate(__this_05,puVar24);
  pGVar13 = GameSubUI::GetGameUI((GameSubUI *)__this_05,(void *)0x0);
  iVar14 = func_0x001ce94c(pGVar13,*(undefined4 *)PTR_DAT_0127edc0);
  iVar12 = 0;
  if (iVar14 != 0) {
    iVar12 = *(int *)(iVar14 + 0x48);
  }
  if (iVar14 != 0 && iVar12 != 0) {
    uVar7 = *(undefined4 *)((int)register0x00000054 + -0x20);
    uVar28 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    *(undefined4 *)((int)register0x00000054 + -0x18) =
         *(undefined4 *)((int)register0x00000054 + -0x18);
    *(UnityEngine_GameObject **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar28;
    *(undefined4 *)((int)register0x00000054 + -0x24) = uVar7;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(iVar12,1);
    return;
  }
  uVar35 = func_0x00e899f0();
  __this_06 = (CoopHUDBattle *)uVar35;
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0x231171;
  *(int *)((int)register0x00000054 + -0x28) = (int)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -0x2c) = __this_05;
  CoopHUDBattle::OnUpdate(__this_06,(void *)((ulonglong)uVar35 >> 0x20));
  uVar7 = *(undefined4 *)((int)register0x00000054 + -0x2c);
  *(undefined4 *)((int)register0x00000054 + -0x24) =
       *(undefined4 *)((int)register0x00000054 + -0x24);
  *(int *)((int)register0x00000054 + -0x28) = *(int *)((int)register0x00000054 + -0x28);
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x141e8f0;
  *(undefined4 *)((int)register0x00000054 + -0x30) = uVar7;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pUVar25 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && pUVar25 != (UserStateUI *)0x0) {
    if ((uint)(pUVar25->mMoveJoyStickPos).y < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pUVar25->mRemotePlayerList == (void *)0x0) {
      return;
    }
    pUVar25 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_06->mPlayer != (Player *)0x0) &&
       (iVar12 = Player::get_Kills(__this_06->mPlayer,(void *)0x0), pUVar25 != (UserStateUI *)0x0))
    {
      pUVar25->mSurvivalKills = iVar12;
      return;
    }
  }
  uVar35 = func_0x00e899f0();
  puVar24 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pVVar16 = (VersusHUDBattle *)uVar35;
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0x2311dd;
  *(undefined4 **)((int)register0x00000054 + -0x38) =
       (undefined4 *)((int)register0x00000054 + -0x28);
  *(int *)((int)register0x00000054 + -0x3c) = (int)pUVar25;
  *(undefined4 *)((int)register0x00000054 + -0x40) = __this_06;
  pUVar25 = (UserStateUI *)0x141e8f4;
  if (cRam0141e8f4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    puVar24 = PTR_DAT_0127cbe4;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate(pVVar16,puVar24);
  pHVar10 = pVVar16->mHudBattle;
  pUVar11 = (UnityEngine_GameObject *)0x0;
  if (pHVar10 != (HUDBattle *)0x0) {
    pUVar11 = pHVar10->statePopulation;
  }
  if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
    pHVar10 = pVVar16->mHudBattle;
    pUVar11 = (UnityEngine_GameObject *)0x0;
    if (pHVar10 != (HUDBattle *)0x0) {
      pUVar11 = pHVar10->stateTeamScore;
    }
    if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar17 != (Lobby *)0x0) {
        pUVar25 = (UserStateUI *)0x0;
        bVar4 = Lobby::get_WinCondition(pLVar17,(void *)0x0);
        if (bVar4 == 0) {
          *(undefined1 *)&pVVar16[1].klass = 1;
          pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar19 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar19,1,(void *)0x0);
            if (pVVar16->mHudBattle != (HUDBattle *)0x0) {
              pUVar11 = pVVar16->mHudBattle->stateWinTime;
              if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)&pVVar16[1].klass = 0;
          pHVar10 = pVVar16->mHudBattle;
          pUVar11 = (UnityEngine_GameObject *)0x0;
          if (pHVar10 != (HUDBattle *)0x0) {
            pUVar11 = pHVar10->stateWinScore;
          }
          if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
            pUVar25 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pVVar16->mPlayer != (Player *)0x0) &&
               (iVar12 = Player::get_Team(pVVar16->mPlayer,(void *)0x0),
               pUVar25 != (UserStateUI *)0x0)) {
              UserStateUI::SetTeam(pUVar25,iVar12,(void *)0x0);
              pHVar10 = pVVar16->mHudBattle;
              pUVar21 = (UIGrid *)0x0;
              if (pHVar10 != (HUDBattle *)0x0) {
                pUVar21 = pHVar10->stContainer;
              }
              if (pHVar10 != (HUDBattle *)0x0 && pUVar21 != (UIGrid *)0x0) {
                pUVar11 = *(UnityEngine_GameObject **)((int)register0x00000054 + -0x40);
                exists = *(UnityEngine_Transform **)((int)register0x00000054 + -0x3c);
                puVar29 = *(undefined4 **)((int)register0x00000054 + -0x38);
                uVar7 = *(undefined4 *)((int)register0x00000054 + -0x34);
                puVar31 = (undefined4 *)((int)register0x00000054 + -0x30);
                do {
                  puVar31[-1] = uVar7;
                  puVar31[-2] = puVar29;
                  puVar31[-3] = unaff_r6;
                  puVar31[-4] = exists;
                  puVar31[-5] = pUVar11;
                  puVar29 = puVar31 + -2;
                  puVar31[-6] = unaff_r11;
                  puVar31[-7] = unaff_r10;
                  puVar31[-8] = unaff_r8;
                  puVar31[-0x1e] = pUVar21;
                  pUVar11 = (UnityEngine_GameObject *)0x141beec;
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
                  if (pUVar21->mStarted == false) {
                    pUVar21->repositionNow = true;
                    return;
                  }
                  unaff_r10 = UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pUVar21,(void *)0x0);
                  bVar3 = pUVar21->sorted;
                  puVar31[-0x20] = unaff_r10;
                  unaff_r8 = pUVar21;
                  if (bVar3 == false) {
                    if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                      exists = (UnityEngine_Transform *)0x0;
                      puVar31[-0x22] = puVar31 + -0x1b;
                      puVar31[-0x21] = puVar31 + -0x1a;
                      puVar31[-0x23] = puVar31 + -0x17;
                      puVar31[-0x24] = puVar31 + -0x18;
                      puVar31[-0x1f] = PTR_DAT_0127c7d4;
                      puVar31[-0x1d] = 0;
                      for (unaff_r11 = (void *)0x0;
                          iVar12 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                          (int)unaff_r11 < iVar12; unaff_r11 = (void *)((int)unaff_r11 + 1)) {
                        __this_03 = UnityEngine.Transform::GetChild
                                              (unaff_r10,(int)unaff_r11,(void *)0x0);
                        pUVar11 = (UnityEngine_GameObject *)0x0;
                        unaff_r8 = pUVar21;
                        if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                        unaff_r6 = UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)__this_03,(void *)0x0);
                        pvVar6 = *(void **)puVar31[-0x1f];
                        pvVar34 = extraout_r2_03;
                        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar6 + 0x60) == 0)) {
                          pvVar6 = (void *)func_0x00e97f1c();
                          pvVar34 = extraout_r2_04;
                        }
                        bVar3 = NGUITools::GetActive(pvVar6,unaff_r6,pvVar34);
                        if ((bVar3) || (pUVar21->hideInactive == false)) {
                          UVar1 = UnityEngine.Transform::get_localPosition
                                            ((UnityEngine_Transform *)(puVar31 + -0x16),__this_03);
                          fVar32 = pUVar21->cellWidth;
                          fVar33 = pUVar21->cellHeight;
                          if (pUVar21->arrangement == 0) {
                            iVar12 = puVar31[-0x1d];
                            unaff_r6 = (UnityEngine_GameObject *)(puVar31 + -0x19);
                            uVar35 = FixedToFP(CONCAT44(exists,exists),0,0,0,0x20);
                            puVar31[-0x18] = 0;
                            puVar31[-0x19] = 0;
                            puVar31[-0x17] = 0;
                            puVar31[-0x25] = 0;
                            uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3_00,fVar33),2,0x20);
                            uVar35 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
                            uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar32),2,0x20);
                            UVar1.z = (float)uVar2;
                            UVar1.x = (float)(int)uVar35;
                            UVar1.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (UVar1,(float)((ulonglong)uVar2 >> 0x20),(float)puVar31[-0x14]
                                       ,z_00,unaff_r6);
                            uVar7 = extraout_s0_02;
                            uVar28 = extraout_s1_02;
                            fVar32 = extraout_s2_02;
                          }
                          else {
                            iVar12 = puVar31[-0x1d];
                            unaff_r6 = (UnityEngine_GameObject *)(puVar31 + -0x1c);
                            puVar31[-0x1b] = 0;
                            uVar35 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
                            puVar31[-0x1c] = 0;
                            puVar31[-0x1a] = 0;
                            puVar31[-0x25] = 0;
                            uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3_00,fVar33),2,0x20);
                            uVar35 = FixedToFP(CONCAT44(exists,exists),0,0,0,0x20);
                            uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar32),2,0x20);
                            __this_00.z = (float)uVar2;
                            __this_00.x = (float)(int)uVar35;
                            __this_00.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_00,(float)((ulonglong)uVar2 >> 0x20),
                                       (float)puVar31[-0x14],z_00,unaff_r6);
                            uVar7 = extraout_s0_01;
                            uVar28 = extraout_s1_01;
                            fVar32 = extraout_s2_01;
                          }
                          pvVar34 = unaff_r6->klass;
                          puVar31[-0x25] = 0;
                          value.y = (float)uVar28;
                          value.x = (float)uVar7;
                          value.z = fVar32;
                          UnityEngine.Transform::set_localPosition(__this_03,value,pvVar34);
                          pUVar21 = (UIGrid *)puVar31[-0x1e];
                          iVar12 = iVar12 + 1;
                          if (!(pUVar21->maxPerLine < 1 || iVar12 < pUVar21->maxPerLine)) {
                            exists = (UnityEngine_Transform *)((int)&exists->klass + 1);
                            iVar12 = 0;
                          }
                          unaff_r10 = (UnityEngine_Transform *)puVar31[-0x20];
                          puVar31[-0x1d] = iVar12;
                        }
                      }
LAB_0003700a:
                      pUVar11 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar21,(void *)0x0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      __this_04 = (UIDraggablePanel *)
                                  NGUITools::FindInParents<UIInput>
                                            ((void *)0x0,pUVar11,*(void **)PTR_DAT_0127c7c4);
                      bVar3 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this_04,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (!bVar3) {
                        return;
                      }
                      pUVar11 = (UnityEngine_GameObject *)0x0;
                      unaff_r8 = pUVar21;
                      if (__this_04 != (UIDraggablePanel *)0x0) {
                        UIDraggablePanel::UpdateScrollbars(__this_04,true,method_03);
                        return;
                      }
                    }
                  }
                  else {
                    unaff_r11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(void **)PTR_DAT_0127c76c);
                    if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                      puVar31[-0x1d] = PTR_DAT_0127c7d4;
                      for (pUVar11 = (UnityEngine_GameObject *)0x0;
                          iVar12 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                          (int)pUVar11 < iVar12;
                          pUVar11 = (UnityEngine_GameObject *)((int)&pUVar11->klass + 1)) {
                        exists = UnityEngine.Transform::GetChild(unaff_r10,(int)pUVar11,(void *)0x0)
                        ;
                        bVar3 = UnityEngine.Object::op_Implicit
                                          ((void *)0x0,(UnityEngine_Object *)exists,(void *)0x0);
                        if (bVar3) {
                          if (pUVar21->hideInactive != false) {
                            if (exists == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                            unaff_r6 = UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)exists,(void *)0x0);
                            pvVar6 = *(void **)puVar31[-0x1d];
                            pvVar34 = extraout_r2;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar34 = extraout_r2_00;
                            }
                            bVar3 = NGUITools::GetActive(pvVar6,unaff_r6,pvVar34);
                            if (!bVar3) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == (void *)0x0) goto LAB_00037070;
                          func_0x00e97d5c(puVar31 + -10,0x16,unaff_r11);
                          (**(code **)puVar31[-9])(puVar31[-10],exists);
                        }
LAB_00036c3c:
                      }
                      exists = *(UnityEngine_Transform **)PTR_DAT_0127c81c;
                      pUVar11 = (UnityEngine_GameObject *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (pUVar11,(void *)0x0,exists,*(void **)PTR_DAT_0127c64c);
                      if (unaff_r11 != (void *)0x0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,pUVar11,*(void **)PTR_DAT_0127c764);
                        puVar31[-0x1f] = unaff_r11;
                        func_0x00e97d5c(puVar31 + -10,0x14,unaff_r11);
                        iVar12 = (**(code **)puVar31[-9])(puVar31[-10]);
                        puVar31[-0x20] = iVar12;
                        if (0 < iVar12) {
                          exists = (UnityEngine_Transform *)0x0;
                          puVar31[-0x22] = puVar31 + -0x12;
                          puVar31[-0x21] = puVar31 + -0x11;
                          puVar31[-0x23] = puVar31 + -0xe;
                          puVar31[-0x24] = puVar31 + -0xf;
                          unaff_r11 = (void *)0x0;
                          unaff_r6 = (UnityEngine_GameObject *)0x0;
                          do {
                            func_0x00e97d5c(puVar31 + -10,0x1f,puVar31[-0x1f]);
                            unaff_r10 = (UnityEngine_Transform *)
                                        (**(code **)puVar31[-9])(puVar31[-10],unaff_r6);
                            unaff_r8 = pUVar21;
                            if (unaff_r10 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                            pUVar11 = UnityEngine.Component::get_gameObject
                                                ((UnityEngine_Component *)unaff_r10,(void *)0x0);
                            pvVar6 = *(void **)puVar31[-0x1d];
                            pvVar34 = extraout_r2_01;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar34 = extraout_r2_02;
                            }
                            bVar3 = NGUITools::GetActive(pvVar6,pUVar11,pvVar34);
                            if ((bVar3) || (pUVar21->hideInactive == false)) {
                              UVar1 = UnityEngine.Transform::get_localPosition
                                                ((UnityEngine_Transform *)(puVar31 + -0xd),unaff_r10
                                                );
                              fVar32 = pUVar21->cellWidth;
                              fVar33 = pUVar21->cellHeight;
                              if (pUVar21->arrangement == 0) {
                                pUVar11 = (UnityEngine_GameObject *)(puVar31 + -0x10);
                                uVar35 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                puVar31[-0xf] = 0;
                                puVar31[-0x10] = 0;
                                puVar31[-0xe] = 0;
                                puVar31[-0x25] = 0;
                                uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3,fVar33),2,0x20);
                                uVar35 = FixedToFP(CONCAT44(exists,exists),0,0,0,0x20);
                                uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar32),2,0x20);
                                __this_01.z = (float)uVar2;
                                __this_01.x = (float)(int)uVar35;
                                __this_01.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                                           (float)puVar31[-0xb],z,pUVar11);
                                uVar7 = extraout_s0_00;
                                uVar28 = extraout_s1_00;
                                fVar32 = extraout_s2_00;
                              }
                              else {
                                pUVar11 = (UnityEngine_GameObject *)(puVar31 + -0x13);
                                uVar35 = FixedToFP(CONCAT44(exists,exists),0,0,0,0x20);
                                puVar31[-0x12] = 0;
                                puVar31[-0x13] = 0;
                                puVar31[-0x11] = 0;
                                puVar31[-0x25] = 0;
                                uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3,fVar33),2,0x20);
                                uVar35 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar32),2,0x20);
                                __this_02.z = (float)uVar2;
                                __this_02.x = (float)(int)uVar35;
                                __this_02.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                                           (float)puVar31[-0xb],z,pUVar11);
                                uVar7 = extraout_s0;
                                uVar28 = extraout_s1;
                                fVar32 = extraout_s2;
                              }
                              pvVar34 = pUVar11->klass;
                              puVar31[-0x25] = 0;
                              value_00.y = (float)uVar28;
                              value_00.x = (float)uVar7;
                              value_00.z = fVar32;
                              UnityEngine.Transform::set_localPosition(unaff_r10,value_00,pvVar34);
                              pUVar21 = (UIGrid *)puVar31[-0x1e];
                              exists = (UnityEngine_Transform *)((int)&exists->klass + 1);
                              if (!((int)exists < pUVar21->maxPerLine || pUVar21->maxPerLine < 1)) {
                                unaff_r11 = (void *)((int)unaff_r11 + 1);
                                exists = (UnityEngine_Transform *)0x0;
                              }
                            }
                            unaff_r6 = (UnityEngine_GameObject *)((int)&unaff_r6->klass + 1);
                          } while ((int)unaff_r6 < (int)puVar31[-0x20]);
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  uVar7 = 0x37075;
                  pUVar21 = (UIGrid *)func_0x00e899f0();
                  if (pUVar21->repositionNow == false) {
                    return;
                  }
                  pUVar21->repositionNow = false;
                  puVar31 = puVar31 + -0x25;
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
  pVVar26 = (VersusHUDBattle *)uVar35;
  *(undefined4 *)((int)register0x00000054 + -0x44) = 0x2312ed;
  piVar30 = (int *)((int)register0x00000054 + -0x48);
  *piVar30 = (int)((int)register0x00000054 + -0x38);
  puVar29 = (undefined4 *)((int)register0x00000054 + -0x4c);
  *puVar29 = pVVar16;
  VersusHUDBattle::OnUpdate(pVVar26,(void *)((ulonglong)uVar35 >> 0x20));
  if (pVVar26->mHudBattle == (HUDBattle *)0x0) {
    uVar7 = 0x231319;
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer(pVVar26->mHudBattle,method_00);
    VersusHUDBattle::UpdateBattleInformation(__this_07,method_01);
    if (*(char *)&pVVar26[1].klass == '\0') {
      return;
    }
    pVVar26 = (VersusHUDBattle *)*puVar29;
    piVar30 = (int *)*piVar30;
    uVar7 = *(undefined4 *)((int)register0x00000054 + -0x44);
    puVar29 = (undefined4 *)((int)register0x00000054 + -0x40);
  }
  puVar29[-1] = uVar7;
  puVar29[-2] = piVar30;
  puVar29[-3] = pUVar25;
  puVar29[-4] = pVVar26;
  iVar12 = 0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar14;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar17 != (Lobby *)0x0) {
    sVar5 = Lobby::get_WinValue(pLVar17,(void *)0x0);
    iVar12 = (int)sVar5;
    pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar17 != (Lobby *)0x0) &&
       (pVVar18 = Lobby::GetVSClock(pLVar17,(void *)0x0), pVVar18 != (VSClock *)0x0)) {
      pUVar25 = (UserStateUI *)VSClock::GetCurrentTimeSeconds(pVVar18,(void *)0x0);
      pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar19 != (UserStateUI *)0x0) {
        puVar29[-1] = puVar29[-1];
        puVar29[-2] = puVar29[-2];
        pUVar23 = pUVar19->mTimeInfoUI;
        if (pUVar23 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar23-><Team>k__BackingField = -1;
          pUVar23-><Time1>k__BackingField = iVar12 * 0x3c - (int)pUVar25;
          pUVar23-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar12 = func_0x00e899f0();
        puVar29[-3] = 0x23e74f;
        puVar29[-4] = puVar29 + -2;
        iVar12 = *(int *)(iVar12 + 0x74);
        if (iVar12 == 0) {
          func_0x00e899f0(extraout_s0_03,extraout_s1_03);
          return;
        }
        *(undefined4 *)(iVar12 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar12 + 0xc) = extraout_r2_05;
        *(undefined4 *)(iVar12 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  iVar14 = func_0x00e899f0();
  puVar29[-5] = 0x2313bd;
  puVar29[-6] = puVar29 + -2;
  puVar29[-7] = pUVar25;
  puVar29[-8] = iVar12;
  pUVar25 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((*(Player **)(iVar14 + 0x10) != (Player *)0x0) &&
     (iVar12 = Player::get_Team(*(Player **)(iVar14 + 0x10),(void *)0x0),
     pUVar25 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar25,iVar12,(void *)0x0);
    pUVar25 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (*(Player **)(iVar14 + 0x10) != (Player *)0x0) {
      bVar4 = Player::GetSeatID(*(Player **)(iVar14 + 0x10),(void *)0x0);
      if (pUVar25 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar25,(uint)bVar4,(void *)0x0);
        iVar20 = *(int *)(iVar14 + 0x18);
        iVar12 = 0;
        if (iVar20 != 0) {
          iVar12 = *(int *)(iVar20 + 0xa0);
        }
        if (iVar20 != 0 && iVar12 != 0) {
          *(undefined1 *)(iVar12 + 0x41) = 1;
          return;
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  puVar24 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pVVar16 = (VersusHUDBattle *)uVar35;
  puVar29[-9] = 0x23141f;
  puVar29[-10] = puVar29 + -6;
  puVar29[-0xb] = pUVar25;
  puVar29[-0xc] = iVar14;
  pUVar25 = (UserStateUI *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    puVar24 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(pVVar16,puVar24);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 != (GameApp *)0x0) {
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    pVVar16[1].klass = pGVar9;
    pHVar10 = pVVar16->mHudBattle;
    pUVar11 = (UnityEngine_GameObject *)0x0;
    if (pHVar10 != (HUDBattle *)0x0) {
      pUVar11 = pHVar10->statePopulation;
    }
    if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
      pHVar10 = pVVar16->mHudBattle;
      pUVar11 = (UnityEngine_GameObject *)0x0;
      if (pHVar10 != (HUDBattle *)0x0) {
        pUVar11 = pHVar10->stateTeamScore;
      }
      if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
        pHVar10 = pVVar16->mHudBattle;
        pUVar11 = (UnityEngine_GameObject *)0x0;
        if (pHVar10 != (HUDBattle *)0x0) {
          pUVar11 = pHVar10->stateWinScore;
        }
        if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
          pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar19 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar19,3,true,(void *)0x0);
            pHVar10 = pVVar16->mHudBattle;
            pUVar11 = (UnityEngine_GameObject *)0x0;
            if (pHVar10 != (HUDBattle *)0x0) {
              pUVar11 = pHVar10->stateWinTime;
            }
            if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
              pHVar10 = pVVar16->mHudBattle;
              pUVar21 = (UIGrid *)0x0;
              if (pHVar10 != (HUDBattle *)0x0) {
                pUVar21 = pHVar10->stContainer;
              }
              if (pHVar10 != (HUDBattle *)0x0 && pUVar21 != (UIGrid *)0x0) {
                UIGrid::Reposition(pUVar21,(void *)0x0);
                pUVar25 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pVVar16->mPlayer != (Player *)0x0) &&
                   (iVar12 = Player::get_Team(pVVar16->mPlayer,(void *)0x0),
                   pUVar25 != (UserStateUI *)0x0)) {
                  pUVar25->mTeam = iVar12;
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
  pVVar26 = (VersusHUDBattle *)uVar35;
  puVar29[-0xd] = 0x23152d;
  puVar29[-0xe] = puVar29 + -10;
  puVar29[-0xf] = pVVar16;
  VersusHUDBattle::OnUpdate(pVVar26,(void *)((ulonglong)uVar35 >> 0x20));
  uVar35 = CONCAT44(extraout_r1,pVVar26->mHudBattle);
  if (pVVar26->mHudBattle == (HUDBattle *)0x0) {
    uVar35 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_08,method_02);
  uVar7 = puVar29[-0xf];
  puVar29[-0xd] = puVar29[-0xd];
  puVar29[-0xe] = puVar29[-0xe];
  puVar29[-0xf] = unaff_r6;
  puVar29[-0x10] = pUVar25;
  puVar29[-0x11] = uVar7;
  puVar29[-0x12] = unaff_r8;
  *(undefined8 *)(puVar29 + -0x14) = unaff_d8;
  iVar12 = 0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar14;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar8 != (GameApp *)0x0) &&
      (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) &&
     (pVVar18 = GameWorld::get_VIPClock(pGVar9,(void *)0x0), pVVar18 != (VSClock *)0x0)) {
    iVar14 = VSClock::GetCurrentTimeSeconds(pVVar18,(void *)0x0);
    pGVar9 = pVVar26[1].klass;
    pVVar26 = (VersusHUDBattle *)0x0;
    if (pGVar9 != (GameWorld *)0x0) {
      iVar12 = GameWorld::get_VIPInPlayerID(pGVar9,(void *)0x0);
      __this_09 = GameWorld::GetPlayerByUserID(pGVar9,iVar12,(void *)0x0);
      if (__this_09 == (Player *)0x0) {
        pvVar34 = (void *)0x0;
        pVVar26 = (VersusHUDBattle *)0xffffffff;
        iVar12 = -1;
      }
      else {
        pVVar26 = (VersusHUDBattle *)Player::get_Team(__this_09,(void *)0x0);
        iVar20 = Player::get_Hp(__this_09,(void *)0x0);
        iVar22 = Player::get_MaxHp(__this_09,(void *)0x0);
        iVar12 = 0x32 - iVar14;
        uVar35 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
        uVar2 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
        pvVar34 = (void *)((float)uVar35 / (float)uVar2);
      }
      pUVar25 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar25 != (UserStateUI *)0x0) {
        puVar29[-0x15] = 0;
        UserStateUI::UpdateTimerInfo(pUVar25,(int)pVVar26,iVar12,fillAmount,pvVar34);
        return;
      }
    }
  }
  __this_10 = (GameSubUI *)func_0x00e899f0();
  puVar29[-0x16] = 0x231663;
  puVar29[-0x17] = puVar29 + -0xe;
  puVar29[-0x18] = iVar12;
  puVar29[-0x19] = pVVar26;
  GameSubUI::OnDestroy(__this_10,(void *)0x0);
  __this_10[1].klass = (void *)0x0;
  __this_10[1].monitor = (void *)0x0;
  __this_10[1].GameUI = (GameUI *)0x0;
  __this_10[2].klass = (void *)0x0;
  return;
}
