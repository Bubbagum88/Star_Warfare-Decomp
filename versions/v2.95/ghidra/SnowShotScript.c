// SnowShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SnowShotScript__set_GunType (SnowShotScript_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xd3b5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowShotScript::set_GunType(SnowShotScript *__this,int value,void *method)

{
  __this->gunType = value;
  return;
}



// void SnowShotScript___ctor (SnowShotScript_o* __this, const MethodInfo* method);
// RVA 0xd3cbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowShotScript::_ctor(SnowShotScript *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141cba4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cba4 = '\x01';
  }
  __this->isLocal = true;
  __this->life = 2.0;
  __this->gravity = 16.0;
  __this->initAngel = 50.0;
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->laserTimer = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void SnowShotScript__Start (SnowShotScript_o* __this, const MethodInfo* method);
// RVA 0xd3d30

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowShotScript::Start(SnowShotScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  float extraout_r0;
  Timer *pTVar3;
  float extraout_r0_00;
  int iVar4;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 uVar5;
  TimerInfo *pTVar6;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  pTVar3 = __this->laserTimer;
  if (pTVar3 == (Timer *)0x0) {
    pTVar3 = (Timer *)func_0x00e899f0();
  }
  pTVar6 = pTVar3->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pTVar7 = (TimerInfo *)0x0;
  if (pTVar6 != (TimerInfo *)0x0) {
    pTVar6->lastDoTime = extraout_r0_00;
    pTVar7 = pTVar3->info;
  }
  if (pTVar6 != (TimerInfo *)0x0 && pTVar7 != (TimerInfo *)0x0) {
    pTVar7->interval = 0.2;
    pTVar3->start = true;
    return;
  }
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = extraout_r0_01;
    return;
  }
  iVar4 = func_0x00e899f0();
  if (*(char *)(iVar4 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return;
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return;
      }
      fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        in_d16 = CONCAT44(extraout_r0_03,extraout_r0_03);
        fVar8 = *(float *)(iVar4 + 8);
      }
      FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
      if (iVar4 != 0) {
        return;
      }
      iVar4 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar4 + 0x10) = 1;
      *(undefined1 *)(iVar4 + 0x11) = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined1 *)(iVar4 + 0x19) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar4);
      return;
    }
    uVar9 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar9) {
      return;
    }
  }
  return;
}



// void SnowShotScript__Update (SnowShotScript_o* __this, const MethodInfo* method);
// RVA 0xd3d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowShotScript::Update(SnowShotScript *__this,void *method)

{
  undefined4 extraout_r0;
  undefined8 uVar1;
  float fVar2;
  undefined8 unaff_d8;
  
  fVar2 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar2),
                         CONCAT44(extraout_r0,extraout_r0),2);
  fVar2 = 0.0;
  if ((float)uVar1 < 0.03) {
    fVar2 = (float)uVar1;
  }
  __this->deltaTime = fVar2;
  return;
}



