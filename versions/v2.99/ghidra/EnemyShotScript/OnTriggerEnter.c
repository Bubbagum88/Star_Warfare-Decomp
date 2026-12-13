// EnemyShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyShotScript__OnTriggerEnter (EnemyShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x22bf8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotScript::OnTriggerEnter
               (EnemyShotScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_Ray ray;
  System_String *pSVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Object *pUVar6;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  AudioManager *__this_03;
  float fVar7;
  float fVar8;
  UnityEngine_Component *__this_04;
  System_String *pSVar9;
  void *pvVar10;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar11;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar13;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar15 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar16 [16];
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s3_02;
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
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 uVar17;
  float layerMask;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  UnityEngine_Transform UStack_e4;
  UnityEngine_Transform UStack_d8;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  UnityEngine_Transform UStack_c0;
  UnityEngine_Transform UStack_b4;
  UnityEngine_Transform UStack_a4;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  UnityEngine_RaycastHit UStack_88;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  
  if (cRam00e72612 == '\0') {
    func_0x00b9583c(0xfbc);
    cRam00e72612 = '\x01';
  }
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  func_0x00112de0(&uStack_58,0x18);
  func_0x00112de0(&UStack_88,0x2c);
  uStack_90 = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  if (other == (UnityEngine_Collider *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar4 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
    if (other == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar4 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
      if (other == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar4 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8)) {
        if (other == (UnityEngine_Collider *)0x0) {
          func_0x00bbf674();
        }
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        if (pUVar3 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar4 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) {
          if (other == (UnityEngine_Collider *)0x0) {
            func_0x00bbf674();
          }
          pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0)
          ;
          if (pUVar3 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
          if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          if (iVar4 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10)) {
            return;
          }
        }
      }
    }
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar3,(void *)0x0);
  pSVar9 = _DAT_00e7123c;
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_b4,pUVar5);
  pvVar10 = UStack_b4.klass;
  pSVar1 = _DAT_00e71240;
  if (__this->enemyType == 5) {
    if (other == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = pSVar1;
    if (iVar4 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8)) {
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar11 = UnityEngine.Vector3::get_down(&UStack_b4,(void *)0x0);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UnityEngine.Vector3::op_Addition(&UStack_a4,UVar11,b,(void *)0x0);
      pvVar10 = UStack_a4.klass;
    }
  }
  else if (__this->enemyType == 6) {
    pSVar9 = _DAT_00e71244;
  }
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,pSVar9,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar6;
  }
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar12 = UnityEngine.Quaternion::get_identity(&UStack_b4,(void *)0x0);
  uVar19 = extraout_s4_00;
  uVar18 = extraout_s5_00;
  uVar17 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar12.x = (float)func_0x00ba83b8();
    UVar12.y = (float)extraout_var._0_4_;
    UVar12.z = (float)extraout_var._4_4_;
    UVar12.w = (float)extraout_var._8_4_;
    uVar19 = extraout_s4_01;
    uVar18 = extraout_s5_01;
    uVar17 = extraout_s6_00;
  }
  rotation.x = UVar12.w;
  rotation.y = (float)uVar19;
  rotation.w = (float)uVar17;
  rotation.z = (float)uVar18;
  UnityEngine.Object::Instantiate<GameObject>((void *)0x0,pUVar3,UVar12._0_12_,rotation,pvVar10);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  if (other == (UnityEngine_Collider *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if ((iVar4 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) && ((uint)__this->damageType < 2))
  {
    iVar4 = __this->attackDamage;
    if (__this_02 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    Player::OnHit((Player *)__this_02,iVar4,(void *)0x0);
  }
  if (__this->damageType != 1) {
    if (__this->damageType != 2) {
      return;
    }
    pSVar9 = __this->explodeEffect;
    if (pSVar9 != (System_String *)0x0) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
        pSVar9 = __this->explodeEffect;
      }
      bVar2 = System.String::op_Inequality
                        ((void *)0x0,(System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50),pSVar9
                         ,(void *)0x0);
      if (bVar2) {
        pUVar6 = UnityEngine.Resources::Load((void *)0x0,__this->explodeEffect,(void *)0x0);
        pUVar3 = (UnityEngine_GameObject *)0x0;
        if (pUVar6 != (UnityEngine_Object *)0x0) {
          if (pUVar6->klass != _DAT_00e64608) {
            pUVar6 = (UnityEngine_Object *)0x0;
          }
          pUVar3 = (UnityEngine_GameObject *)pUVar6;
        }
        pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar5 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_a4,pUVar5);
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UVar13 = UnityEngine.Quaternion::get_identity(&UStack_b4,(void *)0x0);
        uVar19 = extraout_s4_02;
        uVar18 = extraout_s5_02;
        uVar17 = extraout_s6_01;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          UVar13.x = (float)func_0x00ba83b8();
          UVar13.y = (float)extraout_var_00._0_4_;
          UVar13.z = (float)extraout_var_00._4_4_;
          UVar13.w = (float)extraout_var_00._8_4_;
          uVar19 = extraout_s4_03;
          uVar18 = extraout_s5_03;
          uVar17 = extraout_s6_02;
        }
        rotation_00.x = UVar13.w;
        rotation_00.y = (float)uVar19;
        rotation_00.w = (float)uVar17;
        rotation_00.z = (float)uVar18;
        UnityEngine.Object::Instantiate<GameObject>
                  ((void *)0x0,pUVar3,UVar13._0_12_,rotation_00,UStack_a4.klass);
      }
    }
    __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar11 = UnityEngine.Transform::get_position(&UStack_b4,pUVar5);
    if (__this_03 == (AudioManager *)0x0) {
      auVar14._0_4_ = func_0x00bbf674();
      auVar14._4_12_ = extraout_var_01;
      UVar11 = auVar14._0_12_;
    }
    AudioManager::PlaySoundAt(__this_03,_DAT_00e71248,UVar11,UStack_b4.klass);
  }
  if (__this_02 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = Player::GetTransform((Player *)__this_02,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_b4,pUVar5);
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar15._0_12_ = UnityEngine.Transform::get_position(&UStack_a4,pUVar5);
  auVar15._12_4_ = extraout_s3_00;
  uVar19 = extraout_s4_04;
  fVar7 = extraout_s5_04;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar15._0_4_ = func_0x00ba83b8();
    auVar15._4_12_ = extraout_var_02;
    uVar19 = extraout_s4_05;
    fVar7 = extraout_s5_05;
  }
  uVar18 = 0;
  UVar11.x = auVar15._12_4_;
  UVar11.y = (float)uVar19;
  UVar11.z = fVar7;
  pvVar10 = UStack_b4.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_c0,auVar15._0_12_,UVar11,(void *)0x0);
  pvStack_40 = UStack_c0.klass;
  pvStack_3c = UStack_c0.monitor;
  pvStack_38 = UStack_c0.m_CachedPtr;
  fVar7 = (float)func_0x00af9000(&pvStack_40,0,UStack_c0.klass,UStack_c0.monitor,pvVar10,
                                 UStack_a4.klass,UStack_a4.monitor,UStack_a4.m_CachedPtr,uVar18);
  if (__this->explodeRadius * __this->explodeRadius <= fVar7) {
    return;
  }
  if (__this->enemyType == 10) {
    iVar4 = __this->areaDamage;
    if (__this_02 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_b4,pUVar5);
    if (__this_02 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = Player::GetTransform((Player *)__this_02,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_a4,pUVar5);
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar16._0_12_ = UnityEngine.Transform::get_position(&UStack_c0,pUVar5);
    auVar16._12_4_ = extraout_s3_01;
    uVar19 = extraout_s4_06;
    fVar7 = extraout_s5_06;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar16._0_4_ = func_0x00ba83b8();
      auVar16._4_12_ = extraout_var_03;
      uVar19 = extraout_s4_07;
      fVar7 = extraout_s5_07;
    }
    uVar18 = 0;
    b_00.x = auVar16._12_4_;
    b_00.y = (float)uVar19;
    b_00.z = fVar7;
    UnityEngine.Vector3::op_Subtraction(&uStack_cc,auVar16._0_12_,b_00,(void *)0x0);
    func_0x00ae8cd0(&uStack_58,UStack_b4.klass,UStack_b4.monitor,UStack_b4.m_CachedPtr,uStack_cc,
                    uStack_c8,uStack_c4,0,uVar18);
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d8,pUVar5);
    if (__this_02 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = Player::GetTransform((Player *)__this_02,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar11 = UnityEngine.Transform::get_position(&UStack_e4,pUVar5);
    uVar19 = 0;
    b_01.y = (float)extraout_s4_08;
    b_01.x = (float)extraout_s3_02;
    b_01.z = extraout_s5_08;
    UnityEngine.Vector3::op_Subtraction(&uStack_f0,UVar11,b_01,(void *)0x0);
    uStack_98 = uStack_f0;
    uStack_94 = uStack_ec;
    uStack_90 = uStack_e8;
    fVar8 = (float)func_0x00af9000(&uStack_98,0,uStack_f0,uStack_ec,UStack_d8.m_CachedPtr,
                                   UStack_e4.klass,UStack_e4.monitor,UStack_e4.m_CachedPtr,uVar19);
    fVar7 = extraout_s0;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar7 = (float)func_0x00ba83b8();
    }
    layerMask = SQRT(fVar8);
    if (NAN(layerMask)) {
      layerMask = (float)func_0x00112d34(fVar8);
      fVar7 = extraout_s0_00;
    }
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      fVar7 = (float)func_0x00ba83b8();
    }
    iVar4 = *(int *)(_DAT_00e64ff4 + 0x50);
    ray.m_Direction.y = (float)uStack_48;
    ray.m_Direction.x = (float)uStack_4c;
    ray.m_Direction.z = fStack_44;
    ray.m_Origin.y = (float)uStack_54;
    ray.m_Origin.x = (float)uStack_58;
    ray.m_Origin.z = fStack_50;
    bVar2 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray,&UStack_88,fVar7,(int)layerMask,
                       (void *)(1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                                1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                               1 << (*(uint *)(iVar4 + 0x14) & 0x1f)));
    if (!bVar2) {
      return;
    }
    __this_04 = (UnityEngine_Component *)func_0x00b85d88(&UStack_88,0);
    if (__this_04 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Component::get_gameObject(__this_04,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar4 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
      return;
    }
    iVar4 = __this->areaDamage;
    if (__this_02 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
  }
  Player::OnHit((Player *)__this_02,iVar4,(void *)0x0);
  return;
}
