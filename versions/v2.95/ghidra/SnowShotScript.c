// SnowShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SnowShotScript__set_GunType (SnowShotScript_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xd3b5c

void SnowShotScript::set_GunType(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return;
}



// void SnowShotScript___ctor (SnowShotScript_o* __this, const MethodInfo* method);
// RVA 0xd3cbc

void SnowShotScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141cba4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cba4 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x58) = 0x40000000;
  *(undefined4 *)(param_1 + 0x68) = 0x41800000;
  *(undefined4 *)(param_1 + 0x74) = 0x42480000;
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void SnowShotScript__Start (SnowShotScript_o* __this, const MethodInfo* method);
// RVA 0xd3d30

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */

float SnowShotScript::Start(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x60) = uVar3;
  iVar4 = *(int *)(param_1 + 0x78);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  iVar7 = *(int *)(iVar4 + 8);
  uVar3 = UnityEngine.Time::get_time(0,0,0,0);
  iVar8 = 0;
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = uVar3;
    iVar8 = *(int *)(iVar4 + 8);
  }
  if (iVar7 != 0 && iVar8 != 0) {
    *(undefined4 *)(iVar8 + 0xc) = 0x3e4ccccd;
    *(undefined1 *)(iVar4 + 0xc) = 1;
    return 1.4013e-45;
  }
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 8);
  fVar5 = (float)UnityEngine.Time::get_time(0,0);
  if (iVar4 != 0) {
    *(float *)(iVar4 + 8) = fVar5;
    return fVar5;
  }
  iVar4 = func_0x00e899f0();
  if (*(char *)(iVar4 + 0xc) != '\0') {
    uVar3 = UnityEngine.Time::get_time(0,0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return *(float *)(*(int *)(iVar4 + 8) + 0xc);
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return 0.0;
      }
      uVar6 = UnityEngine.Time::get_time(0,0);
      iVar4 = *(int *)(iVar4 + 8);
      uVar3 = extraout_s0;
      if (iVar4 != 0) {
        in_d16 = CONCAT44(uVar6,uVar6);
        uVar3 = *(undefined4 *)(iVar4 + 8);
      }
      uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar3),2,0x20);
      if (iVar4 != 0) {
        fVar5 = *(float *)(iVar4 + 0xc);
        if ((float)uVar9 < *(float *)(iVar4 + 0xc)) {
          fVar5 = (float)uVar9;
        }
        return fVar5;
      }
      iVar4 = func_0x00e899f0(uVar6);
      if (cRam0141dc80 == '\0') {
        uVar3 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar3;
        uVar3 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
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
      fVar5 = (float)(*pcRam014249f4)(iVar4);
      return fVar5;
    }
    uVar9 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,
                           0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar9) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// void SnowShotScript__Update (SnowShotScript_o* __this, const MethodInfo* method);
// RVA 0xd3d60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SnowShotScript::Update(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 unaff_d8;
  
  uVar4 = *(undefined4 *)(param_1 + 0x70);
  uVar1 = UnityEngine.Time::get_deltaTime(0,0);
  uVar3 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),CONCAT44(uVar1,uVar1),2)
  ;
  fVar2 = 0.0;
  if ((float)uVar3 < _UNK_000d7da0) {
    fVar2 = (float)uVar3;
  }
  *(float *)(param_1 + 0x70) = fVar2;
  return;
}



// void SnowShotScript__OnTriggerStay (SnowShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xd3da4

