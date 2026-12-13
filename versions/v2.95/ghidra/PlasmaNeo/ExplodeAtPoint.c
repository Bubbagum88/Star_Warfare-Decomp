// PlasmaNeo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlasmaNeo__ExplodeAtPoint (PlasmaNeo_o* __this, UnityEngine_Vector3_o point, int32_t exDamage, int32_t count, const MethodInfo* method);
// RVA 0xc0da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::ExplodeAtPoint
               (PlasmaNeo *__this,UnityEngine_Vector3 point,int exDamage,int count,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  bool bVar9;
  byte weaponType;
  undefined4 uVar10;
  void *pvVar11;
  Enemy *pEVar12;
  GameWorld *__this_00;
  int iVar13;
  void *pvVar14;
  System_String *pSVar15;
  GameApp *pGVar16;
  GameMode *pGVar17;
  NetworkManager *pNVar18;
  GameWorld *pGVar19;
  Player *__this_01;
  RemotePlayer *__this_02;
  UnityEngine_Transform *method_00;
  float extraout_r0;
  PlayerHitPlayerRequest *__this_03;
  int iVar20;
  UnityEngine_GameObject *pUVar21;
  undefined4 extraout_r0_00;
  Player *pPVar22;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  Player *extraout_r1_01;
  int extraout_r1_02;
  GameWorld *extraout_r2;
  void *pvVar23;
  int iVar24;
  Enemy *__this_04;
  ObjectPool *__this_05;
  uint uVar25;
  Enemy *unaff_r11;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar26;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  undefined8 uVar29;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  float fVar30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  void *in_stack_00000000;
  GameWorld *in_stack_00000004;
  undefined4 uStackY_194;
  undefined4 *puStackY_190;
  undefined8 uStackY_18c;
  GameWorld *pGStackY_184;
  int iStackY_180;
  GameWorld *pGStackY_17c;
  undefined1 *puStackY_178;
  undefined4 uStackY_174;
  float fStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  UnityEngine_Transform UStack_f8;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [16];
  Enemy *pEStack_cc;
  GameWorld *pGStack_c8;
  void *pvStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  void *pvStack_a4;
  undefined4 *puStack_a0;
  VSClock *pVStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  Enemy *pEStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar8 = cRam0141cab0;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)((int)register0x00000054 + -0x170);
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258b58;
  puStack_70 = &UNK_000c56f1;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar8 == '\0') {
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar10;
    cRam0141cab0 = '\x01';
  }
  __this_04 = (Enemy *)0xffffffff;
  pvStack_b4 = (void *)0x0;
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_a8 = 0;
  uStack_bc = 0;
  fStack_c0 = 0.0;
  uStack_b8 = 0;
  pEStack_90 = (Enemy *)0xffffffff;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  pEStack_90 = (Enemy *)0xffffffff;
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar11,*(void **)PTR_DAT_0127d274);
  pvVar23 = (void *)0x141cab0;
  if ((int)in_stack_00000004 < 3) {
    __this_05 = __this->sparksObjectPool;
    pEStack_90 = (Enemy *)0xffffffff;
    UnityEngine.Vector3::get_one(&pEStack_cc,(void *)0x0);
    pEStack_90 = (Enemy *)0xffffffff;
    UVar27 = UnityEngine.Quaternion::get_identity(auStack_dc,(void *)0x0);
    unaff_r11 = (Enemy *)count;
    if (__this_05 != (ObjectPool *)0x0) {
      pEStack_90 = (Enemy *)0xffffffff;
      UVar26.x = UVar27.w;
      UVar26.y = (float)extraout_s4;
      UVar26.z = extraout_s5;
      rotation.y = (float)extraout_s7;
      rotation.x = (float)extraout_s6;
      rotation.w = (float)extraout_s9;
      rotation.z = (float)extraout_s8;
      ObjectPool::CreateObject(__this_05,UVar27._0_12_,UVar26,rotation,(void *)exDamage);
      in_stack_00000004 = pGStack_c8;
      pvVar23 = pvStack_c4;
      __this_04 = pEStack_cc;
      goto LAB_000c501a;
    }
LAB_000c57b6:
    pEStack_90 = (Enemy *)0xffffffff;
    func_0x00e899f0();
    __this_00 = in_stack_00000004;
LAB_000c57c0:
    pEStack_90 = (Enemy *)__this_00;
    func_0x00e899f0();
  }
  else {
LAB_000c501a:
    if (__this->player == (Player *)0x0) goto LAB_000c57b6;
    __this_04 = (Enemy *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    func_0x00e97d5c(&pVStack_9c,4);
    pEStack_90 = (Enemy *)0xffffffff;
    pEVar12 = (Enemy *)(*(code *)*puStack_98)(pVStack_9c);
    pEStack_90 = (Enemy *)0xffffffff;
    __this_00 = (GameWorld *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    auVar28._4_12_ = extraout_var;
    auVar28._0_4_ = extraout_s0;
    pEStack_90 = (Enemy *)0xffffffff;
    pvVar23 = (void *)0x0;
    DamageProperty::_ctor((DamageProperty *)__this_00,(void *)0x0);
    unaff_r11 = pEVar12;
    if (__this_00 != (GameWorld *)0x0) {
      __this_00->lostEnemyList = in_stack_00000000;
      pEStack_90 = (Enemy *)0xffffffff;
      iVar13 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      puVar3 = PTR_DAT_0127cc1c;
      pvVar23 = (void *)(uint)(iVar13 < 0x28);
      *(bool *)&__this_00->bossID = iVar13 < 0x28;
      ((UnityEngine_Vector3 *)&__this_00->enemyID)->x = (float)exDamage;
      __this_00->switchBossLevelTimer = (Timer *)count;
      __this_00->bossType = (int)method;
      *(bool *)((int)&__this_00->bossID + 1) = SUB41(pEVar12,0);
      __this_00->enemyRespawns = 7;
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        pEStack_90 = (Enemy *)0xffffffff;
        auVar28._0_4_ = func_0x00e97f1c();
        auVar28._4_12_ = extraout_var_00;
      }
      unaff_r11 = (Enemy *)0xffffffff;
      pEStack_90 = (Enemy *)0xffffffff;
      pvVar14 = UnityEngine.Physics::OverlapSphere
                          ((void *)0x0,auVar28._0_12_,auVar28._12_4_,exDamage,(void *)count);
      puVar7 = PTR_DAT_0127d374;
      puVar6 = PTR_DAT_0127d268;
      puVar5 = PTR_DAT_0127cf98;
      puVar4 = PTR_DAT_0127cb14;
      puVar2 = PTR_DAT_0127cac4;
      __this_04 = pEVar12;
      if (pvVar14 == (void *)0x0) goto LAB_000c57cc;
      for (uVar25 = 0; method = pvVar11, (int)uVar25 < (int)*(uint *)((int)pvVar14 + 0xc);
          uVar25 = uVar25 + 1) {
        if (*(uint *)((int)pvVar14 + 0xc) <= uVar25) {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e89b48();
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e89944();
        }
        in_stack_00000004 = *(GameWorld **)((int)pvVar14 + uVar25 * 4 + 0x10);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_90 = (Enemy *)0xffffffff;
        __this_04 = (Enemy *)Enemy::GetEnemyByCollider
                                       ((void *)0x0,(UnityEngine_Collider *)in_stack_00000004,
                                        (void *)0x0);
        pvVar23 = pvVar14;
        if (__this_04 == (Enemy *)0x0) goto LAB_000c57b6;
        pEStack_90 = (Enemy *)0xffffffff;
        pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_04,(void *)0x0);
        if (pSVar15 == (System_String *)0x0) goto LAB_000c57b6;
        pEStack_90 = (Enemy *)0xffffffff;
        bVar9 = System.String::StartsWith(pSVar15,*(System_String **)puVar5,(void *)0x0);
        if (bVar9) {
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar16 == (GameApp *)0x0) goto LAB_000c57b6;
          pEStack_90 = (Enemy *)0xffffffff;
          in_stack_00000004 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
          pEStack_90 = (Enemy *)0xffffffff;
          pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_04,(void *)0x0);
          if (in_stack_00000004 == (GameWorld *)0x0) goto LAB_000c57b6;
          pEStack_90 = (Enemy *)0xffffffff;
          __this_04 = GameWorld::GetEnemyByID(in_stack_00000004,pSVar15,(void *)0x0);
          if (pvVar11 == (void *)0x0) goto LAB_000c57b6;
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97d5c(&pVStack_9c,8,pvVar11);
          pEStack_90 = (Enemy *)0xffffffff;
          iVar13 = (*(code *)*puStack_98)(pVStack_9c,__this_04);
          if (iVar13 == 0) {
            if (__this_04 == (Enemy *)0x0) goto LAB_000c57b6;
            pEStack_90 = (Enemy *)0xffffffff;
            Enemy::HitEnemy(__this_04,(DamageProperty *)__this_00,(void *)0x0);
            pEStack_90 = (Enemy *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (pvVar11,(PenerateHitInfo *)__this_04,*(void **)puVar6);
          }
        }
        else {
          pEStack_90 = (Enemy *)0xffffffff;
          in_stack_00000004 =
               (GameWorld *)
               UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_04,(void *)0x0);
          iVar13 = *(int *)puVar3;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar13 = *(int *)puVar3;
          }
          if (in_stack_00000004 == *(GameWorld **)(*(int *)(iVar13 + 0x50) + 0x40)) {
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_90 = (Enemy *)0xffffffff;
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar16 == (GameApp *)0x0) goto LAB_000c57b6;
            pEStack_90 = (Enemy *)0xffffffff;
            pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0);
            if (pGVar17 == (GameMode *)0x0) goto LAB_000c57b6;
            pEStack_90 = (Enemy *)0xffffffff;
            iVar13 = GameMode::get_ModePlay(pGVar17,(void *)0x0);
            if (iVar13 == 9 && pEVar12 == (Enemy *)0x1) {
              pEStack_90 = (Enemy *)0xffffffff;
              pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_04,(void *)0x0);
              pEStack_90 = (Enemy *)0xffffffff;
              iVar13 = CMIGift::GetIdByName((void *)0x0,pSVar15,(void *)0x0);
              fVar30 = __this->damage;
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e97d5c(&pVStack_9c,6);
              pEStack_90 = (Enemy *)0xffffffff;
              in_stack_00000004 = (GameWorld *)(*(code *)*puStack_98)(pVStack_9c);
              unaff_d8 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar30),0,0,3,0x20);
              pEStack_90 = (Enemy *)0xffffffff;
              __this_04 = (Enemy *)func_0x00e919f4(*(undefined4 *)puVar7);
              pEStack_90 = (Enemy *)0xffffffff;
              PlayerHitItemRequest::_ctor
                        ((PlayerHitItemRequest *)__this_04,(short)unaff_d8,iVar13,false,
                         (byte)in_stack_00000004,(void *)0x0);
              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                pEStack_90 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_90 = (Enemy *)0xffffffff;
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar16 == (GameApp *)0x0) goto LAB_000c57b6;
              pEStack_90 = (Enemy *)0xffffffff;
              pNVar18 = GameApp::GetNetworkManager(pGVar16,(void *)0x0);
              if (pNVar18 == (NetworkManager *)0x0) goto LAB_000c57b6;
              pEStack_90 = (Enemy *)0xffffffff;
              NetworkManager::SendRequest(pNVar18,__this_04,(void *)0x0);
            }
          }
        }
      }
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
      }
      in_stack_00000004 = (GameWorld *)0xffffffff;
      pEStack_90 = (Enemy *)0xffffffff;
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_00 = in_stack_00000004;
      if (pGVar16 != (GameApp *)0x0) {
        pEStack_90 = (Enemy *)0xffffffff;
        pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0);
        if (pGVar17 == (GameMode *)0x0) goto LAB_000c57b6;
        pEStack_90 = (Enemy *)0xffffffff;
        bVar9 = GameMode::IsVSMode(pGVar17,(void *)0x0);
        if (((uint)bVar9 & (uint)pEVar12) != 1) {
LAB_000c5792:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        in_stack_00000004 = (GameWorld *)0xffffffff;
        pEStack_90 = (Enemy *)0xffffffff;
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        __this_00 = in_stack_00000004;
        if (pGVar16 != (GameApp *)0x0) {
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar19 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
          if (pGVar19 == (GameWorld *)0x0) goto LAB_000c57b6;
          __this_00 = (GameWorld *)0xffffffff;
          pEStack_90 = (Enemy *)0xffffffff;
          pvVar11 = GameWorld::GetRemotePlayers(pGVar19,(void *)0x0);
          if (pvVar11 != (void *)0x0) {
            pEStack_90 = (Enemy *)0xffffffff;
            __this_00 = (GameWorld *)&UStack_f8.m_UnityRuntimeReferenceData.cachedPtr;
            System.Collections.Generic.List<Cookie>::GetEnumerator(__this_00,pvVar11);
            puVar5 = PTR_DAT_0127cc34;
            puVar2 = PTR_DAT_0127cae0;
            puVar3 = PTR_DAT_0127cacc;
            unaff_d8 = 0x4110000041100000;
            pvStack_b4 = UStack_f8.m_UnityRuntimeReferenceData.cachedPtr;
            uStack_b0 = uStack_e8;
            uStack_ac = uStack_e4;
            uStack_a8 = uStack_e0;
LAB_000c54d2:
            pEStack_90 = (Enemy *)0x1d;
            bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&pvStack_b4,*(void **)puVar3);
            if (bVar9) {
              pEStack_90 = (Enemy *)0x1e;
              __this_01 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_b4,*(void **)puVar2);
              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                pEStack_90 = (Enemy *)0x1;
                func_0x00e97f1c();
              }
              pEStack_90 = (Enemy *)0x2;
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar16 == (GameApp *)0x0) {
                pEStack_90 = (Enemy *)0x3;
                pGVar16 = (GameApp *)func_0x00e899f0();
              }
              pEStack_90 = (Enemy *)0x4;
              pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0);
              if (pGVar17 == (GameMode *)0x0) {
                pEStack_90 = (Enemy *)0x5;
                pGVar17 = (GameMode *)func_0x00e899f0();
              }
              pEStack_90 = (Enemy *)0x6;
              bVar9 = GameMode::IsTeamMode(pGVar17,(void *)0x0);
              if (bVar9) goto code_r0x000c5540;
              goto LAB_000c5586;
            }
            method = (void *)0x0;
            pvVar23 = (void *)0x1;
            __this_04 = (Enemy *)0xffffffff;
            pEStack_90 = (Enemy *)0xffffffff;
            iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar13 != 0) {
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e97d9c(&pVStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
              pEStack_90 = (Enemy *)0xffffffff;
              (*(code *)*puStack_98)(pVStack_9c);
              goto LAB_000c5792;
            }
            goto LAB_000c57c6;
          }
        }
      }
      goto LAB_000c57c0;
    }
  }
