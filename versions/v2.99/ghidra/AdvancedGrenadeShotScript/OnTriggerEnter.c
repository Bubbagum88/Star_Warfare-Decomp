// AdvancedGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeShotScript__OnTriggerEnter (AdvancedGrenadeShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x3d7fe4

/* WARNING: Removing unreachable block (ram,0x003e77ac) */
/* WARNING: Removing unreachable block (ram,0x003e77b4) */
/* WARNING: Removing unreachable block (ram,0x0018dd54) */
/* WARNING: Removing unreachable block (ram,0x0018dd5c) */
/* WARNING: Removing unreachable block (ram,0x0018dd60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeShotScript::OnTriggerEnter
               (AdvancedGrenadeShotScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_Ray ray_01;
  bool bVar1;
  float extraout_r0;
  GameWorld *__this_00;
  LocalPlayer *player;
  UnityEngine_Object *pUVar2;
  void *__this_01;
  AudioManager *__this_02;
  DamageProperty *__this_03;
  void *pvVar3;
  undefined4 uVar4;
  float fVar5;
  UnityEngine_Component *pUVar6;
  System_String *pSVar7;
  GameWorld *pGVar8;
  Enemy *item;
  PlayerHitItemRequest *__this_04;
  NetworkManager *pNVar9;
  Player *__this_05;
  RemotePlayer *__this_06;
  PlayerHitPlayerRequest *__this_07;
  DeviceLogUI *pDVar10;
  DeviceLogUI *pDVar11;
  UILabel *pUVar12;
  PlayerFireRocketRequest *__this_08;
  UnityEngine_GameObject *pUVar13;
  int iVar14;
  Timer *pTVar15;
  GameApp *pGVar16;
  GameMode *pGVar17;
  void *method_00;
  undefined1 uVar18;
  int iVar19;
  UnityEngine_Material *pUVar20;
  uint uVar21;
  void *pvVar22;
  TimerInfo *pTVar23;
  UnityEngine_Transform *pUVar24;
  UnityEngine_Component *pUVar25;
  float extraout_s0;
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
  undefined4 uVar36;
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
  undefined4 uVar37;
  float fVar38;
  float fVar39;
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
  bool *pbStack_258;
  undefined1 auStack_204 [12];
  UnityEngine_Transform UStack_1f8;
  UnityEngine_Transform UStack_1ec;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  UnityEngine_Transform UStack_1d0;
  undefined1 auStack_1c4 [12];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  UnityEngine_Transform UStack_1ac;
  undefined1 auStack_1a0 [16];
  UnityEngine_Transform UStack_190;
  UnityEngine_Transform UStack_184;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  UnityEngine_Transform UStack_16c;
  UnityEngine_Transform UStack_160;
  UnityEngine_Transform UStack_14c;
  UnityEngine_RaycastHit UStack_140;
  UnityEngine_Vector3 UStack_110;
  undefined4 uStack_104;
  undefined4 uStack_100;
  float fStack_fc;
  UnityEngine_RaycastHit UStack_f8;
  UnityEngine_Vector3 UStack_c8;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  UnityEngine_RaycastHit UStack_80;
  UnityEngine_Vector3 UStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  
  if (cRam00e72ca3 == '\0') {
    func_0x00b9583c(0x71);
    cRam00e72ca3 = '\x01';
  }
  if (__this->explodeTimer == (Timer *)0x0) {
    if (other == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar14 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) {
LAB_003e812c:
      pTVar15 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
      Timer::_ctor(pTVar15,(void *)0x0);
      __this->explodeTimer = pTVar15;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar16 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0);
      if (pGVar17 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsVSMode(pGVar17,(void *)0x0);
      if (bVar1) {
        if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar39 = *(float *)(*(int *)(_DAT_00e65020 + 0x50) + 0x1c);
      }
      else {
        fVar39 = 1.5;
      }
      pTVar15 = __this->explodeTimer;
      if (pTVar15 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      pTVar23 = pTVar15->info;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pTVar23 == (TimerInfo *)0x0) {
        func_0x00bbf674();
      }
      pTVar23->lastDoTime = extraout_r0;
      pTVar23 = pTVar15->info;
      if (pTVar23 == (TimerInfo *)0x0) {
        func_0x00bbf674();
      }
      pTVar23->interval = fVar39;
      pTVar15->start = true;
      return;
    }
    if (other == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar14 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10)) goto LAB_003e812c;
  }
  if (other == (UnityEngine_Collider *)0x0) {
    func_0x00bbf674();
  }
  pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar14 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if ((iVar14 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) && (__this->isLocal != false)) {
    return;
  }
  if (cRam00e72ca2 == '\0') {
    func_0x00b9583c(0x70);
    cRam00e72ca2 = '\x01';
  }
  func_0x00112de0(&UStack_50,0x18);
  func_0x00112de0(&UStack_80,0x2c);
  uStack_a8 = 0;
  uStack_ac = 0;
  uStack_b0 = 0;
  func_0x00112de0(&UStack_c8,0x18);
  func_0x00112de0(&UStack_f8,0x2c);
  func_0x00112de0(&UStack_110,0x18);
  func_0x00112de0(&UStack_140,0x2c);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar16 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  player = GameWorld::GetPlayer(__this_00,(void *)0x0);
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a38,(void *)0x0);
  pUVar13 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar13 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar24 = __this->proTransform;
  if (pUVar24 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_14c,pUVar24);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar27 = UnityEngine.Quaternion::get_identity(&UStack_160,(void *)0x0);
  uVar4 = extraout_s4;
  uVar36 = extraout_s5;
  uVar37 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar27.x = (float)func_0x00ba83b8();
    UVar27.y = (float)extraout_var._0_4_;
    UVar27.z = (float)extraout_var._4_4_;
    UVar27.w = (float)extraout_var._8_4_;
    uVar4 = extraout_s4_00;
    uVar36 = extraout_s5_00;
    uVar37 = extraout_s6_00;
  }
  rotation.x = UVar27.w;
  rotation.y = (float)uVar4;
  rotation.w = (float)uVar37;
  rotation.z = (float)uVar36;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,pUVar13,UVar27._0_12_,rotation,UStack_14c.klass);
  pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
  if (pUVar24 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = UnityEngine.Transform::get_parent(pUVar24,(void *)0x0);
  if (pUVar24 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar24,(void *)0x0);
  UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar13,(void *)0x0);
  __this_02 = AudioManager::GetInstance(__this_01,method_00);
  pUVar24 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar24 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar26 = UnityEngine.Transform::get_position(&UStack_16c,pUVar24);
  if (__this_02 == (AudioManager *)0x0) {
    auVar28._0_4_ = func_0x00bbf674();
    auVar28._4_12_ = extraout_var_00;
    UVar26 = auVar28._0_12_;
  }
  AudioManager::PlaySoundAt(__this_02,_DAT_00e70a3c,UVar26,UStack_16c.klass);
  __this_03 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
  DamageProperty::_ctor(__this_03,(void *)0x0);
  pTVar15 = (Timer *)__this->damage;
  if (__this_03 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    bVar1 = __this->isLocal;
    pTRam00000014 = pTVar15;
    func_0x00bbf674();
  }
  else {
    __this_03->damage = (int)pTVar15;
    bVar1 = __this->isLocal;
  }
  pbStack_258 = &__this->isLocal;
  __this_03->isLocal = bVar1;
  iVar14 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (__this_03 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    iVar19 = __this->gunType;
    uRam00000028 = iVar14 < 0x50;
    func_0x00bbf674();
  }
  else {
    __this_03->criticalAttack = iVar14 < 0x50;
    iVar19 = __this->gunType;
  }
  __this_03->wType = iVar19;
  pUVar24 = __this->proTransform;
  if (pUVar24 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar29._0_12_ = UnityEngine.Transform::get_position(&UStack_160,pUVar24);
  auVar29._12_4_ = extraout_s3;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    auVar29._0_4_ = func_0x00ba83b8();
    auVar29._4_12_ = extraout_var_01;
  }
  pvVar3 = UnityEngine.Physics::OverlapSphere
                     ((void *)0x0,auVar29._0_12_,auVar29._12_4_,(int)UStack_160.klass,
                      UStack_160.monitor);
  uVar21 = 0;
  while( true ) {
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar21) break;
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar21) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar25 = *(UnityEngine_Component **)((int)pvVar3 + uVar21 * 4 + 0x10);
    pUVar24 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar24 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_160,pUVar24);
    if (pUVar25 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar24 = UnityEngine.Component::get_transform(pUVar25,(void *)0x0);
    if (pUVar24 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_14c,pUVar24);
    pUVar24 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar24 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar30._0_12_ = UnityEngine.Transform::get_position(&UStack_16c,pUVar24);
    auVar30._12_4_ = extraout_s3_00;
    uVar4 = extraout_s4_01;
    fVar39 = extraout_s5_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar30._0_4_ = func_0x00ba83b8();
      auVar30._4_12_ = extraout_var_02;
      uVar4 = extraout_s4_02;
      fVar39 = extraout_s5_02;
    }
    b.x = auVar30._12_4_;
    b.y = (float)uVar4;
    b.z = fVar39;
    UnityEngine.Vector3::op_Subtraction(&uStack_178,auVar30._0_12_,b,(void *)0x0);
    func_0x00ae8cd0(&UStack_50,UStack_160.klass,UStack_160.monitor,UStack_160.m_CachedPtr);
    pUVar24 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar24 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_184,pUVar24);
    if (pUVar25 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar24 = UnityEngine.Component::get_transform(pUVar25,(void *)0x0);
    if (pUVar24 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar26 = UnityEngine.Transform::get_position(&UStack_190,pUVar24);
    b_00.y = (float)extraout_s4_03;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_03;
    UnityEngine.Vector3::op_Subtraction(auStack_1a0,UVar26,b_00,(void *)0x0);
    fVar5 = (float)func_0x00af9000(auStack_90,0);
    fVar39 = extraout_s0;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar39 = (float)func_0x00ba83b8();
    }
    fVar38 = SQRT(fVar5);
    if (NAN(fVar38)) {
      fVar38 = (float)func_0x00112d34(fVar5);
      fVar39 = extraout_s0_00;
    }
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      fVar39 = (float)func_0x00ba83b8();
    }
    iVar14 = *(int *)(_DAT_00e64ff4 + 0x50);
    ray_01.m_Direction.y = (float)uStack_40;
    ray_01.m_Direction.x = (float)uStack_44;
    ray_01.m_Direction.z = fStack_3c;
    ray_01.m_Origin = UStack_50;
    bVar1 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray_01,&UStack_80,fVar39,(int)fVar38,
                       (void *)(1 << (*(uint *)(iVar14 + 0x10) & 0x1f) |
                                1 << (*(uint *)(iVar14 + 4) & 0x1f) |
                                1 << (*(uint *)(iVar14 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar14 + 0x40) & 0x1f)));
    if (bVar1) {
      pUVar6 = (UnityEngine_Component *)func_0x00b85d88(&UStack_80,0);
      if (pUVar6 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
      if (pUVar13 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar14 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc)) goto LAB_003e6c44;
      pUVar6 = (UnityEngine_Component *)func_0x00b85d88(&UStack_80,0);
      if (pUVar6 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
      if (pUVar13 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar14 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) goto LAB_003e6c44;
    }
    else {
LAB_003e6c44:
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar13 = Enemy::GetEnemyByCollider((void *)0x0,(UnityEngine_Collider *)pUVar25,(void *)0x0);
      if (pUVar13 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
      if (pSVar7 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.String::StartsWith(pSVar7,_DAT_00e70a18,(void *)0x0);
      if (bVar1) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar16 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar8 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
        if (pUVar13 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
        if (pGVar8 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        item = GameWorld::GetEnemyByID(pGVar8,pSVar7,(void *)0x0);
        pvVar22 = __this->enemyhitSet;
        if (pvVar22 == (void *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = System.Collections.Generic.HashSet<Enemy>::Contains(pvVar22,item,_DAT_00e68918);
        if (!bVar1) {
          if (item == (Enemy *)0x0) {
            func_0x00bbf674();
          }
          pUVar24 = Enemy::GetTransform(item,(void *)0x0);
          if (pUVar24 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_160,pUVar24);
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
        if (pUVar13 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar14 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar14 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar16 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0);
          if (pGVar17 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          iVar14 = GameMode::get_ModePlay(pGVar17,(void *)0x0);
          if ((iVar14 == 9) && (*pbStack_258 != false)) {
            if (pUVar13 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
            iVar19 = CMIGift::GetIdByName((void *)0x0,pSVar7,(void *)0x0);
            iVar14 = __this->damage;
            __this_04 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
            PlayerHitItemRequest::_ctor(__this_04,(short)iVar14,iVar19,false,0x18,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar16 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pNVar9 = GameApp::GetNetworkManager(pGVar16,(void *)0x0);
            if (pNVar9 == (NetworkManager *)0x0) {
              func_0x00bbf674();
            }
            NetworkManager::SendRequest(pNVar9,__this_04,(void *)0x0);
          }
        }
      }
    }
    uVar21 = uVar21 + 1;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar16 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0);
  if (pGVar17 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(pGVar17,(void *)0x0);
  if ((bVar1) && (*pbStack_258 != false)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar16 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar8 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
    if (pGVar8 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_160,pvVar3);
LAB_003e7260:
    iVar14 = func_0x0097fc68(auStack_a0,_DAT_00e68928);
    if (iVar14 != 0) {
      __this_05 = (Player *)func_0x0097fd2c(auStack_a0,_DAT_00e68924);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar16 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0);
      if (pGVar17 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsTeamMode(pGVar17,(void *)0x0);
      if (bVar1) goto code_r0x003e72fc;
      goto LAB_003e7354;
    }
    func_0x0097fc48(auStack_a0,_DAT_00e6892c);
  }
  if (__this->slime == false) {
    return;
  }
  pDVar10 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a40,(void *)0x0);
  pDVar11 = (DeviceLogUI *)0x0;
  if (pDVar10 != (DeviceLogUI *)0x0) {
    if (pDVar10->klass != _DAT_00e64608) {
      pDVar10 = (DeviceLogUI *)0x0;
    }
    pDVar11 = pDVar10;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pDVar11 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar11,_DAT_00e683b0);
  pUVar24 = __this->proTransform;
  if (pUVar24 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_160,pUVar24);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar26 = UnityEngine.Vector3::get_up(&UStack_14c,(void *)0x0);
  UVar26 = UnityEngine.Vector3::op_Multiply(&UStack_16c,UVar26,d,(void *)0x0);
  b_04.y = (float)extraout_s4_10;
  b_04.x = (float)extraout_s3_05;
  b_04.z = extraout_s5_10;
  UnityEngine.Vector3::op_Addition(&uStack_178,UVar26,b_04,(void *)0x0);
  UnityEngine.Vector3::get_down(&UStack_184,(void *)0x0);
  fVar39 = (float)func_0x00ae8cd0(&UStack_110,uStack_178,uStack_174,uStack_170);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar39 = (float)func_0x00ba83b8();
  }
  ray.m_Direction.y = (float)uStack_100;
  ray.m_Direction.x = (float)uStack_104;
  ray.m_Direction.z = fStack_fc;
  ray.m_Origin = UStack_110;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_140,fVar39,0x41200000,
                     (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4) & 0x1f) |
                             1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8) & 0x1f)));
  if (bVar1) {
    pUVar25 = (UnityEngine_Component *)func_0x00b85d88(&UStack_140,0);
    if (pUVar25 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = UnityEngine.Component::get_gameObject(pUVar25,(void *)0x0);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar14 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8)) {
      pUVar25 = (UnityEngine_Component *)func_0x00b85d88(&UStack_140,0);
      if (pUVar25 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = UnityEngine.Component::get_gameObject(pUVar25,(void *)0x0);
      if (pUVar13 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar14 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) goto LAB_003e7cac;
    }
    if (pDVar11 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar24 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar11,(void *)0x0);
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
    if (pUVar24 == (UnityEngine_Transform *)0x0) {
      auVar33._0_4_ = func_0x00bbf674();
      auVar33._4_12_ = extraout_var_06;
      UVar26 = auVar33._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar24,UVar26,UStack_184.klass);
    if (pDVar11 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar24 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar11,(void *)0x0);
    UnityEngine.Vector3::get_up(&UStack_190,(void *)0x0);
    auVar34._0_4_ = func_0x00b85d58(auStack_1a0,&UStack_140,0);
    auVar34._4_12_ = extraout_var_07;
    uVar4 = extraout_s4_12;
    fVar39 = extraout_s5_12;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      auVar34._0_4_ = func_0x00ba83b8();
      auVar34._4_12_ = extraout_var_08;
      uVar4 = extraout_s4_13;
      fVar39 = extraout_s5_13;
    }
    toDirection.x = auVar34._12_4_;
    toDirection.y = (float)uVar4;
    toDirection.z = fVar39;
    value = UnityEngine.Quaternion::FromToRotation
                      (&UStack_160,auVar34._0_12_,toDirection,(void *)0x0);
    if (pUVar24 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_09._0_4_;
      value.z = (float)extraout_var_09._4_4_;
      value.w = (float)extraout_var_09._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar24,value,UStack_160.klass);
  }
LAB_003e7cac:
  if (pDVar11 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar11,(void *)0x0);
  if (pUVar24 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_160,pUVar24);
  if (pDVar11 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar11,(void *)0x0);
  if (pUVar24 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_up(&UStack_14c,pUVar24);
  pTVar15 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  fVar39 = extraout_s0_01;
  Timer::_ctor(pTVar15,(void *)0x0);
  if (pTVar15 == (Timer *)0x0) {
    fVar39 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar39,true,(void *)0x0);
  if (pDVar11 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                      ((UnityEngine_GameObject *)pDVar11,_DAT_00e68930);
  pUVar20 = (UnityEngine_Material *)__this->slimeDamage;
  if (pUVar12 == (UILabel *)0x0) {
    func_0x00bbf674();
    fVar39 = __this->slimeDisappearTime;
    pURam0000000c = pUVar20;
    func_0x00bbf674();
    fRam00000010 = fVar39;
    func_0x00bbf674();
    uVar18 = __this->isLocal;
    pTRam00000014 = pTVar15;
    func_0x00bbf674();
  }
  else {
    pUVar12->mMat = pUVar20;
    pUVar12->mTex = (UnityEngine_Texture *)__this->slimeDisappearTime;
    (pUVar12->mColor).r = (float)pTVar15;
    uVar18 = __this->isLocal;
  }
  *(undefined1 *)&(pUVar12->mColor).g = uVar18;
  if (*pbStack_258 != false) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar16 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0);
    if (pGVar17 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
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
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar16 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar9 = GameApp::GetNetworkManager(pGVar16,(void *)0x0);
      if (pNVar9 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(pNVar9,__this_08,(void *)0x0);
    }
  }
  return;
code_r0x003e72fc:
  if (__this_05 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar14 = Player::GetUserID(__this_05,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_06 = GameWorld::GetRemotePlayerByUserID(__this_00,iVar14,(void *)0x0);
  if ((__this_06 != (RemotePlayer *)0x0) &&
     (bVar1 = Player::IsSameTeam((Player *)__this_06,(Player *)player,(void *)0x0), !bVar1)) {
LAB_003e7354:
    if (__this_05 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar24 = Player::GetTransform(__this_05,(void *)0x0);
    if (pUVar24 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_1ac,pUVar24);
    uStack_1b0 = 0;
    uStack_1b4 = 0;
    uStack_1b8 = 0;
    auVar31._0_4_ = func_0x00ae7d38(&uStack_1b8,0,0x3f800000,0);
    auVar31._4_12_ = extraout_var_03;
    uVar4 = extraout_s4_05;
    fVar39 = extraout_s5_05;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar31._0_4_ = func_0x00ba83b8();
      auVar31._4_12_ = extraout_var_04;
      uVar4 = extraout_s4_06;
      fVar39 = extraout_s5_06;
    }
    UVar26.x = auVar31._12_4_;
    UVar26.y = (float)uVar4;
    UVar26.z = fVar39;
    UnityEngine.Vector3::op_Addition(auStack_1c4,auVar31._0_12_,UVar26,(void *)0x0);
    pUVar24 = __this->proTransform;
    if (pUVar24 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar26 = UnityEngine.Transform::get_position(&UStack_1d0,pUVar24);
    b_02.y = (float)extraout_s4_07;
    b_02.x = (float)extraout_s3_03;
    b_02.z = extraout_s5_07;
    UnityEngine.Vector3::op_Subtraction(&uStack_1e0,UVar26,b_02,(void *)0x0);
    uStack_b0 = uStack_1e0;
    uStack_ac = uStack_1dc;
    uStack_a8 = uStack_1d8;
    fVar39 = (float)func_0x00af9000(&uStack_b0,0);
    if (fVar39 < __this->explodeRadius * __this->explodeRadius) {
      pUVar24 = __this->proTransform;
      if (pUVar24 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_1ec,pUVar24);
      pUVar24 = __this->proTransform;
      if (pUVar24 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar32._0_12_ = UnityEngine.Transform::get_position(&UStack_1f8,pUVar24);
      auVar32._12_4_ = extraout_s3_04;
      uVar4 = extraout_s4_08;
      fVar39 = extraout_s5_08;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar32._0_4_ = func_0x00ba83b8();
        auVar32._4_12_ = extraout_var_05;
        uVar4 = extraout_s4_09;
        fVar39 = extraout_s5_09;
      }
      b_03.x = auVar32._12_4_;
      b_03.y = (float)uVar4;
      b_03.z = fVar39;
      UnityEngine.Vector3::op_Subtraction(auStack_204,auVar32._0_12_,b_03,(void *)0x0);
      fVar5 = (float)func_0x00ae8cd0(&UStack_c8,UStack_1ec.klass,UStack_1ec.monitor,
                                     UStack_1ec.m_CachedPtr);
      fVar39 = fStack_b4;
      uVar36 = uStack_b8;
      uVar4 = uStack_bc;
      UVar26 = UStack_c8;
      fVar38 = __this->explodeRadius;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar5 = (float)func_0x00ba83b8();
      }
      iVar14 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray_00.m_Direction.y = (float)uVar36;
      ray_00.m_Direction.x = (float)uVar4;
      ray_00.m_Direction.z = fVar39;
      ray_00.m_Origin = UVar26;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray_00,&UStack_f8,fVar5,(int)fVar38,
                         (void *)(1 << (*(uint *)(iVar14 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar14 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar14 + 8) & 0x1f) |
                                 1 << (*(uint *)(iVar14 + 0x24) & 0x1f)));
      if (bVar1) {
        pUVar25 = (UnityEngine_Component *)func_0x00b85d88(&UStack_f8,0);
        if (pUVar25 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar13 = UnityEngine.Component::get_gameObject(pUVar25,(void *)0x0);
        if (pUVar13 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar14 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar14 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
          iVar14 = __this->damage;
          if (__this_05 == (Player *)0x0) {
            func_0x00bbf674();
          }
          iVar19 = Player::GetUserID(__this_05,(void *)0x0);
          __this_07 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
          PlayerHitPlayerRequest::_ctor(__this_07,(short)iVar14,iVar19,false,0x18,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar16 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar9 = GameApp::GetNetworkManager(pGVar16,(void *)0x0);
          if (pNVar9 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(pNVar9,__this_07,(void *)0x0);
        }
      }
    }
  }
  goto LAB_003e7260;
}
