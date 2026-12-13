// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Enemy__GetRandomPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x105cc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Enemy::GetRandomPlayer(Enemy *__this,void *method)

{
  GameWorld **ppGVar1;
  undefined *puVar2;
  AStarPathFinding *pAVar3;
  bool bVar4;
  undefined4 uVar5;
  Lobby *pLVar6;
  void *pvVar7;
  int iVar8;
  UnityEngine_AnimationState *pUVar9;
  EnemyBoss *__this_00;
  UnityEngine_Transform *pUVar10;
  float extraout_r0;
  void *method_00;
  float extraout_r0_00;
  Player *extraout_r1;
  Player *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  void *extraout_r1_02;
  int extraout_r2;
  Enemy *pEVar11;
  UnityEngine_Animation *__this_01;
  Player *pPVar12;
  uint uVar13;
  Enemy *pEVar14;
  Player *pPVar15;
  Enemy *pEVar16;
  Enemy *pEVar17;
  int unaff_r8;
  Enemy **ppEVar18;
  Enemy *pEVar19;
  UnityEngine_Vector3 UVar20;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar21;
  undefined8 uVar22;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *pvStack_230;
  void *pvStack_22c;
  Enemy *pEStack_228;
  undefined4 uStack_224;
  int iStack_220;
  Player *pPStack_21c;
  undefined4 *puStack_218;
  undefined4 *puStack_214;
  void *pvStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 auStack_200 [24];
  void *pvStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 auStack_1d8 [24];
  void *pvStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  Enemy *pEStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  Enemy ***pppEStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  Enemy **ppEStack_118;
  undefined4 uStack_114;
  Enemy *pEStack_110;
  Enemy *pEStack_10c;
  Enemy *pEStack_108;
  Enemy *pEStack_104;
  Enemy *pEStack_100;
  Enemy *pEStack_fc;
  Enemy *pEStack_f8;
  Enemy *pEStack_f4;
  undefined1 auStack_f0 [12];
  UnityEngine_Rigidbody *pUStack_e4;
  UnityEngine_Transform *pUStack_e0;
  Player *pPStack_dc;
  UnityEngine_Animation *pUStack_d8;
  UnityEngine_Rigidbody *pUStack_d4;
  UnityEngine_GameObject *pUStack_d0;
  GameWorld *pGStack_cc;
  UnityEngine_Animation *pUStack_c8;
  UnityEngine_Rigidbody *pUStack_c4;
  UnityEngine_GameObject *pUStack_c0;
  GameWorld *pGStack_bc;
  UnityEngine_Animation *pUStack_b8;
  UnityEngine_Rigidbody *pUStack_b4;
  UnityEngine_GameObject *pUStack_b0;
  GameWorld *pGStack_ac;
  Player *pPStack_a8;
  undefined4 *puStack_a4;
  float fStack_a0;
  undefined4 *puStack_9c;
  AStarPathFinding *pAStack_98;
  undefined1 auStack_94 [4];
  Enemy *pEStack_90;
  GameWorld *pGStack_7c;
  Player *pPStack_78;
  Enemy *pEStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  
  pEVar11 = (Enemy *)((int)register0x00000054 + -8);
  puStack_6c = auStack_f0;
  pPVar15 = (Player *)(uint)bRam0141d13c;
  pGStack_7c = (GameWorld *)PTR____gxx_personality_sj0_0127c070;
  pPStack_78 = (Player *)&UNK_01259dcc;
  puStack_70 = &UNK_00109f83;
  pEStack_74 = pEVar11;
  __Unwind_SjLj_Register(auStack_94);
  if (pPVar15 == (Player *)0x0) {
    pPVar15 = (Player *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x6b);
    *(undefined4 *)PTR_DAT_0127c794 = uVar5;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000097);
    *(undefined4 *)PTR_DAT_0127c77c = uVar5;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141d13c = 1;
  }
  pUStack_b4 = *(UnityEngine_Rigidbody **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_b0 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pGStack_ac = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pPVar12 = (Player *)0xffffffff;
  pUStack_b8 = (UnityEngine_Animation *)0x0;
  pEStack_90 = (Enemy *)0xffffffff;
  pAStack_98 = (AStarPathFinding *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c794);
  pEStack_90 = (Enemy *)0xffffffff;
  System.Collections.Generic.List<int>::_ctor(pAStack_98,*(void **)PTR_DAT_0127c77c);
  if (__this->player == (Player *)0x0) {
LAB_0010a0ea:
    pEStack_90 = (Enemy *)pPVar12;
    func_0x00e899f0();
LAB_0010a0f0:
    pEStack_90 = __this;
    func_0x00e899f0();
  }
  else {
    pEStack_90 = (Enemy *)0xffffffff;
    bVar4 = Player::InPlayingState(__this->player,(void *)0x0);
    if (bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
      }
      pPVar12 = (Player *)0xffffffff;
      pEStack_90 = (Enemy *)0xffffffff;
      pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar6 != (Lobby *)0x0) {
        pEStack_90 = (Enemy *)0xffffffff;
        pPVar12 = (Player *)Lobby::GetChannelID(pLVar6,(void *)0x0);
        if (pAStack_98 != (AStarPathFinding *)0x0) {
          pPVar15 = (Player *)0xffffffff;
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97d5c(&fStack_a0,0x16,pAStack_98);
          pEStack_90 = (Enemy *)0xffffffff;
          (*(code *)*puStack_9c)(fStack_a0,pPVar12);
          goto LAB_00109ea4;
        }
        goto LAB_0010a0e0;
      }
      goto LAB_0010a0ea;
    }
