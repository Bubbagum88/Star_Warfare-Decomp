// NormalCoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NormalCoopHUDBattle___ctor (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NormalCoopHUDBattle::_ctor(NormalCoopHUDBattle *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e9e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar1;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  __this->mGameUIListener = (void *)**(undefined4 **)(iVar1 + 0x50);
  return;
}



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



// void NormalCoopHUDBattle__UpdateDoubleBossHp (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22ce28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NormalCoopHUDBattle::UpdateDoubleBossHp(NormalCoopHUDBattle *__this,void *method)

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
  GameUI *pGVar7;
  UnityEngine_Transform *__this_03;
  UIDraggablePanel *__this_04;
  int iVar8;
  GameApp *pGVar9;
  GameWorld *pGVar10;
  undefined4 uVar11;
  GameUI *pGVar12;
  int iVar13;
  Res2DManager *pRVar14;
  HUDBattle *pHVar15;
  UnityEngine_GameObject *pUVar16;
  Lobby *pLVar17;
  VersusHUDBattle *__this_05;
  VSClock *pVVar18;
  UserStateUI *pUVar19;
  CoopHUDBattle *pCVar20;
  UIGrid *__this_06;
  VersusHUDBattle *__this_07;
  Player *pPVar21;
  int iVar22;
  GameSubUI *pGVar23;
  UserStateUI_TimeInfoUI *pUVar24;
  void *method_00;
  void *method_01;
  undefined *puVar25;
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
  GameUI *pGVar26;
  CoopHUDBattle *pCVar27;
  Enemy *unaff_r5;
  UserStateUI *pUVar28;
  GameUI *unaff_r6;
  GameUI *unaff_r8;
  GameUI *unaff_r10;
  GameUI *unaff_r11;
  GameUI **ppGVar29;
  CoopHUDBattle **ppCVar30;
  UserState *pUVar31;
  CoopHUDBattle *pCVar32;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar33;
  float fillAmount;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar34;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  GameSubUI *pGVar35;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float z;
  float z_00;
  void *pvVar36;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar37;
  CoopHUDBattle *pCStack_74;
  undefined1 auStack_70 [20];
  UserState *pUStack_5c;
  GameUI *pGStack_58;
  GameUI *pGStack_54;
  HUDBattle *pHStack_50;
  UserStateUI *pUStack_4c;
  Enemy *pEStack_48;
  Enemy *pEStack_44;
  Player *pPStack_40;
  GameUIBundle *pGStack_3c;
  UserStateUI *pUStack_38;
  Enemy *pEStack_34;
  HUDBattle *pHStack_30;
  void *pvStack_2c;
  UserStateUI *pUStack_28;
  Enemy *pEStack_24;
  GameUI *pGStack_20;
  int *piStack_1c;
  int iStack_18;
  
  piStack_1c = (int *)(auStack_70 + 0x68);
  pUStack_28 = (UserStateUI *)0x141e8ec;
  if (cRam0141e8ec == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141e8ec = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) {
    unaff_r5 = GameWorld::GetBoss(pGVar10,0,(void *)0x0);
    pUStack_28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (unaff_r5 != (Enemy *)0x0) {
      unaff_r6 = (GameUI *)Enemy::get_HP(unaff_r5,(void *)0x0);
      iVar8 = Enemy::get_MaxHP(unaff_r5,(void *)0x0);
      if (pUStack_28 != (UserStateUI *)0x0) {
        in_d16 = CONCAT44(iVar8,iVar8);
        in_d18 = CONCAT44(unaff_r6,unaff_r6);
        uVar37 = FixedToFP(in_d16,0,0,0,0x20);
        uVar2 = FixedToFP(in_d18,0,0,0,0x20);
        fVar33 = (float)uVar2 / (float)uVar37;
        UserStateUI::UpdateBossHpPercent(pUStack_28,fVar33,(void *)fVar33);
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) {
          unaff_r5 = GameWorld::GetBoss(pGVar10,1,(void *)0x0);
          pUStack_28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (unaff_r5 != (Enemy *)0x0) {
            unaff_r6 = (GameUI *)Enemy::get_HP(unaff_r5,(void *)0x0);
            iVar8 = Enemy::get_MaxHP(unaff_r5,(void *)0x0);
            if (pUStack_28 != (UserStateUI *)0x0) {
              in_d16 = CONCAT44(iVar8,iVar8);
              in_d18 = CONCAT44(unaff_r6,unaff_r6);
            }
            uVar37 = FixedToFP(in_d16,0,0,0,0x20);
            uVar2 = FixedToFP(in_d18,0,0,0,0x20);
            if (pUStack_28 != (UserStateUI *)0x0) {
              pUStack_28->m2ndBossHpPercent = (float)uVar2 / (float)uVar37;
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  iStack_18 = 0x230f47;
  pHStack_30 = (HUDBattle *)&piStack_1c;
  pUStack_38 = (UserStateUI *)0x141e8e8;
  pEStack_24 = unaff_r5;
  pGStack_20 = unaff_r6;
  if (cRam0141e8e8 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141e8e8 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) {
    unaff_r5 = GameWorld::GetBoss(pGVar10,0,(void *)0x0);
    pUStack_38 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (unaff_r5 != (Enemy *)0x0) {
      unaff_r6 = (GameUI *)Enemy::get_HP(unaff_r5,(void *)0x0);
      iVar8 = Enemy::get_MaxHP(unaff_r5,(void *)0x0);
      if (pUStack_38 != (UserStateUI *)0x0) {
        in_d16 = CONCAT44(iVar8,iVar8);
        in_d18 = CONCAT44(unaff_r6,unaff_r6);
      }
      uVar37 = FixedToFP(in_d16,0,0,0,0x20);
      uVar2 = FixedToFP(in_d18,0,0,0,0x20);
      if (pUStack_38 != (UserStateUI *)0x0) {
        pUStack_38->mBossHpPercent = (float)uVar2 / (float)uVar37;
        return;
      }
    }
  }
  func_0x00e899f0();
  pvStack_2c = (void *)0x231003;
  pPStack_40 = (Player *)&pHStack_30;
  pEStack_48 = (Enemy *)0x141e8e4;
  pEStack_34 = unaff_r5;
  if (cRam0141e8e4 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141e8e4 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) {
    unaff_r5 = (Enemy *)GameWorld::get_TotalEnemyCount(pGVar10,(void *)0x0);
    pEStack_48 = (Enemy *)UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((int)unaff_r5 < 1) {
      if (pEStack_48 != (Enemy *)0x0) {
        fVar33 = 0.0;
LAB_002310f8:
        ((UserStateUI *)pEStack_48)->mWaveProcess = fVar33;
        return;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 != (GameApp *)0x0) &&
         (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) {
        unaff_r5 = (Enemy *)GameWorld::get_EnemyID(pGVar10,(void *)0x0);
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           ((pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0 &&
            (iVar8 = GameWorld::get_TotalEnemyCount(pGVar10,(void *)0x0), pEStack_48 != (Enemy *)0x0
            )))) {
          uVar37 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
          uVar2 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          fVar33 = (float)uVar2 / (float)uVar37;
          goto LAB_002310f8;
        }
      }
    }
  }
  uVar37 = func_0x00e899f0();
  puVar25 = (undefined *)((ulonglong)uVar37 >> 0x20);
  pGStack_54 = (GameUI *)uVar37;
  pGStack_3c = (GameUIBundle *)0x231107;
  pHStack_50 = (HUDBattle *)&pPStack_40;
  auStack_70._12_4_ = (UserStateUI *)0x141e8f0;
  pEStack_44 = unaff_r5;
  if (cRam0141e8f0 == '\0') {
    uVar11 = func_0x00e8e7f8(0x3ee);
    puVar25 = PTR_DAT_0127edc0;
    *(undefined4 *)PTR_DAT_0127edc0 = uVar11;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate((CoopHUDBattle *)pGStack_54,puVar25);
  pGVar12 = GameSubUI::GetGameUI((GameSubUI *)pGStack_54,(void *)0x0);
  iVar13 = func_0x001ce94c(pGVar12,*(undefined4 *)PTR_DAT_0127edc0);
  pUStack_4c = (UserStateUI *)pEStack_48;
  iVar8 = 0;
  if (iVar13 != 0) {
    iVar8 = *(int *)(iVar13 + 0x48);
  }
  if (iVar13 != 0 && iVar8 != 0) {
    pEStack_48 = pEStack_44;
    pEStack_44 = (Enemy *)unaff_r6;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(iVar8,1);
    return;
  }
  uVar37 = func_0x00e899f0();
  auStack_70._8_4_ = SUB84(uVar37,0);
  pUStack_4c = (UserStateUI *)(SurvivalCoopHUDBattle::OnUpdate + 1);
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)auStack_70._8_4_,(void *)((ulonglong)uVar37 >> 0x20));
  pGStack_58 = pGStack_54;
  pGStack_54 = (GameUI *)0x141e8f0;
  auStack_70._16_4_ = &pHStack_50;
  pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar14 != (Res2DManager *)0x0) {
    auStack_70._12_4_ = pRVar14->vUI;
  }
  if (pRVar14 != (Res2DManager *)0x0 && (UserStateUI *)auStack_70._12_4_ != (UserStateUI *)0x0) {
    if (((UnityEngine_ReferenceData *)&((UserStateUI *)auStack_70._12_4_)->mMoveJoyStickPos)->
        cachedPtr < (void *)0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((UserStateUI *)auStack_70._12_4_)->mRemotePlayerList == (void *)0x0) {
      return;
    }
    auStack_70._12_4_ = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (((Player *)((GameUI *)auStack_70._8_4_)->mUIStatus != (Player *)0x0) &&
       (iVar8 = Player::get_Kills((Player *)((GameUI *)auStack_70._8_4_)->mUIStatus,(void *)0x0),
       (UserStateUI *)auStack_70._12_4_ != (UserStateUI *)0x0)) {
      ((UserStateUI *)auStack_70._12_4_)->mSurvivalKills = iVar8;
      return;
    }
  }
  uVar37 = func_0x00e899f0();
  puVar25 = (undefined *)((ulonglong)uVar37 >> 0x20);
  pCStack_74 = (CoopHUDBattle *)uVar37;
  pUStack_5c = (UserState *)(TDMVersusHUDBattle::OnCreate + 1);
  auStack_70._0_4_ = auStack_70 + 0x10;
  pUVar28 = (UserStateUI *)0x141e8f4;
  if (cRam0141e8f4 == '\0') {
    uVar11 = func_0x00e8e7f8(0xdc);
    puVar25 = PTR_DAT_0127cbe4;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pCStack_74,puVar25);
  pHVar15 = (HUDBattle *)pCStack_74->mPrevCombo;
  pUVar16 = (UnityEngine_GameObject *)0x0;
  if (pHVar15 != (HUDBattle *)0x0) {
    pUVar16 = pHVar15->statePopulation;
  }
  if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
    pHVar15 = (HUDBattle *)pCStack_74->mPrevCombo;
    pUVar16 = (UnityEngine_GameObject *)0x0;
    if (pHVar15 != (HUDBattle *)0x0) {
      pUVar16 = pHVar15->stateTeamScore;
    }
    if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar17 != (Lobby *)0x0) {
        pUVar28 = (UserStateUI *)0x0;
        bVar4 = Lobby::get_WinCondition(pLVar17,(void *)0x0);
        if (bVar4 == 0) {
          *(undefined1 *)&pCStack_74->mHudBattle = 1;
          pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar19 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar19,1,(void *)0x0);
            if ((HUDBattle *)pCStack_74->mPrevCombo != (HUDBattle *)0x0) {
              pUVar16 = ((HUDBattle *)pCStack_74->mPrevCombo)->stateWinTime;
              if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)&pCStack_74->mHudBattle = 0;
          pHVar15 = (HUDBattle *)pCStack_74->mPrevCombo;
          pUVar16 = (UnityEngine_GameObject *)0x0;
          if (pHVar15 != (HUDBattle *)0x0) {
            pUVar16 = pHVar15->stateWinScore;
          }
          if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
            pUVar28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pCStack_74->mPlayer != (Player *)0x0) &&
               (iVar8 = Player::get_Team(pCStack_74->mPlayer,(void *)0x0),
               pUVar28 != (UserStateUI *)0x0)) {
              UserStateUI::SetTeam(pUVar28,iVar8,(void *)0x0);
              pHVar15 = (HUDBattle *)pCStack_74->mPrevCombo;
              pGVar12 = (GameUI *)0x0;
              if (pHVar15 != (HUDBattle *)0x0) {
                pGVar12 = (GameUI *)pHVar15->stContainer;
              }
              if (pHVar15 != (HUDBattle *)0x0 && pGVar12 != (GameUI *)0x0) {
                pGVar26 = (GameUI *)auStack_70._8_4_;
                pUVar28 = (UserStateUI *)auStack_70._12_4_;
                pPVar21 = (Player *)auStack_70._16_4_;
                ppGVar29 = &pGStack_58;
                pUVar31 = pUStack_5c;
                do {
                  ppGVar29[-1] = (GameUI *)pUVar31;
                  ppGVar29[-2] = (GameUI *)pPVar21;
                  ppGVar29[-3] = unaff_r6;
                  ppGVar29[-4] = (GameUI *)pUVar28;
                  ppGVar29[-5] = pGVar26;
                  pPVar21 = (Player *)(ppGVar29 + -2);
                  ppGVar29[-6] = unaff_r11;
                  ppGVar29[-7] = unaff_r10;
                  ppGVar29[-8] = unaff_r8;
                  ppGVar29[-0x1e] = pGVar12;
                  pGVar26 = (GameUI *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar11 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar11;
                    uVar11 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
                    uVar11 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar11;
                    uVar11 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar11;
                    uVar11 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar11;
                    uVar11 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar11;
                    uVar11 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar11;
                    uVar11 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar11;
                    cRam0141beec = '\x01';
                  }
                  if ((bool)pGVar12->field_0x23 == false) {
                    pGVar12->mIsRemoveSubUI = true;
                    return;
                  }
                  unaff_r10 = (GameUI *)
                              UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pGVar12,(void *)0x0);
                  bVar3 = (bool)pGVar12->field_0x21;
                  ppGVar29[-0x20] = unaff_r10;
                  unaff_r8 = pGVar12;
                  if (bVar3 == false) {
                    if (unaff_r10 != (GameUI *)0x0) {
                      pUVar28 = (UserStateUI *)0x0;
                      ppGVar29[-0x22] = (GameUI *)(ppGVar29 + -0x1b);
                      ppGVar29[-0x21] = (GameUI *)(ppGVar29 + -0x1a);
                      ppGVar29[-0x23] = (GameUI *)(ppGVar29 + -0x17);
                      ppGVar29[-0x24] = (GameUI *)(ppGVar29 + -0x18);
                      ppGVar29[-0x1f] = (GameUI *)PTR_DAT_0127c7d4;
                      ppGVar29[-0x1d] = (GameUI *)0x0;
                      for (unaff_r11 = (GameUI *)0x0;
                          iVar8 = UnityEngine.Transform::get_childCount
                                            ((UnityEngine_Transform *)unaff_r10,(void *)0x0),
                          (int)unaff_r11 < iVar8; unaff_r11 = (GameUI *)((int)&unaff_r11->klass + 1)
                          ) {
                        __this_03 = UnityEngine.Transform::GetChild
                                              ((UnityEngine_Transform *)unaff_r10,(int)unaff_r11,
                                               (void *)0x0);
                        pGVar26 = (GameUI *)0x0;
                        unaff_r8 = pGVar12;
                        if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                        unaff_r6 = (GameUI *)
                                   UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)__this_03,(void *)0x0);
                        pvVar6 = ppGVar29[-0x1f]->klass;
                        pvVar36 = extraout_r2_03;
                        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar6 + 0x60) == 0)) {
                          pvVar6 = (void *)func_0x00e97f1c();
                          pvVar36 = extraout_r2_04;
                        }
                        bVar3 = NGUITools::GetActive
                                          (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar36);
                        if ((bVar3) || ((bool)pGVar12->field_0x22 == false)) {
                          UVar1 = UnityEngine.Transform::get_localPosition
                                            ((UnityEngine_Transform *)(ppGVar29 + -0x16),__this_03);
                          pGVar23 = pGVar12->mGameSubUI;
                          pGVar35 = pGVar12->mNextGameSubUI;
                          if (pGVar12->mUIStatus == 0) {
                            pGVar26 = ppGVar29[-0x1d];
                            unaff_r6 = (GameUI *)(ppGVar29 + -0x19);
                            uVar37 = FixedToFP(CONCAT44(pUVar28,pUVar28),0,0,0,0x20);
                            ppGVar29[-0x18] = (GameUI *)0x0;
                            ppGVar29[-0x19] = (GameUI *)0x0;
                            ppGVar29[-0x17] = (GameUI *)0x0;
                            ppGVar29[-0x25] = (GameUI *)0x0;
                            uVar2 = FloatVectorMult(uVar37,CONCAT44(extraout_s3_00,pGVar35),2,0x20);
                            uVar37 = FixedToFP(CONCAT44(pGVar26,pGVar26),0,0,0,0x20);
                            uVar37 = FloatVectorMult(uVar37,CONCAT44(UVar1.y,pGVar23),2,0x20);
                            UVar1.z = (float)uVar2;
                            UVar1.x = (float)(int)uVar37;
                            UVar1.y = (float)(int)((ulonglong)uVar37 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (UVar1,(float)((ulonglong)uVar2 >> 0x20),
                                       (float)ppGVar29[-0x14],z_00,unaff_r6);
                            uVar11 = extraout_s0_02;
                            uVar34 = extraout_s1_02;
                            fVar33 = extraout_s2_02;
                          }
                          else {
                            pGVar26 = ppGVar29[-0x1d];
                            unaff_r6 = (GameUI *)(ppGVar29 + -0x1c);
                            ppGVar29[-0x1b] = (GameUI *)0x0;
                            uVar37 = FixedToFP(CONCAT44(pGVar26,pGVar26),0,0,0,0x20);
                            ppGVar29[-0x1c] = (GameUI *)0x0;
                            ppGVar29[-0x1a] = (GameUI *)0x0;
                            ppGVar29[-0x25] = (GameUI *)0x0;
                            uVar2 = FloatVectorMult(uVar37,CONCAT44(extraout_s3_00,pGVar35),2,0x20);
                            uVar37 = FixedToFP(CONCAT44(pUVar28,pUVar28),0,0,0,0x20);
                            uVar37 = FloatVectorMult(uVar37,CONCAT44(UVar1.y,pGVar23),2,0x20);
                            __this_00.z = (float)uVar2;
                            __this_00.x = (float)(int)uVar37;
                            __this_00.y = (float)(int)((ulonglong)uVar37 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_00,(float)((ulonglong)uVar2 >> 0x20),
                                       (float)ppGVar29[-0x14],z_00,unaff_r6);
                            uVar11 = extraout_s0_01;
                            uVar34 = extraout_s1_01;
                            fVar33 = extraout_s2_01;
                          }
                          pvVar36 = unaff_r6->klass;
                          ppGVar29[-0x25] = (GameUI *)0x0;
                          value.y = (float)uVar34;
                          value.x = (float)uVar11;
                          value.z = fVar33;
                          UnityEngine.Transform::set_localPosition(__this_03,value,pvVar36);
                          pGVar12 = ppGVar29[-0x1e];
                          pGVar26 = (GameUI *)((int)&pGVar26->klass + 1);
                          if (!((int)pGVar12->mGameUIBundle < 1 ||
                               (int)pGVar26 < (int)pGVar12->mGameUIBundle)) {
                            pUVar28 = (UserStateUI *)((int)&pUVar28->klass + 1);
                            pGVar26 = (GameUI *)0x0;
                          }
                          unaff_r10 = ppGVar29[-0x20];
                          ppGVar29[-0x1d] = pGVar26;
                        }
                      }
