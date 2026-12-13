// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Enemy__GetNearestDistanceToTargetPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11af7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::GetNearestDistanceToTargetPlayer(Enemy *__this,void *method)

{
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray;
  UnityEngine_Ray UVar1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 target;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 target_00;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  Player *pPVar6;
  UnityEngine_Transform *method_00;
  undefined4 extraout_r0;
  void *pvVar7;
  float extraout_r0_00;
  int iVar8;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar9;
  undefined4 uVar10;
  Enemy *__this_03;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  Lobby *__this_04;
  UnityEngine_Collider *pUVar11;
  UnityEngine_GameObject *pUVar12;
  int iVar13;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  GameWorld *__this_05;
  int iVar14;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  void *extraout_r1_02;
  void *method_01;
  WayPoint *pWVar15;
  WayPoint *extraout_r1_03;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar16;
  AStarPathFinding *pAVar17;
  float fVar18;
  UnityEngine_Transform *pUVar19;
  UnityEngine_Rigidbody *pUVar20;
  code *unaff_r8;
  float fVar21;
  undefined4 unaff_r10;
  UnityEngine_RaycastHit *hitInfo;
  float fVar22;
  float fVar23;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined4 extraout_s0_06;
  float extraout_s0_07;
  undefined4 extraout_s0_08;
  float extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  float extraout_s0_12;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float x;
  undefined4 extraout_s3_03;
  float x_00;
  undefined4 extraout_s3_04;
  float x_01;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  float x_02;
  undefined4 extraout_s3_11;
  float x_03;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined8 extraout_d2_09;
  undefined8 extraout_d2_10;
  undefined8 extraout_d2_11;
  undefined8 extraout_d2_12;
  undefined8 extraout_d2_13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 direction_00;
  undefined8 uVar24;
  UnityEngine_RaycastHit *in_stack_000000f4;
  undefined1 auStackY_7ffffffe [2147482694];
  void *pvVar25;
  undefined4 in_stack_fffffc80;
  undefined4 in_stack_fffffc84;
  void *in_stack_fffffc88;
  undefined1 auStack_36c [8];
  UnityEngine_GameObject *pUStack_364;
  UnityEngine_Transform UStack_360;
  undefined4 uStack_350;
  float fStack_34c;
  float fStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  void *pvStack_334;
  undefined1 auStack_330 [12];
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined1 auStack_318 [24];
  void *pvStack_300;
  undefined8 uStack_2fc;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined1 auStack_2e8 [16];
  bool bStack_2d8;
  void *pvStack_2d4;
  UnityEngine_Transform UStack_2d0;
  undefined1 auStack_2b8 [20];
  undefined4 uStack_2a4;
  undefined1 auStack_2a0 [8];
  void *pvStack_298;
  undefined1 auStack_294 [12];
  undefined1 auStack_288 [12];
  UnityEngine_Transform UStack_27c;
  undefined4 *puStack_26c;
  undefined4 uStack_264;
  int iStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  int iStack_254;
  undefined4 **ppuStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  void *pvStack_204;
  undefined1 auStack_200 [12];
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  UnityEngine_Transform UStack_1e8;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  UnityEngine_Transform UStack_1c4;
  undefined8 uStack_1b4;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined4 uStack_1a4;
  UnityEngine_Transform UStack_1a0;
  undefined4 uStack_190;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  float fStack_174;
  void *pvStack_170;
  void *pvStack_16c;
  UnityEngine_GameObject *pUStack_168;
  undefined4 uStack_164;
  ulonglong uStack_160;
  undefined4 uStack_158;
  undefined1 auStack_154 [20];
  float fStack_140;
  ulonglong uStack_13c;
  undefined4 uStack_134;
  Enemy *pEStack_130;
  UnityEngine_Transform *pUStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  UnityEngine_Animation *pUStack_120;
  UnityEngine_Rigidbody *pUStack_11c;
  UnityEngine_Transform *pUStack_118;
  undefined4 uStack_114;
  Enemy *pEStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  Player *pPStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  UnityEngine_GameObject *pUStack_f8;
  UnityEngine_Transform *pUStack_f4;
  undefined1 auStack_f0 [24];
  void *pvStack_d8;
  void *pvStack_d4;
  UnityEngine_GameObject *pUStack_d0;
  UnityEngine_Transform *pUStack_cc;
  undefined1 auStack_c8 [24];
  void *pvStack_b0;
  void *pvStack_ac;
  UnityEngine_GameObject *pUStack_a8;
  UnityEngine_Transform *pUStack_a4;
  UnityEngine_Collider *pUStack_a0;
  undefined4 *puStack_9c;
  float fStack_98;
  undefined1 auStack_94 [4];
  Enemy *pEStack_90;
  undefined1 auStack_80 [16];
  Player *pPStack_70;
  undefined1 *puStack_6c;
  
  auStack_80._12_4_ = auStack_80 + 0x78;
  puStack_6c = (undefined1 *)&pUStack_120;
  pUVar20 = (UnityEngine_Rigidbody *)0x141d150;
  pUVar19 = (UnityEngine_Transform *)(uint)bRam0141d150;
  auStack_80._4_4_ = PTR____gxx_personality_sj0_0127c070;
  auStack_80._8_4_ = &UNK_01259ea4;
  pPStack_70 = (Player *)&UNK_0011f21d;
  __Unwind_SjLj_Register(auStack_94);
  if (pUVar19 == (UnityEngine_Transform *)0x0) {
    pUVar19 = (UnityEngine_Transform *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141d150 = 1;
  }
  pvStack_ac = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_a8 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_a4 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_b0 = (void *)0x0;
  if (__this->player == (Player *)0x0) goto LAB_0011f2d6;
  pEStack_90 = (Enemy *)0xffffffff;
  bVar4 = Player::InPlayingState(__this->player,(void *)0x0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x47c34f80);
  if (bVar4) {
    pPVar6 = __this->player;
    if (pPVar6 == __this->targetPlayer) goto LAB_0011f0ec;
    if (pPVar6 == (Player *)0x0) goto LAB_0011f2d6;
    pUVar19 = (UnityEngine_Transform *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    method_00 = Player::GetTransform(pPVar6,(void *)0x0);
    if (method_00 != (UnityEngine_Transform *)0x0) {
      pEStack_90 = (Enemy *)0xffffffff;
      unaff_r8 = (code *)0x0;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_c8 + 0xc),method_00);
      if (__this->target != (UnityEngine_Transform *)0x0) {
        unaff_r10 = 0xffffffff;
        pEStack_90 = (Enemy *)0xffffffff;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_c8,__this->target);
        pEStack_90 = (Enemy *)0xffffffff;
        pUStack_120 = (UnityEngine_Animation *)auStack_c8._0_4_;
        pUStack_11c = (UnityEngine_Rigidbody *)auStack_c8._4_4_;
        pUStack_118 = (UnityEngine_Transform *)auStack_c8._8_4_;
        uStack_114 = 0;
        b.y = (undefined4)extraout_d2;
        b.x = (float)extraout_s3;
        b.z = (float)((ulonglong)extraout_d2 >> 0x20);
        UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,(void *)auStack_c8._12_4_);
        unaff_d8 = CONCAT44(extraout_r0,extraout_r0);
        pUVar19 = (UnityEngine_Transform *)auStack_c8._8_4_;
        pUVar20 = (UnityEngine_Rigidbody *)auStack_c8._4_4_;
        goto LAB_0011f0ec;
      }
      goto LAB_0011f2d6;
    }
  }
  else {
LAB_0011f0ec:
    if (__this->gameWorld == (GameWorld *)0x0) {
LAB_0011f2d6:
      pEStack_90 = (Enemy *)0xffffffff;
      func_0x00e899f0();
LAB_0011f2e0:
      pEStack_90 = __this;
      func_0x00e899f0();
    }
    else {
      pEStack_90 = (Enemy *)0xffffffff;
      pEStack_110 = __this;
      pvVar7 = GameWorld::GetRemotePlayers(__this->gameWorld,(void *)0x0);
      __this = (Enemy *)0xffffffff;
      if (pvVar7 == (void *)0x0) goto LAB_0011f2e0;
      pEStack_90 = (Enemy *)0xffffffff;
      __this = (Enemy *)&pvStack_d8;
      System.Collections.Generic.List<Cookie>::GetEnumerator(__this,pvVar7);
      pvStack_b0 = pvStack_d8;
      pvStack_ac = pvStack_d4;
      pUStack_a8 = pUStack_d0;
      pUStack_a4 = pUStack_cc;
      puStack_108 = (undefined4 *)PTR_DAT_0127cacc;
      fStack_98 = (float)unaff_d8;
      puStack_10c = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pEStack_90 = (Enemy *)0x9;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_b0,(void *)*puStack_108);
        if (!bVar4) break;
        pEStack_90 = (Enemy *)0xa;
        pPVar6 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pvStack_b0,(void *)*puStack_10c);
        if (pPVar6 == (Player *)0x0) {
          pEStack_90 = (Enemy *)0x1;
          func_0x00e899f0();
          pPVar6 = extraout_r1;
        }
        pEStack_90 = (Enemy *)0x2;
        pPStack_104 = pPVar6;
        bVar4 = Player::InPlayingState(pPVar6,(void *)0x0);
        if ((bVar4) && (pPStack_104 != pEStack_110->targetPlayer)) {
          pEStack_90 = (Enemy *)0x3;
          pUVar19 = Player::GetTransform(pPStack_104,(void *)0x0);
          if (pUVar19 == (UnityEngine_Transform *)0x0) {
            pEStack_90 = (Enemy *)0x4;
            func_0x00e899f0();
            pUVar19 = extraout_r1_00;
          }
          pEStack_90 = (Enemy *)0x5;
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_f0 + 0xc),pUVar19);
          pUVar19 = pEStack_110->target;
          if (pUVar19 == (UnityEngine_Transform *)0x0) {
            pEStack_90 = (Enemy *)0x6;
            func_0x00e899f0(UVar2.x,UVar2.y,UVar2.z);
            pUVar19 = extraout_r1_01;
          }
          pEStack_90 = (Enemy *)0x7;
          UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_f0,pUVar19);
          __this = (Enemy *)0x8;
          pEStack_90 = (Enemy *)0x8;
          pUStack_120 = (UnityEngine_Animation *)auStack_f0._0_4_;
          pUStack_11c = (UnityEngine_Rigidbody *)auStack_f0._4_4_;
          pUStack_118 = (UnityEngine_Transform *)auStack_f0._8_4_;
          uStack_114 = 0;
          b_00.y = (undefined4)extraout_d2_00;
          b_00.x = (float)extraout_s3_00;
          b_00.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
          UnityEngine.Vector3::Distance((void *)0x0,UVar2,b_00,(void *)auStack_f0._12_4_);
          unaff_d8 = CONCAT44(extraout_r0_00,extraout_r0_00);
          if (extraout_r0_00 < fStack_98) {
            fStack_98 = extraout_r0_00;
          }
        }
      }
      unaff_r8 = (code *)0x0;
      pUVar19 = (UnityEngine_Transform *)0x1;
      pUVar20 = (UnityEngine_Rigidbody *)0xffffffff;
      pvStack_100 = pvStack_b0;
      pvStack_fc = pvStack_ac;
      pUStack_f8 = pUStack_a8;
      pUStack_f4 = pUStack_a4;
      pEStack_90 = (Enemy *)0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar8 != 0) {
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e97d9c(&pUStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
        pEStack_90 = (Enemy *)0xffffffff;
        (*(code *)*puStack_9c)(pUStack_a0);
        fVar23 = (float)__Unwind_SjLj_Unregister(auStack_94);
        return fVar23;
      }
    }
    pEStack_90 = (Enemy *)pUVar20;
    func_0x00e899f0();
    pEStack_90 = (Enemy *)0xffffffff;
    func_0x000eea40(unaff_r8);
    pEStack_90 = (Enemy *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  pEStack_90 = (Enemy *)pUVar19;
  func_0x00e899f0();
  (*unaff_r8)();
  iVar8 = extraout_r2 * 0x200;
  uStack_124 = 0x11f311;
  uStack_128 = 0xefc0f999;
  uVar5 = 0;
  uStack_13c = 0;
  uStack_134 = 0;
  pEStack_130 = __this;
  pUStack_12c = pUVar19;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar23 = 0.3 / *(float *)(iVar8 + 0x74);
  uVar24 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                          CONCAT44(extraout_s3_01,*(undefined4 *)(iVar8 + 0x8c)),2,0x20);
  if ((float)uVar24 <= fVar23) {
    return fVar23;
  }
  fVar23 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar8 + 0x8c) = extraout_r0_02;
  if (*(int *)(iVar8 + 0x60) != 0) {
    if (*(int *)(*(int *)(iVar8 + 0x60) + 0xc) == 0) {
      return fVar23;
    }
    if (*(void **)(iVar8 + 0xc) != (void *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_154 + 0xc),*(void **)(iVar8 + 0xc));
      fVar23 = UVar2.x;
      iVar9 = *(int *)(iVar8 + 0x60);
      pvVar7 = extraout_r1_02;
      if (iVar9 != 0) {
        pvVar7 = *(void **)(iVar9 + 0xc);
      }
      if (iVar9 != 0 && pvVar7 != (void *)0x0) {
        UVar2 = WayPoint::get_Position((WayPoint *)auStack_154,pvVar7);
        fStack_174 = fStack_140;
        pvStack_170 = (void *)auStack_154._0_4_;
        pvStack_16c = (void *)auStack_154._4_4_;
        pUStack_168 = (UnityEngine_GameObject *)auStack_154._8_4_;
        uStack_164 = 0;
        b_01.y = (undefined4)extraout_d2_01;
        b_01.x = (float)extraout_s3_02;
        b_01.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
        UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_160,UVar2,b_01,(void *)0x0);
        uStack_134 = uStack_158;
        uStack_13c = uStack_160 & 0xffffffff;
        UnityEngine.Vector3::get_sqrMagnitude(UVar2,&uStack_13c);
        return *(float *)(iVar8 + 0x1b0);
      }
    }
  }
  iVar9 = func_0x00e899f0(fVar23);
  iVar8 = (int)register0x00000054 + 0x207;
  uStack_178 = 0x11f3db;
  uVar16 = 0x141d154;
  fVar23 = extraout_s0;
  fVar18 = extraout_s1;
  fVar21 = extraout_s2;
  UStack_1a0.m_UnityRuntimeReferenceData.cachedPtr = unaff_r8;
  uStack_190 = unaff_r10;
  puStack_17c = &uStack_128;
  if (cRam0141d154 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    cRam0141d154 = '\x01';
    fVar23 = extraout_s0_00;
    fVar18 = extraout_s1_00;
    fVar21 = extraout_s2_00;
  }
  if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
    uVar16 = 0;
    UVar2 = UnityEngine.Transform::get_position(&UStack_1a0,*(void **)(iVar9 + 0xc));
    iStack_1a8 = 0;
    uStack_1ac = 0;
    uStack_1a4 = 0;
    UnityEngine.Vector3::_ctor
              (UVar2,x,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),&uStack_1ac)
    ;
    uVar5 = uStack_1a4;
    iVar8 = iStack_1a8;
    b_02.y = (undefined4)extraout_d2_03;
    b_02.x = (float)extraout_s3_03;
    b_02.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
    UVar2.y = (float)extraout_s1_01;
    UVar2.x = (float)extraout_s0_01;
    UVar2.z = extraout_s2_01;
    UVar2 = UnityEngine.Vector3::op_Addition
                      (&UStack_1c4.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_02,(void *)0x0);
    fVar23 = UVar2.x;
    fVar18 = UVar2.y;
    fVar21 = UVar2.z;
    if (*(void **)(iVar9 + 0x1c) != (void *)0x0) {
      UVar2 = UnityEngine.Transform::get_position(&UStack_1c4,*(void **)(iVar9 + 0x1c));
      iStack_1cc = 0;
      uStack_1d0 = 0;
      uStack_1c8 = 0;
      UnityEngine.Vector3::_ctor
                (UVar2,x_00,(float)extraout_d2_04,(float)((ulonglong)extraout_d2_04 >> 0x20),
                 &uStack_1d0);
      uVar5 = uStack_1c8;
      iVar8 = iStack_1cc;
      b_03.y = (undefined4)extraout_d2_05;
      b_03.x = (float)extraout_s3_04;
      b_03.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
      a.y = (float)extraout_s1_02;
      a.x = (float)extraout_s0_02;
      a.z = extraout_s2_02;
      UVar2 = UnityEngine.Vector3::op_Addition
                        (&UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr,a,b_03,(void *)0x0);
      fVar23 = UVar2.x;
      fVar18 = UVar2.y;
      fVar21 = UVar2.z;
      if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
        UVar2 = UnityEngine.Transform::get_position(&UStack_1e8,*(void **)(iVar9 + 0xc));
        uStack_1f0 = 0;
        uStack_1f4 = 0;
        uStack_1ec = 0;
        UnityEngine.Vector3::_ctor
                  (UVar2,x_01,(float)extraout_d2_06,(float)((ulonglong)extraout_d2_06 >> 0x20),
                   &uStack_1f4);
        b_04.y = (undefined4)extraout_d2_07;
        b_04.x = (float)extraout_s3_05;
        b_04.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
        a_02.y = (float)extraout_s1_03;
        a_02.x = (float)extraout_s0_03;
        a_02.z = extraout_s2_03;
        UVar2 = UnityEngine.Vector3::op_Addition(auStack_200,a_02,b_04,(void *)0x0);
        b_05.y = (undefined4)b_04._4_8_;
        b_05.x = (float)extraout_s3_06;
        b_05.z = (float)((ulonglong)b_04._4_8_ >> 0x20);
        UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_20c,UVar2,b_05,(void *)0x0);
        uStack_220 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_218 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_224 = 0;
        uStack_210 = 0;
        uStack_214 = 0;
        UVar1.m_Direction.z = (float)uStack_208;
        UVar1.m_Direction.y = (float)uStack_20c;
        UVar1.m_Origin.y = (float)UStack_1c4.m_UnityRuntimeReferenceData.cachedPtr;
        UVar1.m_Origin.x = (float)&uStack_224;
        UVar1.m_Origin.z = (float)(undefined4)uStack_1b4;
        UVar1.m_Direction.x = (float)uStack_1b4._4_4_;
        direction.y = (undefined4)b_05._4_8_;
        direction.x = (float)extraout_s3_07;
        direction.z = (float)((ulonglong)b_05._4_8_ >> 0x20);
        UnityEngine.Ray::_ctor(UVar1,UVar2,direction,pvStack_204);
        puVar3 = PTR_DAT_0127cc1c;
        *(undefined4 *)(iVar9 + 0x114) = uStack_224;
        *(undefined4 *)(iVar9 + 0x118) = uStack_220;
        *(undefined4 *)(iVar9 + 0x11c) = uStack_21c;
        *(undefined4 *)(iVar9 + 0x120) = uStack_218;
        *(ulonglong *)(iVar9 + 0x124) = CONCAT44(uStack_210,uStack_214);
        iVar8 = *(int *)puVar3;
        UVar1 = *(UnityEngine_Ray *)(iVar9 + 0x114);
        fVar23 = extraout_s0_04;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          fVar23 = (float)func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        iVar8 = *(int *)(iVar8 + 0x50);
        UnityEngine.Physics::Raycast
                  ((void *)0x0,UVar1,in_stack_000000f4,fVar23,0x42c80000,
                   (void *)(1 << (*(uint *)(iVar8 + 0x30) & 0x1f) |
                            1 << (*(uint *)(iVar8 + 4) & 0x1f) | 1 << (*(uint *)(iVar8 + 8) & 0x1f)
                            | 1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                            1 << (*(uint *)(iVar8 + 0x14) & 0x1f) |
                           1 << (*(uint *)(iVar8 + 0x24) & 0x1f)));
        return extraout_s0_05;
      }
    }
  }
  __this_03 = (Enemy *)func_0x00e899f0(fVar23,fVar18,fVar21);
  uStack_24c = 0x11f61b;
  uStack_264 = unaff_r10;
  iStack_260 = iVar9;
  uStack_25c = uVar16;
  uStack_258 = uVar5;
  iStack_254 = iVar8;
  ppuStack_250 = &puStack_17c;
  if (cRam0141d158 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d158 = '\x01';
  }
  func_0x00e97d5c(&UStack_27c.m_UnityRuntimeReferenceData.cachedPtr,0x1a,__this_03);
  (*(code *)*puStack_26c)(UStack_27c.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this_03->target != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_27c,__this_03->target);
    bVar4 = ArriveAtTargetWaypoint(__this_03,method_01);
    if (!bVar4) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      fVar23 = 3.0 / __this_03->runSpeed;
      uVar24 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                              CONCAT44(extraout_s3_08,__this_03->lastPathFindingTime),2,0x20);
      if ((float)uVar24 <= fVar23) {
        return fVar23;
      }
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_03->lastPathFindingTime = extraout_r0_04;
    if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)auStack_288,__this_03->enemyTransform);
      pvVar7 = (void *)(__this_03->lastTarget).x;
      UVar2 = UnityEngine.Vector3::get_zero(auStack_294,(void *)0x0);
      rhs.y = (undefined4)extraout_d2_08;
      rhs.x = (float)extraout_s3_09;
      rhs.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
      bVar4 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar2,rhs,pvVar7);
      if (bVar4) {
        if (__this_03->target != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_2a0,__this_03->target);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c(UVar2.x,UVar2.y,UVar2.z);
          }
          __this_04 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_04 != (Lobby *)0x0) {
            Lobby::GetChannelID(__this_04,(void *)0x0);
            target.y = (float)extraout_s1_04;
            target.x = (float)extraout_s0_06;
            target.z = extraout_s2_04;
            ChangeTarget(__this_03,target,auStack_2a0._0_4_,(bool)auStack_2a0[4],pvStack_298);
            goto LAB_0011f76c;
          }
        }
      }
      else {
LAB_0011f76c:
        func_0x00e97d5c(&UStack_27c.m_UnityRuntimeReferenceData.cachedPtr,0x1d,__this_03);
        hitInfo = &__this_03->rayhit;
        iVar8 = (*(code *)*puStack_26c)(UStack_27c.m_UnityRuntimeReferenceData.cachedPtr,hitInfo);
        if (iVar8 != 1) {
          return extraout_s0_07;
        }
        if (__this_03->target != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_2b8 + 0xc),__this_03->target);
          if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar2 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_2b8,__this_03->enemyTransform);
            uVar5 = 0;
            b_06.y = (undefined4)extraout_d2_09;
            b_06.x = (float)extraout_s3_10;
            b_06.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
            UVar2 = UnityEngine.Vector3::op_Subtraction
                              (&UStack_2d0.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_06,
                               (void *)0x0);
            if (__this_03->targetPlayer != (Player *)0x0) {
              func_0x00e97d5c(UVar2.x,UVar2.y,UVar2.z,
                              &UStack_27c.m_UnityRuntimeReferenceData.cachedPtr,4);
              iVar9 = (*(code *)*puStack_26c)(UStack_27c.m_UnityRuntimeReferenceData.cachedPtr);
              uVar16 = uStack_2a4;
              pvVar7 = (void *)auStack_2b8._0_4_;
              pvVar25 = (void *)auStack_2b8._4_4_;
              iVar8 = auStack_2b8._8_4_;
              if (iVar9 == 1) {
                __this_00.m_Normal.z = (float)auStack_2b8._0_4_;
                __this_00.m_Normal.y = (float)uStack_2a4;
                __this_00.m_FaceID = auStack_2b8._4_4_;
                __this_00.m_Distance = (float)auStack_2b8._8_4_;
                __this_00.m_UV.x = (float)uVar5;
                __this_00.m_UV.y = (float)in_stack_fffffc80;
                __this_00.m_Collider = (UnityEngine_Collider *)in_stack_fffffc84;
                __this_00.m_Point.y = 0.0;
                __this_00.m_Point.x = (float)hitInfo;
                __this_00.m_Normal.x = (float)extraout_r3;
                __this_00.m_Point.z = (float)extraout_r2_00;
                pUVar11 = UnityEngine.RaycastHit::get_collider(__this_00,in_stack_fffffc88);
                if ((pUVar11 != (UnityEngine_Collider *)0x0) &&
                   (pUVar12 = UnityEngine.Component::get_gameObject
                                        ((UnityEngine_Component *)pUVar11,(void *)0x0),
                   pUVar12 != (UnityEngine_GameObject *)0x0)) {
                  iVar9 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
                  puVar3 = PTR_DAT_0127cc1c;
                  iVar13 = *(int *)PTR_DAT_0127cc1c;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar3;
                  }
                  uVar16 = uStack_2a4;
                  pvVar7 = (void *)auStack_2b8._0_4_;
                  pvVar25 = (void *)auStack_2b8._4_4_;
                  iVar8 = auStack_2b8._8_4_;
                  if (iVar9 != *(int *)(*(int *)(iVar13 + 0x50) + 0x14)) goto LAB_0011f836;
LAB_0011f8a0:
                  if (__this_03->targetPlayer != (Player *)0x0) {
                    Player::GetUserID(__this_03->targetPlayer,(void *)0x0);
                    target_00.y = (float)extraout_s1_05;
                    target_00.x = (float)extraout_s0_08;
                    target_00.z = extraout_s2_05;
                    ChangeTarget(__this_03,target_00,(int)UStack_27c.klass,(bool)auStack_288[4],
                                 (void *)UStack_27c.m_UnityRuntimeReferenceData.instanceID);
                    pAVar17 = __this_03->aStarPathFinding;
                    if (pAVar17 != (AStarPathFinding *)0x0) {
                      pAVar17->lastWayPoint = (WayPoint *)0x0;
                      pAVar17->targetWayPoint = (WayPoint *)0x0;
                      fVar23 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      pAVar17->lastFindPathTime = extraout_r0_05;
                      __this_03->seePlayer = true;
                      return fVar23;
                    }
                  }
                }
              }
              else {
LAB_0011f836:
                if (__this_03->targetPlayer != (Player *)0x0) {
                  func_0x00e97d5c(&UStack_27c.m_UnityRuntimeReferenceData.cachedPtr,4);
                  iVar9 = (*(code *)*puStack_26c)(UStack_27c.m_UnityRuntimeReferenceData.cachedPtr);
                  if (iVar9 == 0) {
                    __this_01.m_Normal.z = (float)pvVar7;
                    __this_01.m_Normal.y = (float)uVar16;
                    __this_01.m_FaceID = (int)pvVar25;
                    __this_01.m_Distance = (float)iVar8;
                    __this_01.m_UV.x = (float)uVar5;
                    __this_01.m_UV.y = (float)in_stack_fffffc80;
                    __this_01.m_Collider = (UnityEngine_Collider *)in_stack_fffffc84;
                    __this_01.m_Point.y = 0.0;
                    __this_01.m_Point.x = (float)hitInfo;
                    __this_01.m_Normal.x = (float)extraout_r3_00;
                    __this_01.m_Point.z = (float)extraout_r2_01;
                    pUVar11 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffc88);
                    if ((pUVar11 == (UnityEngine_Collider *)0x0) ||
                       (pUVar12 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar11,(void *)0x0),
                       pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_0011fbb2;
                    iVar8 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
                    puVar3 = PTR_DAT_0127cc1c;
                    iVar9 = *(int *)PTR_DAT_0127cc1c;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *(int *)puVar3;
                    }
                    if (iVar8 == *(int *)(*(int *)(iVar9 + 0x50) + 0x24)) goto LAB_0011f8a0;
                  }
                  __this_03->seePlayer = false;
                  if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
                    pAVar17 = __this_03->aStarPathFinding;
                    UVar2 = UnityEngine.Transform::get_position
                                      (&UStack_2d0,__this_03->enemyTransform);
                    if (pAVar17 != (AStarPathFinding *)0x0) {
                      bVar4 = AStarPathFinding::GetNextWayPoint
                                        (pAVar17,UVar2,UStack_2d0.klass,UStack_2d0.monitor,
                                         (void *)UStack_2d0.m_UnityRuntimeReferenceData.instanceID);
                      if (bVar4) {
                        if (__this_03->aStarPathFinding == (AStarPathFinding *)0x0)
                        goto LAB_0011fbb2;
                        pWVar15 = __this_03->aStarPathFinding->targetWayPoint;
                        if (pWVar15 != (WayPoint *)0x0) {
                          UVar2 = WayPoint::get_Position((WayPoint *)(auStack_2e8 + 0xc),pWVar15);
                          ChangeTarget(__this_03,UVar2,auStack_2e8._12_4_,bStack_2d8,pvStack_2d4);
                        }
                      }
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      uVar24 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),
                                              CONCAT44(extraout_s1_06,__this_03->lastReCheckPathTime
                                                      ),2,0x20);
                      if ((float)uVar24 <= 5.0) {
                        return (float)uVar24;
                      }
                      bVar4 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this_03->enemyTransform
                                         ,(UnityEngine_Object *)0x0,(void *)0x0);
                      if (!bVar4) {
                        return extraout_s0_09;
                      }
                      if (__this_03->aStarPathFinding != (AStarPathFinding *)0x0) {
                        if (__this_03->aStarPathFinding->targetWayPoint == (WayPoint *)0x0) {
                          return extraout_s0_09;
                        }
                        if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
                          UVar2 = UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)auStack_2e8,
                                             __this_03->enemyTransform);
                          uStack_2f0 = 0;
                          uStack_2f4 = 0;
                          uStack_2ec = 0;
                          UnityEngine.Vector3::_ctor
                                    (UVar2,x_02,(float)extraout_d2_10,
                                     (float)((ulonglong)extraout_d2_10 >> 0x20),&uStack_2f4);
                          b_07.y = (undefined4)extraout_d2_11;
                          b_07.x = (float)extraout_s3_11;
                          b_07.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
                          a_00.y = (float)extraout_s1_07;
                          a_00.x = (float)extraout_s0_10;
                          a_00.z = extraout_s2_06;
                          UnityEngine.Vector3::op_Addition(&pvStack_300,a_00,b_07,(void *)0x0);
                          pAVar17 = __this_03->aStarPathFinding;
                          pWVar15 = extraout_r1_03;
                          if (pAVar17 != (AStarPathFinding *)0x0) {
                            pWVar15 = pAVar17->targetWayPoint;
                          }
                          if (pAVar17 != (AStarPathFinding *)0x0 && pWVar15 != (WayPoint *)0x0) {
                            WayPoint::get_Position((WayPoint *)(auStack_318 + 0xc),pWVar15);
                            if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
                              UVar2 = UnityEngine.Transform::get_position
                                                ((UnityEngine_Transform *)auStack_318,
                                                 __this_03->enemyTransform);
                              uStack_320 = 0;
                              uStack_324 = 0;
                              uStack_31c = 0;
                              UnityEngine.Vector3::_ctor
                                        (UVar2,x_03,(float)extraout_d2_12,
                                         (float)((ulonglong)extraout_d2_12 >> 0x20),&uStack_324);
                              b_08.y = (undefined4)extraout_d2_13;
                              b_08.x = (float)extraout_s3_12;
                              b_08.z = (float)((ulonglong)extraout_d2_13 >> 0x20);
                              a_01.y = (float)extraout_s1_08;
                              a_01.x = (float)extraout_s0_11;
                              a_01.z = extraout_s2_07;
                              UVar2 = UnityEngine.Vector3::op_Addition
                                                (auStack_330,a_01,b_08,(void *)0x0);
                              b_09.y = (undefined4)b_08._4_8_;
                              b_09.x = (float)extraout_s3_13;
                              b_09.z = (float)((ulonglong)b_08._4_8_ >> 0x20);
                              UVar2 = UnityEngine.Vector3::op_Subtraction
                                                (&uStack_33c,UVar2,b_09,(void *)0x0);
                              uStack_350 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                              fStack_34c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
                              ;
                              fStack_348 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
                              ;
                              UStack_360.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                              uStack_340 = 0;
                              uStack_344 = 0;
                              __this_02.m_Direction.z = (float)uStack_338;
                              __this_02.m_Direction.y = (float)uStack_33c;
                              __this_02.m_Origin.y = (float)pvStack_300;
                              __this_02.m_Origin.x =
                                   (float)&UStack_360.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_02.m_Origin.z = (float)(undefined4)uStack_2fc;
                              __this_02.m_Direction.x = (float)uStack_2fc._4_4_;
                              direction_00.y = (undefined4)b_09._4_8_;
                              direction_00.x = (float)extraout_s3_14;
                              direction_00.z = (float)((ulonglong)b_09._4_8_ >> 0x20);
                              UnityEngine.Ray::_ctor(__this_02,UVar2,direction_00,pvStack_334);
                              puVar3 = PTR_DAT_0127cc1c;
                              (__this_03->ray).m_Origin.x =
                                   (float)UStack_360.m_UnityRuntimeReferenceData.cachedPtr;
                              (__this_03->ray).m_Origin.y = (float)uStack_350;
                              (__this_03->ray).m_Origin.z = fStack_34c;
                              (__this_03->ray).m_Direction.x = fStack_348;
                              (__this_03->ray).m_Direction.y = (float)uStack_344;
                              (__this_03->ray).m_Direction.z = (float)uStack_340;
                              iVar8 = *(int *)puVar3;
                              UVar2 = (__this_03->ray).m_Origin;
                              fVar22 = (__this_03->ray).m_Direction.x;
                              fVar18 = (__this_03->ray).m_Direction.y;
                              fVar21 = (__this_03->ray).m_Direction.z;
                              fVar23 = extraout_s0_12;
                              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar8 + 0x60) == 0)) {
                                fVar23 = (float)func_0x00e97f1c();
                                iVar8 = *(int *)puVar3;
                              }
                              iVar8 = *(int *)(iVar8 + 0x50);
                              ray.m_Direction.y = fVar18;
                              ray.m_Direction.x = fVar22;
                              ray.m_Direction.z = fVar21;
                              ray.m_Origin = UVar2;
                              bVar4 = UnityEngine.Physics::Raycast
                                                ((void *)0x0,ray,hitInfo,fVar23,0x42c80000,
                                                 (void *)(1 << (*(uint *)(iVar8 + 0x30) & 0x1f) |
                                                         1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                                                         1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                                                         1 << (*(uint *)(iVar8 + 0x10) & 0x1f)));
                              if (!bVar4) goto LAB_0011fb9e;
                              pAVar17 = __this_03->aStarPathFinding;
                              if (pAVar17 != (AStarPathFinding *)0x0) {
                                pAVar17->lastWayPoint = (WayPoint *)0x0;
                                pAVar17->targetWayPoint = (WayPoint *)0x0;
                                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                pAVar17->lastFindPathTime = extraout_r0_07;
                                if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
                                  pAVar17 = __this_03->aStarPathFinding;
                                  UVar2 = UnityEngine.Transform::get_position
                                                    (&UStack_360,__this_03->enemyTransform);
                                  if (pAVar17 != (AStarPathFinding *)0x0) {
                                    bVar4 = AStarPathFinding::GetNextWayPoint
                                                      (pAVar17,UVar2,UStack_360.klass,
                                                       UStack_360.monitor,
                                                       (void *)UStack_360.
                                                               m_UnityRuntimeReferenceData.
                                                               instanceID);
                                    if (!bVar4) {
LAB_0011fb9e:
                                      fVar23 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                      __this_03->lastReCheckPathTime = extraout_r0_08;
                                      return fVar23;
                                    }
                                    if (__this_03->aStarPathFinding != (AStarPathFinding *)0x0) {
                                      pWVar15 = __this_03->aStarPathFinding->targetWayPoint;
                                      if (pWVar15 != (WayPoint *)0x0) {
                                        UVar2 = WayPoint::get_Position
                                                          ((WayPoint *)auStack_36c,pWVar15);
                                        ChangeTarget(__this_03,UVar2,auStack_36c._0_4_,
                                                     (bool)auStack_36c[4],pUStack_364);
                                      }
                                      goto LAB_0011fb9e;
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
LAB_0011fbb2:
  uVar24 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar24 >> 0x20);
  iVar8 = (int)uVar24;
  if (iVar9 == 0) {
    if (*(char *)(iVar8 + 0x1ea) == '\0') {
      iVar9 = 0x32;
      iVar13 = 0x50;
    }
    else {
      iVar9 = 100;
LAB_0011fbfe:
      iVar13 = 0x96;
    }
  }
  else {
    if (iVar9 != 1) {
      iVar9 = 0;
      goto LAB_0011fc08;
    }
    if (*(char *)(iVar8 + 0x1ea) == '\0') {
      iVar9 = 0x32;
      goto LAB_0011fbfe;
    }
    iVar9 = 0x96;
    iVar13 = 200;
  }
  iVar9 = UnityEngine.Random::Range((void *)0x0,iVar9,iVar13,(void *)0x0);
LAB_0011fc08:
  __this_05 = *(GameWorld **)(iVar8 + 0x4c);
  if (__this_05 != (GameWorld *)0x0) {
    unaff_d8 = 0x3f8000003f800000;
    iVar13 = -1;
    do {
      iVar14 = GameWorld::get_DifficultyLevel(__this_05,(void *)0x0);
      iVar13 = iVar13 + 1;
      if (iVar14 <= iVar13) goto LAB_0011fc32;
      unaff_d8 = FloatVectorMult(unaff_d8,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3f89999a),2,
                                 0x20);
      __this_05 = *(GameWorld **)(iVar8 + 0x4c);
    } while (__this_05 != (GameWorld *)0x0);
  }
  func_0x00e899f0();
LAB_0011fc32:
  uVar24 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  uVar24 = FloatVectorMult(uVar24,unaff_d8,2,0x20);
  uVar24 = FPToFixed(uVar24,0,0,3,0x20);
  return (float)uVar24;
}
