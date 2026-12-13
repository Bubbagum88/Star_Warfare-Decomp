// TrackWaveScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackWaveScript__OnTriggerEnter (TrackWaveScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x197450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackWaveScript::OnTriggerEnter
               (TrackWaveScript *__this,UnityEngine_Collider *other,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameWorld *__this_00;
  LocalPlayer *player;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  UnityEngine_Object *pUVar5;
  DamageProperty *__this_01;
  void *pvVar6;
  undefined4 uVar7;
  float fVar8;
  System_String *pSVar9;
  GameWorld *__this_02;
  Enemy *item;
  GameMode *pGVar10;
  RemotePlayer *__this_03;
  int playerID;
  PlayerHitPlayerRequest *__this_04;
  NetworkManager *__this_05;
  void *pvVar11;
  UnityEngine_Transform *pUVar12;
  UnityEngine_Component *__this_06;
  uint uVar13;
  UnityEngine_Vector3 UVar14;
  UnityEngine_Quaternion UVar15;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar16;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar18 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 uVar19;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvVar20;
  void *pvVar21;
  void *pvVar22;
  undefined4 uVar23;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  UnityEngine_Transform UStack_a4;
  UnityEngine_Transform UStack_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  UnityEngine_Transform UStack_80;
  UnityEngine_Transform UStack_74;
  UnityEngine_Transform UStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_48 [24];
  
  if (cRam00e7232f == '\0') {
    func_0x00b9583c(0x2a33);
    cRam00e7232f = '\x01';
  }
  func_0x00112de0(auStack_48,0x18);
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_58 = 0;
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e71d58,(void *)0x0);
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
  if (__this->isLocal != false) {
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
    if (iVar4 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,_DAT_00e71d5c,(void *)0x0);
      return;
    }
  }
  pSVar9 = _DAT_00e70a38;
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71550,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar5;
  }
  pUVar12 = __this->proTransform;
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_64,pUVar12);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar15 = UnityEngine.Quaternion::get_identity(&UStack_74,(void *)0x0);
  uVar7 = extraout_s4;
  uVar23 = extraout_s5;
  uVar19 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar15.x = (float)func_0x00ba83b8();
    UVar15.y = (float)extraout_var._0_4_;
    UVar15.z = (float)extraout_var._4_4_;
    UVar15.w = (float)extraout_var._8_4_;
    uVar7 = extraout_s4_00;
    uVar23 = extraout_s5_00;
    uVar19 = extraout_s6_00;
  }
  rotation.x = UVar15.w;
  rotation.y = (float)uVar7;
  rotation.w = (float)uVar19;
  rotation.z = (float)uVar23;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,pUVar3,UVar15._0_12_,rotation,UStack_64.klass);
  if (__this->isPenerating == false) {
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,pSVar9,(void *)0x0);
    pUVar3 = (UnityEngine_GameObject *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != _DAT_00e64608) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar3 = (UnityEngine_GameObject *)pUVar5;
    }
    pUVar12 = __this->proTransform;
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_64,pUVar12);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar16 = UnityEngine.Quaternion::get_identity(&UStack_74,(void *)0x0);
    uVar7 = extraout_s4_01;
    uVar23 = extraout_s5_01;
    uVar19 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar16.x = (float)func_0x00ba83b8();
      UVar16.y = (float)extraout_var_00._0_4_;
      UVar16.z = (float)extraout_var_00._4_4_;
      UVar16.w = (float)extraout_var_00._8_4_;
      uVar7 = extraout_s4_02;
      uVar23 = extraout_s5_02;
      uVar19 = extraout_s6_02;
    }
    rotation_00.x = UVar16.w;
    rotation_00.y = (float)uVar7;
    rotation_00.w = (float)uVar19;
    rotation_00.z = (float)uVar23;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar3,UVar16._0_12_,rotation_00,UStack_64.klass);
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar3,(void *)0x0);
  }
  __this_01 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
  DamageProperty::_ctor(__this_01,(void *)0x0);
  iVar4 = __this->damage;
  if (__this_01 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    iRam00000014 = iVar4;
    func_0x00bbf674();
    uRam00000028 = 0;
    bVar1 = __this->isLocal;
    func_0x00bbf674();
    iVar4 = __this->gunType;
    uRam00000029 = bVar1;
    func_0x00bbf674();
  }
  else {
    __this_01->damage = iVar4;
    __this_01->criticalAttack = false;
    __this_01->isLocal = __this->isLocal;
    iVar4 = __this->gunType;
  }
  __this_01->wType = iVar4;
  pUVar12 = __this->proTransform;
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar17._0_12_ = UnityEngine.Transform::get_position(&UStack_74,pUVar12);
  auVar17._12_4_ = extraout_s3;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    auVar17._0_4_ = func_0x00ba83b8();
    auVar17._4_12_ = extraout_var_01;
  }
  pvVar6 = UnityEngine.Physics::OverlapSphere
                     ((void *)0x0,auVar17._0_12_,auVar17._12_4_,(int)UStack_74.klass,
                      UStack_74.monitor);
  uVar13 = 0;
  do {
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar13) {
      return;
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar13) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    __this_06 = *(UnityEngine_Component **)((int)pvVar6 + uVar13 * 4 + 0x10);
    pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_74,pUVar12);
    if (__this_06 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = UnityEngine.Component::get_transform(__this_06,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_64,pUVar12);
    pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar18._0_12_ = UnityEngine.Transform::get_position(&UStack_80,pUVar12);
    auVar18._12_4_ = extraout_s3_00;
    uVar7 = extraout_s4_03;
    fVar8 = extraout_s5_03;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar18._0_4_ = func_0x00ba83b8();
      auVar18._4_12_ = extraout_var_02;
      uVar7 = extraout_s4_04;
      fVar8 = extraout_s5_04;
    }
    uVar23 = 0;
    UVar14.x = auVar18._12_4_;
    UVar14.y = (float)uVar7;
    UVar14.z = fVar8;
    UnityEngine.Vector3::op_Subtraction(&uStack_8c,auVar18._0_12_,UVar14,(void *)0x0);
    func_0x00ae8cd0(auStack_48,UStack_74.klass,UStack_74.monitor,UStack_74.m_CachedPtr,uStack_8c,
                    uStack_88,uStack_84,0,uVar23);
    pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_98,pUVar12);
    if (__this_06 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = UnityEngine.Component::get_transform(__this_06,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar14 = UnityEngine.Transform::get_position(&UStack_a4,pUVar12);
    uVar7 = 0;
    b.y = (float)extraout_s4_05;
    b.x = (float)extraout_s3_01;
    b.z = extraout_s5_05;
    pvVar11 = UStack_98.m_CachedPtr;
    pvVar20 = UStack_a4.klass;
    pvVar21 = UStack_a4.monitor;
    pvVar22 = UStack_a4.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_b0,UVar14,b,(void *)0x0);
    uStack_58 = uStack_b0;
    uStack_54 = uStack_ac;
    uStack_50 = uStack_a8;
    fVar8 = (float)func_0x00af9000(&uStack_58,0,uStack_b0,uStack_ac,pvVar11,pvVar20,pvVar21,pvVar22,
                                   uVar7);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (NAN(SQRT(fVar8))) {
      func_0x00112d34(fVar8);
    }
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar3 = Enemy::GetEnemyByCollider((void *)0x0,(UnityEngine_Collider *)__this_06,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar3,(void *)0x0);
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
      __this_02 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar3,(void *)0x0);
      if (__this_02 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      item = GameWorld::GetEnemyByID(__this_02,pSVar9,(void *)0x0);
      if (item != (Enemy *)0x0) {
        pvVar11 = __this->enemyhitSet;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = System.Collections.Generic.HashSet<Enemy>::Contains(pvVar11,item,_DAT_00e68918);
        if (!bVar1) {
          Enemy::HitEnemy(item,__this_01,(void *)0x0);
          return;
        }
      }
    }
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar4 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar10 = GameApp::GetGameMode(pGVar2,(void *)0x0);
      if (pGVar10 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsVSMode(pGVar10,(void *)0x0);
      if ((bVar1) && (__this->isLocal != false)) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar10 = GameApp::GetGameMode(pGVar2,(void *)0x0);
        if (pGVar10 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = GameMode::IsTeamMode(pGVar10,(void *)0x0);
        if (!bVar1) {
LAB_001a7f40:
          iVar4 = __this->damage;
          if (pUVar3 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar3,(void *)0x0);
          playerID = System.Int32::Parse((void *)0x0,pSVar9,(void *)0x0);
          __this_04 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
          PlayerHitPlayerRequest::_ctor(__this_04,(short)iVar4,playerID,false,0x27,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          __this_05 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
          if (__this_05 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
          return;
        }
        if (pUVar3 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar3,(void *)0x0);
        iVar4 = System.Int32::Parse((void *)0x0,pSVar9,(void *)0x0);
        if (__this_00 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        __this_03 = GameWorld::GetRemotePlayerByUserID(__this_00,iVar4,(void *)0x0);
        if ((__this_03 != (RemotePlayer *)0x0) &&
           (bVar1 = Player::IsSameTeam((Player *)__this_03,(Player *)player,(void *)0x0), !bVar1))
        goto LAB_001a7f40;
      }
    }
    uVar13 = uVar13 + 1;
  } while( true );
}
