// TrackingGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingGrenadeShotScript__OnTriggerEnter (TrackingGrenadeShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x192be8

/* WARNING: Removing unreachable block (ram,0x001a2b54) */
/* WARNING: Removing unreachable block (ram,0x001a2b5c) */
/* WARNING: Removing unreachable block (ram,0x0018dd54) */
/* WARNING: Removing unreachable block (ram,0x0018dd5c) */
/* WARNING: Removing unreachable block (ram,0x0018dd60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeShotScript::OnTriggerEnter
               (TrackingGrenadeShotScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  bool bVar1;
  float extraout_r0;
  GameWorld *__this_00;
  LocalPlayer *player;
  UnityEngine_Object *pUVar2;
  AudioManager *__this_01;
  DamageProperty *__this_02;
  float fVar3;
  UnityEngine_Component *pUVar4;
  System_String *pSVar5;
  GameWorld *pGVar6;
  Enemy *item;
  PlayerHitItemRequest *__this_03;
  NetworkManager *pNVar7;
  Player *__this_04;
  RemotePlayer *__this_05;
  PlayerHitPlayerRequest *__this_06;
  UnityEngine_GameObject *pUVar8;
  int iVar9;
  GameApp *pGVar10;
  GameMode *pGVar11;
  UnityEngine_Transform *pUVar12;
  code *pcVar13;
  undefined4 uVar14;
  void *pvVar15;
  void *extraout_r1;
  int iVar16;
  Timer *pTVar17;
  uint uVar18;
  TimerInfo *pTVar19;
  void *pvVar20;
  UnityEngine_Component *pUVar21;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar22;
  UnityEngine_Quaternion UVar23;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar24 [16];
  undefined4 extraout_s3;
  undefined1 auVar25 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar26 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_03 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar28 [16];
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
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Quaternion rotation;
  void *pvVar33;
  void *pvVar34;
  void *pvVar35;
  undefined4 uVar36;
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
  
  if (cRam00e7231d == '\0') {
    func_0x00b9583c(0x2a21);
    cRam00e7231d = '\x01';
  }
  if (__this->explodeTimer == (Timer *)0x0) {
    if (other == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar9 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) {
      if (other == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar9 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10)) goto LAB_001a2e00;
    }
    uVar32 = func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor((Timer *)uVar32,(void *)((ulonglong)uVar32 >> 0x20));
    __this->explodeTimer = (Timer *)uVar32;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0);
    if (pGVar11 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsVSMode(pGVar11,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar31 = *(float *)(*(int *)(_DAT_00e65020 + 0x50) + 0x1c);
    }
    else {
      fVar31 = 1.5;
    }
    pTVar17 = __this->explodeTimer;
    if (pTVar17 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    pTVar19 = pTVar17->info;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar19 == (TimerInfo *)0x0) {
      func_0x00bbf674();
    }
    pTVar19->lastDoTime = extraout_r0;
    pTVar19 = pTVar17->info;
    if (pTVar19 == (TimerInfo *)0x0) {
      func_0x00bbf674();
    }
    pTVar19->interval = fVar31;
    pTVar17->start = true;
    return;
  }
LAB_001a2e00:
  if (other == (UnityEngine_Collider *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
  pvVar15 = (void *)(uint)*(byte *)(_DAT_00e64ff4 + 0xb2);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
     (pvVar15 = *(void **)(_DAT_00e64ff4 + 0x60), pvVar15 == (void *)0x0)) {
    func_0x00ba83b8();
    pvVar15 = extraout_r1;
  }
  if (iVar9 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8)) {
    if (__this->isLocal != false) {
      CreateTrackingGrenade(__this,pvVar15);
    }
    pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = UnityEngine.Transform::get_parent(pUVar12,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (cRam00e75c34 == '\0') {
      func_0x00b9583c(0x1dba,pUVar8,0);
      cRam00e75c34 = '\x01';
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pcRam00e75c30 == (code *)0x0) {
      pcVar13 = (code *)func_0x00bebd04(&UNK_00c49a14);
      if (pcVar13 == (code *)0x0) {
        uVar14 = func_0x00bc07f0(&UNK_00c49a14);
        func_0x00bbf534(uVar14,0);
      }
      pcRam00e75c30 = pcVar13;
    }
                    /* WARNING: Could not recover jumptable at 0x00ae4e54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e75c30)(pUVar8,0);
    return;
  }
  if (cRam00e7231c == '\0') {
    func_0x00b9583c(0x2a20);
    cRam00e7231c = '\x01';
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
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  player = GameWorld::GetPlayer(__this_00,(void *)0x0);
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a38,(void *)0x0);
  pUVar8 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar8 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar12 = __this->proTransform;
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_104,pUVar12);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack_118,(void *)0x0);
  uVar14 = extraout_s4;
  uVar36 = extraout_s5;
  uVar29 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar23.x = (float)func_0x00ba83b8();
    UVar23.y = (float)extraout_var._0_4_;
    UVar23.z = (float)extraout_var._4_4_;
    UVar23.w = (float)extraout_var._8_4_;
    uVar14 = extraout_s4_00;
    uVar36 = extraout_s5_00;
    uVar29 = extraout_s6_00;
  }
  rotation.x = UVar23.w;
  rotation.y = (float)uVar14;
  rotation.w = (float)uVar29;
  rotation.z = (float)uVar36;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,pUVar8,UVar23._0_12_,rotation,UStack_104.klass);
  pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = UnityEngine.Transform::get_parent(pUVar12,(void *)0x0);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
  UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar22 = UnityEngine.Transform::get_position(&UStack_124,pUVar12);
  if (__this_01 == (AudioManager *)0x0) {
    auVar24._0_4_ = func_0x00bbf674();
    auVar24._4_12_ = extraout_var_00;
    UVar22 = auVar24._0_12_;
  }
  AudioManager::PlaySoundAt(__this_01,_DAT_00e70a3c,UVar22,UStack_124.klass);
  __this_02 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
  DamageProperty::_ctor(__this_02,(void *)0x0);
  iVar9 = __this->damage;
  if (__this_02 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    bVar1 = __this->isLocal;
    iRam00000014 = iVar9;
    func_0x00bbf674();
  }
  else {
    __this_02->damage = iVar9;
    bVar1 = __this->isLocal;
  }
  pbStack_210 = &__this->isLocal;
  __this_02->isLocal = bVar1;
  iVar9 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (__this_02 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    iVar16 = __this->gunType;
    uRam00000028 = iVar9 < 0x50;
    func_0x00bbf674();
  }
  else {
    __this_02->criticalAttack = iVar9 < 0x50;
    iVar16 = __this->gunType;
  }
  __this_02->wType = iVar16;
  pUVar12 = __this->proTransform;
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar25._0_12_ = UnityEngine.Transform::get_position(&UStack_118,pUVar12);
  auVar25._12_4_ = extraout_s3;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    auVar25._0_4_ = func_0x00ba83b8();
    auVar25._4_12_ = extraout_var_01;
  }
  pvVar15 = UnityEngine.Physics::OverlapSphere
                      ((void *)0x0,auVar25._0_12_,auVar25._12_4_,(int)UStack_118.klass,
                       UStack_118.monitor);
  uVar18 = 0;
  while( true ) {
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar15 + 0xc) <= (int)uVar18) break;
    if (*(uint *)((int)pvVar15 + 0xc) <= uVar18) {
      uVar14 = func_0x00bc04b4();
      func_0x00bbf534(uVar14,0);
    }
    pUVar21 = *(UnityEngine_Component **)((int)pvVar15 + uVar18 * 4 + 0x10);
    pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_118,pUVar12);
    if (pUVar21 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = UnityEngine.Component::get_transform(pUVar21,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_104,pUVar12);
    pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar26._0_12_ = UnityEngine.Transform::get_position(&UStack_124,pUVar12);
    auVar26._12_4_ = extraout_s3_00;
    uVar14 = extraout_s4_01;
    fVar31 = extraout_s5_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar26._0_4_ = func_0x00ba83b8();
      auVar26._4_12_ = extraout_var_02;
      uVar14 = extraout_s4_02;
      fVar31 = extraout_s5_02;
    }
    uVar36 = 0;
    b.x = auVar26._12_4_;
    b.y = (float)uVar14;
    b.z = fVar31;
    UnityEngine.Vector3::op_Subtraction(&uStack_130,auVar26._0_12_,b,(void *)0x0);
    func_0x00ae8cd0(&UStack_50,UStack_118.klass,UStack_118.monitor,UStack_118.m_CachedPtr,uStack_130
                    ,uStack_12c,uStack_128,0,uVar36);
    pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_13c,pUVar12);
    if (pUVar21 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = UnityEngine.Component::get_transform(pUVar21,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar22 = UnityEngine.Transform::get_position(&UStack_148,pUVar12);
    uVar14 = 0;
    b_00.y = (float)extraout_s4_03;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_03;
    pvVar20 = UStack_13c.m_CachedPtr;
    pvVar33 = UStack_148.klass;
    pvVar34 = UStack_148.monitor;
    pvVar35 = UStack_148.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_158,UVar22,b_00,(void *)0x0);
    uStack_90 = uStack_158;
    uStack_8c = uStack_154;
    uStack_88 = uStack_150;
    fVar3 = (float)func_0x00af9000(&uStack_90,0,uStack_158,uStack_154,pvVar20,pvVar33,pvVar34,
                                   pvVar35,uVar14);
    fVar31 = extraout_s0;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar31 = (float)func_0x00ba83b8();
    }
    fVar30 = SQRT(fVar3);
    if (NAN(fVar30)) {
      fVar30 = (float)func_0x00112d34(fVar3);
      fVar31 = extraout_s0_00;
    }
    fVar3 = fStack_3c;
    uVar36 = uStack_40;
    uVar14 = uStack_44;
    UVar22 = UStack_50;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      fVar31 = (float)func_0x00ba83b8();
    }
    iVar9 = *(int *)(_DAT_00e64ff4 + 0x50);
    ray_00.m_Direction.y = (float)uVar36;
    ray_00.m_Direction.x = (float)uVar14;
    ray_00.m_Direction.z = fVar3;
    ray_00.m_Origin = UVar22;
    bVar1 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray_00,&UStack_80,fVar31,(int)fVar30,
                       (void *)(1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                                1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar9 + 0x40) & 0x1f)));
    if (bVar1) {
      pUVar4 = (UnityEngine_Component *)func_0x00b85d88(&UStack_80,0);
      if (pUVar4 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::get_gameObject(pUVar4,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar9 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc)) goto LAB_001a2010;
      pUVar4 = (UnityEngine_Component *)func_0x00b85d88(&UStack_80,0);
      if (pUVar4 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::get_gameObject(pUVar4,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar9 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) goto LAB_001a2010;
    }
    else {
LAB_001a2010:
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar8 = Enemy::GetEnemyByCollider((void *)0x0,(UnityEngine_Collider *)pUVar21,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
      if (pSVar5 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.String::StartsWith(pSVar5,_DAT_00e70a18,(void *)0x0);
      if (bVar1) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar6 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
        if (pUVar8 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
        if (pGVar6 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        item = GameWorld::GetEnemyByID(pGVar6,pSVar5,(void *)0x0);
        pvVar20 = __this->enemyhitSet;
        if (pvVar20 == (void *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = System.Collections.Generic.HashSet<Enemy>::Contains(pvVar20,item,_DAT_00e68918);
        if (!bVar1) {
          if (item == (Enemy *)0x0) {
            func_0x00bbf674();
          }
          pUVar12 = Enemy::GetTransform(item,(void *)0x0);
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_118,pUVar12);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UVar22 = UnityEngine.Vector3::get_up(&UStack_104,(void *)0x0);
          b_01.y = (float)extraout_s4_04;
          b_01.x = (float)extraout_s3_02;
          b_01.z = extraout_s5_04;
          UnityEngine.Vector3::op_Addition(&UStack_124,UVar22,b_01,(void *)0x0);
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
          pvVar20 = __this->enemyhitSet;
          if (pvVar20 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar20,(PenerateHitInfo *)item,_DAT_00e6891c);
        }
      }
      else {
        if (pUVar8 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar9 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar9 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar10 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0);
          if (pGVar11 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          iVar9 = GameMode::get_ModePlay(pGVar11,(void *)0x0);
          if ((iVar9 == 9) && (*pbStack_210 != false)) {
            if (pUVar8 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
            iVar16 = CMIGift::GetIdByName((void *)0x0,pSVar5,(void *)0x0);
            iVar9 = __this->damage;
            __this_03 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
            PlayerHitItemRequest::_ctor(__this_03,(short)iVar9,iVar16,false,4,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pNVar7 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
            if (pNVar7 == (NetworkManager *)0x0) {
              func_0x00bbf674();
            }
            NetworkManager::SendRequest(pNVar7,__this_03,(void *)0x0);
          }
        }
      }
    }
    uVar18 = uVar18 + 1;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0);
  if (pGVar11 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(pGVar11,(void *)0x0);
  if ((bVar1) && (*pbStack_210 != false)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar6 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    if (pGVar6 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pvVar15 = GameWorld::GetRemotePlayers(pGVar6,(void *)0x0);
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_118,pvVar15);
    pvStack_a0 = UStack_118.klass;
    pvStack_9c = UStack_118.monitor;
    pvStack_98 = UStack_118.m_CachedPtr;
    uStack_94 = uStack_10c;
LAB_001a2604:
    iVar9 = func_0x0097fc68(&pvStack_a0,_DAT_00e68928);
    if (iVar9 != 0) {
      __this_04 = (Player *)func_0x0097fd2c(&pvStack_a0,_DAT_00e68924);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0);
      if (pGVar11 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsTeamMode(pGVar11,(void *)0x0);
      if (bVar1) goto code_r0x001a26a0;
      goto LAB_001a26f8;
    }
    func_0x0097fc48(&pvStack_a0,_DAT_00e6892c);
  }
  return;
code_r0x001a26a0:
  if (__this_04 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = Player::GetUserID(__this_04,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_05 = GameWorld::GetRemotePlayerByUserID(__this_00,iVar9,(void *)0x0);
  if ((__this_05 != (RemotePlayer *)0x0) &&
     (bVar1 = Player::IsSameTeam((Player *)__this_05,(Player *)player,(void *)0x0), !bVar1)) {
LAB_001a26f8:
    if (__this_04 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = Player::GetTransform(__this_04,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_164,pUVar12);
    uStack_168 = 0;
    uStack_16c = 0;
    uStack_170 = 0;
    auVar27._0_4_ = func_0x00ae7d38(&uStack_170,0,0x3f800000,0,0);
    auVar27._4_12_ = extraout_var_03;
    uVar14 = extraout_s4_05;
    fVar31 = extraout_s5_05;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar27._0_4_ = func_0x00ba83b8();
      auVar27._4_12_ = extraout_var_04;
      uVar14 = extraout_s4_06;
      fVar31 = extraout_s5_06;
    }
    UVar22.x = auVar27._12_4_;
    UVar22.y = (float)uVar14;
    UVar22.z = fVar31;
    UnityEngine.Vector3::op_Addition(auStack_17c,auVar27._0_12_,UVar22,(void *)0x0);
    uVar14 = uStack_174;
    pUVar12 = __this->proTransform;
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar22 = UnityEngine.Transform::get_position(&UStack_188,pUVar12);
    uVar36 = 0;
    b_02.y = (float)extraout_s4_07;
    b_02.x = (float)extraout_s3_03;
    b_02.z = extraout_s5_07;
    pvVar15 = UStack_188.klass;
    pvVar20 = UStack_188.monitor;
    pvVar33 = UStack_188.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_198,UVar22,b_02,(void *)0x0);
    uStack_b0 = uStack_198;
    uStack_ac = uStack_194;
    uStack_a8 = uStack_190;
    fVar31 = (float)func_0x00af9000(&uStack_b0,0,uStack_198,uStack_194,uVar14,pvVar15,pvVar20,
                                    pvVar33,uVar36);
    if (fVar31 < __this->explodeRadius * __this->explodeRadius) {
      pUVar12 = __this->proTransform;
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_1a4,pUVar12);
      pUVar12 = __this->proTransform;
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar28._0_12_ = UnityEngine.Transform::get_position(&UStack_1b0,pUVar12);
      auVar28._12_4_ = extraout_s3_04;
      uVar14 = extraout_s4_08;
      fVar31 = extraout_s5_08;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar28._0_4_ = func_0x00ba83b8();
        auVar28._4_12_ = extraout_var_05;
        uVar14 = extraout_s4_09;
        fVar31 = extraout_s5_09;
      }
      uVar36 = 0;
      b_03.x = auVar28._12_4_;
      b_03.y = (float)uVar14;
      b_03.z = fVar31;
      UnityEngine.Vector3::op_Subtraction(&uStack_1bc,auVar28._0_12_,b_03,(void *)0x0);
      fVar3 = (float)func_0x00ae8cd0(&uStack_c8,UStack_1a4.klass,UStack_1a4.monitor,
                                     UStack_1a4.m_CachedPtr,uStack_1bc,uStack_1b8,uStack_1b4,0,
                                     uVar36);
      fVar31 = fStack_b4;
      uVar36 = uStack_b8;
      uVar14 = uStack_bc;
      ray.m_Origin.y = (float)uStack_c4;
      ray.m_Origin.x = (float)uStack_c8;
      ray.m_Origin.z = fStack_c0;
      fVar30 = __this->explodeRadius;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar3 = (float)func_0x00ba83b8();
      }
      iVar9 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)uVar36;
      ray.m_Direction.x = (float)uVar14;
      ray.m_Direction.z = fVar31;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_f8,fVar3,(int)fVar30,
                         (void *)(1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                                 1 << (*(uint *)(iVar9 + 0x24) & 0x1f)));
      if (bVar1) {
        pUVar21 = (UnityEngine_Component *)func_0x00b85d88(&UStack_f8,0);
        if (pUVar21 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar8 = UnityEngine.Component::get_gameObject(pUVar21,(void *)0x0);
        if (pUVar8 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar9 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar9 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
          iVar9 = __this->damage;
          if (__this_04 == (Player *)0x0) {
            func_0x00bbf674();
          }
          iVar16 = Player::GetUserID(__this_04,(void *)0x0);
          __this_06 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
          PlayerHitPlayerRequest::_ctor(__this_06,(short)iVar9,iVar16,false,4,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar10 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar7 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
          if (pNVar7 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(pNVar7,__this_06,(void *)0x0);
        }
      }
    }
  }
  goto LAB_001a2604;
}