LAB_000c57c6:
  pEStack_90 = __this_04;
  func_0x00e899f0();
LAB_000c57cc:
  pEStack_90 = unaff_r11;
  func_0x00e899f0();
  pEStack_90 = (Enemy *)0xffffffff;
  __Unwind_SjLj_Resume();
  pEStack_90 = (Enemy *)0xffffffff;
  iVar13 = func_0x00085808(method);
  iStackY_180 = (int)pvVar23 + -0x7a;
  uStackY_174 = 0xc57eb;
  pGStackY_17c = __this_00;
  puStackY_178 = puVar1;
  if (*(ObjectPool **)(iVar13 + 0x104) != (ObjectPool *)0x0) {
    ObjectPool::AutoDestruct(*(ObjectPool **)(iVar13 + 0x104),(void *)0x0);
  }
  iVar13 = *(int *)(iVar13 + 0x108);
  if (iVar13 == 0) {
    return;
  }
  pGStackY_184 = pGStackY_17c;
  if (*(int *)(iVar13 + 8) != 0) {
    iVar24 = 0;
    uStackY_18c = unaff_d8;
    pGStackY_17c = (GameWorld *)((uint)__this_04 >> 3);
    do {
      func_0x00e97d5c(&uStackY_194,0x14);
      iVar20 = (*(code *)*puStackY_190)(uStackY_194);
      if (iVar20 <= iVar24) {
        return;
      }
      if (*(int *)(iVar13 + 8) == 0) break;
      func_0x00e97d5c(&uStackY_194,0x1f);
      pUVar21 = (UnityEngine_GameObject *)(*(code *)*puStackY_190)(uStackY_194,iVar24);
      if (pUVar21 == (UnityEngine_GameObject *)0x0) break;
      bVar9 = UnityEngine.GameObject::get_active(pUVar21,(void *)0x0);
      if (bVar9) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (*(int *)(iVar13 + 0x10) == 0) break;
        func_0x00e97d5c(&uStackY_194,0x1f);
        uVar10 = (*(code *)*puStackY_190)(uStackY_194,iVar24);
        uVar29 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),CONCAT44(uVar10,uVar10),2,
                                0x20);
        if (*(float *)(iVar13 + 0x14) < (float)uVar29) {
          if (*(int *)(iVar13 + 8) == 0) break;
          func_0x00e97d5c(&uStackY_194,0x1f);
          pUVar21 = (UnityEngine_GameObject *)(*(code *)*puStackY_190)(uStackY_194,iVar24);
          if (pUVar21 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar21,false,(void *)0x0);
        }
      }
      iVar24 = iVar24 + 1;
    } while (*(int *)(iVar13 + 8) != 0);
    func_0x00e899f0();
  }
  return;
