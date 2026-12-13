// AdvancedGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeShotScript__Explode (AdvancedGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x3d62d4

/* WARNING: Removing unreachable block (ram,0x003e77ac) */
/* WARNING: Removing unreachable block (ram,0x003e77b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeShotScript::Explode(AdvancedGrenadeShotScript *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_Ray ray_01;
  bool bVar1;
  GameApp *pGVar2;
  GameWorld *__this_00;
  LocalPlayer *player;
  UnityEngine_Object *pUVar3;
  UnityEngine_GameObject *pUVar4;
  void *__this_01;
  AudioManager *__this_02;
  DamageProperty *__this_03;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  float fVar8;
  UnityEngine_Component *pUVar9;
  System_String *pSVar10;
  GameWorld *pGVar11;
  Enemy *item;
  GameMode *pGVar12;
  PlayerHitItemRequest *__this_04;
  NetworkManager *pNVar13;
  Player *__this_05;
  RemotePlayer *__this_06;
  PlayerHitPlayerRequest *__this_07;
  DeviceLogUI *pDVar14;
  DeviceLogUI *pDVar15;
  UILabel *pUVar16;
  PlayerFireRocketRequest *__this_08;
  void *method_00;
  undefined1 uVar17;
  Timer *pTVar18;
  int iVar19;
  UnityEngine_Material *pUVar20;
  uint uVar21;
  void *pvVar22;
  UnityEngine_Transform *pUVar23;
  UnityEngine_Component *pUVar24;
  float extraout_s0;
  float fVar25;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  UnityEngine_Vector3 UVar26;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar28 [16];
  undefined4 extraout_s3;
  undefined1 auVar29 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar30 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_03 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar32 [16];
  undefined1 extraout_var_05 [12];
  float d;
  undefined4 extraout_s3_05;
  float d_00;
  undefined4 extraout_s3_06;
  undefined1 extraout_var_06 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar35 [16];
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
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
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
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar36;
  float fVar37;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  void *pvVar38;
  void *pvVar39;
  void *pvVar40;
  undefined4 uVar41;
  bool *pbStack_258;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  UnityEngine_Transform UStack_1f8;
  UnityEngine_Transform UStack_1ec;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  UnityEngine_Transform UStack_1d0;
  undefined1 auStack_1c4 [8];
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  UnityEngine_Transform UStack_1ac;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  UnityEngine_Transform UStack_190;
  UnityEngine_Transform UStack_184;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  UnityEngine_Transform UStack_16c;
  UnityEngine_Transform UStack_160;
  undefined4 uStack_154;
  UnityEngine_Transform UStack_14c;
  UnityEngine_RaycastHit UStack_140;
  UnityEngine_Vector3 UStack_110;
  undefined4 uStack_104;
  undefined4 uStack_100;
  float fStack_fc;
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
  
  if (cRam00e72ca2 == '\0') {
    func_0x00b9583c(0x70);
    cRam00e72ca2 = '\x01';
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
  func_0x00112de0(&UStack_110,0x18);
  func_0x00112de0(&UStack_140,0x2c);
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
  pUVar23 = __this->proTransform;
  if (pUVar23 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_14c,pUVar23);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar27 = UnityEngine.Quaternion::get_identity(&UStack_160,(void *)0x0);
  uVar7 = extraout_s4;
  uVar41 = extraout_s5;
  uVar36 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar27.x = (float)func_0x00ba83b8();
    UVar27.y = (float)extraout_var._0_4_;
    UVar27.z = (float)extraout_var._4_4_;
    UVar27.w = (float)extraout_var._8_4_;
    uVar7 = extraout_s4_00;
    uVar41 = extraout_s5_00;
    uVar36 = extraout_s6_00;
  }
  rotation.x = UVar27.w;
  rotation.y = (float)uVar7;
  rotation.w = (float)uVar36;
  rotation.z = (float)uVar41;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,pUVar4,UVar27._0_12_,rotation,UStack_14c.klass);
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = UnityEngine.Transform::get_parent(pUVar23,(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar23,(void *)0x0);
  UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar4,(void *)0x0);
  __this_02 = AudioManager::GetInstance(__this_01,method_00);
  pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar26 = UnityEngine.Transform::get_position(&UStack_16c,pUVar23);
  if (__this_02 == (AudioManager *)0x0) {
    auVar28._0_4_ = func_0x00bbf674();
    auVar28._4_12_ = extraout_var_00;
    UVar26 = auVar28._0_12_;
  }
  AudioManager::PlaySoundAt(__this_02,_DAT_00e70a3c,UVar26,UStack_16c.klass);
  __this_03 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
  DamageProperty::_ctor(__this_03,(void *)0x0);
  pTVar18 = (Timer *)__this->damage;
  if (__this_03 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    bVar1 = __this->isLocal;
    pTRam00000014 = pTVar18;
    func_0x00bbf674();
  }
  else {
    __this_03->damage = (int)pTVar18;
    bVar1 = __this->isLocal;
  }
  pbStack_258 = &__this->isLocal;
  __this_03->isLocal = bVar1;
  iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (__this_03 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    iVar19 = __this->gunType;
    uRam00000028 = iVar5 < 0x50;
    func_0x00bbf674();
  }
  else {
    __this_03->criticalAttack = iVar5 < 0x50;
    iVar19 = __this->gunType;
  }
  __this_03->wType = iVar19;
  pUVar23 = __this->proTransform;
  if (pUVar23 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar29._0_12_ = UnityEngine.Transform::get_position(&UStack_160,pUVar23);
  auVar29._12_4_ = extraout_s3;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    auVar29._0_4_ = func_0x00ba83b8();
    auVar29._4_12_ = extraout_var_01;
  }
  pvVar6 = UnityEngine.Physics::OverlapSphere
                     ((void *)0x0,auVar29._0_12_,auVar29._12_4_,(int)UStack_160.klass,
                      UStack_160.monitor);
  uVar21 = 0;
  while( true ) {
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar21) break;
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar21) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar24 = *(UnityEngine_Component **)((int)pvVar6 + uVar21 * 4 + 0x10);
    pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar23 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_160,pUVar23);
    if (pUVar24 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar23 = UnityEngine.Component::get_transform(pUVar24,(void *)0x0);
    if (pUVar23 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_14c,pUVar23);
    pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar23 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar30._0_12_ = UnityEngine.Transform::get_position(&UStack_16c,pUVar23);
    auVar30._12_4_ = extraout_s3_00;
    uVar7 = extraout_s4_01;
    fVar25 = extraout_s5_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar30._0_4_ = func_0x00ba83b8();
      auVar30._4_12_ = extraout_var_02;
      uVar7 = extraout_s4_02;
      fVar25 = extraout_s5_02;
    }
    uVar41 = 0;
    b.x = auVar30._12_4_;
    b.y = (float)uVar7;
    b.z = fVar25;
    UnityEngine.Vector3::op_Subtraction(&uStack_178,auVar30._0_12_,b,(void *)0x0);
    func_0x00ae8cd0(&UStack_50,UStack_160.klass,UStack_160.monitor,UStack_160.m_CachedPtr,uStack_178
                    ,uStack_174,uStack_170,0,uVar41);
    pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar23 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_184,pUVar23);
    if (pUVar24 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar23 = UnityEngine.Component::get_transform(pUVar24,(void *)0x0);
    if (pUVar23 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar26 = UnityEngine.Transform::get_position(&UStack_190,pUVar23);
    uVar7 = 0;
    b_00.y = (float)extraout_s4_03;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_03;
    pvVar22 = UStack_184.m_CachedPtr;
    pvVar38 = UStack_190.klass;
    pvVar39 = UStack_190.monitor;
    pvVar40 = UStack_190.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_1a0,UVar26,b_00,(void *)0x0);
    uStack_90 = uStack_1a0;
    uStack_8c = uStack_19c;
    uStack_88 = uStack_198;
    fVar8 = (float)func_0x00af9000(&uStack_90,0,uStack_1a0,uStack_19c,pvVar22,pvVar38,pvVar39,
                                   pvVar40,uVar7);
    fVar25 = extraout_s0;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar25 = (float)func_0x00ba83b8();
    }
    fVar37 = SQRT(fVar8);
    if (NAN(fVar37)) {
      fVar37 = (float)func_0x00112d34(fVar8);
      fVar25 = extraout_s0_00;
    }
    fVar8 = fStack_3c;
    uVar41 = uStack_40;
    uVar7 = uStack_44;
    UVar26 = UStack_50;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      fVar25 = (float)func_0x00ba83b8();
    }
    iVar5 = *(int *)(_DAT_00e64ff4 + 0x50);
    ray_01.m_Direction.y = (float)uVar41;
    ray_01.m_Direction.x = (float)uVar7;
    ray_01.m_Direction.z = fVar8;
    ray_01.m_Origin = UVar26;
    bVar1 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray_01,&UStack_80,fVar25,(int)fVar37,
                       (void *)(1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                1 << (*(uint *)(iVar5 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar5 + 0x40) & 0x1f)));
    if (bVar1) {
      pUVar9 = (UnityEngine_Component *)func_0x00b85d88(&UStack_80,0);
      if (pUVar9 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Component::get_gameObject(pUVar9,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar5 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc)) goto LAB_003e6c44;
      pUVar9 = (UnityEngine_Component *)func_0x00b85d88(&UStack_80,0);
      if (pUVar9 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Component::get_gameObject(pUVar9,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar5 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) goto LAB_003e6c44;
    }
    else {
LAB_003e6c44:
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar4 = Enemy::GetEnemyByCollider((void *)0x0,(UnityEngine_Collider *)pUVar24,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.String::StartsWith(pSVar10,_DAT_00e70a18,(void *)0x0);
      if (bVar1) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar11 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
        if (pUVar4 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
        if (pGVar11 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        item = GameWorld::GetEnemyByID(pGVar11,pSVar10,(void *)0x0);
        pvVar22 = __this->enemyhitSet;
        if (pvVar22 == (void *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = System.Collections.Generic.HashSet<Enemy>::Contains(pvVar22,item,_DAT_00e68918);
        if (!bVar1) {
          if (item == (Enemy *)0x0) {
            func_0x00bbf674();
          }
          pUVar23 = Enemy::GetTransform(item,(void *)0x0);
          if (pUVar23 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_160,pUVar23);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UVar26 = UnityEngine.Vector3::get_up(&UStack_14c,(void *)0x0);
          b_01.y = (float)extraout_s4_04;
          b_01.x = (float)extraout_s3_02;
          b_01.z = extraout_s5_04;
          UnityEngine.Vector3::op_Addition(&UStack_16c,UVar26,b_01,(void *)0x0);
          if (__this_03 == (DamageProperty *)0x0) {
            func_0x00bbf674();
          }
          (__this_03->hitpoint).x = (float)UStack_16c.klass;
          (__this_03->hitpoint).y = (float)UStack_16c.monitor;
          (__this_03->hitpoint).z = (float)UStack_16c.m_CachedPtr;
          if (item == (Enemy *)0x0) {
            func_0x00bbf674();
          }
          Enemy::HitEnemy(item,__this_03,(void *)0x0);
          pvVar22 = __this->enemyhitSet;
          if (pvVar22 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar22,(PenerateHitInfo *)item,_DAT_00e6891c);
        }
      }
      else {
        if (pUVar4 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar5 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar12 = GameApp::GetGameMode(pGVar2,(void *)0x0);
          if (pGVar12 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = GameMode::get_ModePlay(pGVar12,(void *)0x0);
          if ((iVar5 == 9) && (*pbStack_258 != false)) {
            if (pUVar4 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
            iVar19 = CMIGift::GetIdByName((void *)0x0,pSVar10,(void *)0x0);
            iVar5 = __this->damage;
            __this_04 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
            PlayerHitItemRequest::_ctor(__this_04,(short)iVar5,iVar19,false,0x18,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar2 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pNVar13 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
            if (pNVar13 == (NetworkManager *)0x0) {
              func_0x00bbf674();
            }
            NetworkManager::SendRequest(pNVar13,__this_04,(void *)0x0);
          }
        }
      }
    }
    uVar21 = uVar21 + 1;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar12 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar12 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(pGVar12,(void *)0x0);
  if ((bVar1) && (*pbStack_258 != false)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar11 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
    if (pGVar11 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = GameWorld::GetRemotePlayers(pGVar11,(void *)0x0);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_160,pvVar6);
    pvStack_a0 = UStack_160.klass;
    pvStack_9c = UStack_160.monitor;
    pvStack_98 = UStack_160.m_CachedPtr;
    uStack_94 = uStack_154;
LAB_003e7260:
    iVar5 = func_0x0097fc68(&pvStack_a0,_DAT_00e68928);
    if (iVar5 != 0) {
      __this_05 = (Player *)func_0x0097fd2c(&pvStack_a0,_DAT_00e68924);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar12 = GameApp::GetGameMode(pGVar2,(void *)0x0);
      if (pGVar12 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
      if (bVar1) goto code_r0x003e72fc;
      goto LAB_003e7354;
    }
    func_0x0097fc48(&pvStack_a0,_DAT_00e6892c);
  }
  if (__this->slime == false) {
    return;
  }
  pDVar14 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a40,(void *)0x0);
  pDVar15 = (DeviceLogUI *)0x0;
  if (pDVar14 != (DeviceLogUI *)0x0) {
    if (pDVar14->klass != _DAT_00e64608) {
      pDVar14 = (DeviceLogUI *)0x0;
    }
    pDVar15 = pDVar14;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pDVar15 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar15,_DAT_00e683b0);
  pUVar23 = __this->proTransform;
  if (pUVar23 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_160,pUVar23);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar26 = UnityEngine.Vector3::get_up(&UStack_14c,(void *)0x0);
  UVar26 = UnityEngine.Vector3::op_Multiply(&UStack_16c,UVar26,d,(void *)0x0);
  uVar7 = 0;
  b_04.y = (float)extraout_s4_10;
  b_04.x = (float)extraout_s3_05;
  b_04.z = extraout_s5_10;
  UnityEngine.Vector3::op_Addition(&uStack_178,UVar26,b_04,(void *)0x0);
  UnityEngine.Vector3::get_down(&UStack_184,(void *)0x0);
  fVar25 = (float)func_0x00ae8cd0(&UStack_110,uStack_178,uStack_174,uStack_170,UStack_184.klass,
                                  UStack_184.monitor,UStack_184.m_CachedPtr,0,uVar7);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar25 = (float)func_0x00ba83b8();
  }
  ray.m_Direction.y = (float)uStack_100;
  ray.m_Direction.x = (float)uStack_104;
  ray.m_Direction.z = fStack_fc;
  ray.m_Origin = UStack_110;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_140,fVar25,0x41200000,
                     (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4) & 0x1f) |
                             1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8) & 0x1f)));
  if (bVar1) {
    pUVar24 = (UnityEngine_Component *)func_0x00b85d88(&UStack_140,0);
    if (pUVar24 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Component::get_gameObject(pUVar24,(void *)0x0);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar5 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8)) {
      pUVar24 = (UnityEngine_Component *)func_0x00b85d88(&UStack_140,0);
      if (pUVar24 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Component::get_gameObject(pUVar24,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar5 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) goto LAB_003e7cac;
    }
    if (pDVar15 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar23 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar15,(void *)0x0);
    func_0x00b85d28(&UStack_14c,&UStack_140,0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar26 = UnityEngine.Vector3::get_up(&UStack_16c,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(&uStack_178,UVar26,d_00,(void *)0x0);
    b_05.y = (float)extraout_s4_11;
    b_05.x = (float)extraout_s3_06;
    b_05.z = extraout_s5_11;
    UVar26 = UnityEngine.Vector3::op_Addition(&UStack_184,UVar26,b_05,(void *)0x0);
    if (pUVar23 == (UnityEngine_Transform *)0x0) {
      auVar33._0_4_ = func_0x00bbf674();
      auVar33._4_12_ = extraout_var_06;
      UVar26 = auVar33._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar23,UVar26,UStack_184.klass);
    if (pDVar15 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar23 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar15,(void *)0x0);
    UnityEngine.Vector3::get_up(&UStack_190,(void *)0x0);
    auVar34._0_4_ = func_0x00b85d58(&uStack_1a0,&UStack_140,0);
    auVar34._4_12_ = extraout_var_07;
    uVar7 = extraout_s4_12;
    fVar25 = extraout_s5_12;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      auVar34._0_4_ = func_0x00ba83b8();
      auVar34._4_12_ = extraout_var_08;
      uVar7 = extraout_s4_13;
      fVar25 = extraout_s5_13;
    }
    toDirection.x = auVar34._12_4_;
    toDirection.y = (float)uVar7;
    toDirection.z = fVar25;
    value = UnityEngine.Quaternion::FromToRotation
                      (&UStack_160,auVar34._0_12_,toDirection,(void *)0x0);
    if (pUVar23 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_09._0_4_;
      value.z = (float)extraout_var_09._4_4_;
      value.w = (float)extraout_var_09._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar23,value,UStack_160.klass);
  }
LAB_003e7cac:
  if (pDVar15 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar15,(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_160,pUVar23);
  if (pDVar15 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar15,(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_up(&UStack_14c,pUVar23);
  pTVar18 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  fVar25 = extraout_s0_01;
  Timer::_ctor(pTVar18,(void *)0x0);
  if (pTVar18 == (Timer *)0x0) {
    fVar25 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar25,true,(void *)0x0);
  if (pDVar15 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                      ((UnityEngine_GameObject *)pDVar15,_DAT_00e68930);
  pUVar20 = (UnityEngine_Material *)__this->slimeDamage;
  if (pUVar16 == (UILabel *)0x0) {
    func_0x00bbf674();
    fVar25 = __this->slimeDisappearTime;
    pURam0000000c = pUVar20;
    func_0x00bbf674();
    fRam00000010 = fVar25;
    func_0x00bbf674();
    uVar17 = __this->isLocal;
    pTRam00000014 = pTVar18;
    func_0x00bbf674();
  }
  else {
    pUVar16->mMat = pUVar20;
    pUVar16->mTex = (UnityEngine_Texture *)__this->slimeDisappearTime;
    (pUVar16->mColor).r = (float)pTVar18;
    uVar17 = __this->isLocal;
  }
  *(undefined1 *)&(pUVar16->mColor).g = uVar17;
  if (*pbStack_258 != false) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar12 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar12 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
    if (bVar1) {
      __this_08 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
      auVar35._4_12_ = extraout_var_10;
      auVar35._0_4_ = extraout_s0_02;
      dir.x = extraout_var_10._8_4_;
      dir.y = (float)extraout_s4_14;
      dir.z = extraout_s5_14;
      PlayerFireRocketRequest::_ctor
                (__this_08,0x1a,auVar35._0_12_,dir,(int)UStack_160.klass,(int)UStack_160.monitor,
                 UStack_160.m_CachedPtr);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar13 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
      if (pNVar13 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(pNVar13,__this_08,(void *)0x0);
    }
  }
  return;
code_r0x003e72fc:
  if (__this_05 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = Player::GetUserID(__this_05,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_06 = GameWorld::GetRemotePlayerByUserID(__this_00,iVar5,(void *)0x0);
  if ((__this_06 != (RemotePlayer *)0x0) &&
     (bVar1 = Player::IsSameTeam((Player *)__this_06,(Player *)player,(void *)0x0), !bVar1)) {
LAB_003e7354:
    if (__this_05 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar23 = Player::GetTransform(__this_05,(void *)0x0);
    if (pUVar23 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_1ac,pUVar23);
    uStack_1b0 = 0;
    uStack_1b4 = 0;
    uStack_1b8 = 0;
    auVar31._0_4_ = func_0x00ae7d38(&uStack_1b8,0,0x3f800000,0,0);
    auVar31._4_12_ = extraout_var_03;
    uVar7 = extraout_s4_05;
    fVar25 = extraout_s5_05;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar31._0_4_ = func_0x00ba83b8();
      auVar31._4_12_ = extraout_var_04;
      uVar7 = extraout_s4_06;
      fVar25 = extraout_s5_06;
    }
    UVar26.x = auVar31._12_4_;
    UVar26.y = (float)uVar7;
    UVar26.z = fVar25;
    UnityEngine.Vector3::op_Addition(auStack_1c4,auVar31._0_12_,UVar26,(void *)0x0);
    uVar7 = uStack_1bc;
    pUVar23 = __this->proTransform;
    if (pUVar23 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar26 = UnityEngine.Transform::get_position(&UStack_1d0,pUVar23);
    uVar41 = 0;
    b_02.y = (float)extraout_s4_07;
    b_02.x = (float)extraout_s3_03;
    b_02.z = extraout_s5_07;
    pvVar6 = UStack_1d0.klass;
    pvVar22 = UStack_1d0.monitor;
    pvVar38 = UStack_1d0.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_1e0,UVar26,b_02,(void *)0x0);
    uStack_b0 = uStack_1e0;
    uStack_ac = uStack_1dc;
    uStack_a8 = uStack_1d8;
    fVar25 = (float)func_0x00af9000(&uStack_b0,0,uStack_1e0,uStack_1dc,uVar7,pvVar6,pvVar22,pvVar38,
                                    uVar41);
    if (fVar25 < __this->explodeRadius * __this->explodeRadius) {
      pUVar23 = __this->proTransform;
      if (pUVar23 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_1ec,pUVar23);
      pUVar23 = __this->proTransform;
      if (pUVar23 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar32._0_12_ = UnityEngine.Transform::get_position(&UStack_1f8,pUVar23);
      auVar32._12_4_ = extraout_s3_04;
      uVar7 = extraout_s4_08;
      fVar25 = extraout_s5_08;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar32._0_4_ = func_0x00ba83b8();
        auVar32._4_12_ = extraout_var_05;
        uVar7 = extraout_s4_09;
        fVar25 = extraout_s5_09;
      }
      uVar41 = 0;
      b_03.x = auVar32._12_4_;
      b_03.y = (float)uVar7;
      b_03.z = fVar25;
      UnityEngine.Vector3::op_Subtraction(&uStack_204,auVar32._0_12_,b_03,(void *)0x0);
      fVar8 = (float)func_0x00ae8cd0(&uStack_c8,UStack_1ec.klass,UStack_1ec.monitor,
                                     UStack_1ec.m_CachedPtr,uStack_204,uStack_200,uStack_1fc,0,
                                     uVar41);
      fVar25 = fStack_b4;
      uVar41 = uStack_b8;
      uVar7 = uStack_bc;
      ray_00.m_Origin.y = (float)uStack_c4;
      ray_00.m_Origin.x = (float)uStack_c8;
      ray_00.m_Origin.z = fStack_c0;
      fVar37 = __this->explodeRadius;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar8 = (float)func_0x00ba83b8();
      }
      iVar5 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray_00.m_Direction.y = (float)uVar41;
      ray_00.m_Direction.x = (float)uVar7;
      ray_00.m_Direction.z = fVar25;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray_00,&UStack_f8,fVar8,(int)fVar37,
                         (void *)(1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                                 1 << (*(uint *)(iVar5 + 0x24) & 0x1f)));
      if (bVar1) {
        pUVar24 = (UnityEngine_Component *)func_0x00b85d88(&UStack_f8,0);
        if (pUVar24 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = UnityEngine.Component::get_gameObject(pUVar24,(void *)0x0);
        if (pUVar4 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar5 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
          iVar5 = __this->damage;
          if (__this_05 == (Player *)0x0) {
            func_0x00bbf674();
          }
          iVar19 = Player::GetUserID(__this_05,(void *)0x0);
          __this_07 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
          PlayerHitPlayerRequest::_ctor(__this_07,(short)iVar5,iVar19,false,0x18,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar13 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
          if (pNVar13 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(pNVar13,__this_07,(void *)0x0);
        }
      }
    }
  }
  goto LAB_003e7260;
}