LAB_0003700a:
                      pUVar16 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pGVar12,(void *)0x0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      __this_04 = (UIDraggablePanel *)
                                  NGUITools::FindInParents<UIInput>
                                            ((void *)0x0,pUVar16,*(void **)PTR_DAT_0127c7c4);
                      bVar3 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this_04,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (!bVar3) {
                        return;
                      }
                      pGVar26 = (GameUI *)0x0;
                      unaff_r8 = pGVar12;
                      if (__this_04 != (UIDraggablePanel *)0x0) {
                        UIDraggablePanel::UpdateScrollbars(__this_04,true,method_03);
                        return;
                      }
                    }
                  }
                  else {
                    unaff_r11 = (GameUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(void **)PTR_DAT_0127c76c);
                    if (unaff_r10 != (GameUI *)0x0) {
                      ppGVar29[-0x1d] = (GameUI *)PTR_DAT_0127c7d4;
                      for (pGVar26 = (GameUI *)0x0;
                          iVar8 = UnityEngine.Transform::get_childCount
                                            ((UnityEngine_Transform *)unaff_r10,(void *)0x0),
                          (int)pGVar26 < iVar8; pGVar26 = (GameUI *)((int)&pGVar26->klass + 1)) {
                        pUVar28 = (UserStateUI *)
                                  UnityEngine.Transform::GetChild
                                            ((UnityEngine_Transform *)unaff_r10,(int)pGVar26,
                                             (void *)0x0);
                        bVar3 = UnityEngine.Object::op_Implicit
                                          ((void *)0x0,(UnityEngine_Object *)pUVar28,(void *)0x0);
                        if (bVar3) {
                          if ((bool)pGVar12->field_0x22 != false) {
                            if (pUVar28 == (UserStateUI *)0x0) goto LAB_00037070;
                            unaff_r6 = (GameUI *)
                                       UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)pUVar28,(void *)0x0);
                            pvVar6 = ppGVar29[-0x1d]->klass;
                            pvVar36 = extraout_r2;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar36 = extraout_r2_00;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar36);
                            if (!bVar3) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == (GameUI *)0x0) goto LAB_00037070;
                          func_0x00e97d5c(ppGVar29 + -10,0x16,unaff_r11);
                          (*ppGVar29[-9]->klass)(ppGVar29[-10],pUVar28);
                        }
