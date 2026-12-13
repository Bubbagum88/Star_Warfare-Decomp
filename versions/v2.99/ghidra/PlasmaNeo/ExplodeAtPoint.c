// PlasmaNeo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlasmaNeo__ExplodeAtPoint (PlasmaNeo_o* __this, UnityEngine_Vector3_o point, int32_t exDamage, int32_t count, const MethodInfo* method);
// RVA 0x2f7850

/* WARNING: Removing unreachable block (ram,0x00308358) */
/* WARNING: Removing unreachable block (ram,0x00308360) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::ExplodeAtPoint
               (PlasmaNeo *__this,UnityEngine_Vector3 point,int exDamage,int count,void *method)

{
  bool bVar1;
  byte bVar2;
  void *pvVar3;
  uint uVar4;
  DamageProperty *__this_00;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  UnityEngine_GameObject *__this_01;
  System_String *pSVar8;
  GameApp *pGVar9;
  GameWorld *pGVar10;
  Enemy *item;
  GameMode *pGVar11;
  PlayerHitItemRequest *__this_02;
  NetworkManager *pNVar12;
  RemotePlayer *__this_03;
  PlayerHitPlayerRequest *__this_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *method_01;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int iVar13;
  ObjectPool *__this_05;
  Player *pPVar14;
  UnityEngine_Collider *c;
  uint uVar15;
  undefined4 extraout_s0;
  UnityEngine_Quaternion UVar16;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s3;
  undefined1 auVar18 [16];
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 uVar19;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar20;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar21;
  float fVar22;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  int in_stack_00000000;
  int in_stack_00000004;
  int iVar23;
  undefined4 uVar24;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  UnityEngine_Transform UStack_84;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_64 [12];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e729c0 == '\0') {
    func_0x00b9583c(0x1ede);
    cRam00e729c0 = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  pvVar3 = (void *)func_0x00bcd2dc(_DAT_00e6501c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar3,_DAT_00e68914);
  if (in_stack_00000004 < 3) {
    __this_05 = __this->sparksObjectPool;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_one(auStack_64,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar16 = UnityEngine.Quaternion::get_identity(&uStack_78,(void *)0x0);
    uVar7 = extraout_s4;
    fVar22 = extraout_s5;
    uVar24 = extraout_s6;
    uVar19 = extraout_s7;
    uVar20 = extraout_s8;
    uVar21 = extraout_s9;
    if (__this_05 == (ObjectPool *)0x0) {
      UVar16.x = (float)func_0x00bbf674();
      UVar16.y = (float)extraout_var._0_4_;
      UVar16.z = (float)extraout_var._4_4_;
      UVar16.w = (float)extraout_var._8_4_;
      uVar7 = extraout_s4_00;
      fVar22 = extraout_s5_00;
      uVar24 = extraout_s6_00;
      uVar19 = extraout_s7_00;
      uVar20 = extraout_s8_00;
      uVar21 = extraout_s9_00;
    }
    lookAtRotation.x = UVar16.w;
    lookAtRotation.y = (float)uVar7;
    lookAtRotation.z = fVar22;
    rotation.y = (float)uVar19;
    rotation.x = (float)uVar24;
    rotation.w = (float)uVar21;
    rotation.z = (float)uVar20;
    ObjectPool::CreateObject(__this_05,UVar16._0_12_,lookAtRotation,rotation,(void *)exDamage);
  }
  pPVar14 = __this->player;
  if (pPVar14 == (Player *)0x0) {
    func_0x00bbf674();
  }
  uVar4 = (**(code **)((int)pPVar14->klass + 0xd4))
                    (pPVar14,*(undefined4 *)((int)pPVar14->klass + 0xd8));
  __this_00 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
  auVar17._4_12_ = extraout_var_00;
  auVar17._0_4_ = extraout_s0;
  DamageProperty::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (DamageProperty *)0x0) {
    auVar17._0_4_ = func_0x00bbf674();
    auVar17._4_12_ = extraout_var_01;
  }
  __this_00->damage = in_stack_00000000;
  iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (__this_00 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    uRam00000028 = iVar5 < 0x28;
    auVar17._0_4_ = func_0x00bbf674();
    auVar17._4_12_ = extraout_var_02;
  }
  else {
    __this_00->criticalAttack = iVar5 < 0x28;
  }
  (__this_00->hitpoint).x = (float)exDamage;
  (__this_00->hitpoint).y = (float)count;
  (__this_00->hitpoint).z = (float)method;
  if (__this_00 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    uRam00000029 = SUB41(uVar4,0);
    auVar17._0_4_ = func_0x00bbf674();
    auVar17._4_12_ = extraout_var_03;
  }
  else {
    __this_00->isLocal = SUB41(uVar4,0);
  }
  __this_00->wType = 7;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    auVar17._0_4_ = func_0x00ba83b8();
    auVar17._4_12_ = extraout_var_04;
  }
  pvVar6 = UnityEngine.Physics::OverlapSphere
                     ((void *)0x0,auVar17._0_12_,auVar17._12_4_,exDamage,(void *)count);
  uVar15 = 0;
  while( true ) {
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar15) break;
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar15) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    c = *(UnityEngine_Collider **)((int)pvVar6 + uVar15 * 4 + 0x10);
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_01 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_01,(void *)0x0);
    if (pSVar8 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::StartsWith(pSVar8,_DAT_00e70a18,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
      if (__this_01 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_01,(void *)0x0);
      if (pGVar10 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      item = GameWorld::GetEnemyByID(pGVar10,pSVar8,(void *)0x0);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.Collections.Generic.HashSet<Enemy>::Contains(pvVar3,item,_DAT_00e68918);
      if (!bVar1) {
        if (item == (Enemy *)0x0) {
          func_0x00bbf674();
        }
        Enemy::HitEnemy(item,__this_00,(void *)0x0);
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                  (pvVar3,(PenerateHitInfo *)item,_DAT_00e6891c);
      }
    }
    else {
      if (__this_01 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = UnityEngine.GameObject::get_layer(__this_01,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar5 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0);
        if (pGVar11 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = GameMode::get_ModePlay(pGVar11,(void *)0x0);
        if (iVar5 == 9 && uVar4 == 1) {
          if (__this_01 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_01,(void *)0x0);
          iVar5 = CMIGift::GetIdByName((void *)0x0,pSVar8,(void *)0x0);
          fVar22 = __this->damage;
          bVar2 = (**(code **)((int)__this->klass + 0xe4))
                            (__this,*(undefined4 *)((int)__this->klass + 0xe8));
          __this_02 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
          PlayerHitItemRequest::_ctor(__this_02,(short)(int)fVar22,iVar5,false,bVar2,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar9 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar12 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
          method_00 = extraout_r2;
          if (pNVar12 == (NetworkManager *)0x0) {
            func_0x00bbf674();
            method_00 = extraout_r2_00;
          }
          NetworkManager::SendRequest(pNVar12,__this_02,method_00);
        }
      }
    }
    uVar15 = uVar15 + 1;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0);
  if (pGVar11 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(pGVar11,(void *)0x0);
  if ((uVar4 & bVar1) == 1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    if (pGVar10 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = GameWorld::GetRemotePlayers(pGVar10,(void *)0x0);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_78,pvVar3);
    uStack_48 = uStack_78;
    uStack_44 = uStack_74;
    uStack_40 = uStack_70;
    uStack_3c = uStack_6c;
LAB_003080b4:
    iVar5 = func_0x0097fc68(&uStack_48,_DAT_00e68928);
    if (iVar5 != 0) {
      iVar5 = func_0x0097fd2c(&uStack_48,_DAT_00e68924);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0);
      if (pGVar11 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsTeamMode(pGVar11,(void *)0x0);
      if (bVar1) goto code_r0x0030814c;
      goto LAB_0030819c;
    }
    func_0x0097fc48(&uStack_48,_DAT_00e6892c);
  }
  return;
code_r0x0030814c:
  pGVar10 = __this->gameWorld;
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  iVar13 = *(int *)(iVar5 + 0x18);
  if (pGVar10 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = GameWorld::GetRemotePlayerByUserID(pGVar10,iVar13,(void *)0x0);
  if ((__this_03 != (RemotePlayer *)0x0) &&
     (bVar1 = Player::IsSameTeam((Player *)__this_03,__this->player,method_01), !bVar1)) {
LAB_0030819c:
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    pvVar3 = *(void **)(iVar5 + 0xc);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    auVar18._0_12_ = UnityEngine.Transform::get_position(&UStack_84,pvVar3);
    auVar18._12_4_ = extraout_s3;
    uVar7 = extraout_s4_01;
    fVar22 = extraout_s5_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar18._0_4_ = func_0x00ba83b8();
      auVar18._4_12_ = extraout_var_05;
      uVar7 = extraout_s4_02;
      fVar22 = extraout_s5_02;
    }
    uVar24 = 0;
    b.x = auVar18._12_4_;
    b.y = (float)uVar7;
    b.z = fVar22;
    pvVar3 = UStack_84.m_CachedPtr;
    iVar13 = exDamage;
    iVar23 = count;
    pvVar6 = method;
    UnityEngine.Vector3::op_Subtraction(&uStack_90,auVar18._0_12_,b,(void *)0x0);
    uStack_58 = uStack_90;
    uStack_54 = uStack_8c;
    uStack_50 = uStack_88;
    fVar22 = (float)func_0x00af9000(&uStack_58,0,uStack_90,uStack_8c,pvVar3,iVar13,iVar23,pvVar6,
                                    uVar24);
    if (fVar22 < 9.0) {
      fVar22 = __this->splashDamage;
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      iVar5 = *(int *)(iVar5 + 0x18);
      bVar2 = (**(code **)((int)__this->klass + 0xe4))
                        (__this,*(undefined4 *)((int)__this->klass + 0xe8));
      __this_04 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
      PlayerHitPlayerRequest::_ctor(__this_04,(short)(int)fVar22,iVar5,false,bVar2,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar12 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
      pvVar3 = extraout_r2_01;
      if (pNVar12 == (NetworkManager *)0x0) {
        func_0x00bbf674();
        pvVar3 = extraout_r2_02;
      }
      NetworkManager::SendRequest(pNVar12,__this_04,pvVar3);
    }
  }
  goto LAB_003080b4;
}
