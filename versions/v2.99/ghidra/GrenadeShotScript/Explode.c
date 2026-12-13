// GrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GrenadeShotScript__Explode (GrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x16a300

/* WARNING: Removing unreachable block (ram,0x0017b704) */
/* WARNING: Removing unreachable block (ram,0x0017b70c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeShotScript::Explode(GrenadeShotScript *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  bool bVar1;
  GameApp *pGVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_GameObject *pUVar4;
  AudioManager *__this_00;
  DamageProperty *__this_01;
  void *pvVar5;
  undefined4 uVar6;
  float fVar7;
  UnityEngine_Component *pUVar8;
  System_String *pSVar9;
  Enemy *item;
  PlayerHitItemRequest *__this_02;
  Player *__this_03;
  RemotePlayer *__this_04;
  PlayerHitPlayerRequest *__this_05;
  LocalPlayer *player;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  GameWorld *__this_06;
  int iVar10;
  int iVar11;
  GameMode *pGVar12;
  uint uVar13;
  UnityEngine_Transform *pUVar14;
  GameWorld *pGVar15;
  void *pvVar16;
  NetworkManager *pNVar17;
  UnityEngine_Component *pUVar18;
  float extraout_s0;
  float fVar19;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar20;
  UnityEngine_Quaternion UVar21;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar22 [16];
  undefined4 extraout_s3;
  undefined1 auVar23 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar24 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_03 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar26 [16];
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
  undefined4 uVar27;
  float fVar28;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Quaternion rotation;
  ulonglong uVar29;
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
  
  if (cRam00e63078 == '\0') {
    func_0x00b9583c(0x13b3);
    cRam00e63078 = '\x01';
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
  uVar29 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar29 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar29 = func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)uVar29,(void *)(uVar29 >> 0x20));
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_06 = pGVar2->gameWorld;
  if (__this_06 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  player = __this_06->player;
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a38,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar3;
  }
  pUVar14 = __this->proTransform;
  if (pUVar14 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_104,pUVar14);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar21 = UnityEngine.Quaternion::get_identity(&UStack_118,(void *)0x0);
  uVar6 = extraout_s4;
  uVar33 = extraout_s5;
  uVar27 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar21.x = (float)func_0x00ba83b8();
    UVar21.y = (float)extraout_var._0_4_;
    UVar21.z = (float)extraout_var._4_4_;
    UVar21.w = (float)extraout_var._8_4_;
    uVar6 = extraout_s4_00;
    uVar33 = extraout_s5_00;
    uVar27 = extraout_s6_00;
  }
  rotation.x = UVar21.w;
  rotation.y = (float)uVar6;
  rotation.w = (float)uVar27;
  rotation.z = (float)uVar33;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,pUVar4,UVar21._0_12_,rotation,UStack_104.klass);
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  if (pUVar14 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = UnityEngine.Transform::get_parent(pUVar14,(void *)0x0);
  if (pUVar14 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar14,(void *)0x0);
  UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar4,(void *)0x0);
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar14 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar20 = UnityEngine.Transform::get_position(&UStack_124,pUVar14);
  if (__this_00 == (AudioManager *)0x0) {
    auVar22._0_4_ = func_0x00bbf674();
    auVar22._4_12_ = extraout_var_00;
    UVar20 = auVar22._0_12_;
  }
  AudioManager::PlaySoundAt(__this_00,_DAT_00e70a3c,UVar20,UStack_124.klass);
  __this_01 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
  DamageProperty::_ctor(__this_01,(void *)0x0);
  iVar10 = __this->damage;
  if (__this_01 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    bVar1 = __this->isLocal;
    iRam00000014 = iVar10;
    func_0x00bbf674();
  }
  else {
    __this_01->damage = iVar10;
    bVar1 = __this->isLocal;
  }
  pbStack_210 = &__this->isLocal;
  __this_01->isLocal = bVar1;
  iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (__this_01 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    iVar11 = __this->gunType;
    uRam00000028 = iVar10 < 0x50;
    func_0x00bbf674();
  }
  else {
    __this_01->criticalAttack = iVar10 < 0x50;
    iVar11 = __this->gunType;
  }
  __this_01->wType = iVar11;
  pUVar14 = __this->proTransform;
  if (pUVar14 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar23._0_12_ = UnityEngine.Transform::get_position(&UStack_118,pUVar14);
  auVar23._12_4_ = extraout_s3;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    auVar23._0_4_ = func_0x00ba83b8();
    auVar23._4_12_ = extraout_var_01;
  }
  pvVar5 = UnityEngine.Physics::OverlapSphere
                     ((void *)0x0,auVar23._0_12_,auVar23._12_4_,(int)UStack_118.klass,
                      UStack_118.monitor);
  uVar13 = 0;
  while( true ) {
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar13) break;
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar13) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar18 = *(UnityEngine_Component **)((int)pvVar5 + uVar13 * 4 + 0x10);
    pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar14 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_118,pUVar14);
    if (pUVar18 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
    if (pUVar14 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_104,pUVar14);
    pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar14 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar24._0_12_ = UnityEngine.Transform::get_position(&UStack_124,pUVar14);
    auVar24._12_4_ = extraout_s3_00;
    uVar6 = extraout_s4_01;
    fVar19 = extraout_s5_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar24._0_4_ = func_0x00ba83b8();
      auVar24._4_12_ = extraout_var_02;
      uVar6 = extraout_s4_02;
      fVar19 = extraout_s5_02;
    }
    uVar33 = 0;
    b.x = auVar24._12_4_;
    b.y = (float)uVar6;
    b.z = fVar19;
    UnityEngine.Vector3::op_Subtraction(&uStack_130,auVar24._0_12_,b,(void *)0x0);
    func_0x00ae8cd0(&UStack_50,UStack_118.klass,UStack_118.monitor,UStack_118.m_CachedPtr,uStack_130
                    ,uStack_12c,uStack_128,0,uVar33);
    pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar14 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_13c,pUVar14);
    if (pUVar18 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
    if (pUVar14 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar20 = UnityEngine.Transform::get_position(&UStack_148,pUVar14);
    uVar6 = 0;
    b_00.y = (float)extraout_s4_03;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_03;
    pvVar16 = UStack_13c.m_CachedPtr;
    pvVar30 = UStack_148.klass;
    pvVar31 = UStack_148.monitor;
    pvVar32 = UStack_148.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_158,UVar20,b_00,(void *)0x0);
    uStack_90 = uStack_158;
    uStack_8c = uStack_154;
    uStack_88 = uStack_150;
    fVar7 = (float)func_0x00af9000(&uStack_90,0,uStack_158,uStack_154,pvVar16,pvVar30,pvVar31,
                                   pvVar32,uVar6);
    fVar19 = extraout_s0;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar19 = (float)func_0x00ba83b8();
    }
    fVar28 = SQRT(fVar7);
    if (NAN(fVar28)) {
      fVar28 = (float)func_0x00112d34(fVar7);
      fVar19 = extraout_s0_00;
    }
    fVar7 = fStack_3c;
    uVar33 = uStack_40;
    uVar6 = uStack_44;
    UVar20 = UStack_50;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      fVar19 = (float)func_0x00ba83b8();
    }
    iVar10 = *(int *)(_DAT_00e64ff4 + 0x50);
    ray_00.m_Direction.y = (float)uVar33;
    ray_00.m_Direction.x = (float)uVar6;
    ray_00.m_Direction.z = fVar7;
    ray_00.m_Origin = UVar20;
    bVar1 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray_00,&UStack_80,fVar19,(int)fVar28,
                       (void *)(1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                                1 << (*(uint *)(iVar10 + 4) & 0x1f) |
                                1 << (*(uint *)(iVar10 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar10 + 0x40) & 0x1f)));
    if (bVar1) {
      pUVar8 = (UnityEngine_Component *)func_0x00b85d88(&UStack_80,0);
      if (pUVar8 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar10 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar10 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc)) goto LAB_0017ac50;
      pUVar8 = (UnityEngine_Component *)func_0x00b85d88(&UStack_80,0);
      if (pUVar8 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar10 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar10 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) goto LAB_0017ac50;
    }
    else {
LAB_0017ac50:
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar4 = Enemy::GetEnemyByCollider((void *)0x0,(UnityEngine_Collider *)pUVar18,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.String::StartsWith(pSVar9,_DAT_00e70a18,(void *)0x0);
      if (bVar1) {
        uVar29 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
           (uVar29 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar29 = func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)uVar29,(void *)(uVar29 >> 0x20));
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar15 = pGVar2->gameWorld;
        if (pUVar4 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
        pvVar16 = extraout_r2;
        if (pGVar15 == (GameWorld *)0x0) {
          func_0x00bbf674();
          pvVar16 = extraout_r2_00;
        }
        item = GameWorld::GetEnemyByID(pGVar15,pSVar9,pvVar16);
        pvVar16 = __this->enemyhitSet;
        if (pvVar16 == (void *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = System.Collections.Generic.HashSet<Enemy>::Contains(pvVar16,item,_DAT_00e68918);
        if (!bVar1) {
          if (item == (Enemy *)0x0) {
            func_0x00bbf674();
          }
          pUVar14 = Enemy::GetTransform(item,(void *)0x0);
          if (pUVar14 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_118,pUVar14);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UVar20 = UnityEngine.Vector3::get_up(&UStack_104,(void *)0x0);
          b_01.y = (float)extraout_s4_04;
          b_01.x = (float)extraout_s3_02;
          b_01.z = extraout_s5_04;
          UnityEngine.Vector3::op_Addition(&UStack_124,UVar20,b_01,(void *)0x0);
          if (__this_01 == (DamageProperty *)0x0) {
            func_0x00bbf674();
          }
          (__this_01->hitpoint).x = (float)UStack_124.klass;
          (__this_01->hitpoint).y = (float)UStack_124.monitor;
          (__this_01->hitpoint).z = (float)UStack_124.m_CachedPtr;
          if (item == (Enemy *)0x0) {
            func_0x00bbf674();
          }
          Enemy::HitEnemy(item,__this_01,(void *)0x0);
          pvVar16 = __this->enemyhitSet;
          if (pvVar16 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar16,(PenerateHitInfo *)item,_DAT_00e6891c);
        }
      }
      else {
        if (pUVar4 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar10 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
          uVar29 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
             (uVar29 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
             *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
            uVar29 = func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)uVar29,(void *)(uVar29 >> 0x20));
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar12 = pGVar2->gameMode;
          if (pGVar12 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          if ((pGVar12-><ModePlay>k__BackingField == 9) && (*pbStack_210 != false)) {
            if (pUVar4 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
            iVar11 = CMIGift::GetIdByName((void *)0x0,pSVar9,(void *)0x0);
            iVar10 = __this->damage;
            __this_02 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
            PlayerHitItemRequest::_ctor(__this_02,(short)iVar10,iVar11,false,4,(void *)0x0);
            uVar29 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (uVar29 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
               *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              uVar29 = func_0x00ba83b8();
            }
            pGVar2 = GameApp::GetInstance((void *)uVar29,(void *)(uVar29 >> 0x20));
            if (pGVar2 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pNVar17 = pGVar2->networkMgr;
            if (pNVar17 == (NetworkManager *)0x0) {
              func_0x00bbf674();
            }
            NetworkManager::SendRequest(pNVar17,__this_02,(void *)0x0);
          }
        }
      }
    }
    uVar13 = uVar13 + 1;
  }
  uVar29 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar29 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar29 = func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)uVar29,(void *)(uVar29 >> 0x20));
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar12 = pGVar2->gameMode;
  if (pGVar12 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  if ((((pGVar12-><TypeOfNetwork>k__BackingField != 0) &&
       (uVar13 = pGVar12-><ModePlay>k__BackingField - 3, uVar13 < 7)) &&
      ((0x6fU >> (uVar13 & 0x7f) & 1) != 0)) && (*pbStack_210 != false)) {
    uVar29 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar29 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar29 = func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)uVar29,(void *)(uVar29 >> 0x20));
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar15 = pGVar2->gameWorld;
    if (pGVar15 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = pGVar15->remotePlayerList;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_118,pvVar5);
    pvStack_a0 = UStack_118.klass;
    pvStack_9c = UStack_118.monitor;
    pvStack_98 = UStack_118.m_CachedPtr;
    uStack_94 = uStack_10c;
LAB_0017b1c4:
    iVar10 = func_0x0097fc68(&pvStack_a0,_DAT_00e68928);
    if (iVar10 != 0) {
      __this_03 = (Player *)func_0x0097fd2c(&pvStack_a0,_DAT_00e68924);
      uVar29 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
         (uVar29 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
         *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        uVar29 = func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)uVar29,(void *)(uVar29 >> 0x20));
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar12 = pGVar2->gameMode;
      if (pGVar12 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      if (((pGVar12-><TypeOfNetwork>k__BackingField != 0) &&
          (uVar13 = pGVar12-><ModePlay>k__BackingField - 4, uVar13 < 6)) &&
         ((0x33U >> (uVar13 & 0x3f) & 1) != 0)) goto code_r0x0017b264;
      goto LAB_0017b2b8;
    }
    func_0x0097fc48(&pvStack_a0,_DAT_00e6892c);
  }
  return;
code_r0x0017b264:
  if (__this_03 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = Player::GetUserID(__this_03,(void *)0x0);
  pvVar5 = extraout_r2_01;
  if (__this_06 == (GameWorld *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_02;
  }
  __this_04 = GameWorld::GetRemotePlayerByUserID(__this_06,iVar10,pvVar5);
  if ((__this_04 != (RemotePlayer *)0x0) &&
     (bVar1 = Player::IsSameTeam((Player *)__this_04,(Player *)player,(void *)0x0), !bVar1)) {
LAB_0017b2b8:
    if (__this_03 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = Player::GetTransform(__this_03,(void *)0x0);
    if (pUVar14 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_164,pUVar14);
    uStack_168 = 0;
    uStack_16c = 0;
    uStack_170 = 0;
    auVar25._0_4_ = func_0x00ae7d38(&uStack_170,0,0x3f800000,0,0);
    auVar25._4_12_ = extraout_var_03;
    uVar6 = extraout_s4_05;
    fVar19 = extraout_s5_05;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar25._0_4_ = func_0x00ba83b8();
      auVar25._4_12_ = extraout_var_04;
      uVar6 = extraout_s4_06;
      fVar19 = extraout_s5_06;
    }
    UVar20.x = auVar25._12_4_;
    UVar20.y = (float)uVar6;
    UVar20.z = fVar19;
    UnityEngine.Vector3::op_Addition(auStack_17c,auVar25._0_12_,UVar20,(void *)0x0);
    uVar6 = uStack_174;
    pUVar14 = __this->proTransform;
    if (pUVar14 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar20 = UnityEngine.Transform::get_position(&UStack_188,pUVar14);
    uVar33 = 0;
    b_02.y = (float)extraout_s4_07;
    b_02.x = (float)extraout_s3_03;
    b_02.z = extraout_s5_07;
    pvVar5 = UStack_188.klass;
    pvVar16 = UStack_188.monitor;
    pvVar30 = UStack_188.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_198,UVar20,b_02,(void *)0x0);
    uStack_b0 = uStack_198;
    uStack_ac = uStack_194;
    uStack_a8 = uStack_190;
    fVar19 = (float)func_0x00af9000(&uStack_b0,0,uStack_198,uStack_194,uVar6,pvVar5,pvVar16,pvVar30,
                                    uVar33);
    if (fVar19 < __this->explodeRadius * __this->explodeRadius) {
      pUVar14 = __this->proTransform;
      if (pUVar14 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_1a4,pUVar14);
      pUVar14 = __this->proTransform;
      if (pUVar14 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar26._0_12_ = UnityEngine.Transform::get_position(&UStack_1b0,pUVar14);
      auVar26._12_4_ = extraout_s3_04;
      uVar6 = extraout_s4_08;
      fVar19 = extraout_s5_08;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar26._0_4_ = func_0x00ba83b8();
        auVar26._4_12_ = extraout_var_05;
        uVar6 = extraout_s4_09;
        fVar19 = extraout_s5_09;
      }
      uVar33 = 0;
      b_03.x = auVar26._12_4_;
      b_03.y = (float)uVar6;
      b_03.z = fVar19;
      UnityEngine.Vector3::op_Subtraction(&uStack_1bc,auVar26._0_12_,b_03,(void *)0x0);
      fVar7 = (float)func_0x00ae8cd0(&uStack_c8,UStack_1a4.klass,UStack_1a4.monitor,
                                     UStack_1a4.m_CachedPtr,uStack_1bc,uStack_1b8,uStack_1b4,0,
                                     uVar33);
      fVar19 = fStack_b4;
      uVar33 = uStack_b8;
      uVar6 = uStack_bc;
      ray.m_Origin.y = (float)uStack_c4;
      ray.m_Origin.x = (float)uStack_c8;
      ray.m_Origin.z = fStack_c0;
      fVar28 = __this->explodeRadius;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar7 = (float)func_0x00ba83b8();
      }
      iVar10 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)uVar33;
      ray.m_Direction.x = (float)uVar6;
      ray.m_Direction.z = fVar19;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_f8,fVar7,(int)fVar28,
                         (void *)(1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar10 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                                 1 << (*(uint *)(iVar10 + 0x24) & 0x1f)));
      if (bVar1) {
        pUVar18 = (UnityEngine_Component *)func_0x00b85d88(&UStack_f8,0);
        if (pUVar18 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = UnityEngine.Component::get_gameObject(pUVar18,(void *)0x0);
        if (pUVar4 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar10 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
          iVar10 = __this->damage;
          if (__this_03 == (Player *)0x0) {
            func_0x00bbf674();
          }
          iVar11 = Player::GetUserID(__this_03,(void *)0x0);
          __this_05 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
          PlayerHitPlayerRequest::_ctor(__this_05,(short)iVar10,iVar11,false,4,(void *)0x0);
          uVar29 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
             (uVar29 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
             *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
            uVar29 = func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)uVar29,(void *)(uVar29 >> 0x20));
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar17 = pGVar2->networkMgr;
          if (pNVar17 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(pNVar17,__this_05,(void *)0x0);
        }
      }
    }
  }
  goto LAB_0017b1c4;
}
