// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__OnDead (Enemy_o* __this, const MethodInfo* method);
// RVA 0x22089c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::OnDead(Enemy *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  UnityEngine_Quaternion rhs_00;
  bool bVar1;
  Lobby *__this_00;
  GameApp *pGVar2;
  GameMode *pGVar3;
  UISprite *__this_01;
  Timer *__this_02;
  UnityEngine_Object *pUVar4;
  void *pvVar5;
  System_String *pSVar6;
  WWWBehaviorScript *pWVar7;
  UnityEngine_Transform *pUVar8;
  ObjectPool *__this_03;
  undefined4 *puVar9;
  AudioManager *__this_04;
  void *method_00;
  void *extraout_r1;
  UnityEngine_Component *__this_05;
  UnityEngine_GameObject *pUVar10;
  Player *__this_06;
  char cVar11;
  int iVar12;
  int eType;
  UnityEngine_Transform *pUVar13;
  GameWorld *__this_07;
  UnityEngine_Object *original;
  uint in_fpscr;
  float extraout_s0;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar16;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar18 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar19 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Quaternion value;
  undefined8 uVar21;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Quaternion UVar20;
  undefined1 extraout_var_06 [12];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_07 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 uVar22;
  undefined4 extraout_s4_08;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar23;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar24;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  float extraout_s7_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar25;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar26;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Transform UStack_c0;
  UnityEngine_Transform UStack_b0;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_90;
  UnityEngine_Transform UStack_84;
  UnityEngine_Transform UStack_78;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_4c;
  
  if (cRam00e725e2 == '\0') {
    func_0x00b9583c(0xf97);
    cRam00e725e2 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (bVar1) {
LAB_002309b0:
    __this_05 = (UnityEngine_Component *)__this->enemyTransform;
    if (__this_05 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = UnityEngine.Component::GetComponent<UISprite>(__this_05,_DAT_00e68b8c);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (__this_01 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      LootManagerScript::OnLoot((LootManagerScript *)__this_01,(void *)0x0);
    }
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar3 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(pGVar3,(void *)0x0);
    if (bVar1) goto LAB_002309b0;
  }
  pUVar10 = __this->enemyObject;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar12 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x1c);
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::set_layer(pUVar10,iVar12,(void *)0x0);
  __this_02 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  fVar14 = extraout_s0;
  Timer::_ctor(__this_02,(void *)0x0);
  __this->deadRemoveBodyTimer = __this_02;
  if (__this->enemyType == 3) {
    cVar11 = '\x01';
    __this->criticalAttacked = true;
  }
  else {
    cVar11 = __this->criticalAttacked;
  }
  if (__this_02 == (Timer *)0x0) {
    fVar14 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(__this_02,fVar14,false,(void *)(uint)(cVar11 != '\0'));
  (**(code **)((int)__this->klass + 0x1e4))
            (&UStack_78,__this,*(undefined4 *)((int)__this->klass + 0x1e8));
  iVar12 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (__this->bloodColor == 1) {
    pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e711ec,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != _DAT_00e64608) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      original = pUVar4;
    }
    pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e711f0,(void *)0x0);
  }
  else {
    original = (UnityEngine_Object *)0x0;
    pUVar10 = (UnityEngine_GameObject *)0x0;
    if (__this->bloodColor != 0) goto LAB_00230cf0;
    if (iVar12 < 0x32) {
      pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e711e0,(void *)0x0);
    }
    else {
      pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e711e4,(void *)0x0);
    }
    original = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != _DAT_00e64608) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      original = pUVar4;
    }
    UStack_78.klass = (void *)(iVar12 % 3 + 1);
    pvVar5 = (void *)func_0x00bcd24c(_DAT_00e635dc,&UStack_78);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.String::Concat((void *)0x0,_DAT_00e711e8,pvVar5,(void *)0x0);
    pUVar4 = UnityEngine.Resources::Load((void *)0x0,pSVar6,(void *)0x0);
  }
  pUVar10 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar10 = (UnityEngine_GameObject *)pUVar4;
  }