LAB_00036c3c:
                      }
                      pUVar28 = *(UserStateUI **)PTR_DAT_0127c81c;
                      pGVar26 = (GameUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (pGVar26,(void *)0x0,pUVar28,*(void **)PTR_DAT_0127c64c);
                      if (unaff_r11 != (GameUI *)0x0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,pGVar26,*(void **)PTR_DAT_0127c764);
                        ppGVar29[-0x1f] = unaff_r11;
                        func_0x00e97d5c(ppGVar29 + -10,0x14,unaff_r11);
                        pGVar7 = (GameUI *)(*ppGVar29[-9]->klass)(ppGVar29[-10]);
                        ppGVar29[-0x20] = pGVar7;
                        if (0 < (int)pGVar7) {
                          pUVar28 = (UserStateUI *)0x0;
                          ppGVar29[-0x22] = (GameUI *)(ppGVar29 + -0x12);
                          ppGVar29[-0x21] = (GameUI *)(ppGVar29 + -0x11);
                          ppGVar29[-0x23] = (GameUI *)(ppGVar29 + -0xe);
                          ppGVar29[-0x24] = (GameUI *)(ppGVar29 + -0xf);
                          unaff_r11 = (GameUI *)0x0;
                          unaff_r6 = (GameUI *)0x0;
                          do {
                            func_0x00e97d5c(ppGVar29 + -10,0x1f,ppGVar29[-0x1f]);
                            unaff_r10 = (GameUI *)(*ppGVar29[-9]->klass)(ppGVar29[-10],unaff_r6);
                            unaff_r8 = pGVar12;
                            if (unaff_r10 == (GameUI *)0x0) goto LAB_00037070;
                            pGVar26 = (GameUI *)
                                      UnityEngine.Component::get_gameObject
                                                ((UnityEngine_Component *)unaff_r10,(void *)0x0);
                            pvVar6 = ppGVar29[-0x1d]->klass;
                            pvVar36 = extraout_r2_01;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar36 = extraout_r2_02;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)pGVar26,pvVar36);
                            if ((bVar3) || ((bool)pGVar12->field_0x22 == false)) {
                              UVar1 = UnityEngine.Transform::get_localPosition
                                                ((UnityEngine_Transform *)(ppGVar29 + -0xd),
                                                 unaff_r10);
                              pGVar23 = pGVar12->mGameSubUI;
                              pGVar35 = pGVar12->mNextGameSubUI;
                              if (pGVar12->mUIStatus == 0) {
                                pGVar26 = (GameUI *)(ppGVar29 + -0x10);
                                uVar37 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                ppGVar29[-0xf] = (GameUI *)0x0;
                                ppGVar29[-0x10] = (GameUI *)0x0;
                                ppGVar29[-0xe] = (GameUI *)0x0;
                                ppGVar29[-0x25] = (GameUI *)0x0;
                                uVar2 = FloatVectorMult(uVar37,CONCAT44(extraout_s3,pGVar35),2,0x20)
                                ;
                                uVar37 = FixedToFP(CONCAT44(pUVar28,pUVar28),0,0,0,0x20);
                                uVar37 = FloatVectorMult(uVar37,CONCAT44(UVar1.y,pGVar23),2,0x20);
                                __this_01.z = (float)uVar2;
                                __this_01.x = (float)(int)uVar37;
                                __this_01.y = (float)(int)((ulonglong)uVar37 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                                           (float)ppGVar29[-0xb],z,pGVar26);
                                uVar11 = extraout_s0_00;
                                uVar34 = extraout_s1_00;
                                fVar33 = extraout_s2_00;
                              }
                              else {
                                pGVar26 = (GameUI *)(ppGVar29 + -0x13);
                                uVar37 = FixedToFP(CONCAT44(pUVar28,pUVar28),0,0,0,0x20);
                                ppGVar29[-0x12] = (GameUI *)0x0;
                                ppGVar29[-0x13] = (GameUI *)0x0;
                                ppGVar29[-0x11] = (GameUI *)0x0;
                                ppGVar29[-0x25] = (GameUI *)0x0;
                                uVar2 = FloatVectorMult(uVar37,CONCAT44(extraout_s3,pGVar35),2,0x20)
                                ;
                                uVar37 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar37 = FloatVectorMult(uVar37,CONCAT44(UVar1.y,pGVar23),2,0x20);
                                __this_02.z = (float)uVar2;
                                __this_02.x = (float)(int)uVar37;
                                __this_02.y = (float)(int)((ulonglong)uVar37 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                                           (float)ppGVar29[-0xb],z,pGVar26);
                                uVar11 = extraout_s0;
                                uVar34 = extraout_s1;
                                fVar33 = extraout_s2;
                              }
                              pvVar36 = pGVar26->klass;
                              ppGVar29[-0x25] = (GameUI *)0x0;
                              value_00.y = (float)uVar34;
                              value_00.x = (float)uVar11;
                              value_00.z = fVar33;
                              UnityEngine.Transform::set_localPosition
                                        ((UnityEngine_Transform *)unaff_r10,value_00,pvVar36);
                              pGVar12 = ppGVar29[-0x1e];
                              pUVar28 = (UserStateUI *)((int)&pUVar28->klass + 1);
                              if (!((int)pUVar28 < (int)pGVar12->mGameUIBundle ||
                                   (int)pGVar12->mGameUIBundle < 1)) {
                                unaff_r11 = (GameUI *)((int)&unaff_r11->klass + 1);
                                pUVar28 = (UserStateUI *)0x0;
                              }
                            }
                            unaff_r6 = (GameUI *)((int)&unaff_r6->klass + 1);
                          } while ((int)unaff_r6 < (int)ppGVar29[-0x20]);
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  pUVar31 = (UserState *)(UIGrid::Update + 1);
                  pGVar12 = (GameUI *)func_0x00e899f0();
                  if (pGVar12->mIsRemoveSubUI == false) {
                    return;
                  }
                  pGVar12->mIsRemoveSubUI = false;
                  ppGVar29 = ppGVar29 + -0x25;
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
  uVar37 = func_0x00e899f0();
  pCVar27 = (CoopHUDBattle *)uVar37;
  auStack_70._4_4_ = TDMVersusHUDBattle::OnUpdate + 1;
  pCVar20 = (CoopHUDBattle *)auStack_70;
  ppCVar30 = &pCStack_74;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pCVar27,(void *)((ulonglong)uVar37 >> 0x20));
  if ((HUDBattle *)pCVar27->mPrevCombo == (HUDBattle *)0x0) {
    pCVar32 = (CoopHUDBattle *)(TDMVersusHUDBattle::UpdateWinTime + 1);
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer((HUDBattle *)pCVar27->mPrevCombo,method_00);
    VersusHUDBattle::UpdateBattleInformation(__this_05,method_01);
    if (*(char *)&pCVar27->mHudBattle == '\0') {
      return;
    }
    ppCVar30 = (CoopHUDBattle **)(auStack_70 + 8);
    pCVar27 = pCStack_74;
    pCVar20 = (CoopHUDBattle *)auStack_70._0_4_;
    pCVar32 = (CoopHUDBattle *)auStack_70._4_4_;
  }
  ppCVar30[-1] = pCVar32;
  ppCVar30[-2] = pCVar20;
  ppCVar30[-3] = (CoopHUDBattle *)pUVar28;
  ppCVar30[-4] = pCVar27;
  pCVar27 = (CoopHUDBattle *)0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar8;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar17 != (Lobby *)0x0) {
    sVar5 = Lobby::get_WinValue(pLVar17,(void *)0x0);
    pCVar27 = (CoopHUDBattle *)(int)sVar5;
    pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar17 != (Lobby *)0x0) &&
       (pVVar18 = Lobby::GetVSClock(pLVar17,(void *)0x0), pVVar18 != (VSClock *)0x0)) {
      pUVar28 = (UserStateUI *)VSClock::GetCurrentTimeSeconds(pVVar18,(void *)0x0);
      pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar19 != (UserStateUI *)0x0) {
        ppCVar30[-1] = ppCVar30[-1];
        ((CoopHUDBattle *)(ppCVar30 + -2))->klass = ppCVar30[-2];
        pUVar24 = pUVar19->mTimeInfoUI;
        if (pUVar24 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar24-><Team>k__BackingField = -1;
          pUVar24-><Time1>k__BackingField = (int)pCVar27 * 0x3c - (int)pUVar28;
          pUVar24-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar8 = func_0x00e899f0();
        ppCVar30[-3] = (CoopHUDBattle *)0x23e74f;
        ppCVar30[-4] = (CoopHUDBattle *)(ppCVar30 + -2);
        iVar8 = *(int *)(iVar8 + 0x74);
        if (iVar8 == 0) {
          func_0x00e899f0(extraout_s0_03,extraout_s1_03);
          return;
        }
        *(undefined4 *)(iVar8 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar8 + 0xc) = extraout_r2_05;
        *(undefined4 *)(iVar8 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  pCVar20 = (CoopHUDBattle *)func_0x00e899f0();
  ppCVar30[-5] = (CoopHUDBattle *)(TDMVersusHUDBattle::DoAutoBalance + 1);
  ppCVar30[-6] = (CoopHUDBattle *)(ppCVar30 + -2);
  ppCVar30[-7] = (CoopHUDBattle *)pUVar28;
  ppCVar30[-8] = pCVar27;
  pUVar28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((pCVar20->mPlayer != (Player *)0x0) &&
     (iVar8 = Player::get_Team(pCVar20->mPlayer,(void *)0x0), pUVar28 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar28,iVar8,(void *)0x0);
    pUVar28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pCVar20->mPlayer != (Player *)0x0) {
      bVar4 = Player::GetSeatID(pCVar20->mPlayer,(void *)0x0);
      if (pUVar28 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar28,(uint)bVar4,(void *)0x0);
        iVar13 = pCVar20->mPrevCombo;
        iVar8 = 0;
        if (iVar13 != 0) {
          iVar8 = *(int *)(iVar13 + 0xa0);
        }
        if (iVar13 != 0 && iVar8 != 0) {
          *(undefined1 *)(iVar8 + 0x41) = 1;
          return;
        }
      }
    }
  }
  uVar37 = func_0x00e899f0();
  puVar25 = (undefined *)((ulonglong)uVar37 >> 0x20);
  pCVar27 = (CoopHUDBattle *)uVar37;
  ppCVar30[-9] = (CoopHUDBattle *)0x23141f;
  ppCVar30[-10] = (CoopHUDBattle *)(ppCVar30 + -6);
  ppCVar30[-0xb] = (CoopHUDBattle *)pUVar28;
  ppCVar30[-0xc] = pCVar20;
  pUVar28 = (UserStateUI *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    puVar25 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pCVar27,puVar25);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 != (GameApp *)0x0) {
    pHVar15 = (HUDBattle *)GameApp::GetGameWorld(pGVar9,(void *)0x0);
    pCVar27->mHudBattle = pHVar15;
    pHVar15 = (HUDBattle *)pCVar27->mPrevCombo;
    pUVar16 = (UnityEngine_GameObject *)0x0;
    if (pHVar15 != (HUDBattle *)0x0) {
      pUVar16 = pHVar15->statePopulation;
    }
    if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
      pHVar15 = (HUDBattle *)pCVar27->mPrevCombo;
      pUVar16 = (UnityEngine_GameObject *)0x0;
      if (pHVar15 != (HUDBattle *)0x0) {
        pUVar16 = pHVar15->stateTeamScore;
      }
      if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
        pHVar15 = (HUDBattle *)pCVar27->mPrevCombo;
        pUVar16 = (UnityEngine_GameObject *)0x0;
        if (pHVar15 != (HUDBattle *)0x0) {
          pUVar16 = pHVar15->stateWinScore;
        }
        if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
          pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar19 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar19,3,true,(void *)0x0);
            pHVar15 = (HUDBattle *)pCVar27->mPrevCombo;
            pUVar16 = (UnityEngine_GameObject *)0x0;
            if (pHVar15 != (HUDBattle *)0x0) {
              pUVar16 = pHVar15->stateWinTime;
            }
            if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
              pHVar15 = (HUDBattle *)pCVar27->mPrevCombo;
              __this_06 = (UIGrid *)0x0;
              if (pHVar15 != (HUDBattle *)0x0) {
                __this_06 = pHVar15->stContainer;
              }
              if (pHVar15 != (HUDBattle *)0x0 && __this_06 != (UIGrid *)0x0) {
                UIGrid::Reposition(__this_06,(void *)0x0);
                pUVar28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pCVar27->mPlayer != (Player *)0x0) &&
                   (iVar8 = Player::get_Team(pCVar27->mPlayer,(void *)0x0),
                   pUVar28 != (UserStateUI *)0x0)) {
                  pUVar28->mTeam = iVar8;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar37 = func_0x00e899f0();
  pCVar20 = (CoopHUDBattle *)uVar37;
  ppCVar30[-0xd] = (CoopHUDBattle *)(VIPVersusHUDBattle::OnUpdate + 1);
  ppCVar30[-0xe] = (CoopHUDBattle *)(ppCVar30 + -10);
  ppCVar30[-0xf] = pCVar27;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pCVar20,(void *)((ulonglong)uVar37 >> 0x20));
  uVar37 = CONCAT44(extraout_r1,(HUDBattle *)pCVar20->mPrevCombo);
  if ((HUDBattle *)pCVar20->mPrevCombo == (HUDBattle *)0x0) {
    uVar37 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar37,(void *)((ulonglong)uVar37 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_07,method_02);
  pCVar27 = ppCVar30[-0xf];
  ppCVar30[-0xd] = ppCVar30[-0xd];
  ppCVar30[-0xe] = ppCVar30[-0xe];
  ppCVar30[-0xf] = (CoopHUDBattle *)unaff_r6;
  ppCVar30[-0x10] = (CoopHUDBattle *)pUVar28;
  ppCVar30[-0x11] = pCVar27;
  ppCVar30[-0x12] = (CoopHUDBattle *)unaff_r8;
  *(undefined8 *)(ppCVar30 + -0x14) = unaff_d8;
  pCVar27 = (CoopHUDBattle *)0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar9 != (GameApp *)0x0) &&
      (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) &&
     (pVVar18 = GameWorld::get_VIPClock(pGVar10,(void *)0x0), pVVar18 != (VSClock *)0x0)) {
    iVar8 = VSClock::GetCurrentTimeSeconds(pVVar18,(void *)0x0);
    pHVar15 = pCVar20->mHudBattle;
    pCVar20 = (CoopHUDBattle *)0x0;
    if (pHVar15 != (HUDBattle *)0x0) {
      iVar13 = GameWorld::get_VIPInPlayerID((GameWorld *)pHVar15,(void *)0x0);
      pPVar21 = GameWorld::GetPlayerByUserID((GameWorld *)pHVar15,iVar13,(void *)0x0);
      if (pPVar21 == (Player *)0x0) {
        pvVar36 = (void *)0x0;
        pCVar20 = (CoopHUDBattle *)0xffffffff;
        pCVar27 = (CoopHUDBattle *)0xffffffff;
      }
      else {
        pCVar20 = (CoopHUDBattle *)Player::get_Team(pPVar21,(void *)0x0);
        iVar13 = Player::get_Hp(pPVar21,(void *)0x0);
        iVar22 = Player::get_MaxHp(pPVar21,(void *)0x0);
        pCVar27 = (CoopHUDBattle *)(0x32 - iVar8);
        uVar37 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        uVar2 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
        pvVar36 = (void *)((float)uVar37 / (float)uVar2);
      }
      pUVar28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar28 != (UserStateUI *)0x0) {
        ppCVar30[-0x15] = (CoopHUDBattle *)0x0;
        UserStateUI::UpdateTimerInfo(pUVar28,(int)pCVar20,(int)pCVar27,fillAmount,pvVar36);
        return;
      }
    }
  }
  pGVar23 = (GameSubUI *)func_0x00e899f0();
  ppCVar30[-0x16] = (CoopHUDBattle *)0x231663;
  ppCVar30[-0x17] = (CoopHUDBattle *)(ppCVar30 + -0xe);
  ppCVar30[-0x18] = pCVar27;
  ppCVar30[-0x19] = pCVar20;
  GameSubUI::OnDestroy(pGVar23,(void *)0x0);
  pGVar23[1].klass = (void *)0x0;
  pGVar23[1].monitor = (void *)0x0;
  pGVar23[1].GameUI = (GameUI *)0x0;
  pGVar23[2].klass = (void *)0x0;
  return;
}



