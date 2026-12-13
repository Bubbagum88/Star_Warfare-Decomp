// Sword - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sword__MakeOneHit (Sword_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xd5d7c

/* WARNING: Removing unreachable block (ram,0x000da4de) */
/* WARNING: Removing unreachable block (ram,0x000da82a) */
/* WARNING: Removing unreachable block (ram,0x000da832) */
/* WARNING: Removing unreachable block (ram,0x000dad3c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::MakeOneHit(Sword *__this,int index,void *method)

{
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 position_01;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  byte bVar8;
  undefined4 uVar9;
  undefined4 extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar10;
  GameWorld *pGVar11;
  System_Collections_Hashtable *pSVar12;
  int iVar13;
  Enemy *__this_00;
  void *pvVar14;
  EnemyState *pEVar15;
  Player *pPVar16;
  UnityEngine_Transform *pUVar17;
  UnityEngine_Transform *pUVar18;
  float extraout_r0_01;
  DamageProperty *__this_01;
  GameMode *pGVar19;
  UnityEngine_GUILayoutEntry *__this_02;
  float extraout_r0_02;
  PlayerHitItemRequest *__this_03;
  NetworkManager *pNVar20;
  RemotePlayer *__this_04;
  Player *pPVar21;
  float extraout_r0_03;
  PlayerHitPlayerRequest *__this_05;
  uint uVar22;
  UnityEngine_Transform *extraout_r1;
  int *piVar23;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  DamageProperty *pDVar24;
  DamageProperty *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  Player *extraout_r1_05;
  UnityEngine_Transform *extraout_r1_06;
  int extraout_r1_07;
  UnityEngine_Transform *extraout_r1_08;
  UnityEngine_Transform *extraout_r1_09;
  GameWorld *extraout_r2;
  AudioManager *__this_06;
  System_String *name;
  undefined *unaff_r6;
  undefined4 unaff_r10;
  float fVar25;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar26;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float fVar27;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined8 unaff_d9;
  undefined8 uVar28;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined1 auStackY_2d0 [128];
  undefined *puStack_224;
  UnityEngine_Transform UStack_210;
  UnityEngine_Transform UStack_200;
  void *pvStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [24];
  undefined1 auStack_1c8 [24];
  void *pvStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [24];
  undefined1 auStack_178 [24];
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  float fStack_148;
  undefined1 auStack_144 [12];
  undefined1 auStack_138 [24];
  undefined1 auStack_120 [20];
  float fStack_10c;
  undefined1 auStack_108 [12];
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  Sword *pSStack_b0;
  void *pvStack_ac;
  int iStack_a8;
  byte bStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  AudioManager *pAStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar6 = cRam0141cbd8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_2d0 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258e50;
  puStack_70 = &UNK_000dabf7;
  pSStack_b0 = __this;
  pvStack_ac = (void *)index;
  __Unwind_SjLj_Register(auStack_94);
  puStack_224 = unaff_r6;
  if (cVar6 == '\0') {
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd);
    puStack_224 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x63c);
    *(undefined4 *)PTR_DAT_0127d5d4 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x63d);
    cRam0141cbd8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d8 = uVar9;
  }
  iStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_fc = 0;
  uStack_f4 = 0;
  pAStack_90 = (AudioManager *)0xffffffff;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar28 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s3,pSStack_b0->lastMakeOneHitTime),2,0x20);
  if ((float)uVar28 <= 0.3) {
LAB_000daec4:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  pAStack_90 = (AudioManager *)0xffffffff;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  puVar5 = PTR_DAT_0127cb14;
  pSStack_b0->lastMakeOneHitTime = extraout_r0_00;
  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
    pAStack_90 = (AudioManager *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_06 = (AudioManager *)0xffffffff;
  pAStack_90 = (AudioManager *)0xffffffff;
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  name = (System_String *)puVar5;
  if (pGVar10 != (GameApp *)0x0) {
    pAStack_90 = (AudioManager *)0xffffffff;
    pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    if (pGVar11 != (GameWorld *)0x0) {
      __this_06 = (AudioManager *)0xffffffff;
      pAStack_90 = (AudioManager *)0xffffffff;
      pSVar12 = GameWorld::GetEnemies(pGVar11,(void *)0x0);
      if (pSVar12 == (System_Collections_Hashtable *)0x0) goto LAB_000daef2;
      pAStack_90 = (AudioManager *)0xffffffff;
      func_0x00e97d5c(&uStack_b8,0x1d);
      pAStack_90 = (AudioManager *)0xffffffff;
      iVar13 = (*(code *)*puStack_b4)(uStack_b8);
      if (iVar13 != 0) {
        pAStack_90 = (AudioManager *)0xffffffff;
        func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127d28c);
        pAStack_90 = (AudioManager *)0xffffffff;
        iStack_a8 = (*(code *)*puStack_b4)(uStack_b8);
        puVar4 = PTR_DAT_0127cac4;
        puVar3 = PTR_DAT_0127ca9c;
        puVar2 = PTR_DAT_0127c754;
        bStack_a4 = 0;
LAB_000da0e8:
        if (iStack_a8 == 0) {
          pAStack_90 = (AudioManager *)0x23;
          func_0x00e899f0();
        }
LAB_000da0fc:
        while( true ) {
          pAStack_90 = (AudioManager *)0x24;
          func_0x00e97d9c(&uStack_d0,1,*(undefined4 *)puVar2,iStack_a8);
          pAStack_90 = (AudioManager *)0x25;
          iVar13 = (*(code *)*puStack_cc)(uStack_d0);
          puStack_224 = PTR_DAT_0127c314;
          if (iVar13 == 0) break;
          pAStack_90 = (AudioManager *)0x1;
          func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)puVar2,iStack_a8);
          pAStack_90 = (AudioManager *)0x2;
          __this_00 = (Enemy *)(*(code *)*puStack_d8)(uStack_dc);
          if (__this_00 == (Enemy *)0x0) {
LAB_000da304:
            pAStack_90 = (AudioManager *)0x6;
            func_0x00e899f0();
          }
          else {
            pvVar14 = __this_00->klass;
            uVar22 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
            if ((*(byte *)((int)pvVar14 + 0xa8) < uVar22) ||
               (*(int *)(*(int *)((int)pvVar14 + 0x58) + uVar22 * 4 + -4) != *(int *)puVar4)) {
              pAStack_90 = (AudioManager *)0x3;
              func_0x00e89e94(&iStack_d4,*(undefined4 *)((int)pvVar14 + 0x18));
              pAStack_90 = (AudioManager *)0x4;
              func_0x00e89b0c(iStack_d4);
              pAStack_90 = (AudioManager *)0x5;
              func_0x00e89944();
              if ((undefined *)(iStack_d4 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390
                 ) {
                piVar23 = (int *)(iStack_d4 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar23);
                  iVar13 = *piVar23;
                  bVar7 = (bool)hasExclusiveAccess(piVar23);
                } while (!bVar7);
                *piVar23 = iVar13 + -1;
                DataMemoryBarrier(0x1b);
                __this_00 = (Enemy *)0x0;
                if (iVar13 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_d4 + -0xc),&uStack_b8);
                }
              }
              goto LAB_000da304;
            }
            if (__this_00 == (Enemy *)0x0) goto LAB_000da304;
          }
          pAStack_90 = (AudioManager *)0x7;
          pEVar15 = Enemy::GetState(__this_00,(void *)0x0);
          iVar13 = *(int *)puVar4;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            pAStack_90 = (AudioManager *)0x8;
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          if (pEVar15 != (EnemyState *)**(undefined4 **)(iVar13 + 0x50)) {
            pAStack_90 = (AudioManager *)0x9;
            pEVar15 = Enemy::GetState(__this_00,(void *)0x0);
            iVar13 = *(int *)puVar4;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              pAStack_90 = (AudioManager *)0xa;
              func_0x00e97f1c();
              iVar13 = *(int *)puVar4;
            }
            if (pEVar15 != *(EnemyState **)(*(int *)(iVar13 + 0x50) + 0x14)) goto code_r0x000da1f2;
          }
        }
        unaff_r10 = 0;
        name = (System_String *)0xffffffff;
        pAStack_90 = (AudioManager *)0xffffffff;
        iVar13 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar13 != 0) {
          pAStack_90 = (AudioManager *)0xffffffff;
          func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)puStack_224);
          pAStack_90 = (AudioManager *)0xffffffff;
          (*(code *)*puStack_b4)(uStack_b8);
        }
        uStack_a0 = 0;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_90 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_06 = (AudioManager *)0xffffffff;
        pAStack_90 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_90 = (AudioManager *)0xffffffff;
        pGVar19 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar19 == (GameMode *)0x0) goto LAB_000daee8;
        pAStack_90 = (AudioManager *)0xffffffff;
        iVar13 = GameMode::get_ModePlay(pGVar19,(void *)0x0);
        uVar9 = uStack_a0;
        if (iVar13 != 9) goto LAB_000da836;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_90 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_06 = (AudioManager *)0xffffffff;
        pAStack_90 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_90 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
        if (pGVar11 == (GameWorld *)0x0) goto LAB_000daee8;
        __this_06 = (AudioManager *)0xffffffff;
        pAStack_90 = (AudioManager *)0xffffffff;
        pvVar14 = GameWorld::GetCMIGifts(pGVar11,(void *)0x0);
        if (pvVar14 == (void *)0x0) goto LAB_000daef2;
        pAStack_90 = (AudioManager *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_160,pvVar14);
        puVar4 = PTR_DAT_0127d374;
        puVar3 = PTR_DAT_0127d17c;
        puVar2 = PTR_DAT_0127d130;
        iStack_ec = iStack_160;
        uStack_e8 = uStack_15c;
        uStack_e4 = uStack_158;
        uStack_e0 = uStack_154;
        while( true ) {
          pAStack_90 = (AudioManager *)0x3c;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&iStack_ec,*(void **)puVar2);
          if (!bVar7) break;
          pAStack_90 = (AudioManager *)0x3d;
          __this_02 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&iStack_ec,*(void **)puVar3);
          if (__this_02 != (UnityEngine_GUILayoutEntry *)0x0) {
            pPVar16 = pSStack_b0->player;
            if (pPVar16 == (Player *)0x0) {
              pAStack_90 = (AudioManager *)0x26;
              pPVar16 = (Player *)func_0x00e899f0();
            }
            pAStack_90 = (AudioManager *)0x27;
            pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
            pAStack_90 = (AudioManager *)0x28;
            UVar1 = CMIGift::GetPosition((CMIGift *)(auStack_178 + 0xc),__this_02);
            fVar25 = UVar1.x;
            fVar26 = UVar1.y;
            fVar27 = UVar1.z;
            if (pUVar18 == (UnityEngine_Transform *)0x0) {
              pAStack_90 = (AudioManager *)0x29;
              func_0x00e899f0();
              fVar25 = extraout_s0_00;
              fVar26 = extraout_s1_02;
              fVar27 = extraout_s2_00;
            }
            pAStack_90 = (AudioManager *)0x2a;
            position_00.y = fVar26;
            position_00.x = fVar25;
            position_00.z = fVar27;
            UVar1 = UnityEngine.Transform::InverseTransformPoint
                              ((UnityEngine_Transform *)auStack_178,position_00,pUVar18);
            uVar9 = auStack_178._8_4_;
            pPVar16 = pSStack_b0->player;
            if (pPVar16 == (Player *)0x0) {
              pAStack_90 = (AudioManager *)0x2b;
              pPVar16 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
            }
            pAStack_90 = (AudioManager *)0x2c;
            pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
            if (pUVar18 == (UnityEngine_Transform *)0x0) {
              pAStack_90 = (AudioManager *)0x2d;
              func_0x00e899f0();
              pUVar18 = extraout_r1_04;
            }
            pAStack_90 = (AudioManager *)0x2e;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_190 + 0xc),pUVar18);
            pAStack_90 = (AudioManager *)0x2f;
            UVar1 = CMIGift::GetPosition((CMIGift *)auStack_190,__this_02);
            puStack_224 = (undefined *)auStack_190._4_4_;
            pAStack_90 = (AudioManager *)0x30;
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_01;
            UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_01,(void *)auStack_190._12_4_);
            if ((extraout_r0_02 < 3.5) && (0.0 < (float)uVar9)) {
              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pSStack_b0->damage);
              pAStack_90 = (AudioManager *)0x31;
              iVar13 = CMIGift::GetId((CMIGift *)__this_02,(void *)0x0);
              pAStack_90 = (AudioManager *)0x32;
              func_0x00e97d5c(&uStack_c8,6,pSStack_b0);
              pAStack_90 = (AudioManager *)0x33;
              bVar8 = (*(code *)*puStack_c4)(uStack_c8);
              pAStack_90 = (AudioManager *)0x34;
              __this_03 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
              uVar28 = FPToFixed(unaff_d9,0,0,3,0x20);
              pAStack_90 = (AudioManager *)0x35;
              PlayerHitItemRequest::_ctor(__this_03,(short)uVar28,iVar13,false,bVar8,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pAStack_90 = (AudioManager *)0x36;
                func_0x00e97f1c();
              }
              pAStack_90 = (AudioManager *)0x37;
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar10 == (GameApp *)0x0) {
                pAStack_90 = (AudioManager *)0x38;
                pGVar10 = (GameApp *)func_0x00e899f0();
              }
              pAStack_90 = (AudioManager *)0x39;
              pNVar20 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
              if (pNVar20 == (NetworkManager *)0x0) {
                pAStack_90 = (AudioManager *)0x3a;
                pNVar20 = (NetworkManager *)func_0x00e899f0();
              }
              pAStack_90 = (AudioManager *)0x3b;
              NetworkManager::SendRequest(pNVar20,__this_03,(void *)0x0);
            }
          }
        }
        name = (System_String *)0xffffffff;
        iStack_1a0 = iStack_ec;
        uStack_19c = uStack_e8;
        uStack_198 = uStack_e4;
        uStack_194 = uStack_e0;
        pAStack_90 = (AudioManager *)0xffffffff;
        iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
        if (iVar13 == 0) goto LAB_000daf16;
        pAStack_90 = (AudioManager *)0xffffffff;
        func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
        pAStack_90 = (AudioManager *)0xffffffff;
        (*(code *)*puStack_b4)(uStack_b8);
        uVar9 = 0;
LAB_000da836:
        unaff_r10 = 0;
        name = (System_String *)0xffffffff;
        uStack_9c = uVar9;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_90 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_06 = (AudioManager *)0xffffffff;
        pAStack_90 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_90 = (AudioManager *)0xffffffff;
        pGVar19 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar19 == (GameMode *)0x0) goto LAB_000daee8;
        pAStack_90 = (AudioManager *)0xffffffff;
        bVar7 = GameMode::IsVSMode(pGVar19,(void *)0x0);
        bVar8 = bStack_a4;
        if (!bVar7) {
LAB_000dad42:
          puStack_224 = (undefined *)0xffffffff;
          if (bVar8 != 1) {
            pAStack_90 = (AudioManager *)0xffffffff;
            __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            UStack_210.m_UnityRuntimeReferenceData.cachedPtr = pvStack_ac;
            pAStack_90 = (AudioManager *)0xffffffff;
            pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                              &UStack_210.m_UnityRuntimeReferenceData.cachedPtr);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              pAStack_90 = (AudioManager *)0xffffffff;
              func_0x00e97f1c();
            }
            pAStack_90 = (AudioManager *)0xffffffff;
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d5d8,pvVar14,(void *)0x0)
            ;
            if (pSStack_b0->gun != (UnityEngine_GameObject *)0x0) {
              puStack_224 = (undefined *)0xffffffff;
              pAStack_90 = (AudioManager *)0xffffffff;
              pUVar18 = UnityEngine.GameObject::get_transform(pSStack_b0->gun,(void *)0x0);
              if (pUVar18 == (UnityEngine_Transform *)0x0) goto LAB_000daf10;
              pAStack_90 = (AudioManager *)0xffffffff;
              UVar1 = UnityEngine.Transform::get_position(&UStack_210,pUVar18);
              fVar25 = UVar1.x;
              fVar26 = UVar1.y;
              fVar27 = UVar1.z;
              if (__this_06 != (AudioManager *)0x0) {
                pUVar18 = &UStack_210;
                goto LAB_000dae92;
              }
            }
            goto LAB_000daee8;
          }
          pAStack_90 = (AudioManager *)0xffffffff;
          pvVar14 = (void *)UnityEngine.Random::Range((void *)0x0,1,4,(void *)0x0);
          pAStack_90 = (AudioManager *)0xffffffff;
          __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          pAStack_90 = (AudioManager *)0xffffffff;
          UStack_200.m_UnityRuntimeReferenceData.cachedPtr = pvVar14;
          pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                            &UStack_200.m_UnityRuntimeReferenceData.cachedPtr);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            pAStack_90 = (AudioManager *)0xffffffff;
            func_0x00e97f1c();
          }
          pAStack_90 = (AudioManager *)0xffffffff;
          name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d5d4,pvVar14,(void *)0x0);
          if (pSStack_b0->gun == (UnityEngine_GameObject *)0x0) goto LAB_000daee8;
          puStack_224 = (undefined *)0xffffffff;
          pAStack_90 = (AudioManager *)0xffffffff;
          pUVar18 = UnityEngine.GameObject::get_transform(pSStack_b0->gun,(void *)0x0);
          if (pUVar18 != (UnityEngine_Transform *)0x0) {
            pAStack_90 = (AudioManager *)0xffffffff;
            UVar1 = UnityEngine.Transform::get_position(&UStack_200,pUVar18);
            fVar25 = UVar1.x;
            fVar26 = UVar1.y;
            fVar27 = UVar1.z;
            if (__this_06 != (AudioManager *)0x0) {
              pUVar18 = &UStack_200;
LAB_000dae92:
              pAStack_90 = (AudioManager *)0xffffffff;
              UVar1.y = fVar26;
              UVar1.x = fVar25;
              UVar1.z = fVar27;
              AudioManager::PlaySoundAt(__this_06,name,UVar1,pUVar18->klass);
              pAStack_90 = (AudioManager *)0xffffffff;
              func_0x00e97d5c(&uStack_b8,0x1f,pSStack_b0);
              pAStack_90 = (AudioManager *)0xffffffff;
              (*(code *)*puStack_b4)(uStack_b8,pvStack_ac);
              goto LAB_000daec4;
            }
            goto LAB_000daee8;
          }
          goto LAB_000daf10;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_90 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_06 = (AudioManager *)0xffffffff;
        pAStack_90 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_90 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
        if (pGVar11 == (GameWorld *)0x0) goto LAB_000daee8;
        __this_06 = (AudioManager *)0xffffffff;
        pAStack_90 = (AudioManager *)0xffffffff;
        pvVar14 = GameWorld::GetRemotePlayers(pGVar11,(void *)0x0);
        if (pvVar14 != (void *)0x0) {
          puStack_224 = (undefined *)0x0;
          pAStack_90 = (AudioManager *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1b0,pvVar14);
          puVar4 = PTR_DAT_0127cc34;
          puVar3 = PTR_DAT_0127cae0;
          puVar2 = PTR_DAT_0127cacc;
          uStack_fc = CONCAT44(uStack_1ac,pvStack_1b0);
          uStack_f4 = CONCAT44(uStack_1a4,uStack_1a8);
          bStack_98 = bStack_a4;
          do {
            bStack_98 = bStack_98 & 1;
LAB_000da942:
            pAStack_90 = (AudioManager *)0x64;
            bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_fc,*(void **)puVar2);
            if (!bVar7) {
              name = (System_String *)0xffffffff;
              pvStack_1f0 = (void *)uStack_fc;
              uStack_1ec = uStack_fc._4_4_;
              uStack_1e8 = (undefined4)uStack_f4;
              uStack_1e4 = uStack_f4._4_4_;
              pAStack_90 = (AudioManager *)0xffffffff;
              iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              if (iVar13 == 0) goto LAB_000daf16;
              pAStack_90 = (AudioManager *)0xffffffff;
              func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
              pAStack_90 = (AudioManager *)0xffffffff;
              (*(code *)*puStack_b4)(uStack_b8);
              bVar8 = bStack_98;
              goto LAB_000dad42;
            }
            pAStack_90 = (AudioManager *)0x65;
            pPVar16 = (Player *)
                      System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_fc,*(void **)puVar3);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pAStack_90 = (AudioManager *)0x3e;
              func_0x00e97f1c();
            }
            pAStack_90 = (AudioManager *)0x3f;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) {
              pAStack_90 = (AudioManager *)0x40;
              pGVar10 = (GameApp *)func_0x00e899f0();
            }
            pAStack_90 = (AudioManager *)0x41;
            pGVar19 = GameApp::GetGameMode(pGVar10,(void *)0x0);
            if (pGVar19 == (GameMode *)0x0) {
              pAStack_90 = (AudioManager *)0x42;
              pGVar19 = (GameMode *)func_0x00e899f0();
            }
            pAStack_90 = (AudioManager *)0x43;
            bVar7 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
            uVar28 = CONCAT44(pPVar16,pSStack_b0);
            if (bVar7) {
              if (pPVar16 == (Player *)0x0) {
                pAStack_90 = (AudioManager *)0x44;
                uVar28 = func_0x00e899f0();
              }
              pGVar11 = *(GameWorld **)((int)uVar28 + 0x3c);
              pAStack_90 = (AudioManager *)0x45;
              iVar13 = Player::GetUserID((Player *)((ulonglong)uVar28 >> 0x20),(void *)0x0);
              if (pGVar11 == (GameWorld *)0x0) {
                pAStack_90 = (AudioManager *)0x46;
                func_0x00e899f0();
                iVar13 = extraout_r1_07;
                pGVar11 = extraout_r2;
              }
              pAStack_90 = (AudioManager *)0x47;
              __this_04 = GameWorld::GetRemotePlayerByUserID(pGVar11,iVar13,(void *)0x0);
              if (__this_04 == (RemotePlayer *)0x0) goto LAB_000da942;
              pAStack_90 = (AudioManager *)0x48;
              bVar7 = Player::IsSameTeam((Player *)__this_04,pSStack_b0->player,(void *)0x0);
              if (bVar7) goto LAB_000da942;
            }
            pPVar21 = pSStack_b0->player;
            if (pPVar21 == (Player *)0x0) {
              pAStack_90 = (AudioManager *)0x49;
              pPVar21 = (Player *)func_0x00e899f0();
            }
            pAStack_90 = (AudioManager *)0x4a;
            pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
            pPVar21 = pPVar16;
            if (pPVar16 == (Player *)0x0) {
              pAStack_90 = (AudioManager *)0x4b;
              func_0x00e899f0();
              pPVar21 = extraout_r1_05;
            }
            pAStack_90 = (AudioManager *)0x4c;
            pUVar17 = Player::GetTransform(pPVar21,(void *)0x0);
            if (pUVar17 == (UnityEngine_Transform *)0x0) {
              pAStack_90 = (AudioManager *)0x4d;
              func_0x00e899f0();
              pUVar17 = extraout_r1_06;
            }
            pAStack_90 = (AudioManager *)0x4e;
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_1c8 + 0xc),pUVar17);
            fVar25 = UVar1.x;
            fVar26 = UVar1.y;
            fVar27 = UVar1.z;
            if (pUVar18 == (UnityEngine_Transform *)0x0) {
              pAStack_90 = (AudioManager *)0x4f;
              func_0x00e899f0();
              fVar25 = extraout_s0_01;
              fVar26 = extraout_s1_03;
              fVar27 = extraout_s2_01;
            }
            pAStack_90 = (AudioManager *)0x50;
            position.y = fVar26;
            position.x = fVar25;
            position.z = fVar27;
            UVar1 = UnityEngine.Transform::InverseTransformPoint
                              ((UnityEngine_Transform *)auStack_1c8,position,pUVar18);
            uVar9 = auStack_1c8._8_4_;
            pPVar21 = pSStack_b0->player;
            if (pPVar21 == (Player *)0x0) {
              pAStack_90 = (AudioManager *)0x51;
              pPVar21 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
            }
            pAStack_90 = (AudioManager *)0x52;
            pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
            if (pUVar18 == (UnityEngine_Transform *)0x0) {
              pAStack_90 = (AudioManager *)0x53;
              func_0x00e899f0();
              pUVar18 = extraout_r1_08;
            }
            pAStack_90 = (AudioManager *)0x54;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_1e0 + 0xc),pUVar18);
            pAStack_90 = (AudioManager *)0x55;
            pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
            if (pUVar18 == (UnityEngine_Transform *)0x0) {
              pAStack_90 = (AudioManager *)0x56;
              func_0x00e899f0();
              pUVar18 = extraout_r1_09;
            }
            pAStack_90 = (AudioManager *)0x57;
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_1e0,pUVar18);
            pAStack_90 = (AudioManager *)0x58;
            b_02.y = (float)extraout_s4_02;
            b_02.x = (float)extraout_s3_03;
            b_02.z = extraout_s5_02;
            UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_02,(void *)auStack_1e0._12_4_);
            if ((3.5 <= extraout_r0_03) || ((float)uVar9 <= 0.0)) goto LAB_000da942;
            unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pSStack_b0->damage);
            pAStack_90 = (AudioManager *)0x59;
            iVar13 = Player::GetUserID(pPVar16,(void *)0x0);
            pAStack_90 = (AudioManager *)0x5a;
            func_0x00e97d5c(&uStack_c0,6,pSStack_b0);
            pAStack_90 = (AudioManager *)0x5b;
            bVar8 = (*(code *)*puStack_bc)(uStack_c0);
            pAStack_90 = (AudioManager *)0x5c;
            __this_05 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
            uVar28 = FPToFixed(unaff_d9,0,0,3,0x20);
            pAStack_90 = (AudioManager *)0x5d;
            PlayerHitPlayerRequest::_ctor(__this_05,(short)uVar28,iVar13,false,bVar8,(void *)0x0);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pAStack_90 = (AudioManager *)0x5e;
              func_0x00e97f1c();
            }
            pAStack_90 = (AudioManager *)0x5f;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) {
              pAStack_90 = (AudioManager *)0x60;
              pGVar10 = (GameApp *)func_0x00e899f0();
            }
            pAStack_90 = (AudioManager *)0x61;
            pNVar20 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
            if (pNVar20 == (NetworkManager *)0x0) {
              pAStack_90 = (AudioManager *)0x62;
              pNVar20 = (NetworkManager *)func_0x00e899f0();
            }
            pAStack_90 = (AudioManager *)0x63;
            NetworkManager::SendRequest(pNVar20,__this_05,(void *)0x0);
            bStack_98 = 1;
          } while( true );
        }
        goto LAB_000daef2;
      }
    }
LAB_000daee8:
    pAStack_90 = (AudioManager *)0xffffffff;
    func_0x00e899f0();
  }
LAB_000daef2:
  pAStack_90 = __this_06;
  func_0x00e899f0();
  pAStack_90 = (AudioManager *)0xffffffff;
  func_0x000d4334(unaff_r10);
  pAStack_90 = (AudioManager *)0xffffffff;
  __Unwind_SjLj_Resume(__this_06);
LAB_000daf10:
  pAStack_90 = (AudioManager *)puStack_224;
  func_0x00e899f0();
LAB_000daf16:
  pAStack_90 = (AudioManager *)name;
  func_0x00e899f0();
  pAStack_90 = (AudioManager *)0xffffffff;
  func_0x000d4334(puStack_224);
  return;
code_r0x000da1f2:
  pPVar16 = pSStack_b0->player;
  if (pPVar16 == (Player *)0x0) {
    pAStack_90 = (AudioManager *)0xb;
    pPVar16 = (Player *)func_0x00e899f0();
  }
  pAStack_90 = (AudioManager *)0xc;
  pUVar17 = Player::GetTransform(pPVar16,(void *)0x0);
  pAStack_90 = (AudioManager *)0xd;
  pUVar18 = Enemy::GetTransform(__this_00,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    pAStack_90 = (AudioManager *)0xe;
    func_0x00e899f0();
    pUVar18 = extraout_r1;
  }
  pAStack_90 = (AudioManager *)0xf;
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_108,pUVar18);
  fVar25 = UVar1.x;
  fVar26 = UVar1.y;
  fVar27 = UVar1.z;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    pAStack_90 = (AudioManager *)0x10;
    func_0x00e899f0();
    fVar25 = extraout_s0;
    fVar26 = extraout_s1;
    fVar27 = extraout_s2;
  }
  pAStack_90 = (AudioManager *)0x11;
  position_01.y = fVar26;
  position_01.x = fVar25;
  position_01.z = fVar27;
  UVar1 = UnityEngine.Transform::InverseTransformPoint
                    ((UnityEngine_Transform *)(auStack_120 + 0xc),position_01,pUVar17);
  fVar25 = fStack_10c;
  pPVar16 = pSStack_b0->player;
  if (pPVar16 == (Player *)0x0) {
    pAStack_90 = (AudioManager *)0x12;
    pPVar16 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
  }
  pAStack_90 = (AudioManager *)0x13;
  pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    pAStack_90 = (AudioManager *)0x14;
    func_0x00e899f0();
    pUVar18 = extraout_r1_00;
  }
  pAStack_90 = (AudioManager *)0x15;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_120,pUVar18);
  pAStack_90 = (AudioManager *)0x16;
  pUVar18 = Enemy::GetTransform(__this_00,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    pAStack_90 = (AudioManager *)0x17;
    func_0x00e899f0();
    pUVar18 = extraout_r1_01;
  }
  pAStack_90 = (AudioManager *)0x18;
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_138 + 0xc),pUVar18);
  pAStack_90 = (AudioManager *)0x19;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5;
  UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,(void *)auStack_120._0_4_);
  if ((3.5 <= extraout_r0_01) || (fVar25 <= 0.0)) goto LAB_000da0fc;
  pAStack_90 = (AudioManager *)0x1a;
  __this_01 = (DamageProperty *)func_0x00e919f4(extraout_r0_01,extraout_r0_01,*(undefined4 *)puVar3)
  ;
  pAStack_90 = (AudioManager *)0x1b;
  DamageProperty::_ctor(__this_01,(void *)0x0);
  pDVar24 = __this_01;
  uVar9 = extraout_s1_00;
  if (__this_01 == (DamageProperty *)0x0) {
    pAStack_90 = (AudioManager *)0x1c;
    func_0x00e899f0();
    pDVar24 = extraout_r1_02;
    uVar9 = extraout_s1_01;
  }
  uVar28 = FPToFixed(CONCAT44(uVar9,pSStack_b0->damage),0,0,3,0x20);
  pDVar24->damage = (int)uVar28;
  pDVar24->wType = 0xc;
  pAStack_90 = (AudioManager *)0x1d;
  pUVar18 = Enemy::GetTransform(__this_00,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    pAStack_90 = (AudioManager *)0x1e;
    func_0x00e899f0();
    pUVar18 = extraout_r1_03;
  }
  pAStack_90 = (AudioManager *)0x1f;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_138,pUVar18);
  pAStack_90 = (AudioManager *)0x20;
  UVar1 = UnityEngine.Vector3::get_up(auStack_144,(void *)0x0);
  pAStack_90 = (AudioManager *)0x21;
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&uStack_150,UVar1,b_00,(void *)0x0);
  (__this_01->hitpoint).z = fStack_148;
  (__this_01->hitpoint).x = (float)(undefined4)uStack_150;
  (__this_01->hitpoint).y = (float)uStack_150._4_4_;
  __this_01->criticalAttack = true;
  __this_01->isLocal = true;
  pAStack_90 = (AudioManager *)0x22;
  Enemy::HitEnemy(__this_00,__this_01,(void *)0x0);
  bStack_a4 = 1;
  goto LAB_000da0e8;
}
