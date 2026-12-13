// FlyGrenadeRainScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeRainScript__Start (FlyGrenadeRainScript_o* __this, const MethodInfo* method);
// RVA 0x23de34

/* WARNING: Removing unreachable block (ram,0x0024fa00) */
/* WARNING: Removing unreachable block (ram,0x0024fa08) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeRainScript::Start(FlyGrenadeRainScript *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  float fVar1;
  bool bVar2;
  float extraout_r0;
  float extraout_r0_00;
  void *pvVar3;
  GameApp *pGVar4;
  GameWorld *__this_00;
  LocalPlayer *player;
  DamageProperty *__this_01;
  int iVar5;
  Enemy *pEVar6;
  EnemyState *pEVar7;
  UnityEngine_Transform *pUVar8;
  void *pvVar9;
  void *pvVar10;
  undefined4 uVar11;
  UnityEngine_Component *pUVar12;
  UnityEngine_Component *pUVar13;
  UnityEngine_GameObject *pUVar14;
  System_String *pSVar15;
  GameWorld *pGVar16;
  GameMode *pGVar17;
  PlayerHitItemRequest *__this_02;
  NetworkManager *pNVar18;
  Player *__this_03;
  RemotePlayer *__this_04;
  PlayerHitPlayerRequest *__this_05;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  EnemyState *pEVar19;
  uint uVar20;
  WayPoint *item;
  uint in_fpscr;
  float extraout_s0;
  UnityEngine_Vector3 UVar21;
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
  undefined4 uVar22;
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
  float fVar23;
  float fVar24;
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
  void *pvVar25;
  void *pvVar26;
  undefined4 uVar27;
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
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  __this->damageCount = 0;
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
  __this->lastDamageTime = extraout_r0_00;
  __this->damageCount = __this->damageCount + 1;
  pvVar3 = (void *)func_0x00bcd2dc(_DAT_00e6501c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar3,_DAT_00e68914);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  player = GameWorld::GetPlayer(__this_00,(void *)0x0);
  __this_01 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
  DamageProperty::_ctor(__this_01,(void *)0x0);
  fVar23 = __this->damage;
  if (__this_01 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    iRam00000014 = (int)fVar23;
    bVar2 = __this->isLocal;
    func_0x00bbf674();
  }
  else {
    __this_01->damage = (int)fVar23;
    bVar2 = __this->isLocal;
  }
  pbStack_2cc = &__this->isLocal;
  __this_01->isLocal = bVar2;
  iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (__this_01 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    uRam00000028 = iVar5 < 0x50;
    func_0x00bbf674();
  }
  else {
    __this_01->criticalAttack = iVar5 < 0x50;
  }
  __this_01->wType = 0x2b;
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pEVar6 = GameWorld::GetBoss(__this_00,0,(void *)0x0);
  pEVar7 = (EnemyState *)0x0;
  if (pEVar6 != (Enemy *)0x0) {
    pEVar19 = pEVar6->state;
    if (((*(byte *)((int)_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pEVar7 = *(EnemyState **)(*(int *)((int)_DAT_00e64ff8 + 0x50) + 0x14);
    if (pEVar19 != pEVar7) {
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.Collections.Generic.HashSet<Enemy>::Contains(pvVar3,pEVar6,_DAT_00e68918);
      pEVar7 = (EnemyState *)(uint)bVar2;
      if (pEVar7 == (EnemyState *)0x0) {
        pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_170,pUVar8);
        pUVar8 = pEVar6->enemyTransform;
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar21 = UnityEngine.Transform::get_position(&UStack_12c,pUVar8);
        uVar11 = extraout_s3;
        uVar22 = extraout_s4;
        fVar23 = extraout_s5;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          UVar21.x = (float)func_0x00ba83b8();
          UVar21.y = (float)(int)extraout_var;
          UVar21.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          uVar11 = extraout_s3_00;
          uVar22 = extraout_s4_00;
          fVar23 = extraout_s5_00;
        }
        uVar27 = 0;
        b.y = (float)uVar22;
        b.x = (float)uVar11;
        b.z = fVar23;
        pvVar9 = UStack_170.m_CachedPtr;
        pvVar10 = UStack_12c.klass;
        pvVar25 = UStack_12c.monitor;
        pvVar26 = UStack_12c.m_CachedPtr;
        UnityEngine.Vector3::op_Subtraction(&fStack_138,UVar21,b,(void *)0x0);
        afStack_40[0] = fStack_138;
        pvStack_38 = pvStack_130;
        afStack_40[1] = 0.0;
        pEVar7 = (EnemyState *)
                 func_0x00af9000(afStack_40,0,fStack_138,fStack_134,pvVar9,pvVar10,pvVar25,pvVar26,
                                 uVar27);
        in_fpscr = in_fpscr & 0xfffffff;
        if ((float)pEVar7 < __this->explodeRadius * __this->explodeRadius) {
          pUVar8 = pEVar6->enemyTransform;
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_170,pUVar8);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UVar21 = UnityEngine.Vector3::get_up(&UStack_12c,(void *)0x0);
          b_00.y = (float)extraout_s4_01;
          b_00.x = (float)extraout_s3_01;
          b_00.z = extraout_s5_01;
          UnityEngine.Vector3::op_Addition(&fStack_138,UVar21,b_00,(void *)0x0);
          if (__this_01 == (DamageProperty *)0x0) {
            func_0x00bbf674();
          }
          (__this_01->hitpoint).x = fStack_138;
          (__this_01->hitpoint).y = fStack_134;
          (__this_01->hitpoint).z = (float)pvStack_130;
          Enemy::HitEnemy(pEVar6,__this_01,pvStack_130);
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (pvVar3,(PenerateHitInfo *)pEVar6,_DAT_00e6891c);
          pEVar7 = (EnemyState *)(uint)bVar2;
        }
      }
    }
  }
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674(pEVar7);
  }
  pEVar6 = GameWorld::GetBoss(__this_00,1,(void *)0x0);
  if (pEVar6 != (Enemy *)0x0) {
    pEVar7 = pEVar6->state;
    if (((*(byte *)((int)_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pEVar7 != *(EnemyState **)(*(int *)((int)_DAT_00e64ff8 + 0x50) + 0x14)) {
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.Collections.Generic.HashSet<Enemy>::Contains(pvVar3,pEVar6,_DAT_00e68918);
      if (!bVar2) {
        pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_170,pUVar8);
        pUVar8 = pEVar6->enemyTransform;
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        a = UnityEngine.Transform::get_position(&UStack_12c,pUVar8);
        uVar11 = extraout_s3_02;
        uVar22 = extraout_s4_02;
        fVar23 = extraout_s5_02;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          a.x = (float)func_0x00ba83b8();
          a.y = (float)(int)extraout_var_00;
          a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          uVar11 = extraout_s3_03;
          uVar22 = extraout_s4_03;
          fVar23 = extraout_s5_03;
        }
        uVar27 = 0;
        b_01.y = (float)uVar22;
        b_01.x = (float)uVar11;
        b_01.z = fVar23;
        pvVar9 = UStack_170.m_CachedPtr;
        UnityEngine.Vector3::op_Subtraction(&fStack_138,a,b_01,(void *)0x0);
        afStack_50[0] = fStack_138;
        pvStack_48 = pvStack_130;
        afStack_50[1] = 0.0;
        fVar23 = (float)func_0x00af9000(afStack_50,0,fStack_138,fStack_134,pvVar9,UStack_12c.klass,
                                        UStack_12c.monitor,UStack_12c.m_CachedPtr,uVar27);
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar23 < __this->explodeRadius * __this->explodeRadius) {
          pUVar8 = pEVar6->enemyTransform;
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_170,pUVar8);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UVar21 = UnityEngine.Vector3::get_up(&UStack_12c,(void *)0x0);
          b_02.y = (float)extraout_s4_04;
          b_02.x = (float)extraout_s3_04;
          b_02.z = extraout_s5_04;
          UnityEngine.Vector3::op_Addition(&fStack_138,UVar21,b_02,(void *)0x0);
          if (__this_01 == (DamageProperty *)0x0) {
            func_0x00bbf674();
          }
          (__this_01->hitpoint).x = fStack_138;
          (__this_01->hitpoint).y = fStack_134;
          (__this_01->hitpoint).z = (float)pvStack_130;
          Enemy::HitEnemy(pEVar6,__this_01,pvStack_130);
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar3,(PenerateHitInfo *)pEVar6,_DAT_00e6891c);
        }
      }
    }
  }
  pvVar9 = (void *)func_0x00bcd2dc(_DAT_00e653a0);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar9,_DAT_00e68c04);
  iVar5 = 0;
  do {
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack_170,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply(&UStack_12c,UVar21,d,(void *)0x0);
    a_00._4_8_ = UVar21._4_8_;
    a_00.x = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    UVar21 = UnityEngine.Vector3::op_Multiply(&fStack_138,a_00,d_00,(void *)0x0);
    UnityEngine.Vector3::op_Division(auStack_144,UVar21,d_01,(void *)0x0);
    pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar21 = UnityEngine.Transform::get_position(&UStack_150,pUVar8);
    b_03.y = (float)extraout_s4_05;
    b_03.x = (float)extraout_s3_05;
    b_03.z = extraout_s5_05;
    position = UnityEngine.Vector3::op_Addition(&iStack_15c,UVar21,b_03,(void *)0x0);
    fVar23 = extraout_s3_06;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      position.x = (float)func_0x00ba83b8();
      position.y = (float)(int)extraout_var_01;
      position.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      fVar23 = extraout_s3_07;
    }
    uVar20 = 0;
    pvVar10 = UnityEngine.Physics::OverlapSphere((void *)0x0,position,fVar23,iStack_15c,pvStack_158)
    ;
    while( true ) {
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar10 + 0xc) <= (int)uVar20) break;
      if (*(uint *)((int)pvVar10 + 0xc) <= uVar20) {
        uVar11 = func_0x00bc04b4();
        func_0x00bbf534(uVar11,0);
      }
      item = *(WayPoint **)((int)pvVar10 + uVar20 * 4 + 0x10);
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.Collections.Generic.List<WayPoint>::Contains(pvVar9,item,_DAT_00e68c08);
      if (!bVar2) {
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add
                  (pvVar9,(UnityEngine_Renderer *)item,_DAT_00e68c0c);
      }
      uVar20 = uVar20 + 1;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_170,pvVar9);
  pvStack_60 = UStack_170.klass;
  pvStack_5c = UStack_170.monitor;
  pvStack_58 = UStack_170.m_CachedPtr;
  uStack_54 = uStack_164;
  while (iVar5 = func_0x0097fc68(&pvStack_60,_DAT_00e68c18), iVar5 != 0) {
    pUVar12 = (UnityEngine_Component *)func_0x0097fd2c(&pvStack_60,_DAT_00e68c14);
    pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_17c,pUVar8);
    if (pUVar12 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_188,pUVar8);
    pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a_01 = UnityEngine.Transform::get_position(&UStack_194,pUVar8);
    uVar11 = extraout_s3_08;
    uVar22 = extraout_s4_06;
    fVar23 = extraout_s5_06;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a_01.x = (float)func_0x00ba83b8();
      a_01.y = (float)(int)extraout_var_02;
      a_01.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      uVar11 = extraout_s3_09;
      uVar22 = extraout_s4_07;
      fVar23 = extraout_s5_07;
    }
    uVar27 = 0;
    b_04.y = (float)uVar22;
    b_04.x = (float)uVar11;
    b_04.z = fVar23;
    UnityEngine.Vector3::op_Subtraction(&uStack_1a0,a_01,b_04,(void *)0x0);
    func_0x00ae8cd0(&UStack_78,UStack_17c.klass,UStack_17c.monitor,UStack_17c.m_CachedPtr,uStack_1a0
                    ,uStack_19c,uStack_198,0,uVar27);
    pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_1ac,pUVar8);
    if (pUVar12 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar21 = UnityEngine.Transform::get_position(&UStack_1b8,pUVar8);
    uVar11 = 0;
    b_05.y = (float)extraout_s4_08;
    b_05.x = (float)extraout_s3_10;
    b_05.z = extraout_s5_08;
    pvVar9 = UStack_1ac.m_CachedPtr;
    pvVar10 = UStack_1b8.klass;
    pvVar25 = UStack_1b8.monitor;
    pvVar26 = UStack_1b8.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_1c8,UVar21,b_05,(void *)0x0);
    uStack_b8 = uStack_1c8;
    uStack_b4 = uStack_1c4;
    uStack_b0 = uStack_1c0;
    fVar23 = (float)func_0x00af9000(&uStack_b8,0,uStack_1c8,uStack_1c4,pvVar9,pvVar10,pvVar25,
                                    pvVar26,uVar11);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar24 = SQRT(fVar23);
    if (NAN(fVar24)) {
      fVar24 = (float)func_0x00112d34(fVar23);
      fVar23 = extraout_s0;
    }
    fVar1 = fStack_64;
    uVar22 = uStack_68;
    uVar11 = uStack_6c;
    UVar21 = UStack_78;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      fVar23 = (float)func_0x00ba83b8();
    }
    iVar5 = *(int *)(_DAT_00e64ff4 + 0x50);
    ray_00.m_Direction.y = (float)uVar22;
    ray_00.m_Direction.x = (float)uVar11;
    ray_00.m_Direction.z = fVar1;
    ray_00.m_Origin = UVar21;
    bVar2 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray_00,&UStack_a8,fVar23,(int)fVar24,
                       (void *)(1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                1 << (*(uint *)(iVar5 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar5 + 0x40) & 0x1f)));
    pvVar9 = extraout_r2;
    if (!bVar2) goto LAB_0024ed1c;
    pUVar13 = (UnityEngine_Component *)func_0x00b85d88(&UStack_a8,0);
    if (pUVar13 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = UnityEngine.Component::get_gameObject(pUVar13,(void *)0x0);
    if (pUVar14 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
    pvVar9 = extraout_r2_00;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
      pvVar9 = extraout_r2_01;
    }
    if (iVar5 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc)) goto LAB_0024ed1c;
    pUVar13 = (UnityEngine_Component *)func_0x00b85d88(&UStack_a8,0);
    if (pUVar13 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = UnityEngine.Component::get_gameObject(pUVar13,(void *)0x0);
    if (pUVar14 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
    pvVar9 = extraout_r2_02;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
      pvVar9 = extraout_r2_03;
    }
    if (iVar5 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
LAB_0024ed1c:
      pvVar10 = _DAT_00e64ff8;
      if (((*(byte *)((int)_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64ff8 + 0x60) == 0)) {
        pvVar10 = (void *)func_0x00ba83b8();
        pvVar9 = extraout_r2_04;
      }
      pUVar14 = Enemy::GetEnemyByCollider(pvVar10,(UnityEngine_Collider *)pUVar12,pvVar9);
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
      if (pSVar15 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.String::StartsWith(pSVar15,_DAT_00e70a18,(void *)0x0);
      if (bVar2) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar16 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
        if (pUVar14 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
        if (pGVar16 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pEVar6 = GameWorld::GetEnemyByID(pGVar16,pSVar15,(void *)0x0);
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = System.Collections.Generic.HashSet<Enemy>::Contains(pvVar3,pEVar6,_DAT_00e68918);
        if (!bVar2) {
          if (pEVar6 == (Enemy *)0x0) {
            func_0x00bbf674();
          }
          pUVar8 = pEVar6->enemyTransform;
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_1d4,pUVar8);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UVar21 = UnityEngine.Vector3::get_up(auStack_1e0,(void *)0x0);
          b_06.y = (float)extraout_s4_09;
          b_06.x = (float)extraout_s3_11;
          b_06.z = extraout_s5_09;
          UnityEngine.Vector3::op_Addition(&fStack_1ec,UVar21,b_06,(void *)0x0);
          if (__this_01 == (DamageProperty *)0x0) {
            func_0x00bbf674();
          }
          (__this_01->hitpoint).x = fStack_1ec;
          (__this_01->hitpoint).y = fStack_1e8;
          (__this_01->hitpoint).z = (float)pvStack_1e4;
          pvVar9 = pvStack_1e4;
          if (pEVar6 == (Enemy *)0x0) {
            func_0x00bbf674();
            pvVar9 = extraout_r2_05;
          }
          Enemy::HitEnemy(pEVar6,__this_01,pvVar9);
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar3,(PenerateHitInfo *)pEVar6,_DAT_00e6891c);
        }
      }
      else {
        if (pUVar14 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar5 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar4 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar17 = GameApp::GetGameMode(pGVar4,(void *)0x0);
          if (pGVar17 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = GameMode::get_ModePlay(pGVar17,(void *)0x0);
          if ((iVar5 == 9) && (*pbStack_2cc != false)) {
            if (pUVar14 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
            iVar5 = CMIGift::GetIdByName((void *)0x0,pSVar15,(void *)0x0);
            fVar23 = __this->damage;
            __this_02 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
            PlayerHitItemRequest::_ctor(__this_02,(short)(int)fVar23,iVar5,false,4,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar4 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pNVar18 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
            if (pNVar18 == (NetworkManager *)0x0) {
              func_0x00bbf674();
            }
            NetworkManager::SendRequest(pNVar18,__this_02,(void *)0x0);
          }
        }
      }
    }
  }
  func_0x0097fc48(&pvStack_60,_DAT_00e68c1c);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar17 = GameApp::GetGameMode(pGVar4,(void *)0x0);
  if (pGVar17 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = GameMode::IsVSMode(pGVar17,(void *)0x0);
  if ((bVar2) && (*pbStack_2cc != false)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar16 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    if (pGVar16 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = GameWorld::GetRemotePlayers(pGVar16,(void *)0x0);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_170,pvVar3);
    pvStack_c8 = UStack_170.klass;
    pvStack_c4 = UStack_170.monitor;
    pvStack_c0 = UStack_170.m_CachedPtr;
    uStack_bc = uStack_164;
LAB_0024f388:
    iVar5 = func_0x0097fc68(&pvStack_c8,_DAT_00e68928);
    if (iVar5 != 0) {
      __this_03 = (Player *)func_0x0097fd2c(&pvStack_c8,_DAT_00e68924);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar17 = GameApp::GetGameMode(pGVar4,(void *)0x0);
      if (pGVar17 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = GameMode::IsTeamMode(pGVar17,(void *)0x0);
      if (bVar2) goto code_r0x0024f424;
      goto LAB_0024f47c;
    }
    func_0x0097fc48(&pvStack_c8,_DAT_00e6892c);
  }
  return;
code_r0x0024f424:
  if (__this_03 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = Player::GetUserID(__this_03,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_04 = GameWorld::GetRemotePlayerByUserID(__this_00,iVar5,(void *)0x0);
  if ((__this_04 != (RemotePlayer *)0x0) &&
     (bVar2 = Player::IsSameTeam((Player *)__this_04,(Player *)player,(void *)0x0), !bVar2)) {
LAB_0024f47c:
    if (__this_03 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = Player::GetTransform(__this_03,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_1f8,pUVar8);
    pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a_02 = UnityEngine.Transform::get_position(&UStack_204,pUVar8);
    uVar11 = extraout_s3_12;
    uVar22 = extraout_s4_10;
    fVar23 = extraout_s5_10;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a_02.x = (float)func_0x00ba83b8();
      a_02.y = (float)(int)extraout_var_03;
      a_02.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      uVar11 = extraout_s3_13;
      uVar22 = extraout_s4_11;
      fVar23 = extraout_s5_11;
    }
    uVar27 = 0;
    b_07.y = (float)uVar22;
    b_07.x = (float)uVar11;
    b_07.z = fVar23;
    pvVar3 = UStack_1f8.m_CachedPtr;
    pvVar9 = UStack_204.klass;
    pvVar10 = UStack_204.monitor;
    pvVar25 = UStack_204.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_210,a_02,b_07,(void *)0x0);
    uStack_d8 = uStack_210;
    uStack_d0 = uStack_208;
    uStack_d4 = 0;
    fVar23 = (float)func_0x00af9000(&uStack_d8,0,uStack_210,uStack_20c,pvVar3,pvVar9,pvVar10,pvVar25
                                    ,uVar27);
    if (fVar23 < __this->explodeRadius * __this->explodeRadius) {
      pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_21c,pUVar8);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar21 = UnityEngine.Vector3::get_up(auStack_228,(void *)0x0);
      UVar21 = UnityEngine.Vector3::op_Multiply(auStack_234,UVar21,d_02,(void *)0x0);
      b_08.y = (float)extraout_s4_12;
      b_08.x = (float)extraout_s3_14;
      b_08.z = extraout_s5_12;
      UnityEngine.Vector3::op_Addition(&uStack_240,UVar21,b_08,(void *)0x0);
      if (__this_03 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = Player::GetTransform(__this_03,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_24c,pUVar8);
      UVar21 = UnityEngine.Vector3::get_up(auStack_258,(void *)0x0);
      b_09.y = (float)extraout_s4_13;
      b_09.x = (float)extraout_s3_15;
      b_09.z = extraout_s5_13;
      UnityEngine.Vector3::op_Addition(auStack_264,UVar21,b_09,(void *)0x0);
      pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_270,pUVar8);
      UVar21 = UnityEngine.Vector3::get_up(auStack_27c,(void *)0x0);
      UVar21 = UnityEngine.Vector3::op_Multiply(auStack_288,UVar21,d_03,(void *)0x0);
      b_10.y = (float)extraout_s4_14;
      b_10.x = (float)extraout_s3_16;
      b_10.z = extraout_s5_14;
      UVar21 = UnityEngine.Vector3::op_Addition(auStack_294,UVar21,b_10,(void *)0x0);
      uVar11 = 0;
      b_11.y = (float)b_10.y;
      b_11.x = (float)extraout_s3_17;
      b_11.z = b_10.z;
      UnityEngine.Vector3::op_Subtraction(&uStack_2a0,UVar21,b_11,(void *)0x0);
      fVar24 = (float)func_0x00ae8cd0(&uStack_f0,uStack_240,uStack_23c,uStack_238,uStack_2a0,
                                      uStack_29c,uStack_298,0,uVar11);
      fVar23 = fStack_dc;
      uVar22 = uStack_e0;
      uVar11 = uStack_e4;
      ray.m_Origin.y = (float)uStack_ec;
      ray.m_Origin.x = (float)uStack_f0;
      ray.m_Origin.z = fStack_e8;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar24 = (float)func_0x00ba83b8();
      }
      iVar5 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)uVar22;
      ray.m_Direction.x = (float)uVar11;
      ray.m_Direction.z = fVar23;
      bVar2 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_120,fVar24,0x41200000,
                         (void *)(1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                                 1 << (*(uint *)(iVar5 + 0x24) & 0x1f)));
      if (bVar2) {
        pUVar12 = (UnityEngine_Component *)func_0x00b85d88(&UStack_120,0);
        if (pUVar12 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar14 = UnityEngine.Component::get_gameObject(pUVar12,(void *)0x0);
        if (pUVar14 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar5 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
          fVar23 = __this->damage;
          if (__this_03 == (Player *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = Player::GetUserID(__this_03,(void *)0x0);
          __this_05 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
          PlayerHitPlayerRequest::_ctor(__this_05,(short)(int)fVar23,iVar5,false,4,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar4 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar18 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
          if (pNVar18 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(pNVar18,__this_05,(void *)0x0);
        }
      }
    }
  }
  goto LAB_0024f388;
}