code_r0x000c5540:
  pPVar22 = __this_01;
  if (__this_01 == (Player *)0x0) {
    pEStack_90 = (Enemy *)0x7;
    func_0x00e899f0();
    pPVar22 = extraout_r1_01;
  }
  pGVar19 = __this->gameWorld;
  pEStack_90 = (Enemy *)0x8;
  iVar13 = Player::GetUserID(pPVar22,(void *)0x0);
  if (pGVar19 == (GameWorld *)0x0) {
    pEStack_90 = (Enemy *)0x9;
    func_0x00e899f0();
    iVar13 = extraout_r1_02;
    pGVar19 = extraout_r2;
  }
  pEStack_90 = (Enemy *)0xa;
  __this_02 = GameWorld::GetRemotePlayerByUserID(pGVar19,iVar13,(void *)0x0);
  if (__this_02 != (RemotePlayer *)0x0) {
    pEStack_90 = (Enemy *)0xb;
    bVar9 = Player::IsSameTeam((Player *)__this_02,__this->player,(void *)0x0);
    if (!bVar9) {
LAB_000c5586:
      pPVar22 = __this_01;
      if (__this_01 == (Player *)0x0) {
        pEStack_90 = (Enemy *)0xc;
        func_0x00e899f0();
        pPVar22 = extraout_r1;
      }
      pEStack_90 = (Enemy *)0xd;
      method_00 = Player::GetTransform(pPVar22,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        pEStack_90 = (Enemy *)0xe;
        func_0x00e899f0();
        method_00 = extraout_r1_00;
      }
      pEStack_90 = (Enemy *)0xf;
      UVar26 = UnityEngine.Transform::get_position(&UStack_f8,method_00);
      pEStack_90 = (Enemy *)0x10;
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3;
      b.z = extraout_s5_00;
      UVar26 = UnityEngine.Vector3::op_Subtraction(&fStack_104,UVar26,b,(void *)0x0);
      uStack_b8 = uStack_fc;
      fStack_c0 = fStack_104;
      uStack_bc = uStack_100;
      pEStack_90 = (Enemy *)0x11;
      UnityEngine.Vector3::get_sqrMagnitude(UVar26,&fStack_c0);
      if (extraout_r0 < 9.0) {
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),__this->splashDamage);
        pEStack_90 = (Enemy *)0x12;
        iVar13 = Player::GetUserID(__this_01,(void *)0x0);
        pEStack_90 = (Enemy *)0x13;
        func_0x00e97d5c(&pvStack_a4,6,__this);
        pEStack_90 = (Enemy *)0x14;
        weaponType = (*(code *)*puStack_a0)(pvStack_a4);
        pEStack_90 = (Enemy *)0x15;
        __this_03 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
        uVar29 = FPToFixed(unaff_d9,0,0,3,0x20);
        pEStack_90 = (Enemy *)0x16;
        PlayerHitPlayerRequest::_ctor(__this_03,(short)uVar29,iVar13,false,weaponType,(void *)0x0);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          pEStack_90 = (Enemy *)0x17;
          func_0x00e97f1c();
        }
        pEStack_90 = (Enemy *)0x18;
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar16 == (GameApp *)0x0) {
          pEStack_90 = (Enemy *)0x19;
          pGVar16 = (GameApp *)func_0x00e899f0();
        }
        pEStack_90 = (Enemy *)0x1a;
        pNVar18 = GameApp::GetNetworkManager(pGVar16,(void *)0x0);
        if (pNVar18 == (NetworkManager *)0x0) {
          pEStack_90 = (Enemy *)0x1b;
          pNVar18 = (NetworkManager *)func_0x00e899f0();
        }
        pEStack_90 = (Enemy *)0x1c;
        NetworkManager::SendRequest(pNVar18,__this_03,(void *)0x0);
      }
    }
  }
  goto LAB_000c54d2;
}