LAB_00109ea4:
    ppGVar1 = &__this->gameWorld;
    if (*ppGVar1 == (GameWorld *)0x0) {
LAB_0010a0e0:
      pEStack_90 = (Enemy *)0xffffffff;
      func_0x00e899f0();
      goto LAB_0010a0ea;
    }
    __this = (Enemy *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pvVar7 = GameWorld::GetRemotePlayers(*ppGVar1,(void *)0x0);
    if (pvVar7 == (void *)0x0) goto LAB_0010a0f0;
    pEStack_90 = (Enemy *)0xffffffff;
    __this = (Enemy *)&pUStack_c8;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this,pvVar7);
    pUStack_b8 = pUStack_c8;
    pUStack_b4 = pUStack_c4;
    pUStack_b0 = pUStack_c0;
    pGStack_ac = pGStack_bc;
    pUStack_e0 = (UnityEngine_Transform *)PTR_DAT_0127cacc;
    pUStack_e4 = (UnityEngine_Rigidbody *)PTR_DAT_0127cae0;
    while( true ) {
      pEStack_90 = (Enemy *)0x7;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pUStack_b8,pUStack_e0->klass);
      if (!bVar4) break;
      pEStack_90 = (Enemy *)0x8;
      pPVar15 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&pUStack_b8,pUStack_e4->klass);
      if (pPVar15 == (Player *)0x0) {
        pEStack_90 = (Enemy *)0x1;
        func_0x00e899f0();
        pPVar15 = extraout_r1;
      }
      pEStack_90 = (Enemy *)0x2;
      pPStack_dc = pPVar15;
      bVar4 = Player::InPlayingState(pPVar15,(void *)0x0);
      if (bVar4) {
        pEStack_90 = (Enemy *)0x3;
        pPStack_dc = (Player *)Player::GetUserID(pPStack_dc,(void *)0x0);
        if (pAStack_98 == (AStarPathFinding *)0x0) {
          pEStack_90 = (Enemy *)0x4;
          func_0x00e899f0();
        }
        pEStack_90 = (Enemy *)0x5;
        func_0x00e97d5c(&pPStack_a8,0x16,pAStack_98);
        pEStack_90 = (Enemy *)0x6;
        (*(code *)*puStack_a4)(pPStack_a8,pPStack_dc);
      }
    }
    unaff_r8 = 0;
    pPVar12 = (Player *)0x1;
    pPVar15 = (Player *)0xffffffff;
    pUStack_d8 = pUStack_b8;
    pUStack_d4 = pUStack_b4;
    pUStack_d0 = pUStack_b0;
    pGStack_cc = pGStack_ac;
    pEStack_90 = (Enemy *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar8 != 0) {
      pEStack_90 = (Enemy *)0xffffffff;
      func_0x00e97d9c(&fStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      pEStack_90 = (Enemy *)0xffffffff;
      (*(code *)*puStack_9c)(fStack_a0);
      __this = (Enemy *)0x1;
      if (pAStack_98 == (AStarPathFinding *)0x0) goto LAB_0010a0e0;
      pPVar15 = (Player *)0xffffffff;
      pEStack_90 = (Enemy *)0xffffffff;
      func_0x00e97d5c(&fStack_a0,0x14,pAStack_98);
      pEStack_90 = (Enemy *)0xffffffff;
      iVar8 = (*(code *)*puStack_9c)(fStack_a0);
      pAVar3 = pAStack_98;
      if (iVar8 != 0) {
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e97d5c(&fStack_a0,0x14,pAStack_98);
        pEStack_90 = (Enemy *)0xffffffff;
        iVar8 = (*(code *)*puStack_9c)(fStack_a0);
        pEStack_90 = (Enemy *)0xffffffff;
        iVar8 = UnityEngine.Random::Range((void *)0x0,0,iVar8,(void *)0x0);
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e97d5c(&fStack_a0,0x1f,pAVar3);
        pEStack_90 = (Enemy *)0xffffffff;
        iVar8 = (*(code *)*puStack_9c)(fStack_a0,iVar8);
LAB_0010a0b8:
        __Unwind_SjLj_Unregister(auStack_94);
        return iVar8;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
      }
      __this = (Enemy *)0xffffffff;
      pEStack_90 = (Enemy *)0xffffffff;
      pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar6 != (Lobby *)0x0) {
        pEStack_90 = (Enemy *)0xffffffff;
        iVar8 = Lobby::GetChannelID(pLVar6,(void *)0x0);
        goto LAB_0010a0b8;
      }
      goto LAB_0010a0f0;
    }
  }
  pEStack_90 = (Enemy *)pPVar15;
  func_0x00e899f0();
  pEStack_90 = (Enemy *)0xffffffff;
  func_0x000eea40(unaff_r8);
  pEStack_90 = (Enemy *)0xffffffff;
  uVar22 = __Unwind_SjLj_Resume();
  iVar8 = (int)((ulonglong)uVar22 >> 0x20);
  pEVar16 = (Enemy *)(iVar8 << 3);
  pEStack_fc = (Enemy *)(extraout_r2 << 4);
  pEStack_f4 = (Enemy *)0x10a113;
  ppEVar18 = &pEStack_100;
  pEStack_100 = __this;
  pEStack_f8 = pEVar11;
  if (cRam0141cf70 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2,iVar8,extraout_r2 << 0xd);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141cf70 = '\x01';
  }
  EnemyBoss::set_CanShot((EnemyBoss *)uVar22,true,(void *)0x0);
  puVar2 = PTR_DAT_0127c980;
  pEVar11 = (Enemy *)((EnemyBoss *)uVar22)->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pEVar11 != (Enemy *)0x0) &&
     (pUVar9 = UnityEngine.Animation::get_Item
                         ((UnityEngine_Animation *)pEVar11,
                          *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x104),(void *)0x0),
     pUVar9 != (UnityEngine_AnimationState *)0x0)) {
    ppEVar18 = (Enemy **)auStack_f0;
    pEVar11 = pEStack_100;
    pEVar14 = pEStack_fc;
    pEVar17 = pEStack_f8;
    pEVar19 = pEStack_f4;
UnityEngine_AnimationState_set_time:
    ppEVar18[-1] = pEVar19;
    ppEVar18[-2] = pEVar17;
    ppEVar18[-3] = pEVar16;
    ppEVar18[-4] = pEVar14;
    ppEVar18[-5] = pEVar11;
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar8 = (*pcRam01423e20)(pUVar9,0);
    return iVar8;
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  pEStack_104 = (Enemy *)(AssistMantis::StartBoomerang + 1);
  pEStack_10c = (Enemy *)puVar2;
  pEStack_110 = pEVar11;
  pEStack_108 = (Enemy *)&pEStack_f8;
  if (cRam0141cf74 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141cf74 = '\x01';
  }
  EnemyBoss::set_CanShot(__this_00,true,(void *)0x0);
  puVar2 = PTR_DAT_0127c980;
  __this_01 = __this_00->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_01 != (UnityEngine_Animation *)0x0) &&
     (pUVar9 = UnityEngine.Animation::get_Item
                         (__this_01,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x104),
                          (void *)0x0), pUVar9 != (UnityEngine_AnimationState *)0x0)) {
    pEVar11 = pEStack_110;
    pEVar14 = pEStack_10c;
    pEVar17 = pEStack_108;
    pEVar19 = pEStack_104;
    goto UnityEngine_AnimationState_set_time;
  }
  iVar8 = func_0x00e899f0();
  uStack_114 = 0x10a21d;
  pppEStack_184 = &ppEStack_118;
  puStack_17c = (undefined1 *)&pvStack_230;
  uVar13 = (uint)bRam0141d148;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_01259de8;
  puStack_180 = &UNK_0010a50f;
  ppEStack_118 = &pEStack_108;
  __Unwind_SjLj_Register(auStack_1a4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141d148 = 1;
  }
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1c0 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    pEStack_1a0 = (Enemy *)0xffffffff;
    func_0x00e97f1c();
  }
  pvVar7 = (void *)0xffffffff;
  pEStack_1a0 = (Enemy *)0xffffffff;
  pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar6 == (Lobby *)0x0) goto LAB_0010a5d8;
  pEStack_1a0 = (Enemy *)0xffffffff;
  unaff_r8 = Lobby::GetChannelID(pLVar6,(void *)0x0);
  if (*(Player **)(iVar8 + 0x50) == (Player *)0x0) {
LAB_0010a5c8:
    pEStack_1a0 = (Enemy *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar13 = 0xffffffff;
    pEStack_1a0 = (Enemy *)0xffffffff;
    pUVar10 = Player::GetTransform(*(Player **)(iVar8 + 0x50),(void *)0x0);
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      pEStack_1a0 = (Enemy *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1d8 + 0xc),pUVar10);
      if (*(void **)(iVar8 + 0xc) == (void *)0x0) goto LAB_0010a5c8;
      uVar13 = 0xffffffff;
      pEStack_1a0 = (Enemy *)0xffffffff;
      UVar20 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_1d8,*(void **)(iVar8 + 0xc));
      pEStack_1a0 = (Enemy *)0xffffffff;
      pvStack_230 = (void *)auStack_1d8._0_4_;
      pvStack_22c = (void *)auStack_1d8._4_4_;
      pEStack_228 = (Enemy *)auStack_1d8._8_4_;
      uStack_224 = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UnityEngine.Vector3::Distance((void *)0x0,UVar20,b,(void *)auStack_1d8._12_4_);
      pvVar7 = (void *)auStack_1d8._4_4_;
      pEVar16 = (Enemy *)auStack_1d8._8_4_;
      if (*(Player **)(iVar8 + 0x50) != (Player *)0x0) {
        pEStack_1a0 = (Enemy *)0xffffffff;
        bVar4 = Player::InPlayingState(*(Player **)(iVar8 + 0x50),(void *)0x0);
        fVar21 = 0.0;
        if (bVar4) {
          fVar21 = extraout_r0;
        }
        if (*(GameWorld **)(iVar8 + 0x4c) == (GameWorld *)0x0) goto LAB_0010a5c8;
        uVar13 = 0xffffffff;
        pEStack_1a0 = (Enemy *)0xffffffff;
        iStack_220 = iVar8;
        method_00 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar8 + 0x4c),(void *)0x0);
        if (method_00 != (void *)0x0) {
          pEStack_1a0 = (Enemy *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1e8,method_00);
          pvStack_1c0 = pvStack_1e8;
          uStack_1bc = uStack_1e4;
          uStack_1b8 = uStack_1e0;
          uStack_1b4 = uStack_1dc;
          puStack_214 = (undefined4 *)PTR_DAT_0127cacc;
          puStack_218 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            iStack_1a8 = unaff_r8;
            do {
              do {
                pEStack_1a0 = (Enemy *)0xa;
                bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&pvStack_1c0,(void *)*puStack_214);
                if (!bVar4) {
                  unaff_r8 = 0;
                  pEVar16 = (Enemy *)0xffffffff;
                  pvStack_210 = pvStack_1c0;
                  uStack_20c = uStack_1bc;
                  uStack_208 = uStack_1b8;
                  uStack_204 = uStack_1b4;
                  pEStack_1a0 = (Enemy *)0xffffffff;
                  iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  if (iVar8 != 0) {
                    pEStack_1a0 = (Enemy *)0xffffffff;
                    func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
                    pEStack_1a0 = (Enemy *)0xffffffff;
                    (*(code *)*puStack_1ac)(uStack_1b0);
                    iVar8 = iStack_1a8;
                    __Unwind_SjLj_Unregister(auStack_1a4);
                    return iVar8;
                  }
                  goto LAB_0010a5e8;
                }
                pEStack_1a0 = (Enemy *)0xb;
                pPVar15 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_1c0,(void *)*puStack_218);
                if (pPVar15 == (Player *)0x0) {
                  pEStack_1a0 = (Enemy *)0x1;
                  func_0x00e899f0();
                  pPVar15 = extraout_r1_00;
                }
                pEStack_1a0 = (Enemy *)0x2;
                pPStack_21c = pPVar15;
                bVar4 = Player::InPlayingState(pPVar15,(void *)0x0);
              } while (!bVar4);
              pEStack_1a0 = (Enemy *)0x3;
              pUVar10 = Player::GetTransform(pPStack_21c,(void *)0x0);
              if (pUVar10 == (UnityEngine_Transform *)0x0) {
                pEStack_1a0 = (Enemy *)0x4;
                func_0x00e899f0();
                pUVar10 = extraout_r1_01;
              }
              pEStack_1a0 = (Enemy *)0x5;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_200 + 0xc),pUVar10);
              pvVar7 = *(void **)(iStack_220 + 0xc);
              if (pvVar7 == (void *)0x0) {
                pEStack_1a0 = (Enemy *)0x6;
                func_0x00e899f0();
                pvVar7 = extraout_r1_02;
              }
              pEStack_1a0 = (Enemy *)0x7;
              UVar20 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_200,pvVar7);
              pEStack_1a0 = (Enemy *)0x8;
              pvStack_230 = (void *)auStack_200._0_4_;
              pvStack_22c = (void *)auStack_200._4_4_;
              pEStack_228 = (Enemy *)auStack_200._8_4_;
              uStack_224 = 0;
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_00;
              UnityEngine.Vector3::Distance((void *)0x0,UVar20,b_00,(void *)auStack_200._12_4_);
            } while (extraout_r0_00 <= fVar21);
            pEStack_1a0 = (Enemy *)0x9;
            unaff_r8 = Player::GetUserID(pPStack_21c,(void *)0x0);
            fVar21 = extraout_r0_00;
          } while( true );
        }
      }
    }
  }
  pEStack_1a0 = (Enemy *)uVar13;
  func_0x00e899f0();
LAB_0010a5d8:
  pEStack_1a0 = pvVar7;
  func_0x00e899f0();
  pEStack_1a0 = (Enemy *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0010a5e8:
  pEStack_1a0 = pEVar16;
  func_0x00e899f0();
  pEStack_1a0 = (Enemy *)0xffffffff;
  func_0x000eea40(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