// void NormalCoopHUDBattle__UpdateBossHp (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22cf48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NormalCoopHUDBattle::UpdateBossHp(NormalCoopHUDBattle *__this,void *method)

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
  GameUI *pGVar7;
  UnityEngine_Transform *__this_03;
  UIDraggablePanel *__this_04;
  int iVar8;
  GameApp *pGVar9;
  GameWorld *pGVar10;
  undefined4 uVar11;
  GameUI *pGVar12;
  int iVar13;
  Res2DManager *pRVar14;
  HUDBattle *pHVar15;
  UnityEngine_GameObject *pUVar16;
  Lobby *pLVar17;
  VersusHUDBattle *__this_05;
  VSClock *pVVar18;
  UserStateUI *pUVar19;
  CoopHUDBattle *pCVar20;
  UIGrid *__this_06;
  VersusHUDBattle *__this_07;
  Player *pPVar21;
  int iVar22;
  GameSubUI *pGVar23;
  UserStateUI_TimeInfoUI *pUVar24;
  void *method_00;
  void *method_01;
  undefined *puVar25;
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
  GameUI *pGVar26;
  CoopHUDBattle *pCVar27;
  Enemy *unaff_r5;
  UserStateUI *pUVar28;
  GameUI *unaff_r6;
  GameUI *unaff_r8;
  GameUI *unaff_r10;
  GameUI *unaff_r11;
  GameUI **ppGVar29;
  CoopHUDBattle **ppCVar30;
  UserState *pUVar31;
  CoopHUDBattle *pCVar32;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar33;
  float fillAmount;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar34;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  GameSubUI *pGVar35;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float z;
  float z_00;
  void *pvVar36;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar37;
  HUDBattle aHStack_5cc0 [128];
  CoopHUDBattle *pCStack_60;
  undefined1 auStack_5c [20];
  UserState *pUStack_48;
  GameUI *pGStack_44;
  GameUI *pGStack_40;
  HUDBattle *pHStack_3c;
  UserStateUI *pUStack_38;
  Enemy *pEStack_34;
  Enemy *pEStack_30;
  Player *pPStack_2c;
  GameUIBundle *pGStack_28;
  UserStateUI *pUStack_24;
  Enemy *pEStack_20;
  HUDBattle *pHStack_1c;
  void *pvStack_18;
  
  pHStack_1c = (HUDBattle *)(auStack_5c + 0x54);
  pUStack_24 = (UserStateUI *)0x141e8e8;
  if (cRam0141e8e8 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141e8e8 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) {
    unaff_r5 = GameWorld::GetBoss(pGVar10,0,(void *)0x0);
    pUStack_24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (unaff_r5 != (Enemy *)0x0) {
      unaff_r6 = (GameUI *)Enemy::get_HP(unaff_r5,(void *)0x0);
      iVar8 = Enemy::get_MaxHP(unaff_r5,(void *)0x0);
      if (pUStack_24 != (UserStateUI *)0x0) {
        in_d16 = CONCAT44(iVar8,iVar8);
        in_d18 = CONCAT44(unaff_r6,unaff_r6);
      }
      uVar37 = FixedToFP(in_d16,0,0,0,0x20);
      uVar2 = FixedToFP(in_d18,0,0,0,0x20);
      if (pUStack_24 != (UserStateUI *)0x0) {
        pUStack_24->mBossHpPercent = (float)uVar2 / (float)uVar37;
        return;
      }
    }
  }
  func_0x00e899f0();
  pvStack_18 = (void *)0x231003;
  pPStack_2c = (Player *)&pHStack_1c;
  pEStack_34 = (Enemy *)0x141e8e4;
  pEStack_20 = unaff_r5;
  if (cRam0141e8e4 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141e8e4 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) {
    unaff_r5 = (Enemy *)GameWorld::get_TotalEnemyCount(pGVar10,(void *)0x0);
    pEStack_34 = (Enemy *)UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((int)unaff_r5 < 1) {
      if (pEStack_34 != (Enemy *)0x0) {
        fVar33 = 0.0;
LAB_002310f8:
        ((UserStateUI *)pEStack_34)->mWaveProcess = fVar33;
        return;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 != (GameApp *)0x0) &&
         (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) {
        unaff_r5 = (Enemy *)GameWorld::get_EnemyID(pGVar10,(void *)0x0);
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           ((pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0 &&
            (iVar8 = GameWorld::get_TotalEnemyCount(pGVar10,(void *)0x0), pEStack_34 != (Enemy *)0x0
            )))) {
          uVar37 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
          uVar2 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          fVar33 = (float)uVar2 / (float)uVar37;
          goto LAB_002310f8;
        }
      }
    }
  }
  uVar37 = func_0x00e899f0();
  puVar25 = (undefined *)((ulonglong)uVar37 >> 0x20);
  pGStack_40 = (GameUI *)uVar37;
  pGStack_28 = (GameUIBundle *)0x231107;
  pHStack_3c = (HUDBattle *)&pPStack_2c;
  auStack_5c._12_4_ = (UserStateUI *)0x141e8f0;
  pEStack_30 = unaff_r5;
  if (cRam0141e8f0 == '\0') {
    uVar11 = func_0x00e8e7f8(0x3ee);
    puVar25 = PTR_DAT_0127edc0;
    *(undefined4 *)PTR_DAT_0127edc0 = uVar11;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate((CoopHUDBattle *)pGStack_40,puVar25);
  pGVar12 = GameSubUI::GetGameUI((GameSubUI *)pGStack_40,(void *)0x0);
  iVar13 = func_0x001ce94c(pGVar12,*(undefined4 *)PTR_DAT_0127edc0);
  pUStack_38 = (UserStateUI *)pEStack_34;
  iVar8 = 0;
  if (iVar13 != 0) {
    iVar8 = *(int *)(iVar13 + 0x48);
  }
  if (iVar13 != 0 && iVar8 != 0) {
    pEStack_34 = pEStack_30;
    pEStack_30 = (Enemy *)unaff_r6;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(iVar8,1);
    return;
  }
  uVar37 = func_0x00e899f0();
  auStack_5c._8_4_ = SUB84(uVar37,0);
  pUStack_38 = (UserStateUI *)(SurvivalCoopHUDBattle::OnUpdate + 1);
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)auStack_5c._8_4_,(void *)((ulonglong)uVar37 >> 0x20));
  pGStack_44 = pGStack_40;
  pGStack_40 = (GameUI *)0x141e8f0;
  auStack_5c._16_4_ = &pHStack_3c;
  pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar14 != (Res2DManager *)0x0) {
    auStack_5c._12_4_ = pRVar14->vUI;
  }
  if (pRVar14 != (Res2DManager *)0x0 && (UserStateUI *)auStack_5c._12_4_ != (UserStateUI *)0x0) {
    if (((UnityEngine_ReferenceData *)&((UserStateUI *)auStack_5c._12_4_)->mMoveJoyStickPos)->
        cachedPtr < (void *)0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((UserStateUI *)auStack_5c._12_4_)->mRemotePlayerList == (void *)0x0) {
      return;
    }
    auStack_5c._12_4_ = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (((Player *)((GameUI *)auStack_5c._8_4_)->mUIStatus != (Player *)0x0) &&
       (iVar8 = Player::get_Kills((Player *)((GameUI *)auStack_5c._8_4_)->mUIStatus,(void *)0x0),
       (UserStateUI *)auStack_5c._12_4_ != (UserStateUI *)0x0)) {
      ((UserStateUI *)auStack_5c._12_4_)->mSurvivalKills = iVar8;
      return;
    }
  }
  uVar37 = func_0x00e899f0();
  puVar25 = (undefined *)((ulonglong)uVar37 >> 0x20);
  pCStack_60 = (CoopHUDBattle *)uVar37;
  pUStack_48 = (UserState *)(TDMVersusHUDBattle::OnCreate + 1);
  auStack_5c._0_4_ = auStack_5c + 0x10;
  pUVar28 = (UserStateUI *)0x141e8f4;
  if (cRam0141e8f4 == '\0') {
    uVar11 = func_0x00e8e7f8(0xdc);
    puVar25 = PTR_DAT_0127cbe4;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pCStack_60,puVar25);
  pHVar15 = (HUDBattle *)pCStack_60->mPrevCombo;
  pUVar16 = (UnityEngine_GameObject *)0x0;
  if (pHVar15 != (HUDBattle *)0x0) {
    pUVar16 = pHVar15->statePopulation;
  }
  if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
    pHVar15 = (HUDBattle *)pCStack_60->mPrevCombo;
    pUVar16 = (UnityEngine_GameObject *)0x0;
    if (pHVar15 != (HUDBattle *)0x0) {
      pUVar16 = pHVar15->stateTeamScore;
    }
    if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar17 != (Lobby *)0x0) {
        pUVar28 = (UserStateUI *)0x0;
        bVar4 = Lobby::get_WinCondition(pLVar17,(void *)0x0);
        if (bVar4 == 0) {
          *(undefined1 *)&pCStack_60->mHudBattle = 1;
          pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar19 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar19,1,(void *)0x0);
            if ((HUDBattle *)pCStack_60->mPrevCombo != (HUDBattle *)0x0) {
              pUVar16 = ((HUDBattle *)pCStack_60->mPrevCombo)->stateWinTime;
              if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)&pCStack_60->mHudBattle = 0;
          pHVar15 = (HUDBattle *)pCStack_60->mPrevCombo;
          pUVar16 = (UnityEngine_GameObject *)0x0;
          if (pHVar15 != (HUDBattle *)0x0) {
            pUVar16 = pHVar15->stateWinScore;
          }
          if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
            pUVar28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pCStack_60->mPlayer != (Player *)0x0) &&
               (iVar8 = Player::get_Team(pCStack_60->mPlayer,(void *)0x0),
               pUVar28 != (UserStateUI *)0x0)) {
              UserStateUI::SetTeam(pUVar28,iVar8,(void *)0x0);
              pHVar15 = (HUDBattle *)pCStack_60->mPrevCombo;
              pGVar12 = (GameUI *)0x0;
              if (pHVar15 != (HUDBattle *)0x0) {
                pGVar12 = (GameUI *)pHVar15->stContainer;
              }
              if (pHVar15 != (HUDBattle *)0x0 && pGVar12 != (GameUI *)0x0) {
                pGVar26 = (GameUI *)auStack_5c._8_4_;
                pUVar28 = (UserStateUI *)auStack_5c._12_4_;
                pPVar21 = (Player *)auStack_5c._16_4_;
                ppGVar29 = &pGStack_44;
                pUVar31 = pUStack_48;
                do {
                  ppGVar29[-1] = (GameUI *)pUVar31;
                  ppGVar29[-2] = (GameUI *)pPVar21;
                  ppGVar29[-3] = unaff_r6;
                  ppGVar29[-4] = (GameUI *)pUVar28;
                  ppGVar29[-5] = pGVar26;
                  pPVar21 = (Player *)(ppGVar29 + -2);
                  ppGVar29[-6] = unaff_r11;
                  ppGVar29[-7] = unaff_r10;
                  ppGVar29[-8] = unaff_r8;
                  ppGVar29[-0x1e] = pGVar12;
                  pGVar26 = (GameUI *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar11 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar11;
                    uVar11 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
                    uVar11 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar11;
                    uVar11 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar11;
                    uVar11 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar11;
                    uVar11 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar11;
                    uVar11 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar11;
                    uVar11 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar11;
                    cRam0141beec = '\x01';
                  }
                  if ((bool)pGVar12->field_0x23 == false) {
                    pGVar12->mIsRemoveSubUI = true;
                    return;
                  }
                  unaff_r10 = (GameUI *)
                              UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pGVar12,(void *)0x0);
                  bVar3 = (bool)pGVar12->field_0x21;
                  ppGVar29[-0x20] = unaff_r10;
                  unaff_r8 = pGVar12;
                  if (bVar3 == false) {
                    if (unaff_r10 != (GameUI *)0x0) {
                      pUVar28 = (UserStateUI *)0x0;
                      ppGVar29[-0x22] = (GameUI *)(ppGVar29 + -0x1b);
                      ppGVar29[-0x21] = (GameUI *)(ppGVar29 + -0x1a);
                      ppGVar29[-0x23] = (GameUI *)(ppGVar29 + -0x17);
                      ppGVar29[-0x24] = (GameUI *)(ppGVar29 + -0x18);
                      ppGVar29[-0x1f] = (GameUI *)PTR_DAT_0127c7d4;
                      ppGVar29[-0x1d] = (GameUI *)0x0;
                      for (unaff_r11 = (GameUI *)0x0;
                          iVar8 = UnityEngine.Transform::get_childCount
                                            ((UnityEngine_Transform *)unaff_r10,(void *)0x0),
                          (int)unaff_r11 < iVar8; unaff_r11 = (GameUI *)((int)&unaff_r11->klass + 1)
                          ) {
                        __this_03 = UnityEngine.Transform::GetChild
                                              ((UnityEngine_Transform *)unaff_r10,(int)unaff_r11,
                                               (void *)0x0);
                        pGVar26 = (GameUI *)0x0;
                        unaff_r8 = pGVar12;
                        if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                        unaff_r6 = (GameUI *)
                                   UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)__this_03,(void *)0x0);
                        pvVar6 = ppGVar29[-0x1f]->klass;
                        pvVar36 = extraout_r2_03;
                        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar6 + 0x60) == 0)) {
                          pvVar6 = (void *)func_0x00e97f1c();
                          pvVar36 = extraout_r2_04;
                        }
                        bVar3 = NGUITools::GetActive
                                          (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar36);
                        if ((bVar3) || ((bool)pGVar12->field_0x22 == false)) {
                          UVar1 = UnityEngine.Transform::get_localPosition
                                            ((UnityEngine_Transform *)(ppGVar29 + -0x16),__this_03);
                          pGVar23 = pGVar12->mGameSubUI;
                          pGVar35 = pGVar12->mNextGameSubUI;
                          if (pGVar12->mUIStatus == 0) {
                            pGVar26 = ppGVar29[-0x1d];
                            unaff_r6 = (GameUI *)(ppGVar29 + -0x19);
                            uVar37 = FixedToFP(CONCAT44(pUVar28,pUVar28),0,0,0,0x20);
                            ppGVar29[-0x18] = (GameUI *)0x0;
                            ppGVar29[-0x19] = (GameUI *)0x0;
                            ppGVar29[-0x17] = (GameUI *)0x0;
                            ppGVar29[-0x25] = (GameUI *)0x0;
                            uVar2 = FloatVectorMult(uVar37,CONCAT44(extraout_s3_00,pGVar35),2,0x20);
                            uVar37 = FixedToFP(CONCAT44(pGVar26,pGVar26),0,0,0,0x20);
                            uVar37 = FloatVectorMult(uVar37,CONCAT44(UVar1.y,pGVar23),2,0x20);
                            UVar1.z = (float)uVar2;
                            UVar1.x = (float)(int)uVar37;
                            UVar1.y = (float)(int)((ulonglong)uVar37 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (UVar1,(float)((ulonglong)uVar2 >> 0x20),
                                       (float)ppGVar29[-0x14],z_00,unaff_r6);
                            uVar11 = extraout_s0_02;
                            uVar34 = extraout_s1_02;
                            fVar33 = extraout_s2_02;
                          }
                          else {
                            pGVar26 = ppGVar29[-0x1d];
                            unaff_r6 = (GameUI *)(ppGVar29 + -0x1c);
                            ppGVar29[-0x1b] = (GameUI *)0x0;
                            uVar37 = FixedToFP(CONCAT44(pGVar26,pGVar26),0,0,0,0x20);
                            ppGVar29[-0x1c] = (GameUI *)0x0;
                            ppGVar29[-0x1a] = (GameUI *)0x0;
                            ppGVar29[-0x25] = (GameUI *)0x0;
                            uVar2 = FloatVectorMult(uVar37,CONCAT44(extraout_s3_00,pGVar35),2,0x20);
                            uVar37 = FixedToFP(CONCAT44(pUVar28,pUVar28),0,0,0,0x20);
                            uVar37 = FloatVectorMult(uVar37,CONCAT44(UVar1.y,pGVar23),2,0x20);
                            __this_00.z = (float)uVar2;
                            __this_00.x = (float)(int)uVar37;
                            __this_00.y = (float)(int)((ulonglong)uVar37 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_00,(float)((ulonglong)uVar2 >> 0x20),
                                       (float)ppGVar29[-0x14],z_00,unaff_r6);
                            uVar11 = extraout_s0_01;
                            uVar34 = extraout_s1_01;
                            fVar33 = extraout_s2_01;
                          }
                          pvVar36 = unaff_r6->klass;
                          ppGVar29[-0x25] = (GameUI *)0x0;
                          value.y = (float)uVar34;
                          value.x = (float)uVar11;
                          value.z = fVar33;
                          UnityEngine.Transform::set_localPosition(__this_03,value,pvVar36);
                          pGVar12 = ppGVar29[-0x1e];
                          pGVar26 = (GameUI *)((int)&pGVar26->klass + 1);
                          if (!((int)pGVar12->mGameUIBundle < 1 ||
                               (int)pGVar26 < (int)pGVar12->mGameUIBundle)) {
                            pUVar28 = (UserStateUI *)((int)&pUVar28->klass + 1);
                            pGVar26 = (GameUI *)0x0;
                          }
                          unaff_r10 = ppGVar29[-0x20];
                          ppGVar29[-0x1d] = pGVar26;
                        }
                      }