// void SnowShotScript__OnTriggerStay (SnowShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xd3da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowShotScript::OnTriggerStay(SnowShotScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined *puVar8;
  bool bVar9;
  Timer *__this_00;
  undefined4 uVar10;
  GameApp *pGVar11;
  GameWorld *pGVar12;
  LocalPlayer *__this_01;
  Weapon *pWVar13;
  DamageProperty *__this_02;
  int iVar14;
  float extraout_r0;
  PlayerHitPlayerRequest *__this_03;
  System_String *pSVar15;
  Enemy *__this_04;
  UnityEngine_Transform *method_00;
  UnityEngine_GameObject *__this_05;
  int iVar16;
  GameMode *pGVar17;
  RemotePlayer *__this_06;
  NetworkManager *__this_07;
  void *method_01;
  uint uVar18;
  Weapon *__this_08;
  int *piVar19;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar20;
  undefined1 auVar21 [12];
  UnityEngine_Vector3 a;
  undefined1 auVar22 [12];
  ulonglong extraout_var_00;
  ulonglong extraout_var_01;
  undefined1 auVar23 [12];
  ulonglong extraout_var_02;
  ulonglong extraout_var_03;
  ulonglong extraout_var_04;
  ulonglong extraout_var_05;
  ulonglong extraout_var_06;
  undefined1 auVar24 [12];
  float x;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float fVar25;
  undefined8 unaff_d8;
  undefined8 uVar26;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined8 uStack_78;
  float fStack_70;
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined8 uStack_54;
  float fStack_4c;
  undefined1 auStack_48 [12];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141cba8 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar10;
    uVar10 = func_0x00e8e7f8(0xf2);
    *(undefined4 *)PTR_DAT_0127cca4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar10;
    uVar10 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar10;
    uVar10 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar10;
    uVar10 = func_0x00e8f1d0(0x63a);
    *(undefined4 *)PTR_DAT_0127d5cc = uVar10;
    cRam0141cba8 = '\x01';
  }
  puVar8 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar11 != (GameApp *)0x0) &&
      (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 != (GameWorld *)0x0)) &&
     (__this_01 = GameWorld::GetPlayer(pGVar12,(void *)0x0), __this_01 != (LocalPlayer *)0x0)) {
    pWVar13 = Player::GetWeapon((Player *)__this_01,(void *)0x0);
    __this_02 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    UVar20.y = (float)(int)extraout_var;
    UVar20.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar20.x = extraout_s0;
    DamageProperty::_ctor(__this_02,(void *)0x0);
    if (__this_02 == (DamageProperty *)0x0) goto Weapon__ctor;
    __this_02->weaponid = 0x26;
    uStack_38 = 0;
    uStack_3c = 0;
    uStack_34 = 0;
    UnityEngine.Vector3::_ctor(UVar20,x,y,z,&uStack_3c);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar20 = UnityEngine.Vector3::op_Addition(auStack_48,UVar20,b,(void *)0x0);
    auVar21._4_8_ = UVar20._4_8_;
    auVar21._0_4_ = __this->hitForce;
    a._0_8_ = auVar21._0_8_;
    a.z = UVar20.z;
    UVar20 = UnityEngine.Vector3::op_Multiply(&uStack_54,a,d,(void *)0x0);
    (__this_02->hitForce).z = fStack_4c;
    (__this_02->hitForce).x = (float)(undefined4)uStack_54;
    (__this_02->hitForce).y = (float)uStack_54._4_4_;
    auVar22._4_8_ = UVar20._4_8_;
    auVar22._0_4_ = __this->damage;
    auVar23._8_4_ = UVar20.z;
    auVar23._0_8_ = FPToFixed(auVar22._0_8_,0,0,3,0x20);
    __this_02->damage = (int)auVar23._0_8_;
    iVar14 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    __this_02->criticalAttack = iVar14 < 0x3c;
    bVar9 = __this->isLocal;
    __this_02->isLocal = bVar9;
    __this_02->wType = __this->gunType;
    __this_08 = (Weapon *)0x0;
    if (pWVar13 != (Weapon *)0x0) {
      uVar18 = (uint)*(byte *)(*(int *)PTR_DAT_0127cca4 + 0xa8);
      __this_08 = (Weapon *)0x0;
      if ((uVar18 <= *(byte *)((int)pWVar13->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)pWVar13->klass + 0x58) + uVar18 * 4 + -4) ==
          *(int *)PTR_DAT_0127cca4)) {
        __this_08 = pWVar13;
      }
    }
    if (bVar9 == false) {
      if (__this->laserTimer == (Timer *)0x0) goto Weapon__ctor;
      bVar9 = Timer::Ready(__this->laserTimer,(void *)0x0);
      if (!bVar9) {
        return;
      }
    }
    else {
      if (__this_08 == (Weapon *)0x0) goto Weapon__ctor;
      func_0x00e97d5c(&uStack_30,0x1b,__this_08);
      iVar14 = (*(code *)*puStack_2c)(uStack_30);
      auVar1._8_4_ = 0;
      auVar1._0_8_ = extraout_var_00;
      auVar23 = auVar1 << 0x20;
      if (iVar14 == 0) {
        return;
      }
    }
    if (__this->isLocal == false) {
      if (__this->laserTimer == (Timer *)0x0) goto Weapon__ctor;
      Timer::Do(__this->laserTimer,(void *)0x0);
    }
    else {
      if (__this_08 == (Weapon *)0x0) goto Weapon__ctor;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar2._8_4_ = 0;
      auVar2._0_8_ = extraout_var_01;
      auVar23 = auVar2 << 0x20;
      __this_08->lastAttackTime = extraout_r0;
      Weapon::SetLastAttackTimeShared(__this_08,method_01);
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar3._8_4_ = 0;
      auVar3._0_8_ = extraout_var_02;
      auVar23 = auVar3 << 0x20;
    }
    __this_03 = (PlayerHitPlayerRequest *)Enemy::GetEnemyByCollider((void *)0x0,other,(void *)0x0);
    if ((__this_03 == (PlayerHitPlayerRequest *)0x0) ||
       (pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_03,(void *)0x0),
       pSVar15 == (System_String *)0x0)) goto Weapon__ctor;
    bVar9 = System.String::StartsWith(pSVar15,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
    if (bVar9) {
      if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
        pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_03,(void *)0x0);
        if (pGVar12 != (GameWorld *)0x0) {
          __this_04 = GameWorld::GetEnemyByID(pGVar12,pSVar15,(void *)0x0);
          if (__this_04 == (Enemy *)0x0) {
            return;
          }
          method_00 = Enemy::GetTransform(__this_04,(void *)0x0);
          if (method_00 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_60,method_00);
            UVar20 = UnityEngine.Vector3::get_up(auStack_6c,(void *)0x0);
            b_00.y = (float)extraout_s4_00;
            b_00.x = (float)extraout_s3_00;
            b_00.z = extraout_s5_00;
            UnityEngine.Vector3::op_Addition(&uStack_78,UVar20,b_00,(void *)0x0);
            (__this_02->hitpoint).z = fStack_70;
            (__this_02->hitpoint).x = (float)(undefined4)uStack_78;
            (__this_02->hitpoint).y = (float)uStack_78._4_4_;
            Enemy::HitEnemy(__this_04,__this_02,(void *)0x0);
            return;
          }
        }
      }
      goto Weapon__ctor;
    }
    if ((other == (UnityEngine_Collider *)0x0) ||
       (__this_05 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)other,(void *)0x0),
       __this_05 == (UnityEngine_GameObject *)0x0)) goto Weapon__ctor;
    iVar14 = UnityEngine.GameObject::get_layer(__this_05,(void *)0x0);
    piVar19 = (int *)PTR_DAT_0127cc1c;
    iVar16 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar4._8_4_ = 0;
      auVar4._0_8_ = extraout_var_03;
      auVar23 = auVar4 << 0x20;
      iVar16 = *piVar19;
    }
    if (iVar14 == *(int *)(*(int *)(iVar16 + 0x50) + 0x24)) {
      if (__this->isLocal == false) {
        return;
      }
      if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar17 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar17 == (GameMode *)0x0))
      goto Weapon__ctor;
      bVar9 = GameMode::IsVSMode(pGVar17,(void *)0x0);
      if (!bVar9) {
        return;
      }
      if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar17 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar17 == (GameMode *)0x0))
      goto Weapon__ctor;
      piVar19 = (int *)0x0;
      bVar9 = GameMode::IsTeamMode(pGVar17,(void *)0x0);
      if (bVar9) {
        pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_03,(void *)0x0);
        iVar14 = System.Int32::Parse((void *)0x0,pSVar15,(void *)0x0);
        __this_06 = GameWorld::GetRemotePlayerByUserID(pGVar12,iVar14,(void *)0x0);
        if (__this_06 == (RemotePlayer *)0x0) {
          return;
        }
        bVar9 = Player::IsSameTeam((Player *)__this_06,(Player *)__this_01,(void *)0x0);
        if (bVar9) {
          return;
        }
      }
      fVar25 = __this->damage;
      pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_03,(void *)0x0);
      iVar14 = System.Int32::Parse((void *)0x0,pSVar15,(void *)0x0);
      uVar26 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar25),0,0,3,0x20);
      __this_03 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
      PlayerHitPlayerRequest::_ctor(__this_03,(short)uVar26,iVar14,false,0x26,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d5cc,(void *)0x0);
      if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 == (GameApp *)0x0) goto Weapon__ctor;
      __this_07 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
      if (__this_07 != (NetworkManager *)0x0) goto LAB_000d83b4;
      func_0x00e899f0();
      auVar5._8_4_ = 0;
      auVar5._0_8_ = extraout_var_04;
      auVar23 = auVar5 << 0x20;
    }
    iVar14 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_03,(void *)0x0);
    iVar16 = *piVar19;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar6._8_4_ = 0;
      auVar6._0_8_ = extraout_var_05;
      auVar23 = auVar6 << 0x20;
      iVar16 = *piVar19;
    }
    if (iVar14 != *(int *)(*(int *)(iVar16 + 0x50) + 0x40)) {
      return;
    }
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar7._8_4_ = 0;
      auVar7._0_8_ = extraout_var_06;
      auVar23 = auVar7 << 0x20;
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pGVar17 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
      iVar14 = GameMode::get_ModePlay(pGVar17,(void *)0x0);
      if (iVar14 != 9) {
        return;
      }
      if (__this->isLocal == false) {
        return;
      }
      pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_03,(void *)0x0);
      iVar14 = CMIGift::GetIdByName((void *)0x0,pSVar15,(void *)0x0);
      auVar24._4_8_ = auVar23._4_8_;
      auVar24._0_4_ = __this->damage;
      uVar26 = FPToFixed(auVar24._0_8_,0,0,3,0x20);
      __this_03 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
      PlayerHitItemRequest::_ctor
                ((PlayerHitItemRequest *)__this_03,(short)uVar26,iVar14,false,0x26,(void *)0x0);
      if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (__this_07 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
         __this_07 != (NetworkManager *)0x0)) {
LAB_000d83b4:
        NetworkManager::SendRequest(__this_07,__this_03,(void *)0x0);
        return;
      }
    }
  }
Weapon__ctor:
  iVar14 = func_0x00e899f0();
  *(undefined4 *)(iVar14 + 0x104) = 0x41300000;
  *(undefined4 *)(iVar14 + 0x108) = 0x40a00000;
  if (cRam0141cc3c == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar10 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar10;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(iVar14 + 0x50) = 1;
  *(undefined4 *)(iVar14 + 0xa4) = 5;
  __this_00 = (Timer *)func_0x00e919f4(uVar10);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)(iVar14 + 0xd0) = __this_00;
  *(undefined1 *)(iVar14 + 0xd4) = 1;
  return;
}



