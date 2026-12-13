// ImpactWaveScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ImpactWaveScript__OnTriggerEnter (ImpactWaveScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x1ea68c

/* WARNING: Removing unreachable block (ram,0x001fbb04) */
/* WARNING: Removing unreachable block (ram,0x001fbb0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImpactWaveScript::OnTriggerEnter
               (ImpactWaveScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  short sVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  GameMode *pGVar5;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  UnityEngine_Object *pUVar8;
  DamageProperty *__this_00;
  System_String *pSVar9;
  GameWorld *pGVar10;
  Enemy *pEVar11;
  PenerateHitInfo *pPVar12;
  void *pvVar13;
  undefined4 uVar14;
  float fVar15;
  UnityEngine_Component *pUVar16;
  void *method_00;
  CMIGift *__this_01;
  void *method_01;
  int iVar17;
  PlayerHitItemRequest *pPVar18;
  NetworkManager *pNVar19;
  RemotePlayer *peneratePlayer;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *method_02;
  void *pvVar20;
  uint uVar21;
  UnityEngine_Transform *pUVar22;
  int iVar23;
  UnityEngine_Component *__this_02;
  float extraout_s0;
  float fVar24;
  float extraout_s0_00;
  float time;
  float time_00;
  UnityEngine_Vector3 UVar25;
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  undefined1 auVar28 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar29 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_01;
  float d;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 uVar30;
  float layerMask;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvVar31;
  void *pvVar32;
  void *pvVar33;
  undefined4 uVar34;
  bool *pbStack_15c;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  UnityEngine_Transform UStack_100;
  UnityEngine_Transform UStack_f4;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  UnityEngine_Transform UStack_dc;
  UnityEngine_Transform UStack_d0;
  undefined4 uStack_c4;
  UnityEngine_Transform UStack_bc;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  UnityEngine_RaycastHit UStack_a0;
  UnityEngine_Vector3 UStack_70;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e724ec == '\0') {
    func_0x00b9583c(0x157b);
    cRam00e724ec = '\x01';
  }
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  uStack_4c = 0;
  pvStack_50 = (void *)0x0;
  pvStack_54 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  func_0x00112de0(&UStack_70,0x18);
  func_0x00112de0(&UStack_a0,0x2c);
  uStack_a8 = 0;
  uStack_ac = 0;
  uStack_b0 = 0;
  if (__this->destroyed != false) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (pGVar4 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  GameWorld::GetPlayer(pGVar4,(void *)0x0);
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar5 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (pGVar5 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(pGVar5,(void *)0x0);
  if ((bVar1) && (__this->isLocal != false)) {
    if (other == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar7 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
      return;
    }
  }
  pSVar9 = _DAT_00e70a38;
  pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71550,(void *)0x0);
  pUVar6 = (UnityEngine_GameObject *)0x0;
  if (pUVar8 != (UnityEngine_Object *)0x0) {
    if (pUVar8->klass != _DAT_00e64608) {
      pUVar8 = (UnityEngine_Object *)0x0;
    }
    pUVar6 = (UnityEngine_GameObject *)pUVar8;
  }
  pUVar22 = __this->proTransform;
  if (pUVar22 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_bc,pUVar22);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar26 = UnityEngine.Quaternion::get_identity(&UStack_d0,(void *)0x0);
  uVar14 = extraout_s4;
  uVar34 = extraout_s5;
  uVar30 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar26.x = (float)func_0x00ba83b8();
    UVar26.y = (float)extraout_var._0_4_;
    UVar26.z = (float)extraout_var._4_4_;
    UVar26.w = (float)extraout_var._8_4_;
    uVar14 = extraout_s4_00;
    uVar34 = extraout_s5_00;
    uVar30 = extraout_s6_00;
  }
  rotation.x = UVar26.w;
  rotation.y = (float)uVar14;
  rotation.w = (float)uVar30;
  rotation.z = (float)uVar34;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,pUVar6,UVar26._0_12_,rotation,UStack_bc.klass);
  if (__this->isPenerating == false) {
    pUVar8 = UnityEngine.Resources::Load((void *)0x0,pSVar9,(void *)0x0);
    pUVar6 = (UnityEngine_GameObject *)0x0;
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      if (pUVar8->klass != _DAT_00e64608) {
        pUVar8 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = (UnityEngine_GameObject *)pUVar8;
    }
    pUVar22 = __this->proTransform;
    if (pUVar22 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_bc,pUVar22);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar27 = UnityEngine.Quaternion::get_identity(&UStack_d0,(void *)0x0);
    uVar14 = extraout_s4_01;
    uVar34 = extraout_s5_01;
    uVar30 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar27.x = (float)func_0x00ba83b8();
      UVar27.y = (float)extraout_var_00._0_4_;
      UVar27.z = (float)extraout_var_00._4_4_;
      UVar27.w = (float)extraout_var_00._8_4_;
      uVar14 = extraout_s4_02;
      uVar34 = extraout_s5_02;
      uVar30 = extraout_s6_02;
    }
    rotation_00.x = UVar27.w;
    rotation_00.y = (float)uVar14;
    rotation_00.w = (float)uVar30;
    rotation_00.z = (float)uVar34;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar6,UVar27._0_12_,rotation_00,UStack_bc.klass);
    pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
    __this->destroyed = true;
  }
  iVar7 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  __this_00 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
  DamageProperty::_ctor(__this_00,(void *)0x0);
  iVar23 = __this->damage;
  if (__this_00 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    iRam00000014 = iVar23;
    func_0x00bbf674();
    bVar1 = __this->isLocal;
    uRam00000028 = iVar7 < 0x50;
    func_0x00bbf674();
    iVar7 = __this->gunType;
    uRam00000029 = bVar1;
    func_0x00bbf674();
  }
  else {
    __this_00->damage = iVar23;
    __this_00->criticalAttack = iVar7 < 0x50;
    __this_00->isLocal = __this->isLocal;
    iVar7 = __this->gunType;
  }
  pbStack_15c = &__this->isLocal;
  __this_00->wType = iVar7;
  if (__this->isPenerating == false) {
    pUVar22 = __this->proTransform;
    if (pUVar22 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar28._0_12_ = UnityEngine.Transform::get_position(&UStack_d0,pUVar22);
    auVar28._12_4_ = extraout_s3;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      auVar28._0_4_ = func_0x00ba83b8();
      auVar28._4_12_ = extraout_var_01;
    }
    pvVar13 = UnityEngine.Physics::OverlapSphere
                        ((void *)0x0,auVar28._0_12_,auVar28._12_4_,(int)UStack_d0.klass,
                         UStack_d0.monitor);
    uVar21 = 0;
    pvVar20 = extraout_r1;
    do {
      if (pvVar13 == (void *)0x0) {
        func_0x00bbf674();
        pvVar20 = extraout_r1_00;
      }
      if ((int)*(uint *)((int)pvVar13 + 0xc) <= (int)uVar21) {
        DoVSDamage(__this,pvVar20);
        return;
      }
      if (*(uint *)((int)pvVar13 + 0xc) <= uVar21) {
        uVar14 = func_0x00bc04b4();
        func_0x00bbf534(uVar14,0);
      }
      __this_02 = *(UnityEngine_Component **)((int)pvVar13 + uVar21 * 4 + 0x10);
      pUVar22 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar22 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_d0,pUVar22);
      if (__this_02 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar22 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
      if (pUVar22 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_bc,pUVar22);
      pUVar22 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar22 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar29._0_12_ = UnityEngine.Transform::get_position(&UStack_dc,pUVar22);
      auVar29._12_4_ = extraout_s3_00;
      uVar14 = extraout_s4_03;
      fVar24 = extraout_s5_03;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar29._0_4_ = func_0x00ba83b8();
        auVar29._4_12_ = extraout_var_02;
        uVar14 = extraout_s4_04;
        fVar24 = extraout_s5_04;
      }
      uVar34 = 0;
      UVar25.x = auVar29._12_4_;
      UVar25.y = (float)uVar14;
      UVar25.z = fVar24;
      UnityEngine.Vector3::op_Subtraction(&fStack_e8,auVar29._0_12_,UVar25,(void *)0x0);
      func_0x00ae8cd0(&UStack_70,UStack_d0.klass,UStack_d0.monitor,UStack_d0.m_CachedPtr,fStack_e8,
                      fStack_e4,fStack_e0,0,uVar34);
      pUVar22 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar22 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_f4,pUVar22);
      if (__this_02 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar22 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
      if (pUVar22 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar25 = UnityEngine.Transform::get_position(&UStack_100,pUVar22);
      uVar14 = 0;
      b.y = (float)extraout_s4_05;
      b.x = (float)extraout_s3_01;
      b.z = extraout_s5_05;
      pvVar20 = UStack_f4.m_CachedPtr;
      pvVar31 = UStack_100.klass;
      pvVar32 = UStack_100.monitor;
      pvVar33 = UStack_100.m_CachedPtr;
      UnityEngine.Vector3::op_Subtraction(&uStack_110,UVar25,b,(void *)0x0);
      uStack_b0 = uStack_110;
      uStack_ac = uStack_10c;
      uStack_a8 = uStack_108;
      fVar15 = (float)func_0x00af9000(&uStack_b0,0,uStack_110,uStack_10c,pvVar20,pvVar31,pvVar32,
                                      pvVar33,uVar14);
      fVar24 = extraout_s0;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar24 = (float)func_0x00ba83b8();
      }
      layerMask = SQRT(fVar15);
      if (NAN(layerMask)) {
        layerMask = (float)func_0x00112d34(fVar15);
        fVar24 = extraout_s0_00;
      }
      fVar15 = fStack_5c;
      uVar34 = uStack_60;
      uVar14 = uStack_64;
      UVar25 = UStack_70;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar24 = (float)func_0x00ba83b8();
      }
      iVar7 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)uVar34;
      ray.m_Direction.x = (float)uVar14;
      ray.m_Direction.z = fVar15;
      ray.m_Origin = UVar25;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_a0,fVar24,(int)layerMask,
                         (void *)(1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                                 1 << (*(uint *)(iVar7 + 0x40) & 0x1f)));
      if (bVar1) {
        pUVar16 = (UnityEngine_Component *)func_0x00b85d88(&UStack_a0,0);
        if (pUVar16 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UnityEngine.Component::get_gameObject(pUVar16,(void *)0x0);
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar7 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar7 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc)) goto LAB_001fb358;
        pUVar16 = (UnityEngine_Component *)func_0x00b85d88(&UStack_a0,0);
        if (pUVar16 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UnityEngine.Component::get_gameObject(pUVar16,(void *)0x0);
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar7 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
        pvVar20 = (void *)(uint)*(byte *)(_DAT_00e64ff4 + 0xb2);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
           (pvVar20 = *(void **)(_DAT_00e64ff4 + 0x60), pvVar20 == (void *)0x0)) {
          func_0x00ba83b8();
          pvVar20 = extraout_r1_01;
        }
        if (iVar7 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) goto LAB_001fb358;
      }
      else {
LAB_001fb358:
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pUVar6 = Enemy::GetEnemyByCollider
                           ((void *)0x0,(UnityEngine_Collider *)__this_02,(void *)0x0);
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
        if (pSVar9 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = System.String::StartsWith(pSVar9,_DAT_00e70a18,(void *)0x0);
        if (bVar1) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar3 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
          if (pUVar6 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
          if (pGVar4 == (GameWorld *)0x0) {
            func_0x00bbf674();
          }
          pEVar11 = GameWorld::GetEnemyByID(pGVar4,pSVar9,(void *)0x0);
          pvVar20 = extraout_r1_02;
          if (pEVar11 != (Enemy *)0x0) {
            pvVar20 = __this->enemyhitSet;
            if (pvVar20 == (void *)0x0) {
              func_0x00bbf674();
            }
            bVar1 = System.Collections.Generic.HashSet<Enemy>::Contains
                              (pvVar20,pEVar11,_DAT_00e68918);
            pvVar20 = extraout_r1_03;
            if (!bVar1) {
              pUVar22 = Enemy::GetTransform(pEVar11,(void *)0x0);
              if (pUVar22 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Transform::get_position(&UStack_d0,pUVar22);
              if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              UVar25 = UnityEngine.Vector3::get_up(&UStack_bc,(void *)0x0);
              UVar25 = UnityEngine.Vector3::op_Multiply(&UStack_dc,UVar25,d,(void *)0x0);
              b_00.y = (float)extraout_s4_06;
              b_00.x = (float)extraout_s3_02;
              b_00.z = extraout_s5_06;
              UnityEngine.Vector3::op_Addition(&fStack_e8,UVar25,b_00,(void *)0x0);
              if (__this_00 == (DamageProperty *)0x0) {
                func_0x00bbf674();
              }
              (__this_00->hitpoint).x = fStack_e8;
              (__this_00->hitpoint).y = fStack_e4;
              (__this_00->hitpoint).z = fStack_e0;
              Enemy::HitEnemy(pEVar11,__this_00,(void *)0x0);
              pvVar20 = __this->enemyhitSet;
              if (pvVar20 == (void *)0x0) {
                func_0x00bbf674();
              }
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar20,(PenerateHitInfo *)pEVar11,_DAT_00e6891c);
              pvVar20 = extraout_r1_04;
            }
          }
        }
        else {
          if (pUVar6 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          iVar7 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
          pvVar20 = (void *)(uint)*(byte *)(_DAT_00e64ff4 + 0xb2);
          if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
             (pvVar20 = *(void **)(_DAT_00e64ff4 + 0x60), pvVar20 == (void *)0x0)) {
            func_0x00ba83b8();
            pvVar20 = extraout_r1_05;
          }
          if (iVar7 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar3 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar5 = GameApp::GetGameMode(pGVar3,(void *)0x0);
            if (pGVar5 == (GameMode *)0x0) {
              func_0x00bbf674();
            }
            iVar7 = GameMode::get_ModePlay(pGVar5,(void *)0x0);
            pvVar20 = extraout_r1_06;
            if ((iVar7 == 9) && (*pbStack_15c != false)) {
              if (pUVar6 == (UnityEngine_GameObject *)0x0) {
                func_0x00bbf674();
              }
              pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
              iVar17 = CMIGift::GetIdByName((void *)0x0,pSVar9,(void *)0x0);
              iVar7 = __this->damage;
              iVar23 = __this->gunType;
              pPVar18 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
              PlayerHitItemRequest::_ctor
                        (pPVar18,(short)iVar7,iVar17,false,(byte)iVar23,(void *)0x0);
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar3 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pNVar19 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
              if (pNVar19 == (NetworkManager *)0x0) {
                func_0x00bbf674();
              }
              NetworkManager::SendRequest(pNVar19,pPVar18,(void *)0x0);
              pvVar20 = extraout_r1_07;
            }
          }
        }
      }
      uVar21 = uVar21 + 1;
    } while( true );
  }
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar6 = Enemy::GetEnemyByCollider((void *)0x0,other,(void *)0x0);
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
  if (pSVar9 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.String::StartsWith(pSVar9,_DAT_00e70a18,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar10 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (pGVar10 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pEVar11 = GameWorld::GetEnemyByID(pGVar10,pSVar9,(void *)0x0);
    if (pEVar11 != (Enemy *)0x0) {
      pvVar20 = __this->penetratingTargets;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&UStack_d0,pvVar20);
      pvStack_48 = UStack_d0.klass;
      pvStack_44 = UStack_d0.monitor;
      pvStack_40 = UStack_d0.m_CachedPtr;
      uStack_3c = uStack_c4;
      do {
        iVar7 = func_0x00a16104(&pvStack_48,_DAT_00e68ea8);
        if (iVar7 == 0) {
          func_0x00a16230(&pvStack_48,_DAT_00e68eac);
          pvVar20 = __this->penetratingTargets;
          sVar2 = Enemy::get_EnemyID(pEVar11,(void *)0x0);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pPVar12 = (PenerateHitInfo *)func_0x00bcd2dc(_DAT_00e65548);
          PenerateHitInfo::_ctor(pPVar12,(int)sVar2,time,method_00);
          if (pvVar20 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add(pvVar20,pPVar12,_DAT_00e68eb0);
          goto LAB_001fb830;
        }
        pPVar12 = (PenerateHitInfo *)func_0x00a16220(&pvStack_48,_DAT_00e68ea4);
        sVar2 = Enemy::get_EnemyID(pEVar11,(void *)0x0);
        if (pPVar12 == (PenerateHitInfo *)0x0) {
          func_0x00bbf674();
        }
      } while ((int)sVar2 != pPVar12->enemyID);
      func_0x00a16230(&pvStack_48,_DAT_00e68eac);
      bVar1 = PenerateHitInfo::CouldHit(pPVar12,(void *)0x0);
      if (bVar1) {
LAB_001fb830:
        pUVar22 = Enemy::GetTransform(pEVar11,(void *)0x0);
        if (pUVar22 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_d0,pUVar22);
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UVar25 = UnityEngine.Vector3::get_up(&UStack_bc,(void *)0x0);
        UVar25 = UnityEngine.Vector3::op_Multiply(&UStack_dc,UVar25,d_00,(void *)0x0);
        b_01.y = (float)extraout_s4_07;
        b_01.x = (float)extraout_s3_03;
        b_01.z = extraout_s5_07;
        UnityEngine.Vector3::op_Addition(&fStack_e8,UVar25,b_01,(void *)0x0);
        if (__this_00 == (DamageProperty *)0x0) {
          func_0x00bbf674();
        }
        (__this_00->hitpoint).x = fStack_e8;
        (__this_00->hitpoint).y = fStack_e4;
        (__this_00->hitpoint).z = fStack_e0;
        Enemy::HitEnemy(pEVar11,__this_00,(void *)0x0);
      }
    }
  }
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar7 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    iVar7 = CMIGift::GetIdByName((void *)0x0,pSVar9,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar10 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (pGVar10 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameWorld::GetGiftWithId(pGVar10,iVar7,(void *)0x0);
    if (__this_01 != (CMIGift *)0x0) {
      pvVar20 = __this->penetratingTargets;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&UStack_d0,pvVar20);
      pvStack_58 = UStack_d0.klass;
      pvStack_54 = UStack_d0.monitor;
      pvStack_50 = UStack_d0.m_CachedPtr;
      uStack_4c = uStack_c4;
      do {
        iVar7 = func_0x00a16104(&pvStack_58,_DAT_00e68ea8);
        if (iVar7 == 0) {
          pPVar12 = (PenerateHitInfo *)0x0;
          break;
        }
        pPVar12 = (PenerateHitInfo *)func_0x00a16220(&pvStack_58,_DAT_00e68ea4);
        iVar7 = CMIGift::GetId(__this_01,(void *)0x0);
        if (pPVar12 == (PenerateHitInfo *)0x0) {
          func_0x00bbf674();
        }
      } while (iVar7 != pPVar12->enemyID);
      func_0x00a16230(&pvStack_58,_DAT_00e68eac);
      if (pPVar12 == (PenerateHitInfo *)0x0) {
        pvVar20 = __this->penetratingTargets;
        iVar7 = CMIGift::GetId(__this_01,(void *)0x0);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        pPVar12 = (PenerateHitInfo *)func_0x00bcd2dc(_DAT_00e65548);
        PenerateHitInfo::_ctor(pPVar12,iVar7,time_00,method_01);
        if (pvVar20 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add(pvVar20,pPVar12,_DAT_00e68eb0);
      }
      else {
        bVar1 = PenerateHitInfo::CouldHit(pPVar12,(void *)0x0);
        if (!bVar1) goto LAB_001fbca4;
      }
      if (*pbStack_15c != false) {
        iVar7 = __this->damage;
        iVar17 = CMIGift::GetId(__this_01,(void *)0x0);
        iVar23 = __this->gunType;
        pPVar18 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
        PlayerHitItemRequest::_ctor(pPVar18,(short)iVar7,iVar17,false,(byte)iVar23,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pNVar19 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
        if (pNVar19 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(pNVar19,pPVar18,(void *)0x0);
      }
    }
  }
LAB_001fbca4:
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar7 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    iVar7 = System.Int32::Parse((void *)0x0,pSVar9,(void *)0x0);
    if (pGVar4 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    peneratePlayer = GameWorld::GetRemotePlayerByUserID(pGVar4,iVar7,(void *)0x0);
    if (peneratePlayer != (RemotePlayer *)0x0) {
      DoPenetrateDamage(__this,peneratePlayer,method_02);
    }
  }
  return;
}