LAB_0003700a:
                      pUVar16 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pGVar12,(void *)0x0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      __this_04 = (UIDraggablePanel *)
                                  NGUITools::FindInParents<UIInput>
                                            ((void *)0x0,pUVar16,*(void **)PTR_DAT_0127c7c4);
                      bVar3 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this_04,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (!bVar3) {
                        return;
                      }
                      pGVar26 = (GameUI *)0x0;
                      unaff_r8 = pGVar12;
                      if (__this_04 != (UIDraggablePanel *)0x0) {
                        UIDraggablePanel::UpdateScrollbars(__this_04,true,method_03);
                        return;
                      }
                    }
                  }
                  else {
                    unaff_r11 = (GameUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(void **)PTR_DAT_0127c76c);
                    if (unaff_r10 != (GameUI *)0x0) {
                      ppGVar29[-0x1d] = (GameUI *)PTR_DAT_0127c7d4;
                      for (pGVar26 = (GameUI *)0x0;
                          iVar8 = UnityEngine.Transform::get_childCount
                                            ((UnityEngine_Transform *)unaff_r10,(void *)0x0),
                          (int)pGVar26 < iVar8; pGVar26 = (GameUI *)((int)&pGVar26->klass + 1)) {
                        pUVar28 = (UserStateUI *)
                                  UnityEngine.Transform::GetChild
                                            ((UnityEngine_Transform *)unaff_r10,(int)pGVar26,
                                             (void *)0x0);
                        bVar3 = UnityEngine.Object::op_Implicit
                                          ((void *)0x0,(UnityEngine_Object *)pUVar28,(void *)0x0);
                        if (bVar3) {
                          if ((bool)pGVar12->field_0x22 != false) {
                            if (pUVar28 == (UserStateUI *)0x0) goto LAB_00037070;
                            unaff_r6 = (GameUI *)
                                       UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)pUVar28,(void *)0x0);
                            pvVar6 = ppGVar29[-0x1d]->klass;
                            pvVar36 = extraout_r2;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar36 = extraout_r2_00;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar36);
                            if (!bVar3) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == (GameUI *)0x0) goto LAB_00037070;
                          func_0x00e97d5c(ppGVar29 + -10,0x16,unaff_r11);
                          (*ppGVar29[-9]->klass)(ppGVar29[-10],pUVar28);
                        }