int SnowShotScript::OnTriggerStay(int param_1,int param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 extraout_s1;
  undefined8 uVar14;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141cba8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar3;
    uVar3 = func_0x00e8e7f8(0xf2);
    *(undefined4 *)PTR_DAT_0127cca4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar3;
    uVar3 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar3;
    uVar3 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar3;
    uVar3 = func_0x00e8f1d0(0x63a);
    *(undefined4 *)PTR_DAT_0127d5cc = uVar3;
    cRam0141cba8 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) &&
     (iVar5 = GameWorld::GetPlayer(iVar4,0), iVar5 != 0)) {
    piVar6 = (int *)Player::GetWeapon(iVar5,0);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    DamageProperty::_ctor(iVar7,0);
    if (iVar7 == 0) goto Weapon__ctor;
    *(undefined4 *)(iVar7 + 0x2c) = 0x26;
    uVar12 = *(undefined4 *)(param_1 + 0x34);
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    uVar13 = *(undefined4 *)(param_1 + 0x3c);
    uStack_38 = 0;
    uStack_3c = 0;
    uStack_34 = 0;
    UnityEngine.Vector3::_ctor(&uStack_3c,0,0x3e3851ec,0,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_48,0,uVar12,uVar3,uVar13,uStack_3c,uStack_38,uStack_34,0);
    UnityEngine.Vector3::op_Multiply
              (*(undefined4 *)(param_1 + 0x40),&uStack_54,0,uStack_48,uStack_44,uStack_40,
               *(undefined4 *)(param_1 + 0x40),0);
    *(undefined4 *)(iVar7 + 0x10) = uStack_4c;
    *(undefined8 *)(iVar7 + 8) = uStack_54;
    uVar14 = FPToFixed(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x5c)),0,0,3,0x20);
    *(int *)(iVar7 + 0x14) = (int)uVar14;
    iVar8 = UnityEngine.Random::Range((int)uVar14,0,0,100,0);
    *(bool *)(iVar7 + 0x28) = iVar8 < 0x3c;
    cVar1 = *(char *)(param_1 + 0x24);
    *(char *)(iVar7 + 0x29) = cVar1;
    *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(param_1 + 0x2c);
    piVar11 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127cca4 + 0xa8);
      piVar11 = (int *)0x0;
      if ((uVar10 <= *(byte *)(*piVar6 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar6 + 0x58) + uVar10 * 4 + -4) == *(int *)PTR_DAT_0127cca4)) {
        piVar11 = piVar6;
      }
    }
    if (cVar1 == '\0') {
      if (*(int *)(param_1 + 0x78) == 0) goto Weapon__ctor;
      iVar8 = Timer::Ready(*(int *)(param_1 + 0x78),0);
      if (iVar8 != 1) {
        return iVar8;
      }
    }
    else {
      if (piVar11 == (int *)0x0) goto Weapon__ctor;
      func_0x00e97d5c(&uStack_30,0x1b,piVar11);
      iVar8 = (*(code *)*puStack_2c)(uStack_30);
      if (iVar8 == 0) {
        return 0;
      }
    }
    if (*(char *)(param_1 + 0x24) == '\0') {
      if (*(int *)(param_1 + 0x78) == 0) goto Weapon__ctor;
      Timer::Do(*(int *)(param_1 + 0x78),0);
    }
    else {
      if (piVar11 == (int *)0x0) goto Weapon__ctor;
      iVar8 = UnityEngine.Time::get_time(0,0);
      piVar11[3] = iVar8;
      Weapon::SetLastAttackTimeShared(piVar11);
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = Enemy::GetEnemyByCollider(0,param_2,0);
    if ((iVar8 == 0) || (iVar9 = UnityEngine.Object::get_name(iVar8,0), iVar9 == 0))
    goto Weapon__ctor;
    iVar9 = System.String::StartsWith(iVar9,*(undefined4 *)PTR_DAT_0127cf98,0);
    if (iVar9 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 != 0) {
        iVar4 = GameApp::GetGameWorld(iVar4,0);
        uVar3 = UnityEngine.Object::get_name(iVar8,0);
        if (iVar4 != 0) {
          iVar4 = GameWorld::GetEnemyByID(iVar4,uVar3,0);
          if (iVar4 == 0) {
            return 0;
          }
          iVar5 = Enemy::GetTransform(iVar4,0);
          if (iVar5 != 0) {
            UnityEngine.Transform::get_position(&uStack_60,iVar5,0);
            UnityEngine.Vector3::get_up(&uStack_6c,0,0);
            UnityEngine.Vector3::op_Addition
                      (&uStack_78,0,uStack_60,uStack_5c,uStack_58,uStack_6c,uStack_68,uStack_64,0);
            *(undefined4 *)(iVar7 + 0x24) = uStack_70;
            *(undefined8 *)(iVar7 + 0x1c) = uStack_78;
            iVar4 = Enemy::HitEnemy(iVar4,iVar7,0);
            return iVar4;
          }
        }
      }
      goto Weapon__ctor;
    }
    if ((param_2 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(param_2,0), iVar7 == 0))
    goto Weapon__ctor;
    iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
    piVar6 = (int *)PTR_DAT_0127cc1c;
    iVar9 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *piVar6;
    }
    if (iVar7 == *(int *)(*(int *)(iVar9 + 0x50) + 0x24)) {
      if (*(char *)(param_1 + 0x24) == '\0') {
        return 0;
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto Weapon__ctor;
      iVar7 = GameMode::IsVSMode(iVar7,0);
      if (iVar7 != 1) {
        return iVar7;
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto Weapon__ctor;
      piVar6 = (int *)0x0;
      iVar7 = GameMode::IsTeamMode(iVar7,0);
      if (iVar7 == 1) {
        uVar3 = UnityEngine.Object::get_name(iVar8,0);
        uVar3 = System.Int32::Parse(0,uVar3,0);
        iVar4 = GameWorld::GetRemotePlayerByUserID(iVar4,uVar3,0);
        if (iVar4 == 0) {
          return 0;
        }
        iVar4 = Player::IsSameTeam(iVar4,iVar5,0);
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      uVar12 = *(undefined4 *)(param_1 + 0x5c);
      uVar3 = UnityEngine.Object::get_name(iVar8,0);
      uVar3 = System.Int32::Parse(0,uVar3,0);
      uVar14 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar12),0,0,3,0x20);
      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
      PlayerHitPlayerRequest::_ctor(iVar8,(int)uVar14,uVar3,0,0x26,0);
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d5cc,0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 == 0) goto Weapon__ctor;
      iVar4 = GameApp::GetNetworkManager(iVar4,0);
      if (iVar4 != 0) goto LAB_000d83b4;
      func_0x00e899f0();
    }
    iVar4 = UnityEngine.GameObject::get_layer(iVar8,0);
    iVar5 = *piVar6;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *piVar6;
    }
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x40);
    if (iVar4 != iVar5) {
      return iVar5;
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
      iVar4 = GameMode::get_ModePlay(iVar4,0);
      if (iVar4 != 9) {
        return iVar4;
      }
      if (*(char *)(param_1 + 0x24) == '\0') {
        return 0;
      }
      uVar3 = UnityEngine.Object::get_name(iVar8,0);
      uVar3 = CMIGift::GetIdByName(0,uVar3,0);
      uVar14 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x5c)),0,0,3,0x20);
      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
      PlayerHitItemRequest::_ctor(iVar8,(int)uVar14,uVar3,0,0x26,0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
LAB_000d83b4:
        iVar4 = NetworkManager::SendRequest(iVar4,iVar8,0);
        return iVar4;
      }
    }
  }
Weapon__ctor:
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 0x104) = 0x41300000;
  *(undefined4 *)(iVar4 + 0x108) = 0x40a00000;
  if (cRam0141cc3c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(iVar4 + 0x50) = 1;
  *(undefined4 *)(iVar4 + 0xa4) = 5;
  uVar3 = func_0x00e919f4(uVar3);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0xd0) = uVar3;
  *(undefined1 *)(iVar4 + 0xd4) = 1;
  return iVar4;
}



