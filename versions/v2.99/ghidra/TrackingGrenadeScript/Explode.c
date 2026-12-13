// TrackingGrenadeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingGrenadeScript__Explode (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0x18ea00

/* WARNING: Removing unreachable block (ram,0x0019fedc) */
/* WARNING: Removing unreachable block (ram,0x0019fee4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeScript::Explode(TrackingGrenadeScript *__this,void *method)

{
  byte key;
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  bool bVar1;
  GameApp *pGVar2;
  GameWorld *__this_00;
  LocalPlayer *player;
  UnityEngine_Object *pUVar3;
  UnityEngine_GameObject *pUVar4;
  AudioManager *__this_01;
  DamageProperty *__this_02;
  void *pvVar5;
  undefined4 uVar6;
  float fVar7;
  UnityEngine_Component *pUVar8;
  System_String *pSVar9;
  GameWorld *pGVar10;
  Enemy *item;
  GameMode *pGVar11;
  PlayerHitItemRequest *__this_03;
  NetworkManager *pNVar12;
  Player *__this_04;
  RemotePlayer *pRVar13;
  PlayerHitPlayerRequest *__this_05;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  int iVar14;
  int iVar15;
  uint uVar16;
  UnityEngine_Transform *pUVar17;
  void *pvVar18;
  UnityEngine_Component *pUVar19;
  float extraout_s0;
  float fVar20;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar21;
  UnityEngine_Quaternion UVar22;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar23 [16];
  undefined4 extraout_s3;
  undefined1 auVar24 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar25 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_03 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar27 [16];
  undefined1 extraout_var_05 [12];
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
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar28;
  float fVar29;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Quaternion rotation;
  void *pvVar30;
  void *pvVar31;
  void *pvVar32;
  undefined4 uVar33;
  bool *pbStack_210;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  UnityEngine_Transform UStack_1b0;
  UnityEngine_Transform UStack_1a4;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  UnityEngine_Transform UStack_188;
  undefined1 auStack_17c [8];
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  UnityEngine_Transform UStack_164;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  UnityEngine_Transform UStack_148;
  UnityEngine_Transform UStack_13c;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  UnityEngine_Transform UStack_124;
  UnityEngine_Transform UStack_118;
  undefined4 uStack_10c;
  UnityEngine_Transform UStack_104;
  UnityEngine_RaycastHit UStack_f8;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  UnityEngine_RaycastHit UStack_80;
  UnityEngine_Vector3 UStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  
  if (cRam00e72316 == '\0') {
    func_0x00b9583c(0x2a19);
    cRam00e72316 = '\x01';
  }
  func_0x00112de0(&UStack_50,0x18);
  func_0x00112de0(&UStack_80,0x2c);
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_94 = 0;
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  uStack_a8 = 0;
  uStack_ac = 0;
  uStack_90 = 0;
  pvStack_a0 = (void *)0x0;
  uStack_b0 = 0;
  func_0x00112de0(&uStack_c8,0x18);
  func_0x00112de0(&UStack_f8,0x2c);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  player = GameWorld::GetPlayer(__this_00,(void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a38,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar3;
  }
  pUVar17 = __this->proTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_104,pUVar17);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Quaternion::get_identity(&UStack_118,(void *)0x0);
  uVar6 = extraout_s4;
  uVar33 = extraout_s5;
  uVar28 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar22.x = (float)func_0x00ba83b8();
    UVar22.y = (float)extraout_var._0_4_;
    UVar22.z = (float)extraout_var._4_4_;
    UVar22.w = (float)extraout_var._8_4_;
    uVar6 = extraout_s4_00;
    uVar33 = extraout_s5_00;
    uVar28 = extraout_s6_00;
  }
  rotation.x = UVar22.w;
  rotation.y = (float)uVar6;
  rotation.w = (float)uVar28;
  rotation.z = (float)uVar33;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,pUVar4,UVar22._0_12_,rotation,UStack_104.klass);
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.Transform::get_parent(pUVar17,(void *)0x0);
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar17,(void *)0x0);
  UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar4,(void *)0x0);
  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar21 = UnityEngine.Transform::get_position(&UStack_124,pUVar17);
  if (__this_01 == (AudioManager *)0x0) {
    auVar23._0_4_ = func_0x00bbf674();
    auVar23._4_12_ = extraout_var_00;
    UVar21 = auVar23._0_12_;
  }
  AudioManager::PlaySoundAt(__this_01,_DAT_00e70a3c,UVar21,UStack_124.klass);
  __this_02 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
  DamageProperty::_ctor(__this_02,(void *)0x0);
  iVar14 = __this->damage;
  if (__this_02 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    bVar1 = __this->isLocal;
    iRam00000014 = iVar14;
    func_0x00bbf674();
  }
  else {
    __this_02->damage = iVar14;
    bVar1 = __this->isLocal;
  }
  pbStack_210 = &__this->isLocal;
  __this_02->isLocal = bVar1;
  iVar14 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (__this_02 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    iVar15 = __this->gunType;
    uRam00000028 = iVar14 < 0x50;
    func_0x00bbf674();
  }
  else {
    __this_02->criticalAttack = iVar14 < 0x50;
    iVar15 = __this->gunType;
  }
  __this_02->wType = iVar15;
  pUVar17 = __this->proTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar24._0_12_ = UnityEngine.Transform::get_position(&UStack_118,pUVar17);
  auVar24._12_4_ = extraout_s3;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    auVar24._0_4_ = func_0x00ba83b8();
    auVar24._4_12_ = extraout_var_01;
  }
  pvVar5 = UnityEngine.Physics::OverlapSphere
                     ((void *)0x0,auVar24._0_12_,auVar24._12_4_,(int)UStack_118.klass,
                      UStack_118.monitor);
  uVar16 = 0;
  while( true ) {
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar16) break;
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar16) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar19 = *(UnityEngine_Component **)((int)pvVar5 + uVar16 * 4 + 0x10);
    pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_118,pUVar17);
    if (pUVar19 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.Component::get_transform(pUVar19,(void *)0x0);
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_104,pUVar17);
    pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar25._0_12_ = UnityEngine.Transform::get_position(&UStack_124,pUVar17);
    auVar25._12_4_ = extraout_s3_00;
    uVar6 = extraout_s4_01;
    fVar20 = extraout_s5_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar25._0_4_ = func_0x00ba83b8();
      auVar25._4_12_ = extraout_var_02;
      uVar6 = extraout_s4_02;
      fVar20 = extraout_s5_02;
    }
    uVar33 = 0;
    b.x = auVar25._12_4_;
    b.y = (float)uVar6;
    b.z = fVar20;
    UnityEngine.Vector3::op_Subtraction(&uStack_130,auVar25._0_12_,b,(void *)0x0);
    func_0x00ae8cd0(&UStack_50,UStack_118.klass,UStack_118.monitor,UStack_118.m_CachedPtr,uStack_130
                    ,uStack_12c,uStack_128,0,uVar33);
    pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_13c,pUVar17);
    if (pUVar19 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.Component::get_transform(pUVar19,(void *)0x0);
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar21 = UnityEngine.Transform::get_position(&UStack_148,pUVar17);
    uVar6 = 0;
    b_00.y = (float)extraout_s4_03;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_03;
    pvVar18 = UStack_13c.m_CachedPtr;
    pvVar30 = UStack_148.klass;
    pvVar31 = UStack_148.monitor;
    pvVar32 = UStack_148.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_158,UVar21,b_00,(void *)0x0);
    uStack_90 = uStack_158;
    uStack_8c = uStack_154;
    uStack_88 = uStack_150;
    fVar7 = (float)func_0x00af9000(&uStack_90,0,uStack_158,uStack_154,pvVar18,pvVar30,pvVar31,
                                   pvVar32,uVar6);
    fVar20 = extraout_s0;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar20 = (float)func_0x00ba83b8();
    }
    fVar29 = SQRT(fVar7);
    if (NAN(fVar29)) {
      fVar29 = (float)func_0x00112d34(fVar7);
      fVar20 = extraout_s0_00;
    }
    fVar7 = fStack_3c;
    uVar33 = uStack_40;
    uVar6 = uStack_44;
    UVar21 = UStack_50;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      fVar20 = (float)func_0x00ba83b8();
    }
    iVar14 = *(int *)(_DAT_00e64ff4 + 0x50);
    ray_00.m_Direction.y = (float)uVar33;
    ray_00.m_Direction.x = (float)uVar6;
    ray_00.m_Direction.z = fVar7;
    ray_00.m_Origin = UVar21;
    bVar1 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray_00,&UStack_80,fVar20,(int)fVar29,
                       (void *)(1 << (*(uint *)(iVar14 + 0x10) & 0x1f) |
                                1 << (*(uint *)(iVar14 + 4) & 0x1f) |
                                1 << (*(uint *)(iVar14 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar14 + 0x40) & 0x1f)));
    if (bVar1) {
      pUVar8 = (UnityEngine_Component *)func_0x00b85d88(&UStack_80,0);
      if (pUVar8 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar14 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc)) goto LAB_0019f370;
      pUVar8 = (UnityEngine_Component *)func_0x00b85d88(&UStack_80,0);
      if (pUVar8 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar14 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) goto LAB_0019f370;
    }
    else {
LAB_0019f370:
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar4 = Enemy::GetEnemyByCollider((void *)0x0,(UnityEngine_Collider *)pUVar19,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.String::StartsWith(pSVar9,_DAT_00e70a18,(void *)0x0);
      if (bVar1) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar10 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
        if (pUVar4 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
        if (pGVar10 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        item = GameWorld::GetEnemyByID(pGVar10,pSVar9,(void *)0x0);
        pvVar18 = __this->enemyhitSet;
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = System.Collections.Generic.HashSet<Enemy>::Contains(pvVar18,item,_DAT_00e68918);
        if (!bVar1) {
          if (item == (Enemy *)0x0) {
            func_0x00bbf674();
          }
          pUVar17 = Enemy::GetTransform(item,(void *)0x0);
          if (pUVar17 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_118,pUVar17);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UVar21 = UnityEngine.Vector3::get_up(&UStack_104,(void *)0x0);
          b_01.y = (float)extraout_s4_04;
          b_01.x = (float)extraout_s3_02;
          b_01.z = extraout_s5_04;
          UnityEngine.Vector3::op_Addition(&UStack_124,UVar21,b_01,(void *)0x0);
          if (__this_02 == (DamageProperty *)0x0) {
            func_0x00bbf674();
          }
          (__this_02->hitpoint).x = (float)UStack_124.klass;
          (__this_02->hitpoint).y = (float)UStack_124.monitor;
          (__this_02->hitpoint).z = (float)UStack_124.m_CachedPtr;
          if (item == (Enemy *)0x0) {
            func_0x00bbf674();
          }
          Enemy::HitEnemy(item,__this_02,(void *)0x0);
          pvVar18 = __this->enemyhitSet;
          if (pvVar18 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar18,(PenerateHitInfo *)item,_DAT_00e6891c);
        }
      }
      else {
        if (pUVar4 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar14 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar14 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar11 = GameApp::GetGameMode(pGVar2,(void *)0x0);
          if (pGVar11 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          iVar14 = GameMode::get_ModePlay(pGVar11,(void *)0x0);
          if ((iVar14 == 9) && (*pbStack_210 != false)) {
            if (pUVar4 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
            iVar15 = CMIGift::GetIdByName((void *)0x0,pSVar9,(void *)0x0);
            iVar14 = __this->damage;
            __this_03 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
            PlayerHitItemRequest::_ctor(__this_03,(short)iVar14,iVar15,false,4,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar2 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pNVar12 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
            if (pNVar12 == (NetworkManager *)0x0) {
              func_0x00bbf674();
            }
            NetworkManager::SendRequest(pNVar12,__this_03,(void *)0x0);
          }
        }
      }
    }
    uVar16 = uVar16 + 1;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar11 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar11 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(pGVar11,(void *)0x0);
  if ((bVar1) && (*pbStack_210 != false)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar10 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
    if (pGVar10 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = GameWorld::GetRemotePlayers(pGVar10,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_118,pvVar5);
    pvStack_a0 = UStack_118.klass;
    pvStack_9c = UStack_118.monitor;
    pvStack_98 = UStack_118.m_CachedPtr;
    uStack_94 = uStack_10c;
LAB_0019f98c:
    iVar14 = func_0x0097fc68(&pvStack_a0,_DAT_00e68928);
    if (iVar14 != 0) {
      __this_04 = (Player *)func_0x0097fd2c(&pvStack_a0,_DAT_00e68924);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar11 = GameApp::GetGameMode(pGVar2,(void *)0x0);
      if (pGVar11 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsTeamMode(pGVar11,(void *)0x0);
      if (bVar1) goto code_r0x0019fa28;
      goto LAB_0019fa80;
    }
    func_0x0097fc48(&pvStack_a0,_DAT_00e6892c);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar11 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar11 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
  pvVar5 = extraout_r1;
  if (((__this_00 != (GameWorld *)0x0) && (bVar1)) &&
     (pRVar13 = GameWorld::GetRemotePlayerByUserID(__this_00,__this->userID,(void *)0x0),
     pvVar5 = extraout_r1_00, pRVar13 != (RemotePlayer *)0x0)) {
    pvVar5 = Player::get_TrackingGrenadeDic((Player *)pRVar13,(void *)0x0);
    key = __this->trackID;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Dictionary<byte,_object>::Remove(pvVar5,key,_DAT_00e69414);
    pvVar5 = extraout_r1_01;
  }
  if ((__this->slime != false) && (*pbStack_210 != false)) {
    CreatePoisonZone(__this,pvVar5);
  }
  return;
code_r0x0019fa28:
  if (__this_04 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar14 = Player::GetUserID(__this_04,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pRVar13 = GameWorld::GetRemotePlayerByUserID(__this_00,iVar14,(void *)0x0);
  if ((pRVar13 != (RemotePlayer *)0x0) &&
     (bVar1 = Player::IsSameTeam((Player *)pRVar13,(Player *)player,(void *)0x0), !bVar1)) {
LAB_0019fa80:
    if (__this_04 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = Player::GetTransform(__this_04,(void *)0x0);
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_164,pUVar17);
    uStack_168 = 0;
    uStack_16c = 0;
    uStack_170 = 0;
    auVar26._0_4_ = func_0x00ae7d38(&uStack_170,0,0x3f800000,0,0);
    auVar26._4_12_ = extraout_var_03;
    uVar6 = extraout_s4_05;
    fVar20 = extraout_s5_05;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar26._0_4_ = func_0x00ba83b8();
      auVar26._4_12_ = extraout_var_04;
      uVar6 = extraout_s4_06;
      fVar20 = extraout_s5_06;
    }
    UVar21.x = auVar26._12_4_;
    UVar21.y = (float)uVar6;
    UVar21.z = fVar20;
    UnityEngine.Vector3::op_Addition(auStack_17c,auVar26._0_12_,UVar21,(void *)0x0);
    uVar6 = uStack_174;
    pUVar17 = __this->proTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar21 = UnityEngine.Transform::get_position(&UStack_188,pUVar17);
    uVar33 = 0;
    b_02.y = (float)extraout_s4_07;
    b_02.x = (float)extraout_s3_03;
    b_02.z = extraout_s5_07;
    pvVar5 = UStack_188.klass;
    pvVar18 = UStack_188.monitor;
    pvVar30 = UStack_188.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_198,UVar21,b_02,(void *)0x0);
    uStack_b0 = uStack_198;
    uStack_ac = uStack_194;
    uStack_a8 = uStack_190;
    fVar20 = (float)func_0x00af9000(&uStack_b0,0,uStack_198,uStack_194,uVar6,pvVar5,pvVar18,pvVar30,
                                    uVar33);
    if (fVar20 < __this->explodeRadius * __this->explodeRadius) {
      pUVar17 = __this->proTransform;
      if (pUVar17 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_1a4,pUVar17);
      pUVar17 = __this->proTransform;
      if (pUVar17 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar27._0_12_ = UnityEngine.Transform::get_position(&UStack_1b0,pUVar17);
      auVar27._12_4_ = extraout_s3_04;
      uVar6 = extraout_s4_08;
      fVar20 = extraout_s5_08;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar27._0_4_ = func_0x00ba83b8();
        auVar27._4_12_ = extraout_var_05;
        uVar6 = extraout_s4_09;
        fVar20 = extraout_s5_09;
      }
      uVar33 = 0;
      b_03.x = auVar27._12_4_;
      b_03.y = (float)uVar6;
      b_03.z = fVar20;
      UnityEngine.Vector3::op_Subtraction(&uStack_1bc,auVar27._0_12_,b_03,(void *)0x0);
      fVar7 = (float)func_0x00ae8cd0(&uStack_c8,UStack_1a4.klass,UStack_1a4.monitor,
                                     UStack_1a4.m_CachedPtr,uStack_1bc,uStack_1b8,uStack_1b4,0,
                                     uVar33);
      fVar20 = fStack_b4;
      uVar33 = uStack_b8;
      uVar6 = uStack_bc;
      ray.m_Origin.y = (float)uStack_c4;
      ray.m_Origin.x = (float)uStack_c8;
      ray.m_Origin.z = fStack_c0;
      fVar29 = __this->explodeRadius;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar7 = (float)func_0x00ba83b8();
      }
      iVar14 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)uVar33;
      ray.m_Direction.x = (float)uVar6;
      ray.m_Direction.z = fVar20;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_f8,fVar7,(int)fVar29,
                         (void *)(1 << (*(uint *)(iVar14 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar14 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar14 + 8) & 0x1f) |
                                 1 << (*(uint *)(iVar14 + 0x24) & 0x1f)));
      if (bVar1) {
        pUVar19 = (UnityEngine_Component *)func_0x00b85d88(&UStack_f8,0);
        if (pUVar19 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = UnityEngine.Component::get_gameObject(pUVar19,(void *)0x0);
        if (pUVar4 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar14 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar14 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
          iVar14 = __this->damage;
          if (__this_04 == (Player *)0x0) {
            func_0x00bbf674();
          }
          iVar15 = Player::GetUserID(__this_04,(void *)0x0);
          __this_05 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
          PlayerHitPlayerRequest::_ctor(__this_05,(short)iVar14,iVar15,false,4,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar12 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
          if (pNVar12 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(pNVar12,__this_05,(void *)0x0);
        }
      }
    }
  }
  goto LAB_0019f98c;
}