LAB_00036c3c:
                      }
                      pUVar28 = *(UserStateUI **)PTR_DAT_0127c81c;
                      pGVar26 = (GameUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (pGVar26,(void *)0x0,pUVar28,*(void **)PTR_DAT_0127c64c);
                      if (unaff_r11 != (GameUI *)0x0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,pGVar26,*(void **)PTR_DAT_0127c764);
                        ppGVar29[-0x1f] = unaff_r11;
                        func_0x00e97d5c(ppGVar29 + -10,0x14,unaff_r11);
                        pGVar7 = (GameUI *)(*ppGVar29[-9]->klass)(ppGVar29[-10]);
                        ppGVar29[-0x20] = pGVar7;
                        if (0 < (int)pGVar7) {
                          pUVar28 = (UserStateUI *)0x0;
                          ppGVar29[-0x22] = (GameUI *)(ppGVar29 + -0x12);
                          ppGVar29[-0x21] = (GameUI *)(ppGVar29 + -0x11);
                          ppGVar29[-0x23] = (GameUI *)(ppGVar29 + -0xe);
                          ppGVar29[-0x24] = (GameUI *)(ppGVar29 + -0xf);
                          unaff_r11 = (GameUI *)0x0;
                          unaff_r6 = (GameUI *)0x0;
                          do {
                            func_0x00e97d5c(ppGVar29 + -10,0x1f,ppGVar29[-0x1f]);
                            unaff_r10 = (GameUI *)(*ppGVar29[-9]->klass)(ppGVar29[-10],unaff_r6);
                            unaff_r8 = pGVar12;
                            if (unaff_r10 == (GameUI *)0x0) goto LAB_00037070;
                            pGVar26 = (GameUI *)
                                      UnityEngine.Component::get_gameObject
                                                ((UnityEngine_Component *)unaff_r10,(void *)0x0);
                            pvVar6 = ppGVar29[-0x1d]->klass;
                            pvVar36 = extraout_r2_01;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar36 = extraout_r2_02;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)pGVar26,pvVar36);
                            if ((bVar3) || ((bool)pGVar12->field_0x22 == false)) {
                              UVar1 = UnityEngine.Transform::get_localPosition
                                                ((UnityEngine_Transform *)(ppGVar29 + -0xd),
                                                 unaff_r10);
                              pGVar23 = pGVar12->mGameSubUI;
                              pGVar35 = pGVar12->mNextGameSubUI;
                              if (pGVar12->mUIStatus == 0) {
                                pGVar26 = (GameUI *)(ppGVar29 + -0x10);
                                uVar37 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                ppGVar29[-0xf] = (GameUI *)0x0;
                                ppGVar29[-0x10] = (GameUI *)0x0;
                                ppGVar29[-0xe] = (GameUI *)0x0;
                                ppGVar29[-0x25] = (GameUI *)0x0;
                                uVar2 = FloatVectorMult(uVar37,CONCAT44(extraout_s3,pGVar35),2,0x20)
                                ;
                                uVar37 = FixedToFP(CONCAT44(pUVar28,pUVar28),0,0,0,0x20);
                                uVar37 = FloatVectorMult(uVar37,CONCAT44(UVar1.y,pGVar23),2,0x20);
                                __this_01.z = (float)uVar2;
                                __this_01.x = (float)(int)uVar37;
                                __this_01.y = (float)(int)((ulonglong)uVar37 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                                           (float)ppGVar29[-0xb],z,pGVar26);
                                uVar11 = extraout_s0_00;
                                uVar34 = extraout_s1_00;
                                fVar33 = extraout_s2_00;
                              }
                              else {
                                pGVar26 = (GameUI *)(ppGVar29 + -0x13);
                                uVar37 = FixedToFP(CONCAT44(pUVar28,pUVar28),0,0,0,0x20);
                                ppGVar29[-0x12] = (GameUI *)0x0;
                                ppGVar29[-0x13] = (GameUI *)0x0;
                                ppGVar29[-0x11] = (GameUI *)0x0;
                                ppGVar29[-0x25] = (GameUI *)0x0;
                                uVar2 = FloatVectorMult(uVar37,CONCAT44(extraout_s3,pGVar35),2,0x20)
                                ;
                                uVar37 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar37 = FloatVectorMult(uVar37,CONCAT44(UVar1.y,pGVar23),2,0x20);
                                __this_02.z = (float)uVar2;
                                __this_02.x = (float)(int)uVar37;
                                __this_02.y = (float)(int)((ulonglong)uVar37 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                                           (float)ppGVar29[-0xb],z,pGVar26);
                                uVar11 = extraout_s0;
                                uVar34 = extraout_s1;
                                fVar33 = extraout_s2;
                              }
                              pvVar36 = pGVar26->klass;
                              ppGVar29[-0x25] = (GameUI *)0x0;
                              value_00.y = (float)uVar34;
                              value_00.x = (float)uVar11;
                              value_00.z = fVar33;
                              UnityEngine.Transform::set_localPosition
                                        ((UnityEngine_Transform *)unaff_r10,value_00,pvVar36);
                              pGVar12 = ppGVar29[-0x1e];
                              pUVar28 = (UserStateUI *)((int)&pUVar28->klass + 1);
                              if (!((int)pUVar28 < (int)pGVar12->mGameUIBundle ||
                                   (int)pGVar12->mGameUIBundle < 1)) {
                                unaff_r11 = (GameUI *)((int)&unaff_r11->klass + 1);
                                pUVar28 = (UserStateUI *)0x0;
                              }
                            }
                            unaff_r6 = (GameUI *)((int)&unaff_r6->klass + 1);
                          } while ((int)unaff_r6 < (int)ppGVar29[-0x20]);
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  pUVar31 = (UserState *)(UIGrid::Update + 1);
                  pGVar12 = (GameUI *)func_0x00e899f0();
                  if (pGVar12->mIsRemoveSubUI == false) {
                    return;
                  }
                  pGVar12->mIsRemoveSubUI = false;
                  ppGVar29 = ppGVar29 + -0x25;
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
  uVar37 = func_0x00e899f0();
  pCVar27 = (CoopHUDBattle *)uVar37;
  auStack_5c._4_4_ = TDMVersusHUDBattle::OnUpdate + 1;
  pCVar20 = (CoopHUDBattle *)auStack_5c;
  ppCVar30 = &pCStack_60;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pCVar27,(void *)((ulonglong)uVar37 >> 0x20));
  if ((HUDBattle *)pCVar27->mPrevCombo == (HUDBattle *)0x0) {
    pCVar32 = (CoopHUDBattle *)(TDMVersusHUDBattle::UpdateWinTime + 1);
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer((HUDBattle *)pCVar27->mPrevCombo,method_00);
    VersusHUDBattle::UpdateBattleInformation(__this_05,method_01);
    if (*(char *)&pCVar27->mHudBattle == '\0') {
      return;
    }
    ppCVar30 = (CoopHUDBattle **)(auStack_5c + 8);
    pCVar27 = pCStack_60;
    pCVar20 = (CoopHUDBattle *)auStack_5c._0_4_;
    pCVar32 = (CoopHUDBattle *)auStack_5c._4_4_;
  }
  ppCVar30[-1] = pCVar32;
  ppCVar30[-2] = pCVar20;
  ppCVar30[-3] = (CoopHUDBattle *)pUVar28;
  ppCVar30[-4] = pCVar27;
  pCVar27 = (CoopHUDBattle *)0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar8;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar17 != (Lobby *)0x0) {
    sVar5 = Lobby::get_WinValue(pLVar17,(void *)0x0);
    pCVar27 = (CoopHUDBattle *)(int)sVar5;
    pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar17 != (Lobby *)0x0) &&
       (pVVar18 = Lobby::GetVSClock(pLVar17,(void *)0x0), pVVar18 != (VSClock *)0x0)) {
      pUVar28 = (UserStateUI *)VSClock::GetCurrentTimeSeconds(pVVar18,(void *)0x0);
      pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar19 != (UserStateUI *)0x0) {
        ppCVar30[-1] = ppCVar30[-1];
        ((CoopHUDBattle *)(ppCVar30 + -2))->klass = ppCVar30[-2];
        pUVar24 = pUVar19->mTimeInfoUI;
        if (pUVar24 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar24-><Team>k__BackingField = -1;
          pUVar24-><Time1>k__BackingField = (int)pCVar27 * 0x3c - (int)pUVar28;
          pUVar24-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar8 = func_0x00e899f0();
        ppCVar30[-3] = (CoopHUDBattle *)0x23e74f;
        ppCVar30[-4] = (CoopHUDBattle *)(ppCVar30 + -2);
        iVar8 = *(int *)(iVar8 + 0x74);
        if (iVar8 == 0) {
          func_0x00e899f0(extraout_s0_03,extraout_s1_03);
          return;
        }
        *(undefined4 *)(iVar8 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar8 + 0xc) = extraout_r2_05;
        *(undefined4 *)(iVar8 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  pCVar20 = (CoopHUDBattle *)func_0x00e899f0();
  ppCVar30[-5] = (CoopHUDBattle *)(TDMVersusHUDBattle::DoAutoBalance + 1);
  ppCVar30[-6] = (CoopHUDBattle *)(ppCVar30 + -2);
  ppCVar30[-7] = (CoopHUDBattle *)pUVar28;
  ppCVar30[-8] = pCVar27;
  pUVar28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((pCVar20->mPlayer != (Player *)0x0) &&
     (iVar8 = Player::get_Team(pCVar20->mPlayer,(void *)0x0), pUVar28 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar28,iVar8,(void *)0x0);
    pUVar28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pCVar20->mPlayer != (Player *)0x0) {
      bVar4 = Player::GetSeatID(pCVar20->mPlayer,(void *)0x0);
      if (pUVar28 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar28,(uint)bVar4,(void *)0x0);
        iVar13 = pCVar20->mPrevCombo;
        iVar8 = 0;
        if (iVar13 != 0) {
          iVar8 = *(int *)(iVar13 + 0xa0);
        }
        if (iVar13 != 0 && iVar8 != 0) {
          *(undefined1 *)(iVar8 + 0x41) = 1;
          return;
        }
      }
    }
  }
  uVar37 = func_0x00e899f0();
  puVar25 = (undefined *)((ulonglong)uVar37 >> 0x20);
  pCVar27 = (CoopHUDBattle *)uVar37;
  ppCVar30[-9] = (CoopHUDBattle *)0x23141f;
  ppCVar30[-10] = (CoopHUDBattle *)(ppCVar30 + -6);
  ppCVar30[-0xb] = (CoopHUDBattle *)pUVar28;
  ppCVar30[-0xc] = pCVar20;
  pUVar28 = (UserStateUI *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    puVar25 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pCVar27,puVar25);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 != (GameApp *)0x0) {
    pHVar15 = (HUDBattle *)GameApp::GetGameWorld(pGVar9,(void *)0x0);
    pCVar27->mHudBattle = pHVar15;
    pHVar15 = (HUDBattle *)pCVar27->mPrevCombo;
    pUVar16 = (UnityEngine_GameObject *)0x0;
    if (pHVar15 != (HUDBattle *)0x0) {
      pUVar16 = pHVar15->statePopulation;
    }
    if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
      pHVar15 = (HUDBattle *)pCVar27->mPrevCombo;
      pUVar16 = (UnityEngine_GameObject *)0x0;
      if (pHVar15 != (HUDBattle *)0x0) {
        pUVar16 = pHVar15->stateTeamScore;
      }
      if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
        pHVar15 = (HUDBattle *)pCVar27->mPrevCombo;
        pUVar16 = (UnityEngine_GameObject *)0x0;
        if (pHVar15 != (HUDBattle *)0x0) {
          pUVar16 = pHVar15->stateWinScore;
        }
        if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
          pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar19 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar19,3,true,(void *)0x0);
            pHVar15 = (HUDBattle *)pCVar27->mPrevCombo;
            pUVar16 = (UnityEngine_GameObject *)0x0;
            if (pHVar15 != (HUDBattle *)0x0) {
              pUVar16 = pHVar15->stateWinTime;
            }
            if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
              pHVar15 = (HUDBattle *)pCVar27->mPrevCombo;
              __this_06 = (UIGrid *)0x0;
              if (pHVar15 != (HUDBattle *)0x0) {
                __this_06 = pHVar15->stContainer;
              }
              if (pHVar15 != (HUDBattle *)0x0 && __this_06 != (UIGrid *)0x0) {
                UIGrid::Reposition(__this_06,(void *)0x0);
                pUVar28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pCVar27->mPlayer != (Player *)0x0) &&
                   (iVar8 = Player::get_Team(pCVar27->mPlayer,(void *)0x0),
                   pUVar28 != (UserStateUI *)0x0)) {
                  pUVar28->mTeam = iVar8;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar37 = func_0x00e899f0();
  pCVar20 = (CoopHUDBattle *)uVar37;
  ppCVar30[-0xd] = (CoopHUDBattle *)(VIPVersusHUDBattle::OnUpdate + 1);
  ppCVar30[-0xe] = (CoopHUDBattle *)(ppCVar30 + -10);
  ppCVar30[-0xf] = pCVar27;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pCVar20,(void *)((ulonglong)uVar37 >> 0x20));
  uVar37 = CONCAT44(extraout_r1,(HUDBattle *)pCVar20->mPrevCombo);
  if ((HUDBattle *)pCVar20->mPrevCombo == (HUDBattle *)0x0) {
    uVar37 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar37,(void *)((ulonglong)uVar37 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_07,method_02);
  pCVar27 = ppCVar30[-0xf];
  ppCVar30[-0xd] = ppCVar30[-0xd];
  ppCVar30[-0xe] = ppCVar30[-0xe];
  ppCVar30[-0xf] = (CoopHUDBattle *)unaff_r6;
  ppCVar30[-0x10] = (CoopHUDBattle *)pUVar28;
  ppCVar30[-0x11] = pCVar27;
  ppCVar30[-0x12] = (CoopHUDBattle *)unaff_r8;
  *(undefined8 *)(ppCVar30 + -0x14) = unaff_d8;
  pCVar27 = (CoopHUDBattle *)0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar9 != (GameApp *)0x0) &&
      (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) &&
     (pVVar18 = GameWorld::get_VIPClock(pGVar10,(void *)0x0), pVVar18 != (VSClock *)0x0)) {
    iVar8 = VSClock::GetCurrentTimeSeconds(pVVar18,(void *)0x0);
    pHVar15 = pCVar20->mHudBattle;
    pCVar20 = (CoopHUDBattle *)0x0;
    if (pHVar15 != (HUDBattle *)0x0) {
      iVar13 = GameWorld::get_VIPInPlayerID((GameWorld *)pHVar15,(void *)0x0);
      pPVar21 = GameWorld::GetPlayerByUserID((GameWorld *)pHVar15,iVar13,(void *)0x0);
      if (pPVar21 == (Player *)0x0) {
        pvVar36 = (void *)0x0;
        pCVar20 = (CoopHUDBattle *)0xffffffff;
        pCVar27 = (CoopHUDBattle *)0xffffffff;
      }
      else {
        pCVar20 = (CoopHUDBattle *)Player::get_Team(pPVar21,(void *)0x0);
        iVar13 = Player::get_Hp(pPVar21,(void *)0x0);
        iVar22 = Player::get_MaxHp(pPVar21,(void *)0x0);
        pCVar27 = (CoopHUDBattle *)(0x32 - iVar8);
        uVar37 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        uVar2 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
        pvVar36 = (void *)((float)uVar37 / (float)uVar2);
      }
      pUVar28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar28 != (UserStateUI *)0x0) {
        ppCVar30[-0x15] = (CoopHUDBattle *)0x0;
        UserStateUI::UpdateTimerInfo(pUVar28,(int)pCVar20,(int)pCVar27,fillAmount,pvVar36);
        return;
      }
    }
  }
  pGVar23 = (GameSubUI *)func_0x00e899f0();
  ppCVar30[-0x16] = (CoopHUDBattle *)0x231663;
  ppCVar30[-0x17] = (CoopHUDBattle *)(ppCVar30 + -0xe);
  ppCVar30[-0x18] = pCVar27;
  ppCVar30[-0x19] = pCVar20;
  GameSubUI::OnDestroy(pGVar23,(void *)0x0);
  pGVar23[1].klass = (void *)0x0;
  pGVar23[1].monitor = (void *)0x0;
  pGVar23[1].GameUI = (GameUI *)0x0;
  pGVar23[2].klass = (void *)0x0;
  return;
}



