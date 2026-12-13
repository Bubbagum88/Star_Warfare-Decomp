// SnowShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SnowShotScript__OnTriggerStay (SnowShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x1dd824

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowShotScript::OnTriggerStay(SnowShotScript *__this,UnityEngine_Collider *other,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameWorld *pGVar3;
  LocalPlayer *__this_00;
  Weapon *pWVar4;
  DamageProperty *__this_01;
  int iVar5;
  float extraout_r0;
  UnityEngine_GameObject *__this_02;
  System_String *pSVar6;
  Enemy *__this_03;
  UnityEngine_Transform *method_00;
  UnityEngine_GameObject *__this_04;
  GameMode *pGVar7;
  RemotePlayer *__this_05;
  PlayerHitPlayerRequest *__this_06;
  NetworkManager *__this_07;
  Timer *pTVar8;
  Weapon *__this_08;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 a;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar10;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar11;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar12;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined1 auStack_4c [12];
  UnityEngine_Transform UStack_40;
  
  if (cRam00e724b8 == '\0') {
    func_0x00b9583c(0x25a1);
    cRam00e724b8 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (pGVar3 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameWorld::GetPlayer(pGVar3,(void *)0x0);
  if (__this_00 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = Player::GetWeapon((Player *)__this_00,(void *)0x0);
  __this_01 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
  DamageProperty::_ctor(__this_01,(void *)0x0);
  if (__this_01 == (DamageProperty *)0x0) {
    func_0x00bbf674();
  }
  __this_01->weaponid = 0x26;
  UStack_40.m_CachedPtr = (void *)0x0;
  UStack_40.monitor = (void *)0x0;
  UStack_40.klass = (void *)0x0;
  UVar9.x = (float)func_0x00ae7d38(&UStack_40,0,0x3e3851ec,0,0);
  UVar9.y = (float)(int)extraout_var;
  UVar9.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  uVar10 = extraout_s3;
  uVar11 = extraout_s4;
  fVar12 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar9.x = (float)func_0x00ba83b8();
    UVar9.y = (float)(int)extraout_var_00;
    UVar9.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    uVar10 = extraout_s3_00;
    uVar11 = extraout_s4_00;
    fVar12 = extraout_s5_00;
  }
  b.y = (float)uVar11;
  b.x = (float)uVar10;
  b.z = fVar12;
  UVar9 = UnityEngine.Vector3::op_Addition(auStack_4c,UVar9,b,(void *)0x0);
  a._4_8_ = UVar9._4_8_;
  a.x = __this->hitForce;
  UnityEngine.Vector3::op_Multiply(&fStack_58,a,d,(void *)0x0);
  (__this_01->hitForce).x = fStack_58;
  (__this_01->hitForce).y = fStack_54;
  (__this_01->hitForce).z = fStack_50;
  __this_01->damage = (int)__this->damage;
  iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  __this_01->criticalAttack = iVar5 < 0x3c;
  __this_01->isLocal = __this->isLocal;
  __this_01->wType = __this->gunType;
  __this_08 = (Weapon *)0x0;
  if (pWVar4 != (Weapon *)0x0) {
    if ((uint)*(byte *)(_DAT_00e6566c + 0xac) <= (uint)*(byte *)((int)pWVar4->klass + 0xac)) {
      if (*(int *)(*(int *)((int)pWVar4->klass + 0x58) + (uint)*(byte *)(_DAT_00e6566c + 0xac) * 4 +
                  -4) != _DAT_00e6566c) {
        pWVar4 = (Weapon *)0x0;
      }
      __this_08 = pWVar4;
    }
  }
  if (__this->isLocal == false) {
    pTVar8 = __this->laserTimer;
    if (pTVar8 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(pTVar8,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  else {
    if (__this_08 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = (**(code **)((int)__this_08->klass + 0x18c))
                      (__this_08,*(undefined4 *)((int)__this_08->klass + 400));
    if (iVar5 != 1) {
      return;
    }
  }
  if (__this->isLocal == false) {
    pTVar8 = __this->laserTimer;
    if (pTVar8 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar8,(void *)0x0);
  }
  else {
    if (__this_08 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_08->lastAttackTime = extraout_r0;
    Weapon::SetLastAttackTimeShared(__this_08,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_02 = Enemy::GetEnemyByCollider((void *)0x0,other,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_02,(void *)0x0);
  if (pSVar6 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.String::StartsWith(pSVar6,_DAT_00e70a18,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
    if (__this_02 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_02,(void *)0x0);
    if (pGVar3 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameWorld::GetEnemyByID(pGVar3,pSVar6,(void *)0x0);
    if (__this_03 == (Enemy *)0x0) {
      return;
    }
    method_00 = Enemy::GetTransform(__this_03,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_40,method_00);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar9 = UnityEngine.Vector3::get_up(auStack_4c,(void *)0x0);
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_01;
    UnityEngine.Vector3::op_Addition(&fStack_58,UVar9,b_00,(void *)0x0);
    if (__this_01 == (DamageProperty *)0x0) {
      func_0x00bbf674();
    }
    (__this_01->hitpoint).x = fStack_58;
    (__this_01->hitpoint).y = fStack_54;
    (__this_01->hitpoint).z = fStack_50;
    Enemy::HitEnemy(__this_03,__this_01,(void *)0x0);
    return;
  }
  if (other == (UnityEngine_Collider *)0x0) {
    func_0x00bbf674();
  }
  __this_04 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (__this_04 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UnityEngine.GameObject::get_layer(__this_04,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar5 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
    if (__this->isLocal == false) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsVSMode(pGVar7,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsTeamMode(pGVar7,(void *)0x0);
    if (bVar1) {
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_02,(void *)0x0);
      iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
      if (pGVar3 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      __this_05 = GameWorld::GetRemotePlayerByUserID(pGVar3,iVar5,(void *)0x0);
      if (__this_05 == (RemotePlayer *)0x0) {
        return;
      }
      bVar1 = Player::IsSameTeam((Player *)__this_05,(Player *)__this_00,(void *)0x0);
      if (bVar1) {
        return;
      }
    }
    fVar12 = __this->damage;
    if (__this_02 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_02,(void *)0x0);
    iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
    __this_06 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
    PlayerHitPlayerRequest::_ctor(__this_06,(short)(int)fVar12,iVar5,false,0x26,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e71b7c,(void *)0x0);
  }
  else {
    if (__this_02 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = UnityEngine.GameObject::get_layer(__this_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar5 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = GameMode::get_ModePlay(pGVar7,(void *)0x0);
    if (iVar5 != 9) {
      return;
    }
    if (__this->isLocal == false) {
      return;
    }
    if (__this_02 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_02,(void *)0x0);
    iVar5 = CMIGift::GetIdByName((void *)0x0,pSVar6,(void *)0x0);
    fVar12 = __this->damage;
    __this_06 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65004);
    PlayerHitItemRequest::_ctor
              ((PlayerHitItemRequest *)__this_06,(short)(int)fVar12,iVar5,false,0x26,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_07 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
  if (__this_07 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
  return;
}
