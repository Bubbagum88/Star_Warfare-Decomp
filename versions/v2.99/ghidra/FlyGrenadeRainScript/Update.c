// FlyGrenadeRainScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeRainScript__Update (FlyGrenadeRainScript_o* __this, const MethodInfo* method);
// RVA 0x23fa8c

/* WARNING: Removing unreachable block (ram,0x0024fa00) */
/* WARNING: Removing unreachable block (ram,0x0024fa08) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeRainScript::Update(FlyGrenadeRainScript *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  byte bVar1;
  float fVar2;
  bool bVar3;
  float extraout_r0;
  void *pvVar4;
  GameApp *pGVar5;
  GameWorld *__this_00;
  LocalPlayer *player;
  DamageProperty *__this_01;
  int iVar6;
  Enemy *pEVar7;
  EnemyState *pEVar8;
  UnityEngine_Transform *pUVar9;
  void *pvVar10;
  void *pvVar11;
  UnityEngine_Component *pUVar12;
  UnityEngine_Component *pUVar13;
  System_String *pSVar14;
  GameWorld *pGVar15;
  GameMode *pGVar16;
  PlayerHitItemRequest *__this_02;
  NetworkManager *pNVar17;
  Player *__this_03;
  RemotePlayer *__this_04;
  PlayerHitPlayerRequest *__this_05;
  float extraout_r0_00;
  UnityEngine_GameObject *pUVar18;
  float extraout_r0_01;
  code *pcVar19;
  undefined4 uVar20;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  EnemyState *pEVar21;
  WayPoint *item;
  uint in_fpscr;
  uint uVar22;
  uint uVar23;
  float extraout_s0;
  float fVar24;
  UnityEngine_Vector3 UVar25;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a_02;
  undefined8 extraout_var_03;
  float fVar26;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float d;
  float d_00;
  float d_01;
  undefined4 extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  float d_02;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  float d_03;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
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
  undefined4 extraout_s4_11;
  undefined4 uVar27;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  void *pvVar28;
  void *pvVar29;
  undefined4 uVar30;
  bool *pbStack_2cc;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined1 auStack_294 [12];
  undefined1 auStack_288 [12];
  undefined1 auStack_27c [12];
  UnityEngine_Transform UStack_270;
  undefined1 auStack_264 [12];
  undefined1 auStack_258 [12];
  UnityEngine_Transform UStack_24c;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined1 auStack_234 [12];
  undefined1 auStack_228 [12];
  UnityEngine_Transform UStack_21c;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  UnityEngine_Transform UStack_204;
  UnityEngine_Transform UStack_1f8;
  float fStack_1ec;
  float fStack_1e8;
  void *pvStack_1e4;
  undefined1 auStack_1e0 [12];
  UnityEngine_Transform UStack_1d4;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  UnityEngine_Transform UStack_1b8;
  UnityEngine_Transform UStack_1ac;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  UnityEngine_Transform UStack_194;
  UnityEngine_Transform UStack_188;
  UnityEngine_Transform UStack_17c;
  UnityEngine_Transform UStack_170;
  undefined4 uStack_164;
  int iStack_15c;
  void *pvStack_158;
  UnityEngine_Transform UStack_150;
  undefined1 auStack_144 [12];
  float fStack_138;
  float fStack_134;
  void *pvStack_130;
  UnityEngine_Transform UStack_12c;
  UnityEngine_RaycastHit UStack_120;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  float fStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  void *pvStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  UnityEngine_RaycastHit UStack_a8;
  UnityEngine_Vector3 UStack_78;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  float afStack_50 [2];
  void *pvStack_48;
  float afStack_40 [2];
  void *pvStack_38;
  
  if (cRam00e72661 == '\0') {
    func_0x00b9583c(0x1229);
    cRam00e72661 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar24 = __this->life;
  fVar26 = extraout_r0_00 - __this->createdTime;
  uVar23 = in_fpscr & 0xfffffff | (uint)(fVar26 < fVar24) << 0x1f | (uint)(fVar26 == fVar24) << 0x1e
  ;
  uVar22 = uVar23 | (uint)(NAN(fVar26) || NAN(fVar24)) << 0x1c;
  bVar1 = (byte)(uVar23 >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
    pUVar18 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (cRam00e75c10 == '\0') {
      func_0x00b9583c(0x1db8,pUVar18,0);
      cRam00e75c10 = '\x01';
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pcRam00e75c0c == (code *)0x0) {
      pcVar19 = (code *)func_0x00bebd04(&UNK_00c4989d);
      if (pcVar19 == (code *)0x0) {
        uVar20 = func_0x00bc07f0(&UNK_00c4989d);
        func_0x00bbf534(uVar20,0);
      }
      pcRam00e75c0c = pcVar19;
    }
                    /* WARNING: Could not recover jumptable at 0x00ae4a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e75c0c)(pUVar18,0);
    return;
  }
  if (__this->isLocal != false) {
    if (__this->maxDamageCount <= __this->damageCount) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    fVar24 = __this->damageInterval;
    fVar26 = extraout_r0_01 - __this->lastDamageTime;
    uVar22 = uVar22 & 0xfffffff | (uint)(fVar26 < fVar24) << 0x1f | (uint)(fVar26 == fVar24) << 0x1e
    ;
    uVar23 = uVar22 | (uint)(NAN(fVar26) || NAN(fVar24)) << 0x1c;
    bVar1 = (byte)(uVar22 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar23 >> 0x1c) & 1)) {
      if (cRam00e72662 == '\0') {
        func_0x00b9583c(0x1228);
        cRam00e72662 = '\x01';
      }
      pvStack_38 = (void *)0x0;
      afStack_40[1] = 0.0;
      pvStack_48 = (void *)0x0;
      afStack_50[1] = 0.0;
      uStack_54 = 0;
      pvStack_58 = (void *)0x0;
      pvStack_5c = (void *)0x0;
      afStack_40[0] = 0.0;
      afStack_50[0] = 0.0;
      pvStack_60 = (void *)0x0;
      func_0x00112de0(&UStack_78,0x18);
      func_0x00112de0(&UStack_a8,0x2c);
      uStack_b0 = 0;
      uStack_b4 = 0;
      uStack_bc = 0;
      pvStack_c0 = (void *)0x0;
      pvStack_c4 = (void *)0x0;
      uStack_d0 = 0;
      uStack_d4 = 0;
      uStack_b8 = 0;
      pvStack_c8 = (void *)0x0;
      uStack_d8 = 0;
      func_0x00112de0(&uStack_f0,0x18);
      func_0x00112de0(&UStack_120,0x2c);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->lastDamageTime = extraout_r0;
      __this->damageCount = __this->damageCount + 1;
      pvVar4 = (void *)func_0x00bcd2dc(_DAT_00e6501c);
      System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar4,_DAT_00e68914);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
      if (__this_00 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      player = GameWorld::GetPlayer(__this_00,(void *)0x0);
      __this_01 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
      DamageProperty::_ctor(__this_01,(void *)0x0);
      fVar24 = __this->damage;
      if (__this_01 == (DamageProperty *)0x0) {
        func_0x00bbf674();
        iRam00000014 = (int)fVar24;
        bVar3 = __this->isLocal;
        func_0x00bbf674();
      }
      else {
        __this_01->damage = (int)fVar24;
        bVar3 = __this->isLocal;
      }
      pbStack_2cc = &__this->isLocal;
      __this_01->isLocal = bVar3;
      iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      if (__this_01 == (DamageProperty *)0x0) {
        func_0x00bbf674();
        uRam00000028 = iVar6 < 0x50;
        func_0x00bbf674();
      }
      else {
        __this_01->criticalAttack = iVar6 < 0x50;
      }
      __this_01->wType = 0x2b;
      if (__this_00 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      pEVar7 = GameWorld::GetBoss(__this_00,0,(void *)0x0);
      pEVar8 = (EnemyState *)0x0;
      if (pEVar7 != (Enemy *)0x0) {
        pEVar21 = pEVar7->state;
        if (((*(byte *)((int)_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pEVar8 = *(EnemyState **)(*(int *)((int)_DAT_00e64ff8 + 0x50) + 0x14);
        if (pEVar21 != pEVar8) {
          if (pvVar4 == (void *)0x0) {
            func_0x00bbf674();
          }
          bVar3 = System.Collections.Generic.HashSet<Enemy>::Contains(pvVar4,pEVar7,_DAT_00e68918);
          pEVar8 = (EnemyState *)(uint)bVar3;
          if (pEVar8 == (EnemyState *)0x0) {
            pUVar9 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this,(void *)0x0);
            if (pUVar9 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_170,pUVar9);
            pUVar9 = pEVar7->enemyTransform;
            if (pUVar9 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UVar25 = UnityEngine.Transform::get_position(&UStack_12c,pUVar9);
            uVar20 = extraout_s3;
            uVar27 = extraout_s4;
            fVar24 = extraout_s5;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              UVar25.x = (float)func_0x00ba83b8();
              UVar25.y = (float)(int)extraout_var;
              UVar25.z = (float)(int)((ulonglong)extraout_var >> 0x20);
              uVar20 = extraout_s3_00;
              uVar27 = extraout_s4_00;
              fVar24 = extraout_s5_00;
            }
            uVar30 = 0;
            b.y = (float)uVar27;
            b.x = (float)uVar20;
            b.z = fVar24;
            pvVar10 = UStack_170.m_CachedPtr;
            pvVar11 = UStack_12c.klass;
            pvVar28 = UStack_12c.monitor;
            pvVar29 = UStack_12c.m_CachedPtr;
            UnityEngine.Vector3::op_Subtraction(&fStack_138,UVar25,b,(void *)0x0);
            afStack_40[0] = fStack_138;
            pvStack_38 = pvStack_130;
            afStack_40[1] = 0.0;
            pEVar8 = (EnemyState *)
                     func_0x00af9000(afStack_40,0,fStack_138,fStack_134,pvVar10,pvVar11,pvVar28,
                                     pvVar29,uVar30);
            uVar23 = uVar23 & 0xfffffff;
            if ((float)pEVar8 < __this->explodeRadius * __this->explodeRadius) {
              pUVar9 = pEVar7->enemyTransform;
              if (pUVar9 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Transform::get_position(&UStack_170,pUVar9);
              if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              UVar25 = UnityEngine.Vector3::get_up(&UStack_12c,(void *)0x0);
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_01;
              UnityEngine.Vector3::op_Addition(&fStack_138,UVar25,b_00,(void *)0x0);
              if (__this_01 == (DamageProperty *)0x0) {
                func_0x00bbf674();
              }
              (__this_01->hitpoint).x = fStack_138;
              (__this_01->hitpoint).y = fStack_134;
              (__this_01->hitpoint).z = (float)pvStack_130;
              Enemy::HitEnemy(pEVar7,__this_01,pvStack_130);
              if (pvVar4 == (void *)0x0) {
                func_0x00bbf674();
              }
              bVar3 = System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (pvVar4,(PenerateHitInfo *)pEVar7,_DAT_00e6891c);
              pEVar8 = (EnemyState *)(uint)bVar3;
            }
          }
        }
      }
      if (__this_00 == (GameWorld *)0x0) {
        func_0x00bbf674(pEVar8);
      }
      pEVar7 = GameWorld::GetBoss(__this_00,1,(void *)0x0);
      if (pEVar7 != (Enemy *)0x0) {
        pEVar8 = pEVar7->state;
        if (((*(byte *)((int)_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (pEVar8 != *(EnemyState **)(*(int *)((int)_DAT_00e64ff8 + 0x50) + 0x14)) {
          if (pvVar4 == (void *)0x0) {
            func_0x00bbf674();
          }
          bVar3 = System.Collections.Generic.HashSet<Enemy>::Contains(pvVar4,pEVar7,_DAT_00e68918);
          if (!bVar3) {
            pUVar9 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this,(void *)0x0);
            if (pUVar9 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_170,pUVar9);
            pUVar9 = pEVar7->enemyTransform;
            if (pUVar9 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            a = UnityEngine.Transform::get_position(&UStack_12c,pUVar9);
            uVar20 = extraout_s3_02;
            uVar27 = extraout_s4_02;
            fVar24 = extraout_s5_02;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              a.x = (float)func_0x00ba83b8();
              a.y = (float)(int)extraout_var_00;
              a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
              uVar20 = extraout_s3_03;
              uVar27 = extraout_s4_03;
              fVar24 = extraout_s5_03;
            }
            uVar30 = 0;
            b_01.y = (float)uVar27;
            b_01.x = (float)uVar20;
            b_01.z = fVar24;
            pvVar10 = UStack_170.m_CachedPtr;
            UnityEngine.Vector3::op_Subtraction(&fStack_138,a,b_01,(void *)0x0);
            afStack_50[0] = fStack_138;
            pvStack_48 = pvStack_130;
            afStack_50[1] = 0.0;
            fVar24 = (float)func_0x00af9000(afStack_50,0,fStack_138,fStack_134,pvVar10,
                                            UStack_12c.klass,UStack_12c.monitor,
                                            UStack_12c.m_CachedPtr,uVar30);
            uVar23 = uVar23 & 0xfffffff;
            if (fVar24 < __this->explodeRadius * __this->explodeRadius) {
              pUVar9 = pEVar7->enemyTransform;
              if (pUVar9 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Transform::get_position(&UStack_170,pUVar9);
              if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              UVar25 = UnityEngine.Vector3::get_up(&UStack_12c,(void *)0x0);
              b_02.y = (float)extraout_s4_04;
              b_02.x = (float)extraout_s3_04;
              b_02.z = extraout_s5_04;
              UnityEngine.Vector3::op_Addition(&fStack_138,UVar25,b_02,(void *)0x0);
              if (__this_01 == (DamageProperty *)0x0) {
                func_0x00bbf674();
              }
              (__this_01->hitpoint).x = fStack_138;
              (__this_01->hitpoint).y = fStack_134;
              (__this_01->hitpoint).z = (float)pvStack_130;
              Enemy::HitEnemy(pEVar7,__this_01,pvStack_130);
              if (pvVar4 == (void *)0x0) {
                func_0x00bbf674();
              }
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar4,(PenerateHitInfo *)pEVar7,_DAT_00e6891c);
            }
          }
        }
      }
      pvVar10 = (void *)func_0x00bcd2dc(_DAT_00e653a0);
      System.Collections.Generic.List<Renderer>::_ctor(pvVar10,_DAT_00e68c04);
      iVar6 = 0;
      do {
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UVar25 = UnityEngine.Vector3::get_up(&UStack_170,(void *)0x0);
        UVar25 = UnityEngine.Vector3::op_Multiply(&UStack_12c,UVar25,d,(void *)0x0);
        a_00._4_8_ = UVar25._4_8_;
        a_00.x = (float)VectorSignedToFloat(iVar6,(byte)(uVar23 >> 0x16) & 3);
        UVar25 = UnityEngine.Vector3::op_Multiply(&fStack_138,a_00,d_00,(void *)0x0);
        UnityEngine.Vector3::op_Division(auStack_144,UVar25,d_01,(void *)0x0);
        pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar9 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar25 = UnityEngine.Transform::get_position(&UStack_150,pUVar9);
        b_03.y = (float)extraout_s4_05;
        b_03.x = (float)extraout_s3_05;
        b_03.z = extraout_s5_05;
        position = UnityEngine.Vector3::op_Addition(&iStack_15c,UVar25,b_03,(void *)0x0);
        fVar24 = extraout_s3_06;
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          position.x = (float)func_0x00ba83b8();
          position.y = (float)(int)extraout_var_01;
          position.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          fVar24 = extraout_s3_07;
        }
        uVar22 = 0;
        pvVar11 = UnityEngine.Physics::OverlapSphere
                            ((void *)0x0,position,fVar24,iStack_15c,pvStack_158);
        while( true ) {
          if (pvVar11 == (void *)0x0) {
            func_0x00bbf674();
          }
          if ((int)*(uint *)((int)pvVar11 + 0xc) <= (int)uVar22) break;
          if (*(uint *)((int)pvVar11 + 0xc) <= uVar22) {
            uVar20 = func_0x00bc04b4();
            func_0x00bbf534(uVar20,0);
          }
          item = *(WayPoint **)((int)pvVar11 + uVar22 * 4 + 0x10);
          if (pvVar10 == (void *)0x0) {
            func_0x00bbf674();
          }
          bVar3 = System.Collections.Generic.List<WayPoint>::Contains(pvVar10,item,_DAT_00e68c08);
          if (!bVar3) {
            if (pvVar10 == (void *)0x0) {
              func_0x00bbf674();
            }
            System.Collections.Generic.List<Renderer>::Add
                      (pvVar10,(UnityEngine_Renderer *)item,_DAT_00e68c0c);
          }
          uVar22 = uVar22 + 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 4);
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_170,pvVar10);
      pvStack_60 = UStack_170.klass;
      pvStack_5c = UStack_170.monitor;
      pvStack_58 = UStack_170.m_CachedPtr;
      uStack_54 = uStack_164;
      while (iVar6 = func_0x0097fc68(&pvStack_60,_DAT_00e68c18), iVar6 != 0) {
        pUVar12 = (UnityEngine_Component *)func_0x0097fd2c(&pvStack_60,_DAT_00e68c14);
        pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar9 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_17c,pUVar9);
        if (pUVar12 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
        if (pUVar9 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_188,pUVar9);
        pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar9 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        a_01 = UnityEngine.Transform::get_position(&UStack_194,pUVar9);
        uVar20 = extraout_s3_08;
        uVar27 = extraout_s4_06;
        fVar24 = extraout_s5_06;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          a_01.x = (float)func_0x00ba83b8();
          a_01.y = (float)(int)extraout_var_02;
          a_01.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          uVar20 = extraout_s3_09;
          uVar27 = extraout_s4_07;
          fVar24 = extraout_s5_07;
        }
        uVar30 = 0;
        b_04.y = (float)uVar27;
        b_04.x = (float)uVar20;
        b_04.z = fVar24;
        UnityEngine.Vector3::op_Subtraction(&uStack_1a0,a_01,b_04,(void *)0x0);
        func_0x00ae8cd0(&UStack_78,UStack_17c.klass,UStack_17c.monitor,UStack_17c.m_CachedPtr,
                        uStack_1a0,uStack_19c,uStack_198,0,uVar30);
        pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar9 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_1ac,pUVar9);
        if (pUVar12 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
        if (pUVar9 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar25 = UnityEngine.Transform::get_position(&UStack_1b8,pUVar9);
        uVar20 = 0;
        b_05.y = (float)extraout_s4_08;
        b_05.x = (float)extraout_s3_10;
        b_05.z = extraout_s5_08;
        pvVar10 = UStack_1ac.m_CachedPtr;
        pvVar11 = UStack_1b8.klass;
        pvVar28 = UStack_1b8.monitor;
        pvVar29 = UStack_1b8.m_CachedPtr;
        UnityEngine.Vector3::op_Subtraction(&uStack_1c8,UVar25,b_05,(void *)0x0);
        uStack_b8 = uStack_1c8;
        uStack_b4 = uStack_1c4;
        uStack_b0 = uStack_1c0;
        fVar24 = (float)func_0x00af9000(&uStack_b8,0,uStack_1c8,uStack_1c4,pvVar10,pvVar11,pvVar28,
                                        pvVar29,uVar20);
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar26 = SQRT(fVar24);
        if (NAN(fVar26)) {
          fVar26 = (float)func_0x00112d34(fVar24);
          fVar24 = extraout_s0;
        }
        fVar2 = fStack_64;
        uVar27 = uStack_68;
        uVar20 = uStack_6c;
        UVar25 = UStack_78;
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          fVar24 = (float)func_0x00ba83b8();
        }
        iVar6 = *(int *)(_DAT_00e64ff4 + 0x50);
        ray_00.m_Direction.y = (float)uVar27;
        ray_00.m_Direction.x = (float)uVar20;
        ray_00.m_Direction.z = fVar2;
        ray_00.m_Origin = UVar25;
        bVar3 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray_00,&UStack_a8,fVar24,(int)fVar26,
                           (void *)(1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                    1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                    1 << (*(uint *)(iVar6 + 0xc) & 0x1f) |
                                   1 << (*(uint *)(iVar6 + 0x40) & 0x1f)));
        pvVar10 = extraout_r2;
        if (!bVar3) goto LAB_0024ed1c;
        pUVar13 = (UnityEngine_Component *)func_0x00b85d88(&UStack_a8,0);
        if (pUVar13 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar18 = UnityEngine.Component::get_gameObject(pUVar13,(void *)0x0);
        if (pUVar18 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
        pvVar10 = extraout_r2_00;
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar10 = extraout_r2_01;
        }
        if (iVar6 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc)) goto LAB_0024ed1c;
        pUVar13 = (UnityEngine_Component *)func_0x00b85d88(&UStack_a8,0);
        if (pUVar13 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar18 = UnityEngine.Component::get_gameObject(pUVar13,(void *)0x0);
        if (pUVar18 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
        pvVar10 = extraout_r2_02;
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar10 = extraout_r2_03;
        }
        if (iVar6 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
LAB_0024ed1c:
          pvVar11 = _DAT_00e64ff8;
          if (((*(byte *)((int)_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e64ff8 + 0x60) == 0)) {
            pvVar11 = (void *)func_0x00ba83b8();
            pvVar10 = extraout_r2_04;
          }
          pUVar18 = Enemy::GetEnemyByCollider(pvVar11,(UnityEngine_Collider *)pUVar12,pvVar10);
          if (pUVar18 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0);
          if (pSVar14 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          bVar3 = System.String::StartsWith(pSVar14,_DAT_00e70a18,(void *)0x0);
          if (bVar3) {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar5 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar15 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
            if (pUVar18 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0);
            if (pGVar15 == (GameWorld *)0x0) {
              func_0x00bbf674();
            }
            pEVar7 = GameWorld::GetEnemyByID(pGVar15,pSVar14,(void *)0x0);
            if (pvVar4 == (void *)0x0) {
              func_0x00bbf674();
            }
            bVar3 = System.Collections.Generic.HashSet<Enemy>::Contains(pvVar4,pEVar7,_DAT_00e68918)
            ;
            if (!bVar3) {
              if (pEVar7 == (Enemy *)0x0) {
                func_0x00bbf674();
              }
              pUVar9 = pEVar7->enemyTransform;
              if (pUVar9 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Transform::get_position(&UStack_1d4,pUVar9);
              if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              UVar25 = UnityEngine.Vector3::get_up(auStack_1e0,(void *)0x0);
              b_06.y = (float)extraout_s4_09;
              b_06.x = (float)extraout_s3_11;
              b_06.z = extraout_s5_09;
              UnityEngine.Vector3::op_Addition(&fStack_1ec,UVar25,b_06,(void *)0x0);
              if (__this_01 == (DamageProperty *)0x0) {
                func_0x00bbf674();
              }
              (__this_01->hitpoint).x = fStack_1ec;
              (__this_01->hitpoint).y = fStack_1e8;
              (__this_01->hitpoint).z = (float)pvStack_1e4;
              pvVar10 = pvStack_1e4;
              if (pEVar7 == (Enemy *)0x0) {
                func_0x00bbf674();
                pvVar10 = extraout_r2_05;
              }
              Enemy::HitEnemy(pEVar7,__this_01,pvVar10);
              if (pvVar4 == (void *)0x0) {
                func_0x00bbf674();
              }
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar4,(PenerateHitInfo *)pEVar7,_DAT_00e6891c);
            }
          }
          else {
            if (pUVar18 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            iVar6 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
            if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            if (iVar6 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar5 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pGVar16 = GameApp::GetGameMode(pGVar5,(void *)0x0);
              if (pGVar16 == (GameMode *)0x0) {
                func_0x00bbf674();
              }
              iVar6 = GameMode::get_ModePlay(pGVar16,(void *)0x0);
              if ((iVar6 == 9) && (*pbStack_2cc != false)) {
                if (pUVar18 == (UnityEngine_GameObject *)0x0) {
                  func_0x00bbf674();
                }
                pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0);
                iVar6 = CMIGift::GetIdByName((void *)0x0,pSVar14,(void *)0x0);
                fVar24 = __this->damage;
                __this_02 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
                PlayerHitItemRequest::_ctor(__this_02,(short)(int)fVar24,iVar6,false,4,(void *)0x0);
                if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar5 == (GameApp *)0x0) {
                  func_0x00bbf674();
                }
                pNVar17 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
                if (pNVar17 == (NetworkManager *)0x0) {
                  func_0x00bbf674();
                }
                NetworkManager::SendRequest(pNVar17,__this_02,(void *)0x0);
              }
            }
          }
        }
      }
      func_0x0097fc48(&pvStack_60,_DAT_00e68c1c);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar16 = GameApp::GetGameMode(pGVar5,(void *)0x0);
      if (pGVar16 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = GameMode::IsVSMode(pGVar16,(void *)0x0);
      if ((bVar3) && (*pbStack_2cc != false)) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar5 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar15 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
        if (pGVar15 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pvVar4 = GameWorld::GetRemotePlayers(pGVar15,(void *)0x0);
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_170,pvVar4);
        pvStack_c8 = UStack_170.klass;
        pvStack_c4 = UStack_170.monitor;
        pvStack_c0 = UStack_170.m_CachedPtr;
        uStack_bc = uStack_164;
LAB_0024f388:
        iVar6 = func_0x0097fc68(&pvStack_c8,_DAT_00e68928);
        if (iVar6 != 0) {
          __this_03 = (Player *)func_0x0097fd2c(&pvStack_c8,_DAT_00e68924);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar5 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar16 = GameApp::GetGameMode(pGVar5,(void *)0x0);
          if (pGVar16 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          bVar3 = GameMode::IsTeamMode(pGVar16,(void *)0x0);
          if (bVar3) goto code_r0x0024f424;
          goto LAB_0024f47c;
        }
        func_0x0097fc48(&pvStack_c8,_DAT_00e6892c);
      }
      return;
    }
  }
  return;
code_r0x0024f424:
  if (__this_03 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = Player::GetUserID(__this_03,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_04 = GameWorld::GetRemotePlayerByUserID(__this_00,iVar6,(void *)0x0);
  if ((__this_04 != (RemotePlayer *)0x0) &&
     (bVar3 = Player::IsSameTeam((Player *)__this_04,(Player *)player,(void *)0x0), !bVar3)) {
LAB_0024f47c:
    if (__this_03 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = Player::GetTransform(__this_03,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_1f8,pUVar9);
    pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a_02 = UnityEngine.Transform::get_position(&UStack_204,pUVar9);
    uVar20 = extraout_s3_12;
    uVar27 = extraout_s4_10;
    fVar24 = extraout_s5_10;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a_02.x = (float)func_0x00ba83b8();
      a_02.y = (float)(int)extraout_var_03;
      a_02.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      uVar20 = extraout_s3_13;
      uVar27 = extraout_s4_11;
      fVar24 = extraout_s5_11;
    }
    uVar30 = 0;
    b_07.y = (float)uVar27;
    b_07.x = (float)uVar20;
    b_07.z = fVar24;
    pvVar4 = UStack_1f8.m_CachedPtr;
    pvVar10 = UStack_204.klass;
    pvVar11 = UStack_204.monitor;
    pvVar28 = UStack_204.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_210,a_02,b_07,(void *)0x0);
    uStack_d8 = uStack_210;
    uStack_d0 = uStack_208;
    uStack_d4 = 0;
    fVar24 = (float)func_0x00af9000(&uStack_d8,0,uStack_210,uStack_20c,pvVar4,pvVar10,pvVar11,
                                    pvVar28,uVar30);
    if (fVar24 < __this->explodeRadius * __this->explodeRadius) {
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_21c,pUVar9);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar25 = UnityEngine.Vector3::get_up(auStack_228,(void *)0x0);
      UVar25 = UnityEngine.Vector3::op_Multiply(auStack_234,UVar25,d_02,(void *)0x0);
      b_08.y = (float)extraout_s4_12;
      b_08.x = (float)extraout_s3_14;
      b_08.z = extraout_s5_12;
      UnityEngine.Vector3::op_Addition(&uStack_240,UVar25,b_08,(void *)0x0);
      if (__this_03 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = Player::GetTransform(__this_03,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_24c,pUVar9);
      UVar25 = UnityEngine.Vector3::get_up(auStack_258,(void *)0x0);
      b_09.y = (float)extraout_s4_13;
      b_09.x = (float)extraout_s3_15;
      b_09.z = extraout_s5_13;
      UnityEngine.Vector3::op_Addition(auStack_264,UVar25,b_09,(void *)0x0);
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_270,pUVar9);
      UVar25 = UnityEngine.Vector3::get_up(auStack_27c,(void *)0x0);
      UVar25 = UnityEngine.Vector3::op_Multiply(auStack_288,UVar25,d_03,(void *)0x0);
      b_10.y = (float)extraout_s4_14;
      b_10.x = (float)extraout_s3_16;
      b_10.z = extraout_s5_14;
      UVar25 = UnityEngine.Vector3::op_Addition(auStack_294,UVar25,b_10,(void *)0x0);
      uVar20 = 0;
      b_11.y = (float)b_10.y;
      b_11.x = (float)extraout_s3_17;
      b_11.z = b_10.z;
      UnityEngine.Vector3::op_Subtraction(&uStack_2a0,UVar25,b_11,(void *)0x0);
      fVar26 = (float)func_0x00ae8cd0(&uStack_f0,uStack_240,uStack_23c,uStack_238,uStack_2a0,
                                      uStack_29c,uStack_298,0,uVar20);
      fVar24 = fStack_dc;
      uVar27 = uStack_e0;
      uVar20 = uStack_e4;
      ray.m_Origin.y = (float)uStack_ec;
      ray.m_Origin.x = (float)uStack_f0;
      ray.m_Origin.z = fStack_e8;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar26 = (float)func_0x00ba83b8();
      }
      iVar6 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)uVar27;
      ray.m_Direction.x = (float)uVar20;
      ray.m_Direction.z = fVar24;
      bVar3 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_120,fVar26,0x41200000,
                         (void *)(1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                                 1 << (*(uint *)(iVar6 + 0x24) & 0x1f)));
      if (bVar3) {
        pUVar12 = (UnityEngine_Component *)func_0x00b85d88(&UStack_120,0);
        if (pUVar12 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar18 = UnityEngine.Component::get_gameObject(pUVar12,(void *)0x0);
        if (pUVar18 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar6 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
          fVar24 = __this->damage;
          if (__this_03 == (Player *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = Player::GetUserID(__this_03,(void *)0x0);
          __this_05 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
          PlayerHitPlayerRequest::_ctor(__this_05,(short)(int)fVar24,iVar6,false,4,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar5 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar17 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
          if (pNVar17 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(pNVar17,__this_05,(void *)0x0);
        }
      }
    }
  }
  goto LAB_0024f388;
}