// void NormalCoopHUDBattle__UpdateWaveProcess (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d004

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NormalCoopHUDBattle::UpdateWaveProcess(NormalCoopHUDBattle *__this,void *method)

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
  int iVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  undefined4 uVar10;
  GameUI *pGVar11;
  int iVar12;
  Res2DManager *pRVar13;
  HUDBattle *pHVar14;
  UnityEngine_GameObject *pUVar15;
  Lobby *pLVar16;
  VersusHUDBattle *__this_05;
  VSClock *pVVar17;
  CoopHUDBattle *pCVar18;
  UIGrid *pUVar19;
  VersusHUDBattle *__this_06;
  Player *pPVar20;
  int iVar21;
  GameSubUI *__this_07;
  UserStateUI_TimeInfoUI *pUVar22;
  void *method_00;
  void *method_01;
  undefined *puVar23;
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
  UserStateUI *pUVar24;
  CoopHUDBattle *pCVar25;
  int unaff_r5;
  UserStateUI *pUVar26;
  CoopHUDBattle *unaff_r6;
  CoopHUDBattle *pCVar27;
  UIGrid *unaff_r8;
  UnityEngine_Transform *unaff_r10;
  void *unaff_r11;
  undefined1 *puVar28;
  CoopHUDBattle **ppCVar29;
  UserState *pUVar30;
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
  undefined8 uVar35;
  CoopHUDBattle *pCStack_4c;
  undefined1 auStack_48 [40];
  UserStateUI *pUStack_20;
  Player *pPStack_18;
  undefined4 uStack_14;
  
  pUVar24 = (UserStateUI *)0x141e8e4;
  if (cRam0141e8e4 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141e8e4 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
    unaff_r5 = GameWorld::get_TotalEnemyCount(pGVar9,(void *)0x0);
    pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (unaff_r5 < 1) {
      if (pUVar24 != (UserStateUI *)0x0) {
        fVar31 = 0.0;
LAB_002310f8:
        pUVar24->mWaveProcess = fVar31;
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
        unaff_r5 = GameWorld::get_EnemyID(pGVar9,(void *)0x0);
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           ((pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0 &&
            (iVar7 = GameWorld::get_TotalEnemyCount(pGVar9,(void *)0x0),
            pUVar24 != (UserStateUI *)0x0)))) {
          uVar35 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
          uVar2 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          fVar31 = (float)uVar2 / (float)uVar35;
          goto LAB_002310f8;
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  puVar23 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pCVar25 = (CoopHUDBattle *)uVar35;
  uStack_14 = 0x231107;
  pUVar26 = (UserStateUI *)0x141e8f0;
  pUStack_20 = pUVar24;
  pPStack_18 = (Player *)(auStack_48 + 0x40);
  if (cRam0141e8f0 == '\0') {
    uVar10 = func_0x00e8e7f8(0x3ee);
    puVar23 = PTR_DAT_0127edc0;
    *(undefined4 *)PTR_DAT_0127edc0 = uVar10;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate(pCVar25,puVar23);
  pGVar11 = GameSubUI::GetGameUI((GameSubUI *)pCVar25,(void *)0x0);
  iVar12 = func_0x001ce94c(pGVar11,*(undefined4 *)PTR_DAT_0127edc0);
  iVar7 = 0;
  if (iVar12 != 0) {
    iVar7 = *(int *)(iVar12 + 0x48);
  }
  if (iVar12 != 0 && iVar7 != 0) {
    auStack_48._36_4_ = pUStack_20;
    pUStack_20 = (UserStateUI *)unaff_r5;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(iVar7,1);
    return;
  }
  uVar35 = func_0x00e899f0();
  pGVar11 = (GameUI *)uVar35;
  auStack_48._36_4_ = SurvivalCoopHUDBattle::OnUpdate + 1;
  auStack_48._28_4_ = pCVar25;
  auStack_48._32_4_ = (HUDBattle *)&pPStack_18;
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)pGVar11,(void *)((ulonglong)uVar35 >> 0x20));
  auStack_48._24_4_ = auStack_48._28_4_;
  auStack_48._28_4_ = 3.5615626e-38;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pUVar26 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && pUVar26 != (UserStateUI *)0x0) {
    if (((UnityEngine_ReferenceData *)&pUVar26->mMoveJoyStickPos)->cachedPtr < (void *)0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pUVar26->mRemotePlayerList == (void *)0x0) {
      return;
    }
    pUVar26 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (((Player *)pGVar11->mUIStatus != (Player *)0x0) &&
       (iVar7 = Player::get_Kills((Player *)pGVar11->mUIStatus,(void *)0x0),
       pUVar26 != (UserStateUI *)0x0)) {
      pUVar26->mSurvivalKills = iVar7;
      return;
    }
  }
  uVar35 = func_0x00e899f0();
  puVar23 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pCVar25 = (CoopHUDBattle *)uVar35;
  auStack_48._20_4_ = TDMVersusHUDBattle::OnCreate + 1;
  pUVar24 = (UserStateUI *)0x141e8f4;
  auStack_48._8_4_ = pGVar11;
  auStack_48._12_4_ = pUVar26;
  auStack_48._16_4_ = (Player *)(auStack_48 + 0x20);
  if (cRam0141e8f4 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc);
    puVar23 = PTR_DAT_0127cbe4;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pCVar25,puVar23);
  pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
  pUVar15 = (UnityEngine_GameObject *)0x0;
  if (pHVar14 != (HUDBattle *)0x0) {
    pUVar15 = pHVar14->statePopulation;
  }
  if (pHVar14 != (HUDBattle *)0x0 && pUVar15 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(pUVar15,true,(void *)0x0);
    pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
    pUVar15 = (UnityEngine_GameObject *)0x0;
    if (pHVar14 != (HUDBattle *)0x0) {
      pUVar15 = pHVar14->stateTeamScore;
    }
    if (pHVar14 != (HUDBattle *)0x0 && pUVar15 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar15,true,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar16 != (Lobby *)0x0) {
        pUVar24 = (UserStateUI *)0x0;
        bVar4 = Lobby::get_WinCondition(pLVar16,(void *)0x0);
        if (bVar4 == 0) {
          *(undefined1 *)&pCVar25->mHudBattle = 1;
          pUVar26 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar26 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar26,1,(void *)0x0);
            if ((HUDBattle *)pCVar25->mPrevCombo != (HUDBattle *)0x0) {
              pUVar15 = ((HUDBattle *)pCVar25->mPrevCombo)->stateWinTime;
              if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)&pCVar25->mHudBattle = 0;
          pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
          pUVar15 = (UnityEngine_GameObject *)0x0;
          if (pHVar14 != (HUDBattle *)0x0) {
            pUVar15 = pHVar14->stateWinScore;
          }
          if (pHVar14 != (HUDBattle *)0x0 && pUVar15 != (UnityEngine_GameObject *)0x0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(pUVar15,true,(void *)0x0);
            pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pCVar25->mPlayer != (Player *)0x0) &&
               (iVar7 = Player::get_Team(pCVar25->mPlayer,(void *)0x0),
               pUVar24 != (UserStateUI *)0x0)) {
              UserStateUI::SetTeam(pUVar24,iVar7,(void *)0x0);
              pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
              pUVar19 = (UIGrid *)0x0;
              if (pHVar14 != (HUDBattle *)0x0) {
                pUVar19 = pHVar14->stContainer;
              }
              if (pHVar14 != (HUDBattle *)0x0 && pUVar19 != (UIGrid *)0x0) {
                pGVar11 = (GameUI *)auStack_48._8_4_;
                pUVar24 = (UserStateUI *)auStack_48._12_4_;
                pPVar20 = (Player *)auStack_48._16_4_;
                puVar28 = auStack_48 + 0x18;
                pUVar30 = (UserState *)auStack_48._20_4_;
                do {
                  *(UserState **)(puVar28 + -4) = pUVar30;
                  *(Player **)(puVar28 + -8) = pPVar20;
                  *(CoopHUDBattle **)(puVar28 + -0xc) = unaff_r6;
                  *(UserStateUI **)(puVar28 + -0x10) = pUVar24;
                  *(GameUI **)(puVar28 + -0x14) = pGVar11;
                  pPVar20 = (Player *)(puVar28 + -8);
                  *(void **)(puVar28 + -0x18) = unaff_r11;
                  *(UnityEngine_Transform **)(puVar28 + -0x1c) = unaff_r10;
                  *(UIGrid **)(puVar28 + -0x20) = unaff_r8;
                  *(UIGrid **)(puVar28 + -0x78) = pUVar19;
                  pGVar11 = (GameUI *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar10 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar10;
                    uVar10 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar10;
                    uVar10 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar10;
                    uVar10 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar10;
                    uVar10 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar10;
                    uVar10 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar10;
                    uVar10 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar10;
                    uVar10 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar10;
                    cRam0141beec = '\x01';
                  }
                  if (pUVar19->mStarted == false) {
                    pUVar19->repositionNow = true;
                    return;
                  }
                  unaff_r10 = UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pUVar19,(void *)0x0);
                  bVar3 = pUVar19->sorted;
                  *(UnityEngine_Transform **)(puVar28 + -0x80) = unaff_r10;
                  unaff_r8 = pUVar19;
                  if (bVar3 == false) {
                    if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                      pUVar24 = (UserStateUI *)0x0;
                      *(undefined1 **)(puVar28 + -0x88) = puVar28 + -0x6c;
                      *(undefined1 **)(puVar28 + -0x84) = puVar28 + -0x68;
                      *(undefined1 **)(puVar28 + -0x8c) = puVar28 + -0x5c;
                      *(undefined1 **)(puVar28 + -0x90) = puVar28 + -0x60;
                      *(undefined **)(puVar28 + -0x7c) = PTR_DAT_0127c7d4;
                      *(undefined4 *)(puVar28 + -0x74) = 0;
                      for (unaff_r11 = (void *)0x0;
                          iVar7 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                          (int)unaff_r11 < iVar7; unaff_r11 = (void *)((int)unaff_r11 + 1)) {
                        __this_03 = UnityEngine.Transform::GetChild
                                              (unaff_r10,(int)unaff_r11,(void *)0x0);
                        pGVar11 = (GameUI *)0x0;
                        unaff_r8 = pUVar19;
                        if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                        unaff_r6 = (CoopHUDBattle *)
                                   UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)__this_03,(void *)0x0);
                        pvVar6 = (void *)**(int **)(puVar28 + -0x7c);
                        pvVar34 = extraout_r2_03;
                        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar6 + 0x60) == 0)) {
                          pvVar6 = (void *)func_0x00e97f1c();
                          pvVar34 = extraout_r2_04;
                        }
                        bVar3 = NGUITools::GetActive
                                          (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar34);
                        if ((bVar3) || (pUVar19->hideInactive == false)) {
                          UVar1 = UnityEngine.Transform::get_localPosition
                                            ((UnityEngine_Transform *)(puVar28 + -0x58),__this_03);
                          fVar31 = pUVar19->cellWidth;
                          fVar33 = pUVar19->cellHeight;
                          if (pUVar19->arrangement == 0) {
                            iVar7 = *(int *)(puVar28 + -0x74);
                            unaff_r6 = (CoopHUDBattle *)(puVar28 + -100);
                            uVar35 = FixedToFP(CONCAT44(pUVar24,pUVar24),0,0,0,0x20);
                            *(undefined4 *)(puVar28 + -0x60) = 0;
                            *(undefined4 *)(puVar28 + -100) = 0;
                            *(undefined4 *)(puVar28 + -0x5c) = 0;
                            *(undefined4 *)(puVar28 + -0x94) = 0;
                            uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3_00,fVar33),2,0x20);
                            uVar35 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                            uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar31),2,0x20);
                            UVar1.z = (float)uVar2;
                            UVar1.x = (float)(int)uVar35;
                            UVar1.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (UVar1,(float)((ulonglong)uVar2 >> 0x20),
                                       *(float *)(puVar28 + -0x50),z_00,unaff_r6);
                            uVar10 = extraout_s0_02;
                            uVar32 = extraout_s1_02;
                            fVar31 = extraout_s2_02;
                          }
                          else {
                            iVar7 = *(int *)(puVar28 + -0x74);
                            unaff_r6 = (CoopHUDBattle *)(puVar28 + -0x70);
                            *(undefined4 *)(puVar28 + -0x6c) = 0;
                            uVar35 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                            *(undefined4 *)(puVar28 + -0x70) = 0;
                            *(undefined4 *)(puVar28 + -0x68) = 0;
                            *(undefined4 *)(puVar28 + -0x94) = 0;
                            uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3_00,fVar33),2,0x20);
                            uVar35 = FixedToFP(CONCAT44(pUVar24,pUVar24),0,0,0,0x20);
                            uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar31),2,0x20);
                            __this_00.z = (float)uVar2;
                            __this_00.x = (float)(int)uVar35;
                            __this_00.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_00,(float)((ulonglong)uVar2 >> 0x20),
                                       *(float *)(puVar28 + -0x50),z_00,unaff_r6);
                            uVar10 = extraout_s0_01;
                            uVar32 = extraout_s1_01;
                            fVar31 = extraout_s2_01;
                          }
                          pvVar34 = unaff_r6->klass;
                          *(undefined4 *)(puVar28 + -0x94) = 0;
                          value.y = (float)uVar32;
                          value.x = (float)uVar10;
                          value.z = fVar31;
                          UnityEngine.Transform::set_localPosition(__this_03,value,pvVar34);
                          pUVar19 = *(UIGrid **)(puVar28 + -0x78);
                          iVar7 = iVar7 + 1;
                          if (!(pUVar19->maxPerLine < 1 || iVar7 < pUVar19->maxPerLine)) {
                            pUVar24 = (UserStateUI *)((int)&pUVar24->klass + 1);
                            iVar7 = 0;
                          }
                          unaff_r10 = *(UnityEngine_Transform **)(puVar28 + -0x80);
                          *(int *)(puVar28 + -0x74) = iVar7;
                        }
                      }
LAB_0003700a:
                      pUVar15 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar19,(void *)0x0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      __this_04 = (UIDraggablePanel *)
                                  NGUITools::FindInParents<UIInput>
                                            ((void *)0x0,pUVar15,*(void **)PTR_DAT_0127c7c4);
                      bVar3 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this_04,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (!bVar3) {
                        return;
                      }
                      pGVar11 = (GameUI *)0x0;
                      unaff_r8 = pUVar19;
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
                      *(undefined **)(puVar28 + -0x74) = PTR_DAT_0127c7d4;
                      for (pGVar11 = (GameUI *)0x0;
                          iVar7 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                          (int)pGVar11 < iVar7; pGVar11 = (GameUI *)((int)&pGVar11->klass + 1)) {
                        pUVar24 = (UserStateUI *)
                                  UnityEngine.Transform::GetChild
                                            (unaff_r10,(int)pGVar11,(void *)0x0);
                        bVar3 = UnityEngine.Object::op_Implicit
                                          ((void *)0x0,(UnityEngine_Object *)pUVar24,(void *)0x0);
                        if (bVar3) {
                          if (pUVar19->hideInactive != false) {
                            if (pUVar24 == (UserStateUI *)0x0) goto LAB_00037070;
                            unaff_r6 = (CoopHUDBattle *)
                                       UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)pUVar24,(void *)0x0);
                            pvVar6 = (void *)**(int **)(puVar28 + -0x74);
                            pvVar34 = extraout_r2;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar34 = extraout_r2_00;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar34);
                            if (!bVar3) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == (void *)0x0) goto LAB_00037070;
                          func_0x00e97d5c(puVar28 + -0x28,0x16,unaff_r11);
                          (*(code *)**(undefined4 **)(puVar28 + -0x24))
                                    (*(undefined4 *)(puVar28 + -0x28),pUVar24);
                        }
