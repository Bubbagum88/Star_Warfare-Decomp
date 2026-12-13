// GrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GrenadeShotScript__OnTriggerEnter (GrenadeShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x16b7bc

/* WARNING: Removing unreachable block (ram,0x0017b704) */
/* WARNING: Removing unreachable block (ram,0x0018dd54) */
/* WARNING: Removing unreachable block (ram,0x0018dd5c) */
/* WARNING: Removing unreachable block (ram,0x0018dd60) */
/* WARNING: Removing unreachable block (ram,0x0017b70c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeShotScript::OnTriggerEnter
               (GrenadeShotScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  bool bVar1;
  UnityEngine_Object *pUVar2;
  AudioManager *__this_00;
  DamageProperty *__this_01;
  void *pvVar3;
  undefined4 uVar4;
  float fVar5;
  UnityEngine_Component *pUVar6;
  System_String *pSVar7;
  Enemy *item;
  PlayerHitItemRequest *__this_02;
  Player *__this_03;
  RemotePlayer *__this_04;
  PlayerHitPlayerRequest *__this_05;
  UnityEngine_GameObject *pUVar8;
  int iVar9;
  Timer *pTVar10;
  GameApp *pGVar11;
  uint uVar12;
  float extraout_r0;
  LocalPlayer *player;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  GameWorld *__this_06;
  int iVar13;
  GameMode *pGVar14;
  UnityEngine_Transform *pUVar15;
  GameWorld *pGVar16;
  void *pvVar17;
  NetworkManager *pNVar18;
  TimerInfo *pTVar19;
  UnityEngine_Component *pUVar20;
  float extraout_s0;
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
  float fVar30;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  ulonglong uVar31;
  UnityEngine_Quaternion rotation;
  void *pvVar32;
  void *pvVar33;
  void *pvVar34;
  undefined4 uVar35;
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
  
  if (cRam00e63079 == '\0') {
    func_0x00b9583c(0x13b4);
    cRam00e63079 = '\x01';
  }
  if (__this->explodeTimer != (Timer *)0x0) {
    return;
  }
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
    if (iVar9 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10)) {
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
      if ((iVar9 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) && (__this->isLocal != false))
      {
        return;
      }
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
      uVar31 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
         (uVar31 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
         *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        uVar31 = func_0x00ba83b8();
      }
      pGVar11 = GameApp::GetInstance((void *)uVar31,(void *)(uVar31 >> 0x20));
      if (pGVar11 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_06 = pGVar11->gameWorld;
      if (__this_06 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      player = __this_06->player;
      pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a38,(void *)0x0);
      pUVar8 = (UnityEngine_GameObject *)0x0;
      if (pUVar2 != (UnityEngine_Object *)0x0) {
        if (pUVar2->klass != _DAT_00e64608) {
          pUVar2 = (UnityEngine_Object *)0x0;
        }
        pUVar8 = (UnityEngine_GameObject *)pUVar2;
      }
      pUVar15 = __this->proTransform;
      if (pUVar15 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_104,pUVar15);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar22 = UnityEngine.Quaternion::get_identity(&UStack_118,(void *)0x0);
      uVar4 = extraout_s4;
      uVar35 = extraout_s5;
      uVar28 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar22.x = (float)func_0x00ba83b8();
        UVar22.y = (float)extraout_var._0_4_;
        UVar22.z = (float)extraout_var._4_4_;
        UVar22.w = (float)extraout_var._8_4_;
        uVar4 = extraout_s4_00;
        uVar35 = extraout_s5_00;
        uVar28 = extraout_s6_00;
      }
      rotation.x = UVar22.w;
      rotation.y = (float)uVar4;
      rotation.w = (float)uVar28;
      rotation.z = (float)uVar35;
      UnityEngine.Object::Instantiate<GameObject>
                ((void *)0x0,pUVar8,UVar22._0_12_,rotation,UStack_104.klass);
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
      if (pUVar15 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = UnityEngine.Transform::get_parent(pUVar15,(void *)0x0);
      if (pUVar15 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0);
      UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
      __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar15 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar21 = UnityEngine.Transform::get_position(&UStack_124,pUVar15);
      if (__this_00 == (AudioManager *)0x0) {
        auVar23._0_4_ = func_0x00bbf674();
        auVar23._4_12_ = extraout_var_00;
        UVar21 = auVar23._0_12_;
      }
      AudioManager::PlaySoundAt(__this_00,_DAT_00e70a3c,UVar21,UStack_124.klass);
      __this_01 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
      DamageProperty::_ctor(__this_01,(void *)0x0);
      iVar9 = __this->damage;
      if (__this_01 == (DamageProperty *)0x0) {
        func_0x00bbf674();
        bVar1 = __this->isLocal;
        iRam00000014 = iVar9;
        func_0x00bbf674();
      }
      else {
        __this_01->damage = iVar9;
        bVar1 = __this->isLocal;
      }
      pbStack_210 = &__this->isLocal;
      __this_01->isLocal = bVar1;
      iVar9 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      if (__this_01 == (DamageProperty *)0x0) {
        func_0x00bbf674();
        iVar13 = __this->gunType;
        uRam00000028 = iVar9 < 0x50;
        func_0x00bbf674();
      }
      else {
        __this_01->criticalAttack = iVar9 < 0x50;
        iVar13 = __this->gunType;
      }
      __this_01->wType = iVar13;
      pUVar15 = __this->proTransform;
      if (pUVar15 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar24._0_12_ = UnityEngine.Transform::get_position(&UStack_118,pUVar15);
      auVar24._12_4_ = extraout_s3;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        auVar24._0_4_ = func_0x00ba83b8();
        auVar24._4_12_ = extraout_var_01;
      }
      pvVar3 = UnityEngine.Physics::OverlapSphere
                         ((void *)0x0,auVar24._0_12_,auVar24._12_4_,(int)UStack_118.klass,
                          UStack_118.monitor);
      uVar12 = 0;
      while( true ) {
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar12) break;
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar12) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        pUVar20 = *(UnityEngine_Component **)((int)pvVar3 + uVar12 * 4 + 0x10);
        pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar15 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_118,pUVar15);
        if (pUVar20 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar15 = UnityEngine.Component::get_transform(pUVar20,(void *)0x0);
        if (pUVar15 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_104,pUVar15);
        pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar15 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar25._0_12_ = UnityEngine.Transform::get_position(&UStack_124,pUVar15);
        auVar25._12_4_ = extraout_s3_00;
        uVar4 = extraout_s4_01;
        fVar30 = extraout_s5_01;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar25._0_4_ = func_0x00ba83b8();
          auVar25._4_12_ = extraout_var_02;
          uVar4 = extraout_s4_02;
          fVar30 = extraout_s5_02;
        }
        uVar35 = 0;
        b.x = auVar25._12_4_;
        b.y = (float)uVar4;
        b.z = fVar30;
        UnityEngine.Vector3::op_Subtraction(&uStack_130,auVar25._0_12_,b,(void *)0x0);
        func_0x00ae8cd0(&UStack_50,UStack_118.klass,UStack_118.monitor,UStack_118.m_CachedPtr,
                        uStack_130,uStack_12c,uStack_128,0,uVar35);
        pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar15 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_13c,pUVar15);
        if (pUVar20 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar15 = UnityEngine.Component::get_transform(pUVar20,(void *)0x0);
        if (pUVar15 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar21 = UnityEngine.Transform::get_position(&UStack_148,pUVar15);
        uVar4 = 0;
        b_00.y = (float)extraout_s4_03;
        b_00.x = (float)extraout_s3_01;
        b_00.z = extraout_s5_03;
        pvVar17 = UStack_13c.m_CachedPtr;
        pvVar32 = UStack_148.klass;
        pvVar33 = UStack_148.monitor;
        pvVar34 = UStack_148.m_CachedPtr;
        UnityEngine.Vector3::op_Subtraction(&uStack_158,UVar21,b_00,(void *)0x0);
        uStack_90 = uStack_158;
        uStack_8c = uStack_154;
        uStack_88 = uStack_150;
        fVar5 = (float)func_0x00af9000(&uStack_90,0,uStack_158,uStack_154,pvVar17,pvVar32,pvVar33,
                                       pvVar34,uVar4);
        fVar30 = extraout_s0;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          fVar30 = (float)func_0x00ba83b8();
        }
        fVar29 = SQRT(fVar5);
        if (NAN(fVar29)) {
          fVar29 = (float)func_0x00112d34(fVar5);
          fVar30 = extraout_s0_00;
        }
        fVar5 = fStack_3c;
        uVar35 = uStack_40;
        uVar4 = uStack_44;
        UVar21 = UStack_50;
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          fVar30 = (float)func_0x00ba83b8();
        }
        iVar9 = *(int *)(_DAT_00e64ff4 + 0x50);
        ray_00.m_Direction.y = (float)uVar35;
        ray_00.m_Direction.x = (float)uVar4;
        ray_00.m_Direction.z = fVar5;
        ray_00.m_Origin = UVar21;
        bVar1 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray_00,&UStack_80,fVar30,(int)fVar29,
                           (void *)(1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                    1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                                    1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                                   1 << (*(uint *)(iVar9 + 0x40) & 0x1f)));
        if (bVar1) {
          pUVar6 = (UnityEngine_Component *)func_0x00b85d88(&UStack_80,0);
          if (pUVar6 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          pUVar8 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
          if (pUVar8 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          iVar9 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
          if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          if (iVar9 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc)) goto LAB_0017ac50;
          pUVar6 = (UnityEngine_Component *)func_0x00b85d88(&UStack_80,0);
          if (pUVar6 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          pUVar8 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
          if (pUVar8 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          iVar9 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
          if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          if (iVar9 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) goto LAB_0017ac50;
        }
        else {
LAB_0017ac50:
          if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pUVar8 = Enemy::GetEnemyByCollider
                             ((void *)0x0,(UnityEngine_Collider *)pUVar20,(void *)0x0);
          if (pUVar8 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
          if (pSVar7 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = System.String::StartsWith(pSVar7,_DAT_00e70a18,(void *)0x0);
          if (bVar1) {
            uVar31 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (uVar31 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
               *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              uVar31 = func_0x00ba83b8();
            }
            pGVar11 = GameApp::GetInstance((void *)uVar31,(void *)(uVar31 >> 0x20));
            if (pGVar11 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar16 = pGVar11->gameWorld;
            if (pUVar8 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
            pvVar17 = extraout_r2;
            if (pGVar16 == (GameWorld *)0x0) {
              func_0x00bbf674();
              pvVar17 = extraout_r2_00;
            }
            item = GameWorld::GetEnemyByID(pGVar16,pSVar7,pvVar17);
            pvVar17 = __this->enemyhitSet;
            if (pvVar17 == (void *)0x0) {
              func_0x00bbf674();
            }
            bVar1 = System.Collections.Generic.HashSet<Enemy>::Contains(pvVar17,item,_DAT_00e68918);
            if (!bVar1) {
              if (item == (Enemy *)0x0) {
                func_0x00bbf674();
              }
              pUVar15 = Enemy::GetTransform(item,(void *)0x0);
              if (pUVar15 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Transform::get_position(&UStack_118,pUVar15);
              if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              UVar21 = UnityEngine.Vector3::get_up(&UStack_104,(void *)0x0);
              b_01.y = (float)extraout_s4_04;
              b_01.x = (float)extraout_s3_02;
              b_01.z = extraout_s5_04;
              UnityEngine.Vector3::op_Addition(&UStack_124,UVar21,b_01,(void *)0x0);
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
              pvVar17 = __this->enemyhitSet;
              if (pvVar17 == (void *)0x0) {
                func_0x00bbf674();
              }
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar17,(PenerateHitInfo *)item,_DAT_00e6891c);
            }
          }
          else {
            if (pUVar8 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            iVar9 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
            if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            if (iVar9 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
              uVar31 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (uVar31 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
                 *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                uVar31 = func_0x00ba83b8();
              }
              pGVar11 = GameApp::GetInstance((void *)uVar31,(void *)(uVar31 >> 0x20));
              if (pGVar11 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pGVar14 = pGVar11->gameMode;
              if (pGVar14 == (GameMode *)0x0) {
                func_0x00bbf674();
              }
              if ((pGVar14-><ModePlay>k__BackingField == 9) && (*pbStack_210 != false)) {
                if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                  func_0x00bbf674();
                }
                pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
                iVar13 = CMIGift::GetIdByName((void *)0x0,pSVar7,(void *)0x0);
                iVar9 = __this->damage;
                __this_02 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
                PlayerHitItemRequest::_ctor(__this_02,(short)iVar9,iVar13,false,4,(void *)0x0);
                uVar31 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
                if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                   (uVar31 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
                   *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                  uVar31 = func_0x00ba83b8();
                }
                pGVar11 = GameApp::GetInstance((void *)uVar31,(void *)(uVar31 >> 0x20));
                if (pGVar11 == (GameApp *)0x0) {
                  func_0x00bbf674();
                }
                pNVar18 = pGVar11->networkMgr;
                if (pNVar18 == (NetworkManager *)0x0) {
                  func_0x00bbf674();
                }
                NetworkManager::SendRequest(pNVar18,__this_02,(void *)0x0);
              }
            }
          }
        }
        uVar12 = uVar12 + 1;
      }
      uVar31 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
         (uVar31 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
         *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        uVar31 = func_0x00ba83b8();
      }
      pGVar11 = GameApp::GetInstance((void *)uVar31,(void *)(uVar31 >> 0x20));
      if (pGVar11 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar14 = pGVar11->gameMode;
      if (pGVar14 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      if ((((pGVar14-><TypeOfNetwork>k__BackingField != 0) &&
           (uVar12 = pGVar14-><ModePlay>k__BackingField - 3, uVar12 < 7)) &&
          ((0x6fU >> (uVar12 & 0x7f) & 1) != 0)) && (*pbStack_210 != false)) {
        uVar31 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
           (uVar31 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar31 = func_0x00ba83b8();
        }
        pGVar11 = GameApp::GetInstance((void *)uVar31,(void *)(uVar31 >> 0x20));
        if (pGVar11 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar16 = pGVar11->gameWorld;
        if (pGVar16 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pvVar3 = pGVar16->remotePlayerList;
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_118,pvVar3);
        pvStack_a0 = UStack_118.klass;
        pvStack_9c = UStack_118.monitor;
        pvStack_98 = UStack_118.m_CachedPtr;
        uStack_94 = uStack_10c;
LAB_0017b1c4:
        iVar9 = func_0x0097fc68(&pvStack_a0,_DAT_00e68928);
        if (iVar9 != 0) {
          __this_03 = (Player *)func_0x0097fd2c(&pvStack_a0,_DAT_00e68924);
          uVar31 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
             (uVar31 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
             *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
            uVar31 = func_0x00ba83b8();
          }
          pGVar11 = GameApp::GetInstance((void *)uVar31,(void *)(uVar31 >> 0x20));
          if (pGVar11 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar14 = pGVar11->gameMode;
          if (pGVar14 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          if (((pGVar14-><TypeOfNetwork>k__BackingField != 0) &&
              (uVar12 = pGVar14-><ModePlay>k__BackingField - 4, uVar12 < 6)) &&
             ((0x33U >> (uVar12 & 0x3f) & 1) != 0)) goto code_r0x0017b264;
          goto LAB_0017b2b8;
        }
        func_0x0097fc48(&pvStack_a0,_DAT_00e6892c);
      }
      return;
    }
  }
  pTVar10 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar10,(void *)0x0);
  __this->explodeTimer = pTVar10;
  uVar31 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar31 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar31 = func_0x00ba83b8();
  }
  pGVar11 = GameApp::GetInstance((void *)uVar31,(void *)(uVar31 >> 0x20));
  if (pGVar11 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar14 = pGVar11->gameMode;
  if (pGVar14 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  fVar30 = 1.5;
  if (((pGVar14-><TypeOfNetwork>k__BackingField != 0) &&
      (uVar12 = pGVar14-><ModePlay>k__BackingField - 3, uVar12 < 7)) &&
     ((0x6fU >> (uVar12 & 0x7f) & 1) != 0)) {
    if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar30 = *(float *)(*(int *)(_DAT_00e65020 + 0x50) + 0x1c);
  }
  pTVar10 = __this->explodeTimer;
  if (pTVar10 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar19 = pTVar10->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar19 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar19->lastDoTime = extraout_r0;
  pTVar19 = pTVar10->info;
  if (pTVar19 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar19->interval = fVar30;
  pTVar10->start = true;
  return;
code_r0x0017b264:
  if (__this_03 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = Player::GetUserID(__this_03,(void *)0x0);
  pvVar3 = extraout_r2_01;
  if (__this_06 == (GameWorld *)0x0) {
    func_0x00bbf674();
    pvVar3 = extraout_r2_02;
  }
  __this_04 = GameWorld::GetRemotePlayerByUserID(__this_06,iVar9,pvVar3);
  if ((__this_04 != (RemotePlayer *)0x0) &&
     (bVar1 = Player::IsSameTeam((Player *)__this_04,(Player *)player,(void *)0x0), !bVar1)) {
LAB_0017b2b8:
    if (__this_03 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = Player::GetTransform(__this_03,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_164,pUVar15);
    uStack_168 = 0;
    uStack_16c = 0;
    uStack_170 = 0;
    auVar26._0_4_ = func_0x00ae7d38(&uStack_170,0,0x3f800000,0,0);
    auVar26._4_12_ = extraout_var_03;
    uVar4 = extraout_s4_05;
    fVar30 = extraout_s5_05;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar26._0_4_ = func_0x00ba83b8();
      auVar26._4_12_ = extraout_var_04;
      uVar4 = extraout_s4_06;
      fVar30 = extraout_s5_06;
    }
    UVar21.x = auVar26._12_4_;
    UVar21.y = (float)uVar4;
    UVar21.z = fVar30;
    UnityEngine.Vector3::op_Addition(auStack_17c,auVar26._0_12_,UVar21,(void *)0x0);
    uVar4 = uStack_174;
    pUVar15 = __this->proTransform;
    if (pUVar15 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar21 = UnityEngine.Transform::get_position(&UStack_188,pUVar15);
    uVar35 = 0;
    b_02.y = (float)extraout_s4_07;
    b_02.x = (float)extraout_s3_03;
    b_02.z = extraout_s5_07;
    pvVar3 = UStack_188.klass;
    pvVar17 = UStack_188.monitor;
    pvVar32 = UStack_188.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_198,UVar21,b_02,(void *)0x0);
    uStack_b0 = uStack_198;
    uStack_ac = uStack_194;
    uStack_a8 = uStack_190;
    fVar30 = (float)func_0x00af9000(&uStack_b0,0,uStack_198,uStack_194,uVar4,pvVar3,pvVar17,pvVar32,
                                    uVar35);
    if (fVar30 < __this->explodeRadius * __this->explodeRadius) {
      pUVar15 = __this->proTransform;
      if (pUVar15 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_1a4,pUVar15);
      pUVar15 = __this->proTransform;
      if (pUVar15 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar27._0_12_ = UnityEngine.Transform::get_position(&UStack_1b0,pUVar15);
      auVar27._12_4_ = extraout_s3_04;
      uVar4 = extraout_s4_08;
      fVar30 = extraout_s5_08;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar27._0_4_ = func_0x00ba83b8();
        auVar27._4_12_ = extraout_var_05;
        uVar4 = extraout_s4_09;
        fVar30 = extraout_s5_09;
      }
      uVar35 = 0;
      b_03.x = auVar27._12_4_;
      b_03.y = (float)uVar4;
      b_03.z = fVar30;
      UnityEngine.Vector3::op_Subtraction(&uStack_1bc,auVar27._0_12_,b_03,(void *)0x0);
      fVar5 = (float)func_0x00ae8cd0(&uStack_c8,UStack_1a4.klass,UStack_1a4.monitor,
                                     UStack_1a4.m_CachedPtr,uStack_1bc,uStack_1b8,uStack_1b4,0,
                                     uVar35);
      fVar30 = fStack_b4;
      uVar35 = uStack_b8;
      uVar4 = uStack_bc;
      ray.m_Origin.y = (float)uStack_c4;
      ray.m_Origin.x = (float)uStack_c8;
      ray.m_Origin.z = fStack_c0;
      fVar29 = __this->explodeRadius;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar5 = (float)func_0x00ba83b8();
      }
      iVar9 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)uVar35;
      ray.m_Direction.x = (float)uVar4;
      ray.m_Direction.z = fVar30;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_f8,fVar5,(int)fVar29,
                         (void *)(1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                                 1 << (*(uint *)(iVar9 + 0x24) & 0x1f)));
      if (bVar1) {
        pUVar20 = (UnityEngine_Component *)func_0x00b85d88(&UStack_f8,0);
        if (pUVar20 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar8 = UnityEngine.Component::get_gameObject(pUVar20,(void *)0x0);
        if (pUVar8 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar9 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar9 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
          iVar9 = __this->damage;
          if (__this_03 == (Player *)0x0) {
            func_0x00bbf674();
          }
          iVar13 = Player::GetUserID(__this_03,(void *)0x0);
          __this_05 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
          PlayerHitPlayerRequest::_ctor(__this_05,(short)iVar9,iVar13,false,4,(void *)0x0);
          uVar31 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
             (uVar31 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
             *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
            uVar31 = func_0x00ba83b8();
          }
          pGVar11 = GameApp::GetInstance((void *)uVar31,(void *)(uVar31 >> 0x20));
          if (pGVar11 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar18 = pGVar11->networkMgr;
          if (pNVar18 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(pNVar18,__this_05,(void *)0x0);
        }
      }
    }
  }
  goto LAB_0017b1c4;
}