LAB_00230cf0:
  pUVar13 = __this->enemyTransform;
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_c0,pUVar13);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar15 = UnityEngine.Vector3::get_up(&UStack_4c,(void *)0x0);
  UVar15 = UnityEngine.Vector3::op_Multiply(&UStack_58,UVar15,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&pvStack_68,UVar15,b,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar16 = UnityEngine.Quaternion::get_identity(&UStack_78,(void *)0x0);
  uVar22 = extraout_s4_00;
  uVar23 = extraout_s5_00;
  uVar24 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar16.x = (float)func_0x00ba83b8();
    UVar16.y = (float)extraout_var._0_4_;
    UVar16.z = (float)extraout_var._4_4_;
    UVar16.w = (float)extraout_var._8_4_;
    uVar22 = extraout_s4_01;
    uVar23 = extraout_s5_01;
    uVar24 = extraout_s6_00;
  }
  rotation.x = UVar16.w;
  rotation.y = (float)uVar22;
  rotation.w = (float)uVar24;
  rotation.z = (float)uVar23;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,(UnityEngine_GameObject *)original,UVar16._0_12_,rotation,pvStack_68);
  pUVar13 = __this->enemyTransform;
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_84,pUVar13);
  pUVar13 = __this->enemyTransform;
  fVar14 = __this->floorHeight;
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_90,pUVar13);
  uStack_98 = 0;
  uStack_9c = 0;
  pvStack_a0 = (void *)0x0;
  fVar14 = (float)func_0x00ae7d38(&pvStack_a0,UStack_84.klass,fVar14 + 0.1,UStack_90.m_CachedPtr,0);
  UVar16 = UnityEngine.Quaternion::Euler
                     (&UStack_b0,fVar14,extraout_var_00._0_4_,extraout_var_00._4_4_,(void *)0x0);
  rotation_00.x = UVar16.w;
  rotation_00.y = (float)extraout_s4_02;
  rotation_00.w = (float)extraout_s6_01;
  rotation_00.z = (float)extraout_s5_02;
  pUVar10 = UnityEngine.Object::Instantiate<GameObject>
                      ((void *)0x0,pUVar10,UVar16._0_12_,rotation_00,pvStack_a0);
  if (__this->criticalAttacked == false) {
    if (pUVar10 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
    if (pUVar13 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar17._0_12_ = UnityEngine.Transform::get_localScale(&UStack_78,pUVar13);
    auVar17._12_4_ = extraout_s3_00;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar17._0_4_ = func_0x00ba83b8();
      auVar17._4_12_ = extraout_var_01;
    }
    UVar15 = UnityEngine.Vector3::op_Multiply(&UStack_b0,auVar17._0_12_,auVar17._12_4_,(void *)0x0);
    if (pUVar13 == (UnityEngine_Transform *)0x0) {
      auVar18._0_4_ = func_0x00bbf674();
      auVar18._4_12_ = extraout_var_02;
      UVar15 = auVar18._0_12_;
    }
    UnityEngine.Transform::set_localScale(pUVar13,UVar15,UStack_b0.klass);
    if (pUVar10 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar7 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68b90);
    if (pWVar7 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)0x0,true,(void *)0x0);
      func_0x00bbf674();
      uRam0000000c = 0x3dcccccd;
      func_0x00bbf674();
      uRam00000014 = 1;
      func_0x00bbf674();
    }
    else {
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pWVar7,true,(void *)0x0);
      pWVar7->mWWWManager = (WWWManager *)0x3dcccccd;
      *(undefined1 *)&pWVar7[1].monitor = 1;
    }
    pWVar7[1].klass = (void *)0x3e99999a;
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  auVar19._0_12_ = UnityEngine.Vector3::get_up(&UStack_4c,(void *)0x0);
  auVar19._12_4_ = extraout_s3_01;
  uVar22 = extraout_s4_03;
  fVar14 = extraout_s5_03;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar19._0_4_ = func_0x00ba83b8();
    auVar19._4_12_ = extraout_var_03;
    uVar22 = extraout_s4_04;
    fVar14 = extraout_s5_04;
  }
  UVar15.x = auVar19._12_4_;
  UVar15.y = (float)uVar22;
  UVar15.z = fVar14;
  UnityEngine.Quaternion::FromToRotation(&UStack_78,auVar19._0_12_,UVar15,(void *)0x0);
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pUVar13 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUVar13 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
  }
  pUVar8 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar16 = UnityEngine.Transform::get_rotation(&UStack_b0,pUVar8);
  rhs.y = (float)extraout_s5_05;
  rhs.x = (float)extraout_s4_05;
  rhs.z = (float)extraout_s6_02;
  rhs.w = extraout_s7;
  value = UnityEngine.Quaternion::op_Multiply(&UStack_c0,UVar16,rhs,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_04._0_4_;
    value.z = (float)extraout_var_04._4_4_;
    value.w = (float)extraout_var_04._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar13,value,UStack_c0.klass);
  if (__this->criticalAttacked != false) {
    iVar12 = UnityEngine.Random::Range((void *)0x0,0,0x168,(void *)0x0);
    __this_07 = __this->gameWorld;
    eType = __this->enemyType;
    if (__this_07 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameWorld::GetDeadBodyPool(__this_07,eType,(void *)0x0);
    pUVar13 = __this->enemyTransform;
    if (pUVar13 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_4c,pUVar13);
    pUVar13 = __this->enemyTransform;
    fVar14 = __this->floorHeight;
    if (pUVar13 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_58,pUVar13);
    uStack_60 = 0;
    uStack_64 = 0;
    pvStack_68 = (void *)0x0;
    func_0x00ae7d38(&pvStack_68,UStack_4c.klass,fVar14 + 0.1,UStack_58.m_CachedPtr,0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar15 = UnityEngine.Vector3::get_zero(&UStack_84,(void *)0x0);
    uVar21 = UVar15._4_8_;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
      uVar21 = extraout_var_05._0_8_;
    }
    fVar14 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
    UVar20 = UnityEngine.Quaternion::Euler
                       (&UStack_78,fVar14,(float)uVar21,(float)((ulonglong)uVar21 >> 0x20),
                        (void *)0x0);
    uVar22 = extraout_s4_06;
    fVar14 = extraout_s5_06;
    uVar23 = extraout_s6_03;
    uVar24 = extraout_s7_00;
    uVar25 = extraout_s8;
    uVar26 = extraout_s9;
    if (__this_03 == (ObjectPool *)0x0) {
      UVar20.x = (float)func_0x00bbf674();
      UVar20.y = (float)extraout_var_06._0_4_;
      UVar20.z = (float)extraout_var_06._4_4_;
      UVar20.w = (float)extraout_var_06._8_4_;
      uVar22 = extraout_s4_07;
      fVar14 = extraout_s5_07;
      uVar23 = extraout_s6_04;
      uVar24 = extraout_s7_01;
      uVar25 = extraout_s8_00;
      uVar26 = extraout_s9_00;
    }
    lookAtRotation.x = UVar20.w;
    lookAtRotation.y = (float)uVar22;
    lookAtRotation.z = fVar14;
    rotation_01.y = (float)uVar24;
    rotation_01.x = (float)uVar23;
    rotation_01.w = (float)uVar26;
    rotation_01.z = (float)uVar25;
    pUVar10 = ObjectPool::CreateObject
                        (__this_03,UVar20._0_12_,lookAtRotation,rotation_01,pvStack_68);
    if (pUVar10 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
      pUVar13 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      pUVar13 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
    }
    pUVar8 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar16 = UnityEngine.Transform::get_rotation(&UStack_b0,pUVar8);
    rhs_00.y = (float)extraout_s5_08;
    rhs_00.x = (float)extraout_s4_08;
    rhs_00.z = (float)extraout_s6_05;
    rhs_00.w = extraout_s7_02;
    value_00 = UnityEngine.Quaternion::op_Multiply(&UStack_c0,UVar16,rhs_00,(void *)0x0);
    if (pUVar13 == (UnityEngine_Transform *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)extraout_var_07._0_4_;
      value_00.z = (float)extraout_var_07._4_4_;
      value_00.w = (float)extraout_var_07._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar13,value_00,UStack_c0.klass);
    iVar12 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    if (iVar12 < 0x1e) {
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68910);
      if (pWVar7 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = _DAT_00e711f4;
    }
    else {
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68910);
      if (pWVar7 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      if (iVar12 < 0x41) {
        puVar9 = (undefined4 *)&DAT_00e711f8;
      }
      else {
        puVar9 = (undefined4 *)&DAT_00e711fc;
      }
      pSVar6 = (System_String *)*puVar9;
    }
    UnityEngine.Animation::Play((UnityEngine_Animation *)pWVar7,pSVar6,(void *)0x0);
  }
  iVar12 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_04 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  if (iVar12 < 0x32) {
    puVar9 = (undefined4 *)&DAT_00e71200;
  }
  else {
    puVar9 = (undefined4 *)&DAT_00e71204;
  }
  AudioManager::PlaySound(__this_04,(System_String *)*puVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar3 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsSingle(pGVar3,(void *)0x0);
  pvVar5 = method_00;
  if (bVar1) {
    AddCashAndExpToPlayer(__this,method_00);
    __this_06 = __this->player;
    if (__this_06 == (Player *)0x0) {
      func_0x00bbf674();
    }
    Player::RecoveryWhenMakeKills(__this_06,(void *)0x0);
    pvVar5 = extraout_r1;
  }
  __this->mAim = false;
  __this->isAiming = false;
  StopGravityForceEffect(__this,pvVar5);
  return;
}