LAB_00036c3c:
                      }
                      pUVar24 = *(UserStateUI **)PTR_DAT_0127c81c;
                      pGVar11 = (GameUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (pGVar11,(void *)0x0,pUVar24,*(void **)PTR_DAT_0127c64c);
                      if (unaff_r11 != (void *)0x0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,pGVar11,*(void **)PTR_DAT_0127c764);
                        *(void **)(puVar28 + -0x7c) = unaff_r11;
                        func_0x00e97d5c(puVar28 + -0x28,0x14,unaff_r11);
                        iVar7 = (*(code *)**(undefined4 **)(puVar28 + -0x24))
                                          (*(undefined4 *)(puVar28 + -0x28));
                        *(int *)(puVar28 + -0x80) = iVar7;
                        if (0 < iVar7) {
                          pUVar24 = (UserStateUI *)0x0;
                          *(undefined1 **)(puVar28 + -0x88) = puVar28 + -0x48;
                          *(undefined1 **)(puVar28 + -0x84) = puVar28 + -0x44;
                          *(undefined1 **)(puVar28 + -0x8c) = puVar28 + -0x38;
                          *(undefined1 **)(puVar28 + -0x90) = puVar28 + -0x3c;
                          unaff_r11 = (void *)0x0;
                          unaff_r6 = (CoopHUDBattle *)0x0;
                          do {
                            func_0x00e97d5c(puVar28 + -0x28,0x1f,*(undefined4 *)(puVar28 + -0x7c));
                            unaff_r10 = (UnityEngine_Transform *)
                                        (*(code *)**(undefined4 **)(puVar28 + -0x24))
                                                  (*(undefined4 *)(puVar28 + -0x28),unaff_r6);
                            unaff_r8 = pUVar19;
                            if (unaff_r10 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                            pGVar11 = (GameUI *)
                                      UnityEngine.Component::get_gameObject
                                                ((UnityEngine_Component *)unaff_r10,(void *)0x0);
                            pvVar6 = (void *)**(int **)(puVar28 + -0x74);
                            pvVar34 = extraout_r2_01;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar34 = extraout_r2_02;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)pGVar11,pvVar34);
                            if ((bVar3) || (pUVar19->hideInactive == false)) {
                              UVar1 = UnityEngine.Transform::get_localPosition
                                                ((UnityEngine_Transform *)(puVar28 + -0x34),
                                                 unaff_r10);
                              fVar31 = pUVar19->cellWidth;
                              fVar33 = pUVar19->cellHeight;
                              if (pUVar19->arrangement == 0) {
                                pGVar11 = (GameUI *)(puVar28 + -0x40);
                                uVar35 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                *(undefined4 *)(puVar28 + -0x3c) = 0;
                                *(undefined4 *)(puVar28 + -0x40) = 0;
                                *(undefined4 *)(puVar28 + -0x38) = 0;
                                *(undefined4 *)(puVar28 + -0x94) = 0;
                                uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3,fVar33),2,0x20);
                                uVar35 = FixedToFP(CONCAT44(pUVar24,pUVar24),0,0,0,0x20);
                                uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar31),2,0x20);
                                __this_01.z = (float)uVar2;
                                __this_01.x = (float)(int)uVar35;
                                __this_01.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                                           *(float *)(puVar28 + -0x2c),z,pGVar11);
                                uVar10 = extraout_s0_00;
                                uVar32 = extraout_s1_00;
                                fVar31 = extraout_s2_00;
                              }
                              else {
                                pGVar11 = (GameUI *)(puVar28 + -0x4c);
                                uVar35 = FixedToFP(CONCAT44(pUVar24,pUVar24),0,0,0,0x20);
                                *(undefined4 *)(puVar28 + -0x48) = 0;
                                *(undefined4 *)(puVar28 + -0x4c) = 0;
                                *(undefined4 *)(puVar28 + -0x44) = 0;
                                *(undefined4 *)(puVar28 + -0x94) = 0;
                                uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3,fVar33),2,0x20);
                                uVar35 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar31),2,0x20);
                                __this_02.z = (float)uVar2;
                                __this_02.x = (float)(int)uVar35;
                                __this_02.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                                           *(float *)(puVar28 + -0x2c),z,pGVar11);
                                uVar10 = extraout_s0;
                                uVar32 = extraout_s1;
                                fVar31 = extraout_s2;
                              }
                              pvVar34 = pGVar11->klass;
                              *(undefined4 *)(puVar28 + -0x94) = 0;
                              value_00.y = (float)uVar32;
                              value_00.x = (float)uVar10;
                              value_00.z = fVar31;
                              UnityEngine.Transform::set_localPosition(unaff_r10,value_00,pvVar34);
                              pUVar19 = *(UIGrid **)(puVar28 + -0x78);
                              pUVar24 = (UserStateUI *)((int)&pUVar24->klass + 1);
                              if (!((int)pUVar24 < pUVar19->maxPerLine || pUVar19->maxPerLine < 1))
                              {
                                unaff_r11 = (void *)((int)unaff_r11 + 1);
                                pUVar24 = (UserStateUI *)0x0;
                              }
                            }
                            unaff_r6 = (CoopHUDBattle *)((int)&unaff_r6->klass + 1);
                          } while ((int)unaff_r6 < *(int *)(puVar28 + -0x80));
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  pUVar30 = (UserState *)(UIGrid::Update + 1);
                  pUVar19 = (UIGrid *)func_0x00e899f0();
                  if (pUVar19->repositionNow == false) {
                    return;
                  }
                  pUVar19->repositionNow = false;
                  puVar28 = puVar28 + -0x94;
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
  pCVar18 = (CoopHUDBattle *)uVar35;
  auStack_48._4_4_ = TDMVersusHUDBattle::OnUpdate + 1;
  pCVar27 = (CoopHUDBattle *)auStack_48;
  ppCVar29 = &pCStack_4c;
  pCStack_4c = pCVar25;
  auStack_48._0_4_ = (CoopHUDBattle *)(auStack_48 + 0x10);
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pCVar18,(void *)((ulonglong)uVar35 >> 0x20));
  if ((HUDBattle *)pCVar18->mPrevCombo == (HUDBattle *)0x0) {
    pCVar25 = (CoopHUDBattle *)(TDMVersusHUDBattle::UpdateWinTime + 1);
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer((HUDBattle *)pCVar18->mPrevCombo,method_00);
    VersusHUDBattle::UpdateBattleInformation(__this_05,method_01);
    if (*(char *)&pCVar18->mHudBattle == '\0') {
      return;
    }
    ppCVar29 = (CoopHUDBattle **)(auStack_48 + 8);
    pCVar18 = pCStack_4c;
    pCVar27 = (CoopHUDBattle *)auStack_48._0_4_;
    pCVar25 = (CoopHUDBattle *)auStack_48._4_4_;
  }
  ppCVar29[-1] = pCVar25;
  ppCVar29[-2] = pCVar27;
  ppCVar29[-3] = (CoopHUDBattle *)pUVar24;
  ppCVar29[-4] = pCVar18;
  pCVar25 = (CoopHUDBattle *)0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar7;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar16 != (Lobby *)0x0) {
    sVar5 = Lobby::get_WinValue(pLVar16,(void *)0x0);
    pCVar25 = (CoopHUDBattle *)(int)sVar5;
    pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar16 != (Lobby *)0x0) &&
       (pVVar17 = Lobby::GetVSClock(pLVar16,(void *)0x0), pVVar17 != (VSClock *)0x0)) {
      pUVar24 = (UserStateUI *)VSClock::GetCurrentTimeSeconds(pVVar17,(void *)0x0);
      pUVar26 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar26 != (UserStateUI *)0x0) {
        ppCVar29[-1] = ppCVar29[-1];
        ((CoopHUDBattle *)(ppCVar29 + -2))->klass = ppCVar29[-2];
        pUVar22 = pUVar26->mTimeInfoUI;
        if (pUVar22 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar22-><Team>k__BackingField = -1;
          pUVar22-><Time1>k__BackingField = (int)pCVar25 * 0x3c - (int)pUVar24;
          pUVar22-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar7 = func_0x00e899f0();
        ppCVar29[-3] = (CoopHUDBattle *)0x23e74f;
        ppCVar29[-4] = (CoopHUDBattle *)(ppCVar29 + -2);
        iVar7 = *(int *)(iVar7 + 0x74);
        if (iVar7 == 0) {
          func_0x00e899f0(extraout_s0_03,extraout_s1_03);
          return;
        }
        *(undefined4 *)(iVar7 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar7 + 0xc) = extraout_r2_05;
        *(undefined4 *)(iVar7 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  pCVar18 = (CoopHUDBattle *)func_0x00e899f0();
  ppCVar29[-5] = (CoopHUDBattle *)(TDMVersusHUDBattle::DoAutoBalance + 1);
  ppCVar29[-6] = (CoopHUDBattle *)(ppCVar29 + -2);
  ppCVar29[-7] = (CoopHUDBattle *)pUVar24;
  ppCVar29[-8] = pCVar25;
  pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((pCVar18->mPlayer != (Player *)0x0) &&
     (iVar7 = Player::get_Team(pCVar18->mPlayer,(void *)0x0), pUVar24 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar24,iVar7,(void *)0x0);
    pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pCVar18->mPlayer != (Player *)0x0) {
      bVar4 = Player::GetSeatID(pCVar18->mPlayer,(void *)0x0);
      if (pUVar24 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar24,(uint)bVar4,(void *)0x0);
        iVar12 = pCVar18->mPrevCombo;
        iVar7 = 0;
        if (iVar12 != 0) {
          iVar7 = *(int *)(iVar12 + 0xa0);
        }
        if (iVar12 != 0 && iVar7 != 0) {
          *(undefined1 *)(iVar7 + 0x41) = 1;
          return;
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  puVar23 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pCVar25 = (CoopHUDBattle *)uVar35;
  ppCVar29[-9] = (CoopHUDBattle *)0x23141f;
  ppCVar29[-10] = (CoopHUDBattle *)(ppCVar29 + -6);
  ppCVar29[-0xb] = (CoopHUDBattle *)pUVar24;
  ppCVar29[-0xc] = pCVar18;
  pUVar24 = (UserStateUI *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    puVar23 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pCVar25,puVar23);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 != (GameApp *)0x0) {
    pHVar14 = (HUDBattle *)GameApp::GetGameWorld(pGVar8,(void *)0x0);
    pCVar25->mHudBattle = pHVar14;
    pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
    pUVar15 = (UnityEngine_GameObject *)0x0;
    if (pHVar14 != (HUDBattle *)0x0) {
      pUVar15 = pHVar14->statePopulation;
    }
    if (pHVar14 != (HUDBattle *)0x0 && pUVar15 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar15,true,(void *)0x0);
      pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
      pUVar15 = (UnityEngine_GameObject *)0x0;
      if (pHVar14 != (HUDBattle *)0x0) {
        pUVar15 = pHVar14->stateTeamScore;
      }
      if (pHVar14 != (HUDBattle *)0x0 && pUVar15 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar15,true,(void *)0x0);
        pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
        pUVar15 = (UnityEngine_GameObject *)0x0;
        if (pHVar14 != (HUDBattle *)0x0) {
          pUVar15 = pHVar14->stateWinScore;
        }
        if (pHVar14 != (HUDBattle *)0x0 && pUVar15 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar15,true,(void *)0x0);
          pUVar26 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar26 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar26,3,true,(void *)0x0);
            pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
            pUVar15 = (UnityEngine_GameObject *)0x0;
            if (pHVar14 != (HUDBattle *)0x0) {
              pUVar15 = pHVar14->stateWinTime;
            }
            if (pHVar14 != (HUDBattle *)0x0 && pUVar15 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar15,true,(void *)0x0);
              pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
              pUVar19 = (UIGrid *)0x0;
              if (pHVar14 != (HUDBattle *)0x0) {
                pUVar19 = pHVar14->stContainer;
              }
              if (pHVar14 != (HUDBattle *)0x0 && pUVar19 != (UIGrid *)0x0) {
                UIGrid::Reposition(pUVar19,(void *)0x0);
                pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pCVar25->mPlayer != (Player *)0x0) &&
                   (iVar7 = Player::get_Team(pCVar25->mPlayer,(void *)0x0),
                   pUVar24 != (UserStateUI *)0x0)) {
                  pUVar24->mTeam = iVar7;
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
  pCVar18 = (CoopHUDBattle *)uVar35;
  ppCVar29[-0xd] = (CoopHUDBattle *)(VIPVersusHUDBattle::OnUpdate + 1);
  ppCVar29[-0xe] = (CoopHUDBattle *)(ppCVar29 + -10);
  ppCVar29[-0xf] = pCVar25;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pCVar18,(void *)((ulonglong)uVar35 >> 0x20));
  uVar35 = CONCAT44(extraout_r1,(HUDBattle *)pCVar18->mPrevCombo);
  if ((HUDBattle *)pCVar18->mPrevCombo == (HUDBattle *)0x0) {
    uVar35 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_06,method_02);
  pCVar25 = ppCVar29[-0xf];
  ppCVar29[-0xd] = ppCVar29[-0xd];
  ppCVar29[-0xe] = ppCVar29[-0xe];
  ppCVar29[-0xf] = unaff_r6;
  ppCVar29[-0x10] = (CoopHUDBattle *)pUVar24;
  ppCVar29[-0x11] = pCVar25;
  ppCVar29[-0x12] = (CoopHUDBattle *)unaff_r8;
  *(undefined8 *)(ppCVar29 + -0x14) = unaff_d8;
  pCVar25 = (CoopHUDBattle *)0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar8 != (GameApp *)0x0) &&
      (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) &&
     (pVVar17 = GameWorld::get_VIPClock(pGVar9,(void *)0x0), pVVar17 != (VSClock *)0x0)) {
    iVar7 = VSClock::GetCurrentTimeSeconds(pVVar17,(void *)0x0);
    pHVar14 = pCVar18->mHudBattle;
    pCVar18 = (CoopHUDBattle *)0x0;
    if (pHVar14 != (HUDBattle *)0x0) {
      iVar12 = GameWorld::get_VIPInPlayerID((GameWorld *)pHVar14,(void *)0x0);
      pPVar20 = GameWorld::GetPlayerByUserID((GameWorld *)pHVar14,iVar12,(void *)0x0);
      if (pPVar20 == (Player *)0x0) {
        pvVar34 = (void *)0x0;
        pCVar18 = (CoopHUDBattle *)0xffffffff;
        pCVar25 = (CoopHUDBattle *)0xffffffff;
      }
      else {
        pCVar18 = (CoopHUDBattle *)Player::get_Team(pPVar20,(void *)0x0);
        iVar12 = Player::get_Hp(pPVar20,(void *)0x0);
        iVar21 = Player::get_MaxHp(pPVar20,(void *)0x0);
        pCVar25 = (CoopHUDBattle *)(0x32 - iVar7);
        uVar35 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
        uVar2 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
        pvVar34 = (void *)((float)uVar35 / (float)uVar2);
      }
      pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar24 != (UserStateUI *)0x0) {
        ppCVar29[-0x15] = (CoopHUDBattle *)0x0;
        UserStateUI::UpdateTimerInfo(pUVar24,(int)pCVar18,(int)pCVar25,fillAmount,pvVar34);
        return;
      }
    }
  }
  __this_07 = (GameSubUI *)func_0x00e899f0();
  ppCVar29[-0x16] = (CoopHUDBattle *)0x231663;
  ppCVar29[-0x17] = (CoopHUDBattle *)(ppCVar29 + -0xe);
  ppCVar29[-0x18] = pCVar25;
  ppCVar29[-0x19] = pCVar18;
  GameSubUI::OnDestroy(__this_07,(void *)0x0);
  __this_07[1].klass = (void *)0x0;
  __this_07[1].monitor = (void *)0x0;
  __this_07[1].GameUI = (GameUI *)0x0;
  __this_07[2].klass = (void *)0x0;
  return;
}



