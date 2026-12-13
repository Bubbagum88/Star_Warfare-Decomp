// EnemySpawnScript.<Start>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool EnemySpawnScript__Start_c__Iterator0__MoveNext (EnemySpawnScript__Start_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x22dc24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemySpawnScript.<Start>c__Iterator0::MoveNext(void *__this,void *method)

{
  undefined1 uVar1;
  short sVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  GameWorld *pGVar6;
  GameWorld *pGVar7;
  System_Collections_Hashtable *pSVar8;
  GameApp *pGVar9;
  UserState *pUVar10;
  AchievementState *__this_00;
  undefined4 uVar11;
  UnityEngine_WaitForSeconds *pUVar12;
  EnemySpawnScript *playerTrans;
  EnemySpawnScript *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  SpawnConfig *pSVar13;
  Res2DManager *pRVar14;
  Round *pRVar15;
  UnityEngine_Renderer *pUVar16;
  void *pvVar17;
  void *extraout_r0_02;
  Lobby *pLVar18;
  GameMode *pGVar19;
  UnityEngine_Transform *pUVar20;
  LocalPlayer *pLVar21;
  Request *pRVar22;
  NetworkManager *pNVar23;
  Enemy *pEVar24;
  undefined *method_00;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  int iVar25;
  Player *pPVar26;
  int *piVar27;
  EnemySpawnScript *__this_02;
  UnityEngine_Object *pUVar28;
  UnitDataTable *pUVar29;
  UnityEngine_GameObject *pUVar30;
  UnityEngine_Transform *value;
  int iVar31;
  void *pvVar32;
  void *pvVar33;
  int iVar34;
  undefined4 uVar35;
  uint in_fpscr;
  float seconds;
  float extraout_s0;
  float seconds_00;
  float seconds_01;
  float seconds_02;
  float seconds_03;
  UnityEngine_Vector3 UVar36;
  float extraout_s3;
  float extraout_s3_00;
  undefined1 extraout_var [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_00 [12];
  float d;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar38;
  undefined1 extraout_var_01 [12];
  float d_00;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar39;
  undefined1 extraout_var_02 [12];
  float d_01;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar40;
  float d_02;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar41 [16];
  undefined4 extraout_s3_05;
  undefined1 auVar42 [16];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_27 [12];
  undefined1 auVar44 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float extraout_s5_09;
  undefined4 extraout_s5_10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 uVar45;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float fVar46;
  float fVar47;
  float fVar48;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined8 uVar49;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Transform UStack_e8;
  void *apvStack_d8 [3];
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [12];
  UnityEngine_Transform UStack_b4;
  void *apvStack_a4 [3];
  undefined1 auStack_98 [12];
  UnityEngine_Transform UStack_8c;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  UnityEngine_Transform UStack_60;
  UnityEngine_Transform UStack_54;
  
  if (cRam00e7261a == '\0') {
    func_0x00b9583c(0x2b73);
    cRam00e7261a = '\x01';
  }
  uVar5 = *(uint *)((int)__this + 0xd4);
  bVar3 = 0;
  *(undefined4 *)((int)__this + 0xd4) = 0xffffffff;
  if (10 < uVar5) {
    uVar5 = 0xfffffffd;
  }
  method_00 = &UNK_0023dc9c;
  switch(uVar5) {
  case 0:
  case 1:
    if (((*(byte *)(_DAT_00e65348 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65348 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (**(char **)(_DAT_00e65348 + 0x50) == '\0') {
      UStack_8c.klass = (void *)0x0;
      uVar11 = func_0x00bcd24c(_DAT_00e635dc,&UStack_8c);
      *(undefined4 *)((int)__this + 0xcc) = uVar11;
      bVar3 = 1;
      if (*(char *)((int)__this + 0xd0) == '\0') {
        *(undefined4 *)((int)__this + 0xd4) = 1;
      }
      goto LAB_002415c8;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar19 = GameApp::GetGameMode(pGVar9,(void *)0x0);
    if (pGVar19 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = GameMode::IsVSMode(pGVar19,(void *)0x0);
    if (!bVar4) {
      *(undefined4 *)((int)__this + 8) = 0;
      goto code_r0x0023dfbc;
    }
    goto code_r0x0023e27c;
  case 2:
    iVar25 = *(int *)((int)__this + 8) + 1;
    *(int *)((int)__this + 8) = iVar25;
    if (iVar25 < 10) {
code_r0x0023dfbc:
      UStack_8c.klass = (void *)0x0;
      uVar11 = func_0x00bcd24c(_DAT_00e635dc,&UStack_8c);
      *(undefined4 *)((int)__this + 0xcc) = uVar11;
      bVar3 = 1;
      if (*(char *)((int)__this + 0xd0) != '\0') goto LAB_002415c8;
      uVar11 = 2;
      bVar3 = 1;
      goto code_r0x002415c4;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0);
    if (pUVar10 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = UserState::GetStage(pUVar10,(void *)0x0);
    *(uint *)((int)__this + 0xc) = (uint)bVar3;
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0);
    if (pUVar10 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = UserState::GetSubStage(pUVar10,(void *)0x0);
    *(uint *)((int)__this + 0x10) = (uint)bVar3;
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0);
    if (pUVar10 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = UserState::GetNetStage(pUVar10,(void *)0x0);
    *(uint *)((int)__this + 0x14) = (uint)bVar3;
    iVar25 = *(int *)((int)__this + 0xc);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) == 0) || (*(int *)(_DAT_00e6504c + 0x60) != 0)) {
      iVar31 = iVar25;
    }
    else {
      func_0x00ba83b8();
      iVar31 = *(int *)((int)__this + 0xc);
    }
    *(int *)((int)__this + 0x18) =
         *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54) * iVar25 + *(int *)((int)__this + 0x10);
    *(int *)((int)__this + 0x1c) = iVar31;
    *(int *)((int)__this + 0x20) = *(int *)((int)__this + 0x10);
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar19 = GameApp::GetGameMode(pGVar9,(void *)0x0);
    if (pGVar19 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = GameMode::IsMultiPlayer(pGVar19,(void *)0x0);
    if (bVar4) {
      iVar25 = *(int *)((int)__this + 0x14);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar31 = *(int *)(_DAT_00e6504c + 0x50);
      iVar34 = *(int *)(iVar31 + 0x50);
      if (iVar25 < iVar34) {
        iVar34 = *(int *)((int)__this + 0x14);
        iVar25 = iVar34;
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar25 = *(int *)((int)__this + 0x14);
          iVar31 = *(int *)(_DAT_00e6504c + 0x50);
        }
        iVar31 = *(int *)(iVar31 + 0x54) * iVar34 + *(int *)(iVar31 + 0x54) + -1;
      }
      else {
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar31 = *(int *)(_DAT_00e6504c + 0x50);
          iVar34 = *(int *)(iVar31 + 0x50);
        }
        iVar25 = *(int *)((int)__this + 0x14);
        iVar31 = (*(int *)(iVar31 + 0x54) * iVar34 - iVar34) + iVar25;
      }
      *(int *)((int)__this + 0x18) = iVar31;
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar31 = *(int *)((int)__this + 200);
      iVar34 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
      if (iVar31 == 0) {
        func_0x00bbf674();
      }
      *(bool *)(iVar31 + 0x4c) = iVar25 < iVar34;
      *(undefined4 *)((int)__this + 0x1c) = *(undefined4 *)((int)__this + 0x14);
    }
    else {
      iVar25 = *(int *)((int)__this + 0xc);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar31 = *(int *)(_DAT_00e6504c + 0x50);
      iVar34 = *(int *)(iVar31 + 0x50);
      if (iVar25 < iVar34) {
        iVar25 = *(int *)((int)__this + 0x10);
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar31 = *(int *)(_DAT_00e6504c + 0x50);
        }
        if (iVar25 == *(int *)(iVar31 + 0x54) + -1) {
          iVar25 = *(int *)((int)__this + 200);
          if (iVar25 == 0) {
            func_0x00bbf674();
          }
          *(undefined1 *)(iVar25 + 0x4c) = 1;
        }
      }
      else {
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar31 = *(int *)(_DAT_00e6504c + 0x50);
          iVar34 = *(int *)(iVar31 + 0x50);
        }
        *(int *)((int)__this + 0x18) =
             (*(int *)(iVar31 + 0x54) * iVar34 - iVar34) + *(int *)((int)__this + 0xc);
      }
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    iVar25 = *(int *)((int)__this + 0x1c);
    if (pGVar7 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    GameWorld::set_DifficultyLevel(pGVar7,iVar25 * 3,(void *)0x0);
    iVar31 = *(int *)((int)__this + 200);
    if (iVar31 == 0) {
      func_0x00bbf674();
    }
    if (*(char *)(iVar31 + 0x4c) == '\0') {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
      if (pGVar7 == (GameWorld *)0x0) {
        func_0x00bbf674();
        iVar25 = GameWorld::get_DifficultyLevel((GameWorld *)0x0,(void *)0x0);
        iVar31 = *(int *)((int)__this + 0x20);
        func_0x00bbf674();
      }
      else {
        iVar25 = GameWorld::get_DifficultyLevel(pGVar7,(void *)0x0);
        iVar31 = *(int *)((int)__this + 0x20);
      }
      GameWorld::set_DifficultyLevel(pGVar7,iVar25 + iVar31 / 2,(void *)0x0);
    }
    bVar3 = (byte)iVar25;
    iVar25 = *(int *)((int)__this + 0x1c);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar25 < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50)) goto code_r0x0023f930;
    iVar25 = 0;
    if (*(int *)((int)__this + 0x1c) - 7U < 7) {
      iVar25 = *(int *)((int)__this + 0x1c) + 0x35;
    }
    break;
  case 3:
    goto code_r0x00240bc8;
  case 4:
  case 5:
    uVar5 = *(uint *)((int)__this + 0x80);
    if ((uVar5 < 0xf) && (method_00 = (undefined *)0x6f00, (1 << (uVar5 & 0xff) & 0x6f00U) != 0)) {
      iVar25 = *(int *)((int)__this + 200);
      if (iVar25 == 0) {
        func_0x00bbf674();
      }
      *(uint *)(iVar25 + 0x44) = uVar5;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar6 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
      if (pGVar6 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      iVar25 = GameWorld::get_EnemyID(pGVar6,(void *)0x0);
      if (pGVar7 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      GameWorld::set_EnemyID(pGVar7,iVar25 + 1,(void *)0x0);
      goto code_r0x002408d0;
    }
    iVar25 = *(int *)((int)__this + 0x7c);
    if (iVar25 == 0) {
      func_0x00bbf674();
      method_00 = extraout_r1;
    }
    iVar25 = *(int *)(iVar25 + 0xc);
    *(int *)((int)__this + 0x84) = iVar25;
    if (iVar25 == 1) {
      __this_02 = *(EnemySpawnScript **)((int)__this + 200);
      if (__this_02 == (EnemySpawnScript *)0x0) {
        func_0x00bbf674();
        method_00 = extraout_r1_00;
      }
      pPVar26 = EnemySpawnScript::GetNextPlayer(__this_02,method_00);
      if (pPVar26 == (Player *)0x0) {
        func_0x00bbf674();
      }
      playerTrans = (EnemySpawnScript *)Player::GetTransform(pPVar26,(void *)0x0);
      __this_01 = playerTrans;
      pvVar32 = extraout_r2;
      if (__this_02 == (EnemySpawnScript *)0x0) {
        __this_01 = (EnemySpawnScript *)func_0x00bbf674();
        pvVar32 = extraout_r2_00;
      }
      pUVar20 = EnemySpawnScript::CalculateGravePosition
                          (__this_01,(UnityEngine_Transform *)playerTrans,pvVar32);
      *(UnityEngine_Transform **)((int)__this + 0x78) = pUVar20;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pSVar8 = GameWorld::GetEnemies(pGVar7,(void *)0x0);
    if (pSVar8 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    uVar11 = (**(code **)((int)pSVar8->klass + 0x154))
                       (pSVar8,*(undefined4 *)((int)pSVar8->klass + 0x158));
    *(undefined4 *)((int)__this + 100) = uVar11;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar40._0_12_ = UnityEngine.Vector3::get_zero(&UStack_8c,(void *)0x0);
    UVar40.w = extraout_s3;
    *(void **)((int)__this + 0x88) = UStack_8c.klass;
    *(void **)((int)__this + 0x8c) = UStack_8c.monitor;
    *(void **)((int)__this + 0x90) = UStack_8c.m_CachedPtr;
    *(undefined4 *)((int)__this + 0x94) = 0;
    *(undefined4 *)((int)__this + 0x98) = 0;
    if (*(int *)((int)__this + 0x84) == 1) {
      pvVar32 = *(void **)((int)__this + 0x78);
      if (pvVar32 == (void *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_8c,pvVar32);
      pvVar32 = *(void **)((int)__this + 0x78);
      if (pvVar32 == (void *)0x0) {
        func_0x00bbf674();
      }
      UVar36 = UnityEngine.Transform::get_localScale(&UStack_b4,pvVar32);
      UnityEngine.Random::Range
                ((void *)0x0,(float)UStack_b4.klass * 0.5,UVar36.y,
                 (void *)((float)UStack_8c.klass * -0.5));
      pvVar32 = *(void **)((int)__this + 0x78);
      if (pvVar32 == (void *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_e8,pvVar32);
      pvVar32 = *(void **)((int)__this + 0x78);
      if (pvVar32 == (void *)0x0) {
        func_0x00bbf674();
      }
      UVar36 = UnityEngine.Transform::get_localScale(&UStack_54,pvVar32);
      UnityEngine.Random::Range
                ((void *)0x0,(float)UStack_54.m_CachedPtr * 0.5,UVar36.y,
                 (void *)((float)UStack_e8.m_CachedPtr * -0.5));
      pvVar32 = *(void **)((int)__this + 0x78);
      if (pvVar32 == (void *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_60,pvVar32);
      uStack_68 = 0;
      uStack_6c = 0;
      pvStack_70 = (void *)0x0;
      auVar37._0_4_ = func_0x00ae7d38(&pvStack_70,extraout_r0,0,extraout_r0_00,0);
      auVar37._4_12_ = extraout_var;
      uVar11 = extraout_s4;
      fVar46 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar37._0_4_ = func_0x00ba83b8();
        auVar37._4_12_ = extraout_var_00;
        uVar11 = extraout_s4_00;
        fVar46 = extraout_s5_00;
      }
      UVar36.x = auVar37._12_4_;
      UVar36.y = (float)uVar11;
      UVar36.z = fVar46;
      UnityEngine.Vector3::op_Addition(&uStack_7c,auVar37._0_12_,UVar36,(void *)0x0);
      *(undefined4 *)((int)__this + 0x88) = uStack_7c;
      *(undefined4 *)((int)__this + 0x8c) = uStack_78;
      *(undefined4 *)((int)__this + 0x90) = uStack_74;
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar18 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = Lobby::get_IsMasterPlayer(pLVar18,(void *)0x0);
      if (bVar4) {
        pUVar28 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71254,(void *)0x0);
        pUVar30 = (UnityEngine_GameObject *)0x0;
        if (pUVar28 != (UnityEngine_Object *)0x0) {
          if (pUVar28->klass != _DAT_00e64608) {
            pUVar28 = (UnityEngine_Object *)0x0;
          }
          pUVar30 = (UnityEngine_GameObject *)pUVar28;
        }
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UVar36 = UnityEngine.Vector3::get_up(&UStack_b4,(void *)0x0);
        UVar36 = UnityEngine.Vector3::op_Multiply(&UStack_e8,UVar36,d,(void *)0x0);
        b.y = (float)extraout_s4_01;
        b.x = (float)extraout_s3_01;
        b.z = extraout_s5_01;
        UnityEngine.Vector3::op_Addition(&UStack_54,UVar36,b,(void *)0x0);
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UVar38 = UnityEngine.Quaternion::get_identity(&UStack_8c,(void *)0x0);
        uVar11 = extraout_s4_02;
        uVar35 = extraout_s5_02;
        uVar45 = extraout_s6;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          UVar38.x = (float)func_0x00ba83b8();
          UVar38.y = (float)extraout_var_01._0_4_;
          UVar38.z = (float)extraout_var_01._4_4_;
          UVar38.w = (float)extraout_var_01._8_4_;
          uVar11 = extraout_s4_03;
          uVar35 = extraout_s5_03;
          uVar45 = extraout_s6_00;
        }
        rotation.x = UVar38.w;
        rotation.y = (float)uVar11;
        rotation.w = (float)uVar45;
        rotation.z = (float)uVar35;
        UnityEngine.Object::Instantiate<GameObject>
                  ((void *)0x0,pUVar30,UVar38._0_12_,rotation,UStack_54.klass);
      }
      pUVar28 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71258,(void *)0x0);
      pUVar30 = (UnityEngine_GameObject *)0x0;
      if (pUVar28 != (UnityEngine_Object *)0x0) {
        if (pUVar28->klass != _DAT_00e64608) {
          pUVar28 = (UnityEngine_Object *)0x0;
        }
        pUVar30 = (UnityEngine_GameObject *)pUVar28;
      }
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar36 = UnityEngine.Vector3::get_down(&UStack_54,(void *)0x0);
      UVar36 = UnityEngine.Vector3::op_Multiply(&UStack_60,UVar36,d_00,(void *)0x0);
      b_00.y = (float)extraout_s4_04;
      b_00.x = (float)extraout_s3_02;
      b_00.z = extraout_s5_04;
      UnityEngine.Vector3::op_Addition(&pvStack_70,UVar36,b_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar39 = UnityEngine.Quaternion::get_identity(&UStack_8c,(void *)0x0);
      uVar11 = extraout_s4_05;
      uVar35 = extraout_s5_05;
      uVar45 = extraout_s6_01;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar39.x = (float)func_0x00ba83b8();
        UVar39.y = (float)extraout_var_02._0_4_;
        UVar39.z = (float)extraout_var_02._4_4_;
        UVar39.w = (float)extraout_var_02._8_4_;
        uVar11 = extraout_s4_06;
        uVar35 = extraout_s5_06;
        uVar45 = extraout_s6_02;
      }
      rotation_00.x = UVar39.w;
      rotation_00.y = (float)uVar11;
      rotation_00.w = (float)uVar45;
      rotation_00.z = (float)uVar35;
      UnityEngine.Object::Instantiate<GameObject>
                ((void *)0x0,pUVar30,UVar39._0_12_,rotation_00,pvStack_70);
      pUVar28 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7125c,(void *)0x0);
      pUVar30 = (UnityEngine_GameObject *)0x0;
      if (pUVar28 != (UnityEngine_Object *)0x0) {
        if (pUVar28->klass != _DAT_00e64608) {
          pUVar28 = (UnityEngine_Object *)0x0;
        }
        pUVar30 = (UnityEngine_GameObject *)pUVar28;
      }
      UVar36 = UnityEngine.Vector3::get_up(&uStack_7c,(void *)0x0);
      UVar36 = UnityEngine.Vector3::op_Multiply(auStack_98,UVar36,d_01,(void *)0x0);
      b_01.y = (float)extraout_s4_07;
      b_01.x = (float)extraout_s3_03;
      b_01.z = extraout_s5_07;
      UnityEngine.Vector3::op_Addition(apvStack_a4,UVar36,b_01,(void *)0x0);
      UVar40 = UnityEngine.Quaternion::get_identity(&UStack_b4,(void *)0x0);
      rotation_01.x = UVar40.w;
      rotation_01.y = (float)extraout_s4_08;
      rotation_01.w = (float)extraout_s6_03;
      rotation_01.z = (float)extraout_s5_08;
      pUVar30 = UnityEngine.Object::Instantiate<GameObject>
                          ((void *)0x0,pUVar30,UVar40._0_12_,rotation_01,apvStack_a4[0]);
      *(UnityEngine_GameObject **)((int)__this + 0x94) = pUVar30;
      pUVar28 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71260,(void *)0x0);
      pUVar30 = (UnityEngine_GameObject *)0x0;
      if (pUVar28 != (UnityEngine_Object *)0x0) {
        if (pUVar28->klass != _DAT_00e64608) {
          pUVar28 = (UnityEngine_Object *)0x0;
        }
        pUVar30 = (UnityEngine_GameObject *)pUVar28;
      }
      UVar36 = UnityEngine.Vector3::get_up(auStack_c0,(void *)0x0);
      UVar36 = UnityEngine.Vector3::op_Multiply(auStack_cc,UVar36,d_02,(void *)0x0);
      b_02.y = (float)extraout_s4_09;
      b_02.x = (float)extraout_s3_04;
      b_02.z = extraout_s5_09;
      UVar36 = UnityEngine.Vector3::op_Addition(apvStack_d8,UVar36,b_02,(void *)0x0);
      UVar40 = UnityEngine.Quaternion::Euler(&UStack_e8,UVar36.x,UVar36.y,UVar36.z,(void *)0x0);
      rotation_02.x = UVar40.w;
      rotation_02.y = (float)extraout_s4_10;
      rotation_02.w = (float)extraout_s6_04;
      rotation_02.z = (float)extraout_s5_10;
      pUVar30 = UnityEngine.Object::Instantiate<GameObject>
                          ((void *)0x0,pUVar30,UVar40._0_12_,rotation_02,apvStack_d8[0]);
      *(UnityEngine_GameObject **)((int)__this + 0x98) = pUVar30;
    }
    else if (*(int *)((int)__this + 0x84) == 0) {
      iVar31 = *(int *)((int)__this + 200);
      iVar25 = iVar31;
      if (iVar31 == 0) {
        func_0x00bbf674();
        iVar25 = *(int *)((int)__this + 200);
        if (iVar25 == 0) goto code_r0x002415dc;
      }
      iVar31 = *(int *)(iVar31 + 0x18);
      uVar5 = *(uint *)(iVar25 + 0x34);
      if (iVar31 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar31 + 0xc) <= uVar5) {
        uVar11 = func_0x00bc04b4();
        func_0x00bbf534(uVar11,0);
      }
      pUVar30 = *(UnityEngine_GameObject **)(iVar31 + uVar5 * 4 + 0x10);
      if (pUVar30 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar20 = UnityEngine.GameObject::get_transform(pUVar30,(void *)0x0);
      if (pUVar20 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar40._0_12_ = UnityEngine.Transform::get_position(&UStack_8c,pUVar20);
      UVar40.w = extraout_s3_00;
      *(void **)((int)__this + 0x88) = UStack_8c.klass;
      *(void **)((int)__this + 0x8c) = UStack_8c.monitor;
      *(void **)((int)__this + 0x90) = UStack_8c.m_CachedPtr;
      if (*(int *)((int)__this + 200) == 0) {
        func_0x00bbf674();
        iVar25 = iRam00000034;
        piVar27 = &iRam00000034;
        UVar40.x = (float)func_0x00bbf674();
        UVar40.y = (float)extraout_var_03._0_4_;
        UVar40.z = (float)extraout_var_03._4_4_;
        UVar40.w = (float)extraout_var_03._8_4_;
      }
      else {
        piVar27 = (int *)(*(int *)((int)__this + 200) + 0x34);
        iVar25 = *piVar27;
      }
      *piVar27 = iVar25 + 1;
      iVar31 = *(int *)((int)__this + 200);
      iVar25 = iVar31;
      if (iVar31 == 0) {
        UVar40.x = (float)func_0x00bbf674();
        UVar40.y = (float)extraout_var_04._0_4_;
        UVar40.z = (float)extraout_var_04._4_4_;
        UVar40.w = (float)extraout_var_04._8_4_;
        iVar25 = *(int *)((int)__this + 200);
        if (iVar25 == 0) goto code_r0x002415dc;
      }
      if (*(int *)(iVar31 + 0x34) == *(int *)(iVar25 + 0x38)) {
        iVar25 = *(int *)((int)__this + 200);
        if (iVar25 == 0) {
          UVar40.x = (float)func_0x00bbf674();
          UVar40.y = (float)extraout_var_05._0_4_;
          UVar40.z = (float)extraout_var_05._4_4_;
          UVar40.w = (float)extraout_var_05._8_4_;
        }
        *(undefined4 *)(iVar25 + 0x34) = 0;
      }
    }
    *(undefined4 *)((int)__this + 0x9c) = 0;
    *(undefined4 *)((int)__this + 0xa0) = 0;
    *(undefined1 *)((int)__this + 0xa4) = 0;
    if ((*(int *)((int)__this + 0x1c) == 0) && (*(int *)((int)__this + 0x20) < 3)) {
      *(undefined2 *)((int)__this + 0xa4) = 1;
    }
    else {
      *(undefined1 *)((int)__this + 0xa5) = 0;
      iVar25 = *(int *)((int)__this + 0x80);
      if (*(int *)((int)__this + 200) == 0) {
        UVar40.x = (float)func_0x00bbf674();
        UVar40.y = (float)extraout_var_06._0_4_;
        UVar40.z = (float)extraout_var_06._4_4_;
        UVar40.w = (float)extraout_var_06._8_4_;
      }
      iVar31 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      if (iVar25 == 3) {
        bVar4 = false;
      }
      else {
        bVar4 = iVar31 < 5;
        if (iVar25 == 4) {
          bVar4 = false;
        }
      }
      *(bool *)((int)__this + 0xa5) = bVar4;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      UVar40.x = (float)func_0x00ba83b8();
      UVar40.y = (float)extraout_var_07._0_4_;
      UVar40.z = (float)extraout_var_07._4_4_;
      UVar40.w = (float)extraout_var_07._8_4_;
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      UVar40.x = (float)func_0x00bbf674();
      UVar40.y = (float)extraout_var_08._0_4_;
      UVar40.z = (float)extraout_var_08._4_4_;
      UVar40.w = (float)extraout_var_08._8_4_;
    }
    pGVar19 = GameApp::GetGameMode(pGVar9,(void *)0x0);
    if (pGVar19 == (GameMode *)0x0) {
      UVar40.x = (float)func_0x00bbf674();
      UVar40.y = (float)extraout_var_09._0_4_;
      UVar40.z = (float)extraout_var_09._4_4_;
      UVar40.w = (float)extraout_var_09._8_4_;
    }
    bVar4 = GameMode::IsMultiPlayer(pGVar19,(void *)0x0);
    if (bVar4) {
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar18 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = Lobby::get_IsMasterPlayer(pLVar18,(void *)0x0);
      if (bVar4) {
        uVar35 = *(undefined4 *)((int)__this + 0x80);
        iVar25 = *(int *)((int)__this + 0x84);
        fVar46 = *(float *)((int)__this + 0x88);
        fVar47 = *(float *)((int)__this + 0x8c);
        fVar48 = *(float *)((int)__this + 0x90);
        uVar1 = *(undefined1 *)((int)__this + 0xa5);
        uVar11 = *(undefined4 *)((int)__this + 0x60);
        pRVar22 = (Request *)func_0x00bcd2dc(_DAT_00e6536c);
        Request::_ctor(pRVar22,(void *)0x0);
        *(short *)((int)&pRVar22[1].klass + 2) = (short)(int)(fVar46 * 10.0);
        *(short *)&pRVar22[1].monitor = (short)(int)(fVar47 * 10.0);
        *(short *)((int)&pRVar22[1].monitor + 2) = (short)(int)(fVar48 * 10.0);
        *(char *)&pRVar22[1].klass = (char)uVar35;
        *(short *)&pRVar22[2].klass = (short)uVar11;
        *(undefined1 *)((int)&pRVar22[2].klass + 2) = 0;
        *(undefined1 *)((int)&pRVar22[2].klass + 3) = uVar1;
        *(bool *)&pRVar22[2].monitor = iVar25 == 1;
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pNVar23 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
        if (pNVar23 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(pNVar23,pRVar22,(void *)0x0);
      }
    }
    else {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        UVar40.x = (float)func_0x00ba83b8();
        UVar40.y = (float)extraout_var_10._0_4_;
        UVar40.z = (float)extraout_var_10._4_4_;
        UVar40.w = (float)extraout_var_10._8_4_;
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        UVar40.x = (float)func_0x00bbf674();
        UVar40.y = (float)extraout_var_11._0_4_;
        UVar40.z = (float)extraout_var_11._4_4_;
        UVar40.w = (float)extraout_var_11._8_4_;
      }
      pGVar19 = GameApp::GetGameMode(pGVar9,(void *)0x0);
      if (pGVar19 == (GameMode *)0x0) {
        UVar40.x = (float)func_0x00bbf674();
        UVar40.y = (float)extraout_var_12._0_4_;
        UVar40.z = (float)extraout_var_12._4_4_;
        UVar40.w = (float)extraout_var_12._8_4_;
      }
      bVar4 = GameMode::IsSingle(pGVar19,(void *)0x0);
      if (bVar4) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          UVar40.x = (float)func_0x00ba83b8();
          UVar40.y = (float)extraout_var_13._0_4_;
          UVar40.z = (float)extraout_var_13._4_4_;
          UVar40.w = (float)extraout_var_13._8_4_;
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 == (GameApp *)0x0) {
          UVar40.x = (float)func_0x00bbf674();
          UVar40.y = (float)extraout_var_14._0_4_;
          UVar40.z = (float)extraout_var_14._4_4_;
          UVar40.w = (float)extraout_var_14._8_4_;
        }
        pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
        UVar36 = UVar40._0_12_;
        uVar35 = *(undefined4 *)((int)__this + 0x6c);
        iVar25 = *(int *)((int)__this + 0x80);
        uVar11 = *(undefined4 *)((int)__this + 0x88);
        pvVar32 = *(void **)((int)__this + 0x8c);
        if (pGVar7 == (GameWorld *)0x0) {
          auVar41._0_4_ = func_0x00bbf674();
          auVar41._4_12_ = extraout_var_15;
          UVar36 = auVar41._0_12_;
        }
        pEVar24 = GameWorld::SpawnEnemy(pGVar7,iVar25,(short)uVar35,UVar36,SUB41(uVar11,0),pvVar32);
        *(Enemy **)((int)__this + 0xa0) = pEVar24;
      }
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar19 = GameApp::GetGameMode(pGVar9,(void *)0x0);
    if (pGVar19 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = GameMode::IsSingle(pGVar19,(void *)0x0);
    uVar5 = (uint)bVar4;
    bVar4 = uVar5 == 1;
    if (bVar4) {
      uVar5 = *(uint *)((int)__this + 0x84);
    }
    if (bVar4 && uVar5 == 1) {
      pUVar28 = *(UnityEngine_Object **)((int)__this + 0x94);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar28,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar4) {
        pUVar30 = *(UnityEngine_GameObject **)((int)__this + 0x94);
        if (pUVar30 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = UnityEngine.GameObject::get_transform(pUVar30,(void *)0x0);
        iVar25 = *(int *)((int)__this + 0xa0);
        if (iVar25 == 0) {
          func_0x00bbf674();
        }
        value = *(UnityEngine_Transform **)(iVar25 + 0xc);
        if (pUVar20 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::set_parent(pUVar20,value,(void *)0x0);
      }
      piVar27 = *(int **)((int)__this + 0xa0);
      if (piVar27 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*piVar27 + 0xf4))(piVar27,1,*(undefined4 *)(*piVar27 + 0xf8));
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar6 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    if (pGVar6 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    iVar25 = GameWorld::get_EnemyID(pGVar6,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    GameWorld::set_EnemyID(pGVar7,iVar25 + 1,(void *)0x0);
    goto code_r0x00240d28;
  case 6:
    goto code_r0x002408d0;
  case 7:
    goto code_r0x00241058;
  case 8:
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pSVar8 = GameWorld::GetEnemies(pGVar7,(void *)0x0);
    goto code_r0x0023e0e8;
  case 9:
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pSVar8 = GameWorld::GetEnemies(pGVar7,(void *)0x0);
    *(System_Collections_Hashtable **)((int)__this + 0xc4) = pSVar8;
code_r0x0023e0e8:
    if (pSVar8 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    iVar25 = (**(code **)((int)pSVar8->klass + 0x154))
                       (pSVar8,*(undefined4 *)((int)pSVar8->klass + 0x158));
    *(int *)((int)__this + 100) = iVar25;
    if (iVar25 < 1) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
      if (pGVar7 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      iVar25 = GameWorld::get_State(pGVar7,(void *)0x0);
      if (iVar25 == 1) goto code_r0x0023e188;
      iVar25 = *(int *)((int)__this + 200);
      if (iVar25 == 0) {
        func_0x00bbf674();
      }
      pPVar26 = *(Player **)(iVar25 + 0xc);
      if (pPVar26 == (Player *)0x0) {
        func_0x00bbf674();
      }
      Player::OnWin(pPVar26,(void *)0x0);
      iVar25 = *(int *)((int)__this + 200);
      if (iVar25 == 0) {
        func_0x00bbf674();
      }
      piVar27 = *(int **)(iVar25 + 0xc);
      if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar11 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x1c);
      if (piVar27 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*piVar27 + 0xdc))(piVar27,uVar11,*(undefined4 *)(*piVar27 + 0xe0));
      pUVar12 = (UnityEngine_WaitForSeconds *)func_0x00bcd2dc(_DAT_00e65368);
      UnityEngine.WaitForSeconds::_ctor(pUVar12,seconds,(void *)0x3f800000);
      *(UnityEngine_WaitForSeconds **)((int)__this + 0xcc) = pUVar12;
      bVar3 = 1;
      if (*(char *)((int)__this + 0xd0) != '\0') goto LAB_002415c8;
      uVar11 = 10;
      bVar3 = 1;
    }
    else {
code_r0x0023e188:
      UStack_8c.klass = (void *)0x0;
      uVar11 = func_0x00bcd24c(_DAT_00e635dc,&UStack_8c);
      *(undefined4 *)((int)__this + 0xcc) = uVar11;
      bVar3 = 1;
      if (*(char *)((int)__this + 0xd0) != '\0') goto LAB_002415c8;
      uVar11 = 9;
      bVar3 = 1;
    }
    goto code_r0x002415c4;
  case 10:
    iVar25 = *(int *)((int)__this + 200);
    if (iVar25 == 0) {
      func_0x00bbf674();
    }
    pPVar26 = *(Player **)(iVar25 + 0xc);
    if (pPVar26 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = Player::get_NeverGotHit(pPVar26,(void *)0x0);
    if (bVar4) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0);
      if (pUVar10 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UserState::get_Achievement(pUVar10,(void *)0x0);
      if (__this_00 == (AchievementState *)0x0) {
        func_0x00bbf674();
      }
      AchievementState::CheckAchievement_Ghost(__this_00,(void *)0x0);
    }
code_r0x0023e27c:
    uVar11 = 0xffffffff;
    bVar3 = 0;
    goto code_r0x002415c4;
  default:
    goto LAB_002415c8;
  }
  switch(iVar25) {
  case 0x3c:
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    iVar25 = 5;
    break;
  case 0x3d:
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    iVar25 = 0xb;
    break;
  case 0x3e:
    goto code_r0x0023f82c;
  case 0x3f:
code_r0x0023f82c:
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    iVar25 = 0x11;
    break;
  case 0x40:
    goto code_r0x0023f8c8;
  case 0x41:
    goto code_r0x0023f8c8;
  case 0x42:
code_r0x0023f8c8:
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    iVar25 = 0x14;
    break;
  default:
    if (iVar25 != 0) goto LAB_002415c8;
    goto code_r0x0023f930;
  }
  GameWorld::set_DifficultyLevel(pGVar7,iVar25,(void *)0x0);
code_r0x0023f930:
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
  if (pGVar7 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  iVar25 = GameWorld::get_DifficultyLevel(pGVar7,(void *)0x0);
  *(int *)((int)__this + 0x24) = iVar25;
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
  iVar25 = *(int *)((int)__this + 0x24);
  if (pGVar7 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  GameWorld::set_BaseDifficultyLevel(pGVar7,iVar25,(void *)0x0);
  iVar25 = *(int *)((int)__this + 200);
  if (iVar25 == 0) {
    func_0x00bbf674();
    pvVar32 = pvRam00000010;
    func_0x00bbf674();
  }
  else {
    pvVar32 = *(void **)(iVar25 + 0x10);
  }
  fVar46 = (float)VectorSignedToFloat(pvVar32,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(iVar25 + 0x24) = fVar46 * -0.1 + 2.0;
  iVar25 = *(int *)((int)__this + 200);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0x28) = 0x3f800000;
  iVar25 = *(int *)((int)__this + 200);
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(GameWorld **)(iVar25 + 0x14) = pGVar7;
  iVar25 = *(int *)((int)__this + 200);
  if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar32 = UnityEngine.GameObject::FindGameObjectsWithTag
                      ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 4),
                       (void *)0x0);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(void **)(iVar25 + 0x18) = pvVar32;
  iVar25 = *(int *)((int)__this + 200);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  iVar31 = *(int *)(iVar25 + 0x18);
  if (iVar31 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0x38) = *(undefined4 *)(iVar31 + 0xc);
  iVar25 = *(int *)((int)__this + 200);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0x2c) = extraout_r0_01;
  iVar25 = *(int *)((int)__this + 200);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  pGVar7 = *(GameWorld **)(iVar25 + 0x14);
  if (pGVar7 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar21 = GameWorld::GetPlayer(pGVar7,(void *)0x0);
  *(LocalPlayer **)(iVar25 + 0xc) = pLVar21;
  iVar25 = *(int *)((int)__this + 200);
  pSVar13 = (SpawnConfig *)func_0x00bcd2dc(_DAT_00e6534c);
  SpawnConfig::_ctor(pSVar13,(void *)0x0);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(SpawnConfig **)(iVar25 + 0x40) = pSVar13;
  iVar25 = *(int *)((int)__this + 200);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  pSVar13 = *(SpawnConfig **)(iVar25 + 0x40);
  pvVar32 = (void *)func_0x00bcd2dc(_DAT_00e65350);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar32,_DAT_00e68b98);
  if (pSVar13 == (SpawnConfig *)0x0) {
    func_0x00bbf674();
  }
  SpawnConfig::set_Rounds(pSVar13,pvVar32,(void *)0x0);
  pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar14 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar32 = pRVar14->vDataTable;
  iVar25 = *(int *)((int)__this + 0x18);
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = iVar25 + 0x13;
  if (*(uint *)((int)pvVar32 + 0xc) <= uVar5) {
    uVar11 = func_0x00bc04b4();
    func_0x00bbf534(uVar11,0);
  }
  iVar31 = 0;
  iVar25 = *(int *)((int)pvVar32 + uVar5 * 4 + 0x10);
  *(int *)((int)__this + 0x28) = iVar25;
  while( true ) {
    if (iVar25 == 0) {
      func_0x00bbf674();
    }
    sVar2 = *(short *)(iVar25 + 10);
    pRVar15 = (Round *)func_0x00bcd2dc(_DAT_00e65354);
    Round::_ctor(pRVar15,(void *)0x0);
    if (sVar2 <= iVar31) break;
    pUVar29 = *(UnitDataTable **)((int)__this + 0x28);
    if (pUVar29 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    iVar25 = UnitDataTable::GetData(pUVar29,iVar31,0,0,false,(void *)0x0);
    if (pRVar15 == (Round *)0x0) {
      func_0x00bbf674();
    }
    fVar46 = (float)VectorSignedToFloat(iVar25,(byte)(in_fpscr >> 0x16) & 3);
    Round::set_intermission(pRVar15,fVar46,(void *)fVar46);
    pvVar32 = (void *)func_0x00bcd2dc(_DAT_00e65358);
    System.Collections.Generic.List<Renderer>::_ctor(pvVar32,_DAT_00e68b9c);
    if (pRVar15 == (Round *)0x0) {
      func_0x00bbf674();
    }
    Round::set_EnemyInfos(pRVar15,pvVar32,(void *)0x0);
    iVar25 = 2;
    do {
      pUVar16 = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e6535c);
      System.Object::_ctor(pUVar16,(void *)0x0);
      pUVar29 = *(UnitDataTable **)((int)__this + 0x28);
      if (pUVar29 == (UnitDataTable *)0x0) {
        func_0x00bbf674();
      }
      pvVar32 = (void *)UnitDataTable::GetData(pUVar29,iVar31,iVar25 + -1,0,false,(void *)0x0);
      if (pUVar16 == (UnityEngine_Renderer *)0x0) {
        func_0x00bbf674();
      }
      pUVar16->m_CachedPtr = pvVar32;
      pUVar29 = *(UnitDataTable **)((int)__this + 0x28);
      if (pUVar29 == (UnitDataTable *)0x0) {
        func_0x00bbf674();
      }
      pvVar32 = (void *)UnitDataTable::GetData(pUVar29,iVar31,7,0,false,(void *)0x0);
      pUVar16[1].monitor = pvVar32;
      pUVar29 = *(UnitDataTable **)((int)__this + 0x28);
      if (pUVar29 == (UnitDataTable *)0x0) {
        func_0x00bbf674();
      }
      pvVar32 = (void *)UnitDataTable::GetData(pUVar29,iVar31,iVar25,0,false,(void *)0x0);
      pUVar16[1].klass = pvVar32;
      if (pRVar15 == (Round *)0x0) {
        func_0x00bbf674();
      }
      pvVar32 = Round::get_EnemyInfos(pRVar15,(void *)0x0);
      if (pvVar32 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(pvVar32,pUVar16,_DAT_00e68ba0);
      iVar25 = iVar25 + 2;
    } while (iVar25 != 8);
    iVar25 = *(int *)((int)__this + 200);
    if (iVar25 == 0) {
      func_0x00bbf674();
    }
    pSVar13 = *(SpawnConfig **)(iVar25 + 0x40);
    if (pSVar13 == (SpawnConfig *)0x0) {
      func_0x00bbf674();
    }
    pvVar32 = SpawnConfig::get_Rounds(pSVar13,(void *)0x0);
    if (pvVar32 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar32,(UnityEngine_Renderer *)pRVar15,_DAT_00e68ba4);
    iVar25 = *(int *)((int)__this + 0x28);
    iVar31 = iVar31 + 1;
  }
  *(Round **)((int)__this + 0x2c) = pRVar15;
  pvVar32 = (void *)func_0x00bcd2dc(_DAT_00e65358);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar32,_DAT_00e68b9c);
  if (pRVar15 == (Round *)0x0) {
    func_0x00bbf674();
  }
  Round::set_EnemyInfos(pRVar15,pvVar32,(void *)0x0);
  pvVar32 = (void *)func_0x00bcd2dc(_DAT_00e6535c);
  System.Object::_ctor(pvVar32,(void *)0x0);
  *(void **)((int)__this + 0x30) = pvVar32;
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar32 + 8) = 0xb;
  iVar25 = *(int *)((int)__this + 0x30);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0x10) = 0;
  iVar25 = *(int *)((int)__this + 0x30);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0xc) = 1;
  pRVar15 = *(Round **)((int)__this + 0x2c);
  if (pRVar15 == (Round *)0x0) {
    func_0x00bbf674();
  }
  pvVar32 = Round::get_EnemyInfos(pRVar15,(void *)0x0);
  pUVar16 = *(UnityEngine_Renderer **)((int)__this + 0x30);
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(pvVar32,pUVar16,_DAT_00e68ba0);
  pRVar15 = (Round *)func_0x00bcd2dc(_DAT_00e65354);
  fVar46 = extraout_s0;
  Round::_ctor(pRVar15,(void *)0x0);
  *(Round **)((int)__this + 0x34) = pRVar15;
  if (pRVar15 == (Round *)0x0) {
    fVar46 = (float)func_0x00bbf674();
  }
  Round::set_intermission(pRVar15,fVar46,(void *)0x3f800000);
  pRVar15 = *(Round **)((int)__this + 0x34);
  pvVar32 = (void *)func_0x00bcd2dc(_DAT_00e65358);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar32,_DAT_00e68b9c);
  if (pRVar15 == (Round *)0x0) {
    func_0x00bbf674();
  }
  Round::set_EnemyInfos(pRVar15,pvVar32,(void *)0x0);
  pvVar32 = (void *)func_0x00bcd2dc(_DAT_00e6535c);
  System.Object::_ctor(pvVar32,(void *)0x0);
  *(void **)((int)__this + 0x38) = pvVar32;
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar32 + 8) = 9;
  iVar25 = *(int *)((int)__this + 0x38);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0x10) = 0;
  iVar25 = *(int *)((int)__this + 0x38);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0xc) = 1;
  pRVar15 = *(Round **)((int)__this + 0x34);
  if (pRVar15 == (Round *)0x0) {
    func_0x00bbf674();
  }
  pvVar32 = Round::get_EnemyInfos(pRVar15,(void *)0x0);
  pUVar16 = *(UnityEngine_Renderer **)((int)__this + 0x38);
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(pvVar32,pUVar16,_DAT_00e68ba0);
  pvVar32 = (void *)func_0x00bcd2dc(_DAT_00e6535c);
  System.Object::_ctor(pvVar32,(void *)0x0);
  *(void **)((int)__this + 0x3c) = pvVar32;
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar32 + 8) = 6;
  iVar25 = *(int *)((int)__this + 0x3c);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0x10) = 1;
  iVar25 = *(int *)((int)__this + 0x3c);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0xc) = 100;
  pvVar32 = (void *)func_0x00bcd2dc(_DAT_00e6535c);
  System.Object::_ctor(pvVar32,(void *)0x0);
  *(void **)((int)__this + 0x40) = pvVar32;
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar32 + 8) = 6;
  iVar25 = *(int *)((int)__this + 0x40);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0x10) = 1;
  iVar25 = *(int *)((int)__this + 0x40);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0xc) = 0x14;
  pvVar32 = (void *)func_0x00bcd2dc(_DAT_00e6535c);
  System.Object::_ctor(pvVar32,(void *)0x0);
  *(void **)((int)__this + 0x44) = pvVar32;
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar32 + 8) = 7;
  iVar25 = *(int *)((int)__this + 0x44);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0x10) = 1;
  iVar25 = *(int *)((int)__this + 0x44);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0xc) = 0x14;
  pvVar32 = (void *)func_0x00bcd2dc(_DAT_00e6535c);
  System.Object::_ctor(pvVar32,(void *)0x0);
  *(void **)((int)__this + 0x48) = pvVar32;
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar32 + 8) = 5;
  iVar25 = *(int *)((int)__this + 0x48);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0x10) = 0;
  iVar25 = *(int *)((int)__this + 0x48);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0xc) = 10;
  pvVar32 = (void *)func_0x00bcd2dc(_DAT_00e6535c);
  System.Object::_ctor(pvVar32,(void *)0x0);
  *(void **)((int)__this + 0x4c) = pvVar32;
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar32 + 8) = 4;
  iVar25 = *(int *)((int)__this + 0x4c);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0x10) = 0;
  iVar25 = *(int *)((int)__this + 0x4c);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0xc) = 6;
  pvVar32 = (void *)func_0x00bcd2dc(_DAT_00e6535c);
  System.Object::_ctor(pvVar32,(void *)0x0);
  *(void **)((int)__this + 0x50) = pvVar32;
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar32 + 8) = 10;
  iVar25 = *(int *)((int)__this + 0x50);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0x10) = 0;
  iVar25 = *(int *)((int)__this + 0x50);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar25 + 0xc) = 1;
  iVar25 = *(int *)((int)__this + 200);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  if (*(char *)(iVar25 + 0x4c) == '\0') {
    if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    iVar25 = *(int *)((int)__this + 200);
    if (iVar25 == 0) {
      func_0x00bbf674();
    }
    pSVar13 = *(SpawnConfig **)(iVar25 + 0x40);
    if (pSVar13 == (SpawnConfig *)0x0) {
      func_0x00bbf674();
    }
    pvVar32 = SpawnConfig::get_Rounds(pSVar13,(void *)0x0);
    if (pvVar32 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar25 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar32,_DAT_00e68ba8);
    if (pGVar7 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    GameWorld::set_TotalWaves(pGVar7,iVar25,(void *)0x0);
  }
  else {
    if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    GameWorld::set_TotalEnemyCount(pGVar7,999999,(void *)0x0);
  }
  iVar25 = *(int *)((int)__this + 200);
  pvVar32 = (void *)func_0x00bcd2dc(_DAT_00e65360);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar32,_DAT_00e68bac);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  *(void **)(iVar25 + 0x50) = pvVar32;
  *(undefined4 *)((int)__this + 0x54) = 0;
  pvVar32 = (void *)0x0;
  while( true ) {
    iVar25 = *(int *)((int)__this + 200);
    if (iVar25 == 0) {
      func_0x00bbf674();
    }
    pSVar13 = *(SpawnConfig **)(iVar25 + 0x40);
    if (pSVar13 == (SpawnConfig *)0x0) {
      func_0x00bbf674();
    }
    pvVar17 = SpawnConfig::get_Rounds(pSVar13,(void *)0x0);
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar25 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar17,_DAT_00e68ba8);
    if (iVar25 <= (int)pvVar32) break;
    iVar25 = *(int *)((int)__this + 200);
    if (iVar25 == 0) {
      func_0x00bbf674();
    }
    pSVar13 = *(SpawnConfig **)(iVar25 + 0x40);
    if (pSVar13 == (SpawnConfig *)0x0) {
      func_0x00bbf674();
    }
    pvVar17 = SpawnConfig::get_Rounds(pSVar13,(void *)0x0);
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    pRVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar17,(int)pvVar32,_DAT_00e68bb0);
    iVar25 = 0;
    while( true ) {
      if (pRVar15 == (Round *)0x0) {
        func_0x00bbf674();
      }
      pvVar17 = Round::get_EnemyInfos(pRVar15,(void *)0x0);
      if (pvVar17 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar31 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                         (pvVar17,_DAT_00e68bbc);
      if (iVar31 <= iVar25) break;
      if (pRVar15 == (Round *)0x0) {
        func_0x00bbf674();
      }
      pvVar17 = Round::get_EnemyInfos(pRVar15,(void *)0x0);
      if (pvVar17 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar17 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar17,iVar25,_DAT_00e68bb4);
      iVar31 = 0;
      while( true ) {
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar17 + 0xc) <= iVar31) break;
        pUVar16 = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65364);
        System.Object::_ctor(pUVar16,(void *)0x0);
        pvVar33 = *(void **)((int)pvVar17 + 8);
        if (pUVar16 == (UnityEngine_Renderer *)0x0) {
          func_0x00bbf674();
          uVar11 = *(undefined4 *)((int)pvVar17 + 0x10);
          pvRam00000008 = pvVar33;
          func_0x00bbf674();
          uRam0000000c = uVar11;
          func_0x00bbf674();
          pvRam00000010 = pvVar32;
          func_0x00bbf674();
        }
        else {
          pUVar16->m_CachedPtr = pvVar33;
          pUVar16[1].klass = *(void **)((int)pvVar17 + 0x10);
          pUVar16[1].monitor = pvVar32;
        }
        pUVar16[1].m_CachedPtr = (void *)0x0;
        if (iVar31 == 0 && iVar25 == 0) {
          if (pRVar15 == (Round *)0x0) {
            func_0x00bbf674();
          }
          Round::get_intermission(pRVar15,(void *)0x0);
          pUVar16[1].m_CachedPtr = extraout_r0_02;
        }
        iVar34 = *(int *)((int)__this + 200);
        if (iVar34 == 0) {
          func_0x00bbf674();
        }
        pvVar33 = *(void **)(iVar34 + 0x50);
        if (pvVar33 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add(pvVar33,pUVar16,_DAT_00e68bb8);
        iVar31 = iVar31 + 1;
      }
      iVar25 = iVar25 + 1;
    }
    *(int *)((int)__this + 0x54) = *(int *)((int)__this + 0x54) + 1;
    pvVar32 = (void *)((int)pvVar32 + 1);
  }
  *(undefined4 *)((int)__this + 0x58) = 8;
  *(undefined4 *)((int)__this + 0x5c) = 0;
  *(undefined4 *)((int)__this + 0x60) = 0;
  *(undefined4 *)((int)__this + 100) = 0;
  iVar25 = *(int *)((int)__this + 200);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  pvVar32 = *(void **)(iVar25 + 0x50);
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar25 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar32,_DAT_00e68bc0);
  *(int *)((int)__this + 0x68) = iVar25;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
  iVar25 = *(int *)((int)__this + 0x68);
  if (pGVar7 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  GameWorld::set_TotalEnemyCount(pGVar7,iVar25,(void *)0x0);
code_r0x002408d0:
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar18 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = Lobby::get_IsMasterPlayer(pLVar18,(void *)0x0);
  if (bVar4) {
code_r0x0024099c:
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    iVar25 = GameWorld::get_EnemyID(pGVar7,(void *)0x0);
    *(int *)((int)__this + 0x6c) = iVar25;
    *(int *)((int)__this + 0x70) = iVar25;
    iVar25 = *(int *)((int)__this + 200);
    if (iVar25 == 0) {
      func_0x00bbf674();
    }
    if (*(char *)(iVar25 + 0x4c) == '\0') {
      iVar31 = *(int *)((int)__this + 0x68);
      iVar25 = *(int *)((int)__this + 0x70);
    }
    else {
      iVar31 = *(int *)((int)__this + 0x68);
      uVar49 = func_0x00112ae4(*(undefined4 *)((int)__this + 0x6c),iVar31);
      iVar25 = (int)((ulonglong)uVar49 >> 0x20);
      *(int *)((int)__this + 0x70) = iVar25;
      *(int *)((int)__this + 0x5c) = (int)uVar49;
    }
    if (iVar25 < iVar31) {
      *(undefined4 *)((int)__this + 0x74) = 0;
      *(undefined4 *)((int)__this + 0x78) = 0;
      iVar31 = *(int *)((int)__this + 200);
      if (iVar31 == 0) {
        func_0x00bbf674();
        iVar25 = *(int *)((int)__this + 0x70);
      }
      pvVar32 = *(void **)(iVar31 + 0x50);
      if (pvVar32 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar32 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar32,iVar25,_DAT_00e68bc4);
      *(void **)((int)__this + 0x7c) = pvVar32;
      iVar25 = *(int *)((int)__this + 200);
      if (iVar25 == 0) {
        func_0x00bbf674();
      }
      if (*(char *)(iVar25 + 0x4c) != '\0') {
        iVar34 = *(int *)((int)__this + 0x7c);
        iVar25 = *(int *)((int)__this + 0x54);
        iVar31 = *(int *)((int)__this + 0x5c);
        if (iVar34 == 0) {
          func_0x00bbf674();
        }
        *(int *)((int)__this + 0x60) = iVar25 * iVar31 + *(int *)(iVar34 + 0x10);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
        iVar25 = *(int *)((int)__this + 0x24);
        uVar11 = *(undefined4 *)((int)__this + 0x60);
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        uVar35 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0xa0);
        if (pGVar7 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        iVar31 = func_0x00112e1c(uVar11,uVar35);
        GameWorld::set_DifficultyLevel(pGVar7,iVar31 + iVar25,(void *)0x0);
      }
code_r0x00240bc8:
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
      if (pGVar7 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      pSVar8 = GameWorld::GetEnemies(pGVar7,(void *)0x0);
      if (pSVar8 == (System_Collections_Hashtable *)0x0) {
        func_0x00bbf674();
      }
      iVar25 = (**(code **)((int)pSVar8->klass + 0x154))
                         (pSVar8,*(undefined4 *)((int)pSVar8->klass + 0x158));
      *(int *)((int)__this + 100) = iVar25;
      if (iVar25 < *(int *)((int)__this + 0x58)) {
        iVar25 = *(int *)((int)__this + 0x7c);
        if (iVar25 == 0) {
          func_0x00bbf674();
          iVar25 = *(int *)((int)__this + 0x7c);
          *(void **)((int)__this + 0x80) = pvRam00000008;
          if (iVar25 == 0) {
code_r0x002415dc:
            func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
        else {
          *(undefined4 *)((int)__this + 0x80) = *(undefined4 *)(iVar25 + 8);
        }
        if (*(float *)(iVar25 + 0x14) <= 0.0) {
          pUVar12 = (UnityEngine_WaitForSeconds *)func_0x00bcd2dc(_DAT_00e65368);
          UnityEngine.WaitForSeconds::_ctor(pUVar12,seconds_02,(void *)0x3f000000);
          *(UnityEngine_WaitForSeconds **)((int)__this + 0xcc) = pUVar12;
          bVar3 = 1;
          if (*(char *)((int)__this + 0xd0) != '\0') goto LAB_002415c8;
          uVar11 = 5;
          bVar3 = 1;
        }
        else {
          iVar25 = *(int *)((int)__this + 0x7c);
          if (iVar25 == 0) {
            func_0x00bbf674();
          }
          pvVar32 = *(void **)(iVar25 + 0x14);
          pUVar12 = (UnityEngine_WaitForSeconds *)func_0x00bcd2dc(_DAT_00e65368);
          UnityEngine.WaitForSeconds::_ctor(pUVar12,seconds_01,pvVar32);
          *(UnityEngine_WaitForSeconds **)((int)__this + 0xcc) = pUVar12;
          bVar3 = 1;
          if (*(char *)((int)__this + 0xd0) != '\0') goto LAB_002415c8;
          uVar11 = 4;
          bVar3 = 1;
        }
      }
      else {
        pUVar12 = (UnityEngine_WaitForSeconds *)func_0x00bcd2dc(_DAT_00e65368);
        UnityEngine.WaitForSeconds::_ctor(pUVar12,seconds_00,(void *)0x3f000000);
        *(UnityEngine_WaitForSeconds **)((int)__this + 0xcc) = pUVar12;
        bVar3 = 1;
        if (*(char *)((int)__this + 0xd0) != '\0') goto LAB_002415c8;
        uVar11 = 3;
        bVar3 = 1;
      }
    }
    else {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
      if (pGVar7 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      pSVar8 = GameWorld::GetEnemies(pGVar7,(void *)0x0);
      if (pSVar8 == (System_Collections_Hashtable *)0x0) {
        func_0x00bbf674();
      }
      iVar25 = (**(code **)((int)pSVar8->klass + 0x154))
                         (pSVar8,*(undefined4 *)((int)pSVar8->klass + 0x158));
      if (iVar25 != 0) goto code_r0x00240d28;
      iVar25 = *(int *)((int)__this + 200);
      if (iVar25 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar25 + 0x44) == 10) {
code_r0x00240e80:
        if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar32 = UnityEngine.GameObject::FindGameObjectsWithTag
                            ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 4),
                             (void *)0x0);
        if (pvVar32 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar32 + 0xc) == 0) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        pUVar30 = *(UnityEngine_GameObject **)((int)pvVar32 + 0x10);
        if (pUVar30 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = UnityEngine.GameObject::get_transform(pUVar30,(void *)0x0);
        if (pUVar20 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar42._0_12_ = UnityEngine.Transform::get_position(&UStack_8c,pUVar20);
        auVar42._12_4_ = extraout_s3_05;
        *(void **)((int)__this + 0xa8) = UStack_8c.klass;
        *(void **)((int)__this + 0xac) = UStack_8c.monitor;
        *(void **)((int)__this + 0xb0) = UStack_8c.m_CachedPtr;
        *(undefined4 *)((int)__this + 0xb4) = 0;
        *(undefined4 *)((int)__this + 0xb8) = 0;
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          auVar42._0_4_ = func_0x00ba83b8();
          auVar42._4_12_ = extraout_var_16;
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 == (GameApp *)0x0) {
          auVar42._0_4_ = func_0x00bbf674();
          auVar42._4_12_ = extraout_var_17;
        }
        pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
        if (pGVar7 == (GameWorld *)0x0) {
          auVar42._0_4_ = func_0x00bbf674();
          auVar42._4_12_ = extraout_var_18;
        }
        iVar25 = GameWorld::get_EnemyID(pGVar7,(void *)0x0);
        *(short *)((int)__this + 0xbc) = (short)iVar25;
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 == (GameApp *)0x0) {
          auVar42._0_4_ = func_0x00bbf674();
          auVar42._4_12_ = extraout_var_19;
        }
        pGVar19 = GameApp::GetGameMode(pGVar9,(void *)0x0);
        if (pGVar19 == (GameMode *)0x0) {
          auVar42._0_4_ = func_0x00bbf674();
          auVar42._4_12_ = extraout_var_20;
        }
        bVar4 = GameMode::IsMultiPlayer(pGVar19,(void *)0x0);
        if (bVar4) {
          if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar18 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          bVar4 = Lobby::get_IsMasterPlayer(pLVar18,(void *)0x0);
          if (bVar4) {
code_r0x00241058:
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar9 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
            if (pGVar7 == (GameWorld *)0x0) {
              func_0x00bbf674();
            }
            pLVar21 = GameWorld::GetPlayer(pGVar7,(void *)0x0);
            if (pLVar21 == (LocalPlayer *)0x0) {
              func_0x00bbf674();
            }
            bVar4 = Player::InPlayingState((Player *)pLVar21,(void *)0x0);
            if (!bVar4) {
              UStack_8c.klass = (void *)0x0;
              uVar11 = func_0x00bcd24c(_DAT_00e635dc,&UStack_8c);
              *(undefined4 *)((int)__this + 0xcc) = uVar11;
              bVar3 = 1;
              if (*(char *)((int)__this + 0xd0) != '\0') goto LAB_002415c8;
              uVar11 = 7;
              bVar3 = 1;
              goto code_r0x002415c4;
            }
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar9 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
            if (pGVar7 == (GameWorld *)0x0) {
              func_0x00bbf674();
            }
            GameWorld::set_State(pGVar7,1,(void *)0x0);
            iVar25 = *(int *)((int)__this + 200);
            if (iVar25 == 0) {
              func_0x00bbf674();
            }
            fVar46 = *(float *)((int)__this + 0xa8);
            fVar47 = *(float *)((int)__this + 0xac);
            fVar48 = *(float *)((int)__this + 0xb0);
            uVar11 = *(undefined4 *)((int)__this + 0x60);
            uVar35 = *(undefined4 *)(iVar25 + 0x44);
            pRVar22 = (Request *)func_0x00bcd2dc(_DAT_00e6536c);
            Request::_ctor(pRVar22,(void *)0x0);
            *(short *)((int)&pRVar22[1].klass + 2) = (short)(int)(fVar46 * 10.0);
            *(short *)&pRVar22[1].monitor = (short)(int)(fVar47 * 10.0);
            *(short *)((int)&pRVar22[1].monitor + 2) = (short)(int)(fVar48 * 10.0);
            *(char *)&pRVar22[1].klass = (char)uVar35;
            *(short *)&pRVar22[2].klass = (short)uVar11;
            *(undefined1 *)((int)&pRVar22[2].klass + 2) = 0;
            *(undefined1 *)((int)&pRVar22[2].klass + 3) = 0;
            *(undefined1 *)&pRVar22[2].monitor = 0;
            *(Request **)((int)__this + 0xc0) = pRVar22;
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar9 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pNVar23 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
            pvVar32 = *(void **)((int)__this + 0xc0);
            if (pNVar23 == (NetworkManager *)0x0) {
              func_0x00bbf674();
            }
            NetworkManager::SendRequest(pNVar23,pvVar32,(void *)0x0);
            iVar25 = *(int *)((int)__this + 200);
            if (iVar25 == 0) {
              func_0x00bbf674();
            }
            if (*(int *)(iVar25 + 0x44) == 0xb) {
              fVar46 = *(float *)((int)__this + 0xa8);
              fVar47 = *(float *)((int)__this + 0xac);
              fVar48 = *(float *)((int)__this + 0xb0);
              uVar11 = *(undefined4 *)((int)__this + 0x60);
              pRVar22 = (Request *)func_0x00bcd2dc(_DAT_00e6536c);
              Request::_ctor(pRVar22,(void *)0x0);
              *(short *)((int)&pRVar22[1].klass + 2) = (short)(int)(fVar46 * 10.0);
              *(short *)&pRVar22[1].monitor = (short)(int)(fVar47 * 10.0);
              *(short *)((int)&pRVar22[1].monitor + 2) = (short)(int)(fVar48 * 10.0);
              *(undefined1 *)&pRVar22[1].klass = 0xc;
              *(short *)&pRVar22[2].klass = (short)uVar11;
              *(undefined1 *)((int)&pRVar22[2].klass + 2) = 0;
              *(undefined1 *)((int)&pRVar22[2].klass + 3) = 0;
              *(undefined1 *)&pRVar22[2].monitor = 0;
              *(Request **)((int)__this + 0xc0) = pRVar22;
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar9 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pNVar23 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
              pvVar32 = *(void **)((int)__this + 0xc0);
              if (pNVar23 == (NetworkManager *)0x0) {
                func_0x00bbf674();
              }
              NetworkManager::SendRequest(pNVar23,pvVar32,(void *)0x0);
            }
          }
        }
        else {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            auVar42._0_4_ = func_0x00ba83b8();
            auVar42._4_12_ = extraout_var_21;
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar9 == (GameApp *)0x0) {
            auVar42._0_4_ = func_0x00bbf674();
            auVar42._4_12_ = extraout_var_22;
          }
          pGVar19 = GameApp::GetGameMode(pGVar9,(void *)0x0);
          if (pGVar19 == (GameMode *)0x0) {
            auVar42._0_4_ = func_0x00bbf674();
            auVar42._4_12_ = extraout_var_23;
          }
          bVar4 = GameMode::IsSingle(pGVar19,(void *)0x0);
          if (bVar4) {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              auVar42._0_4_ = func_0x00ba83b8();
              auVar42._4_12_ = extraout_var_24;
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar9 == (GameApp *)0x0) {
              auVar42._0_4_ = func_0x00bbf674();
              auVar42._4_12_ = extraout_var_25;
            }
            pGVar7 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
            UVar36 = auVar42._0_12_;
            iVar25 = *(int *)((int)__this + 200);
            if (iVar25 == 0) {
              auVar43._0_4_ = func_0x00bbf674();
              auVar43._4_12_ = extraout_var_26;
              UVar36 = auVar43._0_12_;
            }
            uVar11 = *(undefined4 *)((int)__this + 0xa8);
            pvVar32 = *(void **)((int)__this + 0xac);
            sVar2 = *(short *)((int)__this + 0xbc);
            iVar25 = *(int *)(iVar25 + 0x44);
            if (pGVar7 == (GameWorld *)0x0) {
              auVar44._0_4_ = func_0x00bbf674();
              auVar44._4_12_ = extraout_var_27;
              UVar36 = auVar44._0_12_;
            }
            pEVar24 = GameWorld::SpawnEnemy(pGVar7,iVar25,sVar2,UVar36,SUB41(uVar11,0),pvVar32);
            *(Enemy **)((int)__this + 0xb8) = pEVar24;
          }
        }
      }
      else {
        iVar25 = *(int *)((int)__this + 200);
        if (iVar25 == 0) {
          func_0x00bbf674();
        }
        if (*(int *)(iVar25 + 0x44) == 8) goto code_r0x00240e80;
        iVar25 = *(int *)((int)__this + 200);
        if (iVar25 == 0) {
          func_0x00bbf674();
        }
        if (*(int *)(iVar25 + 0x44) == 9) goto code_r0x00240e80;
        iVar25 = *(int *)((int)__this + 200);
        if (iVar25 == 0) {
          func_0x00bbf674();
        }
        if (*(int *)(iVar25 + 0x44) == 0xb) goto code_r0x00240e80;
        iVar25 = *(int *)((int)__this + 200);
        if (iVar25 == 0) {
          func_0x00bbf674();
        }
        if (*(int *)(iVar25 + 0x44) == 0xd) goto code_r0x00240e80;
        iVar25 = *(int *)((int)__this + 200);
        if (iVar25 == 0) {
          func_0x00bbf674();
        }
        if (*(int *)(iVar25 + 0x44) == 0xe) goto code_r0x00240e80;
      }
      pUVar12 = (UnityEngine_WaitForSeconds *)func_0x00bcd2dc(_DAT_00e65368);
      UnityEngine.WaitForSeconds::_ctor(pUVar12,seconds_03,(void *)0x3f800000);
      *(UnityEngine_WaitForSeconds **)((int)__this + 0xcc) = pUVar12;
      bVar3 = 1;
      if (*(char *)((int)__this + 0xd0) != '\0') goto LAB_002415c8;
      uVar11 = 8;
      bVar3 = 1;
    }
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar19 = GameApp::GetGameMode(pGVar9,(void *)0x0);
    if (pGVar19 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = GameMode::IsSingle(pGVar19,(void *)0x0);
    if (bVar4) goto code_r0x0024099c;
code_r0x00240d28:
    UStack_8c.klass = (void *)0x0;
    uVar11 = func_0x00bcd24c(_DAT_00e635dc,&UStack_8c);
    *(undefined4 *)((int)__this + 0xcc) = uVar11;
    bVar3 = 1;
    if (*(char *)((int)__this + 0xd0) != '\0') goto LAB_002415c8;
    uVar11 = 6;
    bVar3 = 1;
  }
code_r0x002415c4:
  *(undefined4 *)((int)__this + 0xd4) = uVar11;
LAB_002415c8:
  return (bool)(bVar3 & 1);
}
