// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SatanMachine___ctor (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12bf7c

void SatanMachine::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d30c == '\0') {
    uVar2 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar2;
    uVar2 = func_0x00e8e7f8(0x207);
    *(undefined4 *)PTR_DAT_0127dc3c = uVar2;
    cRam0141d30c = '\x01';
  }
  puVar1 = PTR_DAT_0127cc94;
  uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x2a0) = uVar2;
  *(undefined4 *)(param_1 + 0x2ec) = 4;
  *(undefined1 *)(param_1 + 0x324) = 1;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x328) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x32c) = uVar2;
  puVar1 = PTR_DAT_0127d73c;
  if (((*(byte *)(*(int *)PTR_DAT_0127d73c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d73c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  EnemyBoss::_ctor(param_1);
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc3c);
  SatanMachineInitState::_ctor(uVar2,0);
  **(undefined4 **)(*(int *)puVar1 + 0x50) = uVar2;
  *(undefined1 *)(param_1 + 0x22d) = 0;
  return;
}



// void SatanMachine___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x12c0a0

void SatanMachine::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141d310 == '\0') {
    uVar3 = func_0x00e8e7f8(0x208);
    *(undefined4 *)PTR_DAT_0127dc28 = uVar3;
    uVar3 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar3;
    uVar3 = func_0x00e8e7f8(0x20a);
    *(undefined4 *)PTR_DAT_0127dc34 = uVar3;
    uVar3 = func_0x00e8e7f8(0x20b);
    *(undefined4 *)PTR_DAT_0127dc38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x20c);
    *(undefined4 *)PTR_DAT_0127dc30 = uVar3;
    uVar3 = func_0x00e8e7f8(0x20d);
    *(undefined4 *)PTR_DAT_0127dc40 = uVar3;
    uVar3 = func_0x00e8e7f8(0x20e);
    *(undefined4 *)PTR_DAT_0127dc54 = uVar3;
    uVar3 = func_0x00e8e7f8(0x20f);
    *(undefined4 *)PTR_DAT_0127dc44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x210);
    *(undefined4 *)PTR_DAT_0127dc48 = uVar3;
    uVar3 = func_0x00e8e7f8(0x211);
    *(undefined4 *)PTR_DAT_0127dc50 = uVar3;
    uVar3 = func_0x00e8e7f8(0x212);
    *(undefined4 *)PTR_DAT_0127dc58 = uVar3;
    uVar3 = func_0x00e8e7f8(0x213);
    *(undefined4 *)PTR_DAT_0127dc5c = uVar3;
    uVar3 = func_0x00e8e7f8(0x214);
    *(undefined4 *)PTR_DAT_0127dc4c = uVar3;
    cRam0141d310 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc28);
  SatanMachineCatchingState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dc60;
  puVar1 = PTR_DAT_0127dc34;
  **(undefined4 **)(*(int *)PTR_DAT_0127dc60 + 0x50) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineIdleA::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc38;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineIdleB::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc30;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineGiftBombState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc40;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineLaserState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc54;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x10) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineStompState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc44;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineMissileAState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc48;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineMissileBState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc50;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineRageState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc58;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineThrowBallState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc5c;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x24) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineWhirlingAttackState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc4c;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x28) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineRageEndState::_ctor(uVar3,0);
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x2c) = uVar3;
  return;
}



// bool SatanMachine__get_IsDoShotLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c368

undefined1 SatanMachine::get_IsDoShotLaser(int param_1)

{
  return *(undefined1 *)(param_1 + 0x330);
}



// void SatanMachine__set_IsDoShotLaser (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x12c370

void SatanMachine::set_IsDoShotLaser(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x330) = param_2;
  return;
}



// bool SatanMachine__get_IsDoStomp (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c378

undefined1 SatanMachine::get_IsDoStomp(int param_1)

{
  return *(undefined1 *)(param_1 + 0x331);
}



// void SatanMachine__set_IsDoStomp (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x12c380

void SatanMachine::set_IsDoStomp(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x331) = param_2;
  return;
}



// System_Boolean_array* SatanMachine__get_IsDoLaunchMissile (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c388

undefined4 SatanMachine::get_IsDoLaunchMissile(int param_1)

{
  return *(undefined4 *)(param_1 + 0x334);
}



// void SatanMachine__set_IsDoLaunchMissile (SatanMachine_o* __this, System_Boolean_array* value, const MethodInfo* method);
// RVA 0x12c390

void SatanMachine::set_IsDoLaunchMissile(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x334) = param_2;
  return;
}



// bool SatanMachine__get_IsDoGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c398

undefined1 SatanMachine::get_IsDoGiftBomb(int param_1)

{
  return *(undefined1 *)(param_1 + 0x338);
}



// void SatanMachine__set_IsDoGiftBomb (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x12c3a0

void SatanMachine::set_IsDoGiftBomb(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x338) = param_2;
  return;
}



// bool SatanMachine__get_IsDoWhirlingAttackBegin (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c3a8

undefined1 SatanMachine::get_IsDoWhirlingAttackBegin(int param_1)

{
  return *(undefined1 *)(param_1 + 0x339);
}



// void SatanMachine__set_IsDoWhirlingAttackBegin (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x12c3b0

void SatanMachine::set_IsDoWhirlingAttackBegin(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x339) = param_2;
  return;
}



// bool SatanMachine__get_IsDoWhirlingAttackProcess (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c3b8

undefined1 SatanMachine::get_IsDoWhirlingAttackProcess(int param_1)

{
  return *(undefined1 *)(param_1 + 0x33a);
}



// void SatanMachine__set_IsDoWhirlingAttackProcess (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x12c3c0

void SatanMachine::set_IsDoWhirlingAttackProcess(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x33a) = param_2;
  return;
}



// bool SatanMachine__get_IsDoWhirlingAttackEnd (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c3c8

undefined1 SatanMachine::get_IsDoWhirlingAttackEnd(int param_1)

{
  return *(undefined1 *)(param_1 + 0x33b);
}



// void SatanMachine__set_IsDoWhirlingAttackEnd (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x12c3d0

void SatanMachine::set_IsDoWhirlingAttackEnd(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x33b) = param_2;
  return;
}



// bool SatanMachine__get_IsDoThrowBall (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c3d8

undefined1 SatanMachine::get_IsDoThrowBall(int param_1)

{
  return *(undefined1 *)(param_1 + 0x33c);
}



// void SatanMachine__set_IsDoThrowBall (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x12c3e0

void SatanMachine::set_IsDoThrowBall(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x33c) = param_2;
  return;
}



// bool SatanMachine__get_IsDoPlayReloadSound (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c3e8

undefined1 SatanMachine::get_IsDoPlayReloadSound(int param_1)

{
  return *(undefined1 *)(param_1 + 0x33d);
}



// void SatanMachine__set_IsDoPlayReloadSound (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x12c3f0

void SatanMachine::set_IsDoPlayReloadSound(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x33d) = param_2;
  return;
}



// float SatanMachine__get_MaxIdleTime (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c3f8

undefined4 SatanMachine::get_MaxIdleTime(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar2;
  uint uVar3;
  undefined1 auStackY_9c [128];
  
  iVar2 = *(int *)(param_1 + 0x2a0);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
    uVar1 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,auStackY_9c + 0x94,0x130421);
    *(undefined4 *)(iVar2 + 0x260) = uVar1;
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar2 + 0x28c) = uVar1;
    return uVar1;
  }
  uVar3 = *(uint *)(param_1 + 600);
  if (*(uint *)(iVar2 + 0xc) <= uVar3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar2 + uVar3 * 4 + 0x10);
}



// void SatanMachine__InitBossLevelTime (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c420

void SatanMachine::InitBossLevelTime(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x260) = uVar1;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x28c) = uVar1;
  return;
}



// void SatanMachine__OnDead (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c440

float SatanMachine::OnDead(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined1 auStack_44 [16];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d314 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8f1d0(0x24a);
    *(undefined4 *)PTR_DAT_0127dd2c = uVar3;
    uVar3 = func_0x00e8f1d0(0x24b);
    *(undefined4 *)PTR_DAT_0127dd30 = uVar3;
    cRam0141d314 = '\x01';
  }
  puVar2 = PTR_DAT_0127cc1c;
  iVar8 = *(int *)(param_1 + 8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar8 != 0) {
    UnityEngine.GameObject::set_layer
              (iVar8,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c),0);
    puVar2 = PTR_DAT_0127ccb4;
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
    Timer::_ctor(iVar8,0);
    *(int *)(param_1 + 100) = iVar8;
    if (iVar8 != 0) {
      Timer::SetTimer(iVar8,0x453b8000,0,0);
      puVar1 = PTR_DAT_0127c980;
      iVar8 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x164);
      func_0x00e97d5c(&uStack_28,6,param_1);
      (*(code *)*puStack_24)(uStack_28,uVar3,8);
      piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd2c,0);
      piVar5 = (int *)0x0;
      if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
        piVar5 = piVar4;
      }
      if (*(int *)(param_1 + 800) != 0) {
        UnityEngine.Transform::get_position(&uStack_34,*(int *)(param_1 + 800),0);
        UnityEngine.Quaternion::get_identity(auStack_44,0,0);
        piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar5,uStack_34,uStack_30);
        if ((((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) &&
            (piVar5 != (int *)0x0)) &&
           (iVar8 = UnityEngine.GameObject::get_transform(piVar5,0), iVar8 != 0)) {
          UnityEngine.Transform::set_parent(iVar8,*(undefined4 *)(param_1 + 800),0);
          func_0x00e97d5c(&uStack_28,0x32,param_1);
          (*(code *)*puStack_24)(uStack_28);
          EnemyBoss::PlaySound(param_1,*(undefined4 *)PTR_DAT_0127dd30);
          func_0x00e97d5c(&uStack_28,0x33,param_1);
          (*(code *)*puStack_24)(uStack_28,1);
          iVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
          Timer::_ctor(iVar8,0);
          *(int *)(param_1 + 100) = iVar8;
          if (iVar8 != 0) {
            Timer::SetTimer(iVar8,0x40a00000,0,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = GameApp::GetInstance(0,0);
            if (((iVar8 != 0) && (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) &&
               (iVar8 = UserState::get_Achievement(iVar8,0), iVar8 != 0)) {
              fVar6 = (float)AchievementState::KillBoss(iVar8,1,0);
              return fVar6;
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  iVar8 = *(int *)(iVar8 + 100);
  if (iVar8 == 0) {
    iVar8 = func_0x00e899f0();
  }
  if (*(char *)(iVar8 + 0xc) != '\0') {
    uVar3 = UnityEngine.Time::get_time(0,0);
    iVar8 = *(int *)(iVar8 + 8);
    if (iVar8 == 0) {
      iVar8 = func_0x00e899f0();
      if (*(int *)(iVar8 + 8) != 0) {
        return *(float *)(*(int *)(iVar8 + 8) + 0xc);
      }
      iVar8 = func_0x00e899f0(0);
      if (*(char *)(iVar8 + 0xc) == '\0') {
        return 0.0;
      }
      uVar7 = UnityEngine.Time::get_time(0,0);
      iVar8 = *(int *)(iVar8 + 8);
      uVar3 = extraout_s0;
      if (iVar8 != 0) {
        in_d16 = CONCAT44(uVar7,uVar7);
        uVar3 = *(undefined4 *)(iVar8 + 8);
      }
      uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar3),2,0x20);
      if (iVar8 != 0) {
        fVar6 = *(float *)(iVar8 + 0xc);
        if ((float)uVar9 < *(float *)(iVar8 + 0xc)) {
          fVar6 = (float)uVar9;
        }
        return fVar6;
      }
      iVar8 = func_0x00e899f0(uVar7);
      if (cRam0141dc80 == '\0') {
        uVar3 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar3;
        uVar3 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
        cRam0141dc80 = '\x01';
      }
      puVar1 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar8 + 0x10) = 1;
      *(undefined1 *)(iVar8 + 0x11) = 1;
      *(undefined4 *)(iVar8 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar8 + 0x18) = 1;
      *(undefined1 *)(iVar8 + 0x19) = 1;
      *(undefined4 *)(iVar8 + 0x1c) = 0x3f800000;
      puVar2 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)puVar1;
      *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)puVar2;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar6 = (float)(*pcRam014249f4)(iVar8);
      return fVar6;
    }
    uVar9 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 8)),2,
                           0x20);
    if (*(float *)(iVar8 + 0xc) < (float)uVar9) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// bool SatanMachine__RemoveDeadBodyTimer (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c6fc

float SatanMachine::RemoveDeadBodyTimer(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  iVar3 = *(int *)(param_1 + 100);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  if (*(char *)(iVar3 + 0xc) != '\0') {
    uVar4 = UnityEngine.Time::get_time(0,0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return *(float *)(*(int *)(iVar3 + 8) + 0xc);
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return 0.0;
      }
      uVar5 = UnityEngine.Time::get_time(0,0);
      iVar3 = *(int *)(iVar3 + 8);
      uVar4 = extraout_s0;
      if (iVar3 != 0) {
        in_d16 = CONCAT44(uVar5,uVar5);
        uVar4 = *(undefined4 *)(iVar3 + 8);
      }
      uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar4),2,0x20);
      if (iVar3 != 0) {
        fVar6 = *(float *)(iVar3 + 0xc);
        if ((float)uVar7 < *(float *)(iVar3 + 0xc)) {
          fVar6 = (float)uVar7;
        }
        return fVar6;
      }
      iVar3 = func_0x00e899f0(uVar5);
      if (cRam0141dc80 == '\0') {
        uVar4 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar4;
        uVar4 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar6 = (float)(*pcRam014249f4)(iVar3);
      return fVar6;
    }
    uVar7 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,
                           0x20);
    if (*(float *)(iVar3 + 0xc) < (float)uVar7) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// void SatanMachine__Init (SatanMachine_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x12c714

void SatanMachine::Init(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  if (cRam0141d318 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e7f8(0x177);
    *(undefined4 *)PTR_DAT_0127d684 = uVar2;
    cRam0141d318 = '\x01';
  }
  EnemyBoss::Init(param_1,param_2);
  iVar3 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 0x204) = iVar3;
  if (iVar3 != 0) {
    iVar3 = UnityEngine.GameObject::get_transform(iVar3,0);
    puVar1 = PTR_DAT_0127ca34;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (((iVar3 != 0) &&
        (iVar3 = UnityEngine.Transform::FindChild
                           (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xac),0),
        iVar3 != 0)) && (iVar3 = UnityEngine.Component::get_gameObject(iVar3,0), iVar3 != 0)) {
      uVar2 = UnityEngine.GameObject::get_collider(iVar3,0);
      *(undefined4 *)(param_1 + 500) = uVar2;
      if (((*(int *)(param_1 + 8) != 0) &&
          (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0), iVar3 != 0)) &&
         ((iVar3 = UnityEngine.Transform::FindChild
                             (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xa8),0),
          iVar3 != 0 && (iVar3 = UnityEngine.Component::get_gameObject(iVar3,0), iVar3 != 0)))) {
        uVar2 = UnityEngine.GameObject::get_collider(iVar3,0);
        *(undefined4 *)(param_1 + 0x304) = uVar2;
        if (((*(int *)(param_1 + 8) != 0) &&
            (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0), iVar3 != 0)) &&
           ((iVar3 = UnityEngine.Transform::FindChild
                               (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xb0),0),
            iVar3 != 0 && (iVar3 = UnityEngine.Component::get_gameObject(iVar3,0), iVar3 != 0)))) {
          uVar2 = UnityEngine.GameObject::get_transform(iVar3,0);
          *(undefined4 *)(param_1 + 0x308) = uVar2;
          if ((((*(int *)(param_1 + 8) != 0) &&
               (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0), iVar3 != 0))
              && (iVar3 = UnityEngine.Transform::FindChild
                                    (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xb8),0
                                    ), iVar3 != 0)) &&
             (iVar3 = UnityEngine.Component::get_gameObject(iVar3,0), iVar3 != 0)) {
            uVar2 = UnityEngine.GameObject::get_transform(iVar3,0);
            *(undefined4 *)(param_1 + 0x310) = uVar2;
            if (((*(int *)(param_1 + 8) != 0) &&
                (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0), iVar3 != 0)
                ) && ((iVar3 = UnityEngine.Transform::FindChild
                                         (iVar3,*(undefined4 *)
                                                 (*(int *)(*(int *)puVar1 + 0x50) + 0xb4),0),
                      iVar3 != 0 &&
                      (iVar3 = UnityEngine.Component::get_gameObject(iVar3,0), iVar3 != 0)))) {
              uVar2 = UnityEngine.GameObject::get_transform(iVar3,0);
              *(undefined4 *)(param_1 + 0x30c) = uVar2;
              if (((*(int *)(param_1 + 8) != 0) &&
                  (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0),
                  iVar3 != 0)) &&
                 ((iVar3 = UnityEngine.Transform::FindChild
                                     (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xbc),
                                      0), iVar3 != 0 &&
                  (iVar3 = UnityEngine.Component::get_gameObject(iVar3,0), iVar3 != 0)))) {
                uVar2 = UnityEngine.GameObject::get_transform(iVar3,0);
                *(undefined4 *)(param_1 + 0x314) = uVar2;
                if ((((*(int *)(param_1 + 8) != 0) &&
                     (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0),
                     iVar3 != 0)) &&
                    (iVar3 = UnityEngine.Transform::FindChild
                                       (iVar3,*(undefined4 *)
                                               (*(int *)(*(int *)puVar1 + 0x50) + 0xc0),0),
                    iVar3 != 0)) &&
                   (iVar3 = UnityEngine.Component::get_gameObject(iVar3,0), iVar3 != 0)) {
                  uVar2 = UnityEngine.GameObject::get_transform(iVar3,0);
                  *(undefined4 *)(param_1 + 0x318) = uVar2;
                  if (((*(int *)(param_1 + 8) != 0) &&
                      (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0),
                      iVar3 != 0)) &&
                     ((iVar3 = UnityEngine.Transform::FindChild
                                         (iVar3,*(undefined4 *)
                                                 (*(int *)(*(int *)puVar1 + 0x50) + 0xc4),0),
                      iVar3 != 0 &&
                      (iVar3 = UnityEngine.Component::get_gameObject(iVar3,0), iVar3 != 0)))) {
                    uVar2 = UnityEngine.GameObject::get_transform(iVar3,0);
                    *(undefined4 *)(param_1 + 0x31c) = uVar2;
                    if (((*(int *)(param_1 + 8) != 0) &&
                        (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0),
                        iVar3 != 0)) &&
                       ((iVar3 = UnityEngine.Transform::FindChild
                                           (iVar3,*(undefined4 *)
                                                   (*(int *)(*(int *)puVar1 + 0x50) + 200),0),
                        iVar3 != 0 &&
                        (iVar3 = UnityEngine.Component::get_gameObject(iVar3,0), iVar3 != 0)))) {
                      uVar2 = UnityEngine.GameObject::get_transform(iVar3,0);
                      *(undefined4 *)(param_1 + 800) = uVar2;
                      puVar1 = PTR_DAT_0127d684;
                      uVar2 = *(undefined4 *)PTR_DAT_0127d684;
                      func_0x00e87108(uVar2);
                      iVar3 = func_0x00e860a0(uVar2,6);
                      *(int *)(param_1 + 0x334) = iVar3;
                      if (iVar3 != 0) {
                        uVar5 = 0;
                        do {
                          if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar5) {
                            uVar6 = *(undefined4 *)puVar1;
                            uVar2 = *(undefined4 *)(param_1 + 0x2ec);
                            func_0x00e87108(uVar6);
                            iVar3 = func_0x00e860a0(uVar6,uVar2);
                            *(int *)(param_1 + 0x2e8) = iVar3;
                            if (iVar3 != 0) {
                              uVar5 = 0;
                              do {
                                if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar5) {
                                  return;
                                }
                                iVar4 = iVar3;
                                if (*(uint *)(iVar3 + 0xc) <= uVar5) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  iVar4 = *(int *)(param_1 + 0x2e8);
                                }
                                iVar3 = iVar3 + uVar5;
                                uVar5 = uVar5 + 1;
                                *(undefined1 *)(iVar3 + 0x10) = 0;
                                iVar3 = iVar4;
                              } while (iVar4 != 0);
                            }
                            break;
                          }
                          iVar4 = iVar3;
                          if (*(uint *)(iVar3 + 0xc) <= uVar5) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar4 = *(int *)(param_1 + 0x334);
                          }
                          iVar3 = iVar3 + uVar5;
                          uVar5 = uVar5 + 1;
                          *(undefined1 *)(iVar3 + 0x10) = 0;
                          iVar3 = iVar4;
                        } while (iVar4 != 0);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void SatanMachine__loadParameters (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12ca5c

undefined4 SatanMachine::loadParameters(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar10;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [8];
  undefined4 uStack_6c;
  undefined4 auStack_68 [3];
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  
  if (cRam0141d31c == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x24c);
    *(undefined4 *)PTR_DAT_0127dd34 = uVar2;
    uVar2 = func_0x00e8f1d0(0x24d);
    *(undefined4 *)PTR_DAT_0127dd38 = uVar2;
    cRam0141d31c = '\x01';
  }
  *(undefined4 *)(param_1 + 0x2e4) = 2;
  *(undefined4 *)(param_1 + 0x2cc) = 8;
  puVar1 = PTR_DAT_0127c75c;
  *(undefined4 *)(param_1 + 0x2d8) = 6;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,0xc);
  *(undefined4 *)(param_1 + 0x2dc) = uVar2;
  puVar1 = PTR_DAT_0127c6d4;
  iVar6 = *(int *)(param_1 + 0x2d8);
  uVar2 = *(undefined4 *)PTR_DAT_0127c6d4;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,iVar6 << 1);
  *(undefined4 *)(param_1 + 0x2fc) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  uVar7 = *(uint *)(param_1 + 0x2cc);
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,uVar7);
  *(undefined4 *)(param_1 + 0x300) = uVar2;
  if (*(int *)(param_1 + 0x32c) != 0) {
    Timer::SetTimer(*(int *)(param_1 + 0x32c),0x3f800000,1,0);
    piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd34,0);
    puVar1 = PTR_DAT_0127c750;
    piVar5 = (int *)0x0;
    if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
      piVar5 = piVar3;
    }
    piVar8 = *(int **)(param_1 + 0x2fc);
    piVar3 = piVar5;
    if (piVar8 != (int *)0x0) {
      iVar6 = 4;
      while (uVar7 = iVar6 - 4, (int)uVar7 < piVar8[3]) {
        piVar3 = (int *)UnityEngine.Object::Instantiate(0,piVar5,0);
        if ((uint)piVar8[3] <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          if (((*piVar3 == *(int *)puVar1) && (piVar3 != (int *)0x0)) &&
             (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*piVar3), iVar4 == 0))
          goto LAB_00130e8e;
          if (*piVar3 != *(int *)puVar1) {
            piVar3 = (int *)0x0;
          }
        }
        piVar8[iVar6] = (int)piVar3;
        piVar3 = *(int **)(param_1 + 0x2fc);
        if (piVar3 == (int *)0x0) goto LAB_00130e2c;
        if ((uint)piVar3[3] <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((piVar3[iVar6] == 0) ||
           (iVar4 = UnityEngine.GameObject::get_gameObject(piVar3[iVar6],0), piVar3 = piVar5,
           iVar4 == 0)) goto LAB_00130e2c;
        UnityEngine.GameObject::SetActive(iVar4,0,0);
        piVar8 = *(int **)(param_1 + 0x2fc);
        iVar6 = iVar6 + 1;
        if (piVar8 == (int *)0x0) goto LAB_00130e2c;
      }
      piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd38,0);
      piVar8 = (int *)0x0;
      if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)puVar1)) {
        piVar8 = piVar3;
      }
      piVar9 = *(int **)(param_1 + 0x300);
      piVar3 = piVar5;
      if (piVar9 != (int *)0x0) {
        iVar6 = 4;
        goto LAB_00130c94;
      }
    }
LAB_00130e2c:
    func_0x00e899f0();
    piVar5 = piVar3;
LAB_00130e30:
    piVar5[5] = 0x41380000;
LAB_00130e3a:
    if (piVar5[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(int *)(param_1 + 0x74) = piVar5[4];
    *(uint *)(param_1 + 0x274) = uVar7;
    *(undefined4 *)(param_1 + 0x2c0) = 10000;
    *(undefined4 *)(param_1 + 700) = 10000;
    *(undefined4 *)(param_1 + 0xb4) = 1000;
    *(undefined4 *)(param_1 + 0x2c8) = 0x3e99999a;
    *(undefined4 *)(param_1 + 0x2c4) = 0x3d23d70a;
    *(undefined4 *)(param_1 + 0x284) = 0x3e19999a;
    return 0x3e19999a;
  }
LAB_00130e96:
  iVar6 = func_0x00e899f0();
  if (cRam0141d320 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d320 = '\x01';
  }
  if (*(int *)(iVar6 + 0xc) != 0) {
    UnityEngine.Transform::get_position(auStack_5c,*(int *)(iVar6 + 0xc),0);
    puVar1 = PTR_DAT_0127cb44;
    iVar4 = *(int *)PTR_DAT_0127cb44;
    uVar2 = extraout_s1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
      uVar2 = extraout_s1_00;
    }
    uVar10 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar10 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_58),uVar10,2,0x20);
    if (0.5 <= (float)uVar10) {
      return 0;
    }
    iVar4 = *(int *)(iVar6 + 0xc);
    if (iVar4 != 0) {
      UnityEngine.Transform::get_position(auStack_68,iVar4,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (*(int *)(iVar6 + 0xc) != 0) {
        uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x4c);
        UnityEngine.Transform::get_position(auStack_74,*(int *)(iVar6 + 0xc),0);
        uVar10 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar2),0,0,0,0x20);
        uStack_7c = 0;
        uStack_80 = 0;
        uStack_78 = 0;
        UnityEngine.Vector3::_ctor(&uStack_80,auStack_68[0],(int)uVar10,uStack_6c,0);
        UnityEngine.Transform::set_position(iVar4,uStack_80,uStack_7c,uStack_78,0);
        return 1;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar6 + 0x28c) = uVar2;
  return uVar2;
LAB_00130c94:
  uVar7 = iVar6 - 4;
  if (piVar9[3] <= (int)uVar7) {
    piVar3 = (int *)0x41200000;
    *(undefined4 *)(param_1 + 0x2a4) = 0x41700000;
    *(undefined4 *)(param_1 + 0x2a8) = 0x41200000;
    *(undefined4 *)(param_1 + 0x2ac) = 0x41f00000;
    *(undefined4 *)(param_1 + 0x2b0) = 0x42700000;
    *(undefined4 *)(param_1 + 0x2b4) = 0x41700000;
    *(undefined4 *)(param_1 + 0x2b8) = 0x41a00000;
    *(undefined4 *)(param_1 + 0x6c) = 1200000;
    iVar6 = *(int *)(param_1 + 0x2a0);
    if (iVar6 != 0) {
      if (*(int *)(iVar6 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar6 + 0x10) = 0x3e4ccccd;
      iVar6 = *(int *)(param_1 + 0x25c);
      if (iVar6 != 0) {
        if (*(int *)(iVar6 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar6 + 0x10) = 0x40000000;
        iVar6 = *(int *)(param_1 + 0x328);
        if (iVar6 != 0) {
          if (*(int *)(iVar6 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)(iVar6 + 0x10) = 0x41100000;
          iVar6 = *(int *)(param_1 + 0x2a0);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar7 = 0x3dcccccd;
            *(undefined4 *)(iVar6 + 0x14) = 0x3dcccccd;
            iVar6 = *(int *)(param_1 + 0x25c);
            if (iVar6 != 0) {
              if (*(uint *)(iVar6 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined4 *)(iVar6 + 0x14) = 0x40000000;
              piVar3 = *(int **)(param_1 + 0x328);
              if (piVar3 != (int *)0x0) {
                piVar5 = piVar3;
                if (1 < (uint)piVar3[3]) goto LAB_00130e30;
                func_0x00e89b48();
                func_0x00e89944();
                piVar5 = *(int **)(param_1 + 0x328);
                piVar3[5] = 0x41380000;
                if (piVar5 != (int *)0x0) goto LAB_00130e3a;
              }
            }
          }
        }
      }
    }
    goto LAB_00130e2c;
  }
  piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar8,0);
  if ((uint)piVar9[3] <= uVar7) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    if (((*piVar5 == *(int *)puVar1) && (piVar5 != (int *)0x0)) &&
       (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*piVar5), iVar4 == 0))
    goto LAB_00130e8e;
    if (*piVar5 != *(int *)puVar1) {
      piVar5 = (int *)0x0;
    }
  }
  piVar9[iVar6] = (int)piVar5;
  piVar3 = *(int **)(param_1 + 0x300);
  if (piVar3 == (int *)0x0) goto LAB_00130e2c;
  if ((uint)piVar3[3] <= uVar7) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((piVar3[iVar6] == 0) ||
     (iVar4 = UnityEngine.GameObject::get_gameObject(piVar3[iVar6],0), iVar4 == 0))
  goto LAB_00130e2c;
  UnityEngine.GameObject::SetActive(iVar4,0,0);
  piVar9 = *(int **)(param_1 + 0x300);
  iVar6 = iVar6 + 1;
  if (piVar9 == (int *)0x0) goto LAB_00130e2c;
  goto LAB_00130c94;
LAB_00130e8e:
  func_0x00e89c8c();
  func_0x001220cc();
  goto LAB_00130e96;
}



// bool SatanMachine__NearGround (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12ce9c

undefined4 SatanMachine::NearGround(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar4;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  undefined4 auStack_48 [3];
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if (cRam0141d320 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d320 = '\x01';
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    UnityEngine.Transform::get_position(auStack_3c,*(int *)(param_1 + 0xc),0);
    puVar1 = PTR_DAT_0127cb44;
    iVar3 = *(int *)PTR_DAT_0127cb44;
    uVar2 = extraout_s1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      uVar2 = extraout_s1_00;
    }
    uVar4 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar4 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_38),uVar4,2,0x20);
    if (0.5 <= (float)uVar4) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 != 0) {
      UnityEngine.Transform::get_position(auStack_48,iVar3,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x4c);
        UnityEngine.Transform::get_position(auStack_54,*(int *)(param_1 + 0xc),0);
        uVar4 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar2),0,0,0,0x20);
        uStack_5c = 0;
        uStack_60 = 0;
        uStack_58 = 0;
        UnityEngine.Vector3::_ctor(&uStack_60,auStack_48[0],(int)uVar4,uStack_4c,0);
        UnityEngine.Transform::set_position(iVar3,uStack_60,uStack_5c,uStack_58,0);
        return 1;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar3 + 0x28c) = uVar2;
  return uVar2;
}



// void SatanMachine__SetIdleTimeNow (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12cfa8

void SatanMachine::SetIdleTimeNow(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x28c) = uVar1;
  return;
}



// float SatanMachine__GetIdleTimeDuration (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12cfbc

undefined4 SatanMachine::GetIdleTimeDuration(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x28c)),2,0x20);
  return (int)uVar2;
}



// void SatanMachine__OnIdle (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12cfdc

uint SatanMachine::OnIdle(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined *puVar9;
  int iVar10;
  int unaff_r6;
  undefined4 unaff_r8;
  uint unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar11;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  int **ppiStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined *puStack_5c;
  int iStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  puVar9 = (undefined *)0x141d324;
  if (cRam0141d324 == '\0') {
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar1;
    uVar1 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar1;
    cRam0141d324 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = Lobby::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar2 = Lobby::get_IsMasterPlayer(iVar2,0);
    if (iVar2 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((iVar2 == 0) || (iVar2 = GameApp::GetGameMode(iVar2,0), iVar2 == 0)) goto LAB_00131370;
      uVar3 = GameMode::IsSingle(iVar2,0);
      if (uVar3 != 1) {
        return uVar3;
      }
    }
    unaff_r6 = 0;
    uVar1 = UnityEngine.Time::get_time(0,0);
    uVar11 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                            CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x28c)),2,0x20);
    fVar4 = (float)get_MaxIdleTime(param_1);
    if (fVar4 < (float)uVar11) {
      if (*(char *)(param_1 + 0x324) == '\0') {
        iVar2 = IsCanRage(param_1);
        if (iVar2 == 1) {
          *(undefined1 *)(param_1 + 0x324) = 1;
          ReadyToStartRage(param_1);
          unaff_r6 = 0x5e;
        }
        else {
          uVar1 = UnityEngine.Time::get_time(0,0);
          uVar11 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                                  CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x29c)),2,0x20);
          if ((float)uVar11 < *(float *)(param_1 + 0x2b0)) {
            iVar2 = IsCanStomp(param_1);
            if (iVar2 == 1) {
              *(undefined1 *)(param_1 + 0x324) = 1;
              ReadyToStomp(param_1);
              unaff_r6 = 0x58;
            }
            else {
              iVar2 = UnityEngine.Random::Range(0,0,100,0);
              if (iVar2 < 0x19) {
                uVar1 = UnityEngine.Time::get_time(0,0);
                uVar11 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                                        CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0x294)),2,
                                        0x20);
                if ((float)uVar11 < *(float *)(param_1 + 0x2a8)) goto LAB_0013127c;
                *(undefined1 *)(param_1 + 0x324) = 1;
                iVar2 = UnityEngine.Random::Range(0,0,100,0);
                if (iVar2 < 0x32) {
                  ReadyToLaunchMissileA(param_1);
                  unaff_r6 = 0x59;
                }
                else {
                  ReadyToLaunchMissileB(param_1);
                  unaff_r6 = 0x5a;
                }
              }
              else if ((iVar2 < 0x32) && (iVar2 = IsCanShotLaser(param_1), iVar2 == 1)) {
                *(undefined1 *)(param_1 + 0x324) = 1;
                ReadyToShotLaser(param_1);
                unaff_r6 = 0x5b;
              }
              else {
LAB_0013127c:
                SearchNearestPlayer(param_1);
                unaff_r6 = 0x57;
              }
            }
          }
          else {
            *(undefined1 *)(param_1 + 0x324) = 1;
            ReadyToShotGiftBomb(param_1);
            unaff_r6 = 0x5c;
          }
        }
      }
      else {
        func_0x00e97d5c(&uStack_30,0x1a,param_1);
        (*(code *)*puStack_2c)(uStack_30);
        *(undefined1 *)(param_1 + 0x324) = 0;
        iVar2 = UnityEngine.Random::Range(0,0,100,0);
        puVar9 = PTR_DAT_0127dc60;
        iVar5 = *(int *)PTR_DAT_0127dc60;
        if (iVar2 < 0x32) {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar9;
          }
          puVar9 = *(undefined **)(*(int *)(iVar5 + 0x50) + 4);
          func_0x00e97d5c(&uStack_30,0xd,param_1);
          (*(code *)*puStack_2c)(uStack_30,puVar9);
          unaff_r6 = 0x60;
        }
        else {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar9;
          }
          puVar9 = *(undefined **)(*(int *)(iVar5 + 0x50) + 8);
          func_0x00e97d5c(&uStack_30,0xd,param_1);
          (*(code *)*puStack_2c)(uStack_30,puVar9);
          unaff_r6 = 0x61;
          *(undefined1 *)(param_1 + 0x33d) = 0;
        }
      }
    }
    iVar2 = Enemy::GetTargetPlayer(param_1,0);
    if (iVar2 != 0) {
      unaff_r10 = Player::GetUserID(iVar2,0);
      puVar9 = PTR_DAT_0127cb14;
      if (unaff_r6 == 0) {
        return unaff_r10;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((iVar2 != 0) && (iVar2 = GameApp::GetGameMode(iVar2,0), iVar2 != 0)) {
        uVar3 = GameMode::IsMultiPlayer(iVar2,0);
        if (uVar3 != 1) {
          return uVar3;
        }
        unaff_r11 = 0;
        unaff_r8 = Enemy::get_EnemyID(param_1,0);
        iVar2 = Enemy::GetTransform(param_1,0);
        if (iVar2 != 0) {
          UnityEngine.Transform::get_position(&uStack_3c,iVar2,0);
          param_1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          uStack_4c = uStack_38;
          uStack_48 = uStack_34;
          uStack_40 = 0;
          uStack_44 = unaff_r10;
          EnemyStateRequest::_ctor(param_1,unaff_r8,unaff_r6,uStack_3c);
          if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = GameApp::GetInstance(0,0);
          if ((iVar2 != 0) && (iVar2 = GameApp::GetNetworkManager(iVar2,0), iVar2 != 0)) {
            uVar3 = NetworkManager::SendRequest(iVar2,param_1,0);
            return uVar3;
          }
        }
      }
    }
  }
LAB_00131370:
  iVar2 = func_0x00e899f0();
  uStack_50 = 0x131375;
  uStack_64 = unaff_r8;
  iStack_60 = param_1;
  puStack_5c = puVar9;
  iStack_58 = unaff_r6;
  piStack_54 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d328 == '\0') {
    uVar1 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar1;
    cRam0141d328 = '\x01';
  }
  iVar5 = *(int *)(iVar2 + 0x2ec);
  uVar3 = ___divsi3((iVar5 + 1) * *(int *)(iVar2 + 0x6c),*(undefined4 *)(iVar2 + 0x70));
  if ((int)uVar3 < iVar5) {
    iVar5 = *(int *)(iVar2 + 0x2e8);
    if (iVar5 == 0) {
LAB_001314b6:
      iVar5 = func_0x00e899f0();
      uStack_70 = 0x1314bb;
      uStack_8c = unaff_r8;
      uStack_88 = unaff_r10;
      uStack_84 = unaff_r11;
      iStack_80 = iVar2;
      uStack_7c = uVar3;
      uStack_78 = 0;
      ppiStack_74 = &piStack_54;
      if (cRam0141d32c == '\0') {
        uVar1 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar1;
        uVar1 = func_0x00e8e7f8(0x209);
        *(undefined4 *)PTR_DAT_0127dc60 = uVar1;
        uVar1 = func_0x00e8f1d0(0x24e);
        *(undefined4 *)PTR_DAT_0127dd3c = uVar1;
        uVar1 = func_0x00e8f1d0(0x24f);
        *(undefined4 *)PTR_DAT_0127dd40 = uVar1;
        cRam0141d32c = '\x01';
      }
      piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd3c,0);
      piVar7 = (int *)0x0;
      if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
        piVar7 = piVar6;
      }
      if (*(int *)(iVar5 + 800) != 0) {
        UnityEngine.Transform::get_position(&uStack_a0,*(int *)(iVar5 + 800),0);
        UnityEngine.Quaternion::get_identity(&uStack_b0,0,0);
        piVar7 = (int *)UnityEngine.Object::Instantiate
                                  (0,piVar7,uStack_a0,uStack_9c,uStack_98,uStack_b0,uStack_ac,
                                   uStack_a8,uStack_a4,0);
        if ((((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) &&
            (piVar7 != (int *)0x0)) &&
           (iVar2 = UnityEngine.GameObject::get_transform(piVar7,0), iVar2 != 0)) {
          UnityEngine.Transform::set_parent(iVar2,*(undefined4 *)(iVar5 + 800),0);
          EnemyBoss::PlaySound(iVar5,*(undefined4 *)PTR_DAT_0127dd40);
          puVar9 = PTR_DAT_0127dc60;
          iVar2 = *(int *)PTR_DAT_0127dc60;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar9;
          }
          uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x20);
          func_0x00e97d5c(&uStack_94,0xd,iVar5);
          (*(code *)*puStack_90)(uStack_94,uVar1);
          *(undefined4 *)(iVar5 + 0x2e0) = 0;
          iVar2 = *(int *)(iVar5 + 0x328);
          if (iVar2 != 0) {
            if (*(uint *)(iVar2 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar3 = *(uint *)(iVar2 + 0x14);
            *(uint *)(iVar5 + 0x74) = uVar3;
            return uVar3;
          }
        }
      }
      iVar2 = func_0x00e899f0();
      uVar1 = UnityEngine.Time::get_time(0,0);
      uVar11 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                              CONCAT44(extraout_s1_02,*(undefined4 *)(iVar2 + 0x29c)),2,0x20);
      return (uint)(*(float *)(iVar2 + 0x2b0) <= (float)uVar11);
    }
    if (*(uint *)(iVar5 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(char *)(iVar5 + uVar3 + 0x10) == '\0') {
      iVar5 = *(int *)(iVar2 + 0x2e8);
      if (iVar5 == 0) goto LAB_001314b6;
      if (*(uint *)(iVar5 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar9 = PTR_DAT_0127dc60;
      *(undefined1 *)(iVar5 + uVar3 + 0x10) = 1;
      iVar5 = *(int *)puVar9;
      iVar10 = *(int *)(iVar2 + 0x94);
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar9;
      }
      iVar8 = *(int *)(iVar5 + 0x50);
      if (iVar10 != *(int *)(iVar8 + 0x20)) {
        iVar10 = *(int *)(iVar2 + 0x94);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar9;
          iVar8 = *(int *)(iVar5 + 0x50);
        }
        if (iVar10 != *(int *)(iVar8 + 0x28)) {
          iVar10 = *(int *)(iVar2 + 0x94);
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar9;
            iVar8 = *(int *)(iVar5 + 0x50);
          }
          if (iVar10 != *(int *)(iVar8 + 0x24)) {
            iVar10 = *(int *)(iVar2 + 0x94);
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)(*(int *)puVar9 + 0x50);
            }
            if (iVar10 != *(int *)(iVar8 + 0x2c)) {
              func_0x00e97d5c(&uStack_6c,0x1a,iVar2);
              (*(code *)*puStack_68)(uStack_6c);
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}



// bool SatanMachine__IsCanRage (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d374

uint SatanMachine::IsCanRage(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d328 == '\0') {
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    cRam0141d328 = '\x01';
  }
  iVar8 = *(int *)(param_1 + 0x2ec);
  uVar3 = ___divsi3((iVar8 + 1) * *(int *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70));
  if ((int)uVar3 < iVar8) {
    iVar8 = *(int *)(param_1 + 0x2e8);
    if (iVar8 == 0) {
LAB_001314b6:
      iVar8 = func_0x00e899f0();
      if (cRam0141d32c == '\0') {
        uVar2 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar2;
        uVar2 = func_0x00e8e7f8(0x209);
        *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
        uVar2 = func_0x00e8f1d0(0x24e);
        *(undefined4 *)PTR_DAT_0127dd3c = uVar2;
        uVar2 = func_0x00e8f1d0(0x24f);
        *(undefined4 *)PTR_DAT_0127dd40 = uVar2;
        cRam0141d32c = '\x01';
      }
      piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd3c,0);
      piVar5 = (int *)0x0;
      if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
        piVar5 = piVar4;
      }
      if (*(int *)(iVar8 + 800) != 0) {
        UnityEngine.Transform::get_position(&uStack_54,*(int *)(iVar8 + 800),0);
        UnityEngine.Quaternion::get_identity(&uStack_64,0,0);
        piVar5 = (int *)UnityEngine.Object::Instantiate
                                  (0,piVar5,uStack_54,uStack_50,uStack_4c,uStack_64,uStack_60,
                                   uStack_5c,uStack_58,0);
        if ((((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) &&
            (piVar5 != (int *)0x0)) &&
           (iVar7 = UnityEngine.GameObject::get_transform(piVar5,0), iVar7 != 0)) {
          UnityEngine.Transform::set_parent(iVar7,*(undefined4 *)(iVar8 + 800),0);
          EnemyBoss::PlaySound(iVar8,*(undefined4 *)PTR_DAT_0127dd40);
          puVar1 = PTR_DAT_0127dc60;
          iVar7 = *(int *)PTR_DAT_0127dc60;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar1;
          }
          uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x20);
          func_0x00e97d5c(&uStack_48,0xd,iVar8);
          (*(code *)*puStack_44)(uStack_48,uVar2);
          *(undefined4 *)(iVar8 + 0x2e0) = 0;
          iVar7 = *(int *)(iVar8 + 0x328);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar3 = *(uint *)(iVar7 + 0x14);
            *(uint *)(iVar8 + 0x74) = uVar3;
            return uVar3;
          }
        }
      }
      iVar8 = func_0x00e899f0();
      uVar2 = UnityEngine.Time::get_time(0,0);
      uVar9 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                             CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 0x29c)),2,0x20);
      return (uint)(*(float *)(iVar8 + 0x2b0) <= (float)uVar9);
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(char *)(iVar8 + uVar3 + 0x10) == '\0') {
      iVar8 = *(int *)(param_1 + 0x2e8);
      if (iVar8 == 0) goto LAB_001314b6;
      if (*(uint *)(iVar8 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127dc60;
      *(undefined1 *)(iVar8 + uVar3 + 0x10) = 1;
      iVar8 = *(int *)puVar1;
      iVar7 = *(int *)(param_1 + 0x94);
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar1;
      }
      iVar6 = *(int *)(iVar8 + 0x50);
      if (iVar7 != *(int *)(iVar6 + 0x20)) {
        iVar7 = *(int *)(param_1 + 0x94);
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar1;
          iVar6 = *(int *)(iVar8 + 0x50);
        }
        if (iVar7 != *(int *)(iVar6 + 0x28)) {
          iVar7 = *(int *)(param_1 + 0x94);
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar1;
            iVar6 = *(int *)(iVar8 + 0x50);
          }
          if (iVar7 != *(int *)(iVar6 + 0x24)) {
            iVar7 = *(int *)(param_1 + 0x94);
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)(*(int *)puVar1 + 0x50);
            }
            if (iVar7 != *(int *)(iVar6 + 0x2c)) {
              func_0x00e97d5c(&uStack_20,0x1a,param_1);
              (*(code *)*puStack_1c)(uStack_20);
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}



// void SatanMachine__ReadyToStartRage (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d4bc

uint SatanMachine::ReadyToStartRage(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d32c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    uVar2 = func_0x00e8f1d0(0x24e);
    *(undefined4 *)PTR_DAT_0127dd3c = uVar2;
    uVar2 = func_0x00e8f1d0(0x24f);
    *(undefined4 *)PTR_DAT_0127dd40 = uVar2;
    cRam0141d32c = '\x01';
  }
  piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd3c,0);
  piVar4 = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
    piVar4 = piVar3;
  }
  if (*(int *)(param_1 + 800) != 0) {
    UnityEngine.Transform::get_position(&uStack_34,*(int *)(param_1 + 800),0);
    UnityEngine.Quaternion::get_identity(&uStack_44,0,0);
    piVar4 = (int *)UnityEngine.Object::Instantiate
                              (0,piVar4,uStack_34,uStack_30,uStack_2c,uStack_44,uStack_40,uStack_3c,
                               uStack_38,0);
    if ((((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) && (piVar4 != (int *)0x0)
        ) && (iVar5 = UnityEngine.GameObject::get_transform(piVar4,0), iVar5 != 0)) {
      UnityEngine.Transform::set_parent(iVar5,*(undefined4 *)(param_1 + 800),0);
      EnemyBoss::PlaySound(param_1,*(undefined4 *)PTR_DAT_0127dd40);
      puVar1 = PTR_DAT_0127dc60;
      iVar5 = *(int *)PTR_DAT_0127dc60;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_28,0xd,param_1);
      (*(code *)*puStack_24)(uStack_28,uVar2);
      *(undefined4 *)(param_1 + 0x2e0) = 0;
      iVar5 = *(int *)(param_1 + 0x328);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar6 = *(uint *)(iVar5 + 0x14);
        *(uint *)(param_1 + 0x74) = uVar6;
        return uVar6;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar7 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x29c)),
                         2,0x20);
  return (uint)(*(float *)(iVar5 + 0x2b0) <= (float)uVar7);
}



// bool SatanMachine__IsCanShotGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d64c

bool SatanMachine::IsCanShotGiftBomb(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x29c)),2,0x20);
  return *(float *)(param_1 + 0x2b0) <= (float)uVar2;
}



// void SatanMachine__ReadyToShotGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d67c

void SatanMachine::ReadyToShotGiftBomb(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d360 == '\0') {
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    cRam0141d360 = '\x01';
  }
  func_0x00e97d5c(&uStack_18,0x18,param_1);
  (*(code *)*puStack_14)(uStack_18);
  puVar1 = PTR_DAT_0127dc60;
  iVar3 = *(int *)PTR_DAT_0127dc60;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
  func_0x00e97d5c(&uStack_18,0xd,param_1);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  *(undefined1 *)(param_1 + 0x338) = 0;
  return;
}



// bool SatanMachine__IsCanStomp (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d704

undefined4 SatanMachine::IsCanStomp(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  
  uVar3 = 0;
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar4 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x290)),2,0x20);
  if (*(float *)(param_1 + 0x2a4) <= (float)uVar4) {
    uVar3 = 0;
    fVar2 = (float)Enemy::GetNearestDistanceToPlayer(param_1,0);
    if (fVar2 < *(float *)(param_1 + 0x2b4)) {
      uVar1 = Enemy::GetNearestPlayer(param_1,0);
      Enemy::ChangeTargetPlayer(param_1,uVar1,0);
      uVar3 = 1;
    }
  }
  return uVar3;
}



// void SatanMachine__ReadyToStomp (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d764

void SatanMachine::ReadyToStomp(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d344 == '\0') {
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    cRam0141d344 = '\x01';
  }
  func_0x00e97d5c(&uStack_18,0x18,param_1);
  (*(code *)*puStack_14)(uStack_18);
  puVar1 = PTR_DAT_0127dc60;
  iVar3 = *(int *)PTR_DAT_0127dc60;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x14);
  func_0x00e97d5c(&uStack_18,0xd,param_1);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  *(undefined1 *)(param_1 + 0x331) = 0;
  return;
}



// bool SatanMachine__IsCanLaunchMissile (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d7ec

bool SatanMachine::IsCanLaunchMissile(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x294)),2,0x20);
  return *(float *)(param_1 + 0x2a8) <= (float)uVar2;
}



// void SatanMachine__ReadyToLaunchMissileA (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d81c

void SatanMachine::ReadyToLaunchMissileA(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d350 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127dc60;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x209);
    *(int *)PTR_DAT_0127dc60 = iVar1;
    cRam0141d350 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127dc60;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x18);
  func_0x00e97d5c(&uStack_18,0xd,param_1);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  ReadyToLaunchMissile(param_1);
  return;
}



// void SatanMachine__ReadyToLaunchMissileB (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d8a0

void SatanMachine::ReadyToLaunchMissileB(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d354 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127dc60;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x209);
    *(int *)PTR_DAT_0127dc60 = iVar1;
    cRam0141d354 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127dc60;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x1c);
  func_0x00e97d5c(&uStack_18,0xd,param_1);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  ReadyToLaunchMissile(param_1);
  return;
}



// bool SatanMachine__IsCanShotLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d924

undefined4 SatanMachine::IsCanShotLaser(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  
  uVar3 = 0;
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar4 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x298)),2,0x20);
  if (*(float *)(param_1 + 0x2ac) <= (float)uVar4) {
    uVar3 = 0;
    fVar2 = (float)Enemy::GetNearestDistanceToPlayer(param_1,0);
    if (fVar2 < *(float *)(param_1 + 0x2b8)) {
      uVar1 = Enemy::GetNearestPlayer(param_1,0);
      Enemy::ChangeTargetPlayer(param_1,uVar1,0);
      uVar3 = 1;
    }
  }
  return uVar3;
}



// void SatanMachine__ReadyToShotLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d984

void SatanMachine::ReadyToShotLaser(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d36c == '\0') {
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x251);
    *(undefined4 *)PTR_DAT_0127dd48 = uVar2;
    uVar2 = func_0x00e8f1d0(0x259);
    *(undefined4 *)PTR_DAT_0127dd68 = uVar2;
    uVar2 = func_0x00e8f1d0(0x25a);
    *(undefined4 *)PTR_DAT_0127dd6c = uVar2;
    cRam0141d36c = '\x01';
  }
  EnemyBoss::PlaySound(param_1,*(undefined4 *)PTR_DAT_0127dd48);
  EnemyBoss::PlaySound(param_1,*(undefined4 *)PTR_DAT_0127dd68);
  puVar1 = PTR_DAT_0127dc60;
  iVar3 = *(int *)PTR_DAT_0127dc60;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x10);
  func_0x00e97d5c(&uStack_28,0xd,param_1);
  (*(code *)*uStack_24)(uStack_28,uVar2);
  *(undefined1 *)(param_1 + 0x330) = 0;
  func_0x00e97d5c(&uStack_28,0x18,param_1);
  (*(code *)*uStack_24)(uStack_28);
  iVar3 = Enemy::GetTargetPlayer(param_1,0);
  if ((iVar3 != 0) && (iVar3 = Player::GetTransform(iVar3,0), iVar3 != 0)) {
    UnityEngine.Transform::get_position(&uStack_34,iVar3,0);
    *(undefined4 *)(param_1 + 0x2f8) = uStack_2c;
    puVar1 = PTR_DAT_0127dd6c;
    *(undefined8 *)(param_1 + 0x2f0) = uStack_34;
    piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar1,0);
    piVar5 = (int *)0x0;
    if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
      piVar5 = piVar4;
    }
    if (*(int *)(param_1 + 0x318) != 0) {
      UnityEngine.Transform::get_position(&uStack_40,*(int *)(param_1 + 0x318),0);
      UnityEngine.Quaternion::get_identity(&uStack_50,0,0);
      uStack_68 = uStack_38;
      uStack_64 = uStack_50;
      uStack_60 = uStack_4c;
      uStack_5c = uStack_48;
      uStack_58 = uStack_44;
      uStack_54 = 0;
      piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar5,uStack_40,uStack_3c);
      uVar2 = uStack_44;
      if (piVar5 != (int *)0x0) {
        if (((*piVar5 == *(int *)PTR_DAT_0127c750) && (piVar5 != (int *)0x0)) &&
           (iVar3 = UnityEngine.GameObject::get_transform(piVar5,0), iVar3 != 0)) {
          UnityEngine.Transform::set_parent(iVar3,*(undefined4 *)(param_1 + 0x318),0);
          return;
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  uStack_6c = 0x131b5d;
  uStack_74 = uVar2;
  iStack_70 = (int)register0x00000054 + -8;
  if (cRam0141d374 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127dc60;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x209);
    *(int *)PTR_DAT_0127dc60 = iVar3;
    cRam0141d374 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127dc60;
  }
  uVar2 = **(undefined4 **)(iVar3 + 0x50);
  func_0x00e97d5c(&uStack_80,0xd,uVar6);
  (*(code *)*puStack_7c)(uStack_80,uVar2);
  return;
}



// void SatanMachine__SearchNearestPlayer (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12db5c

void SatanMachine::SearchNearestPlayer(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d374 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127dc60;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x209);
    *(int *)PTR_DAT_0127dc60 = iVar1;
    cRam0141d374 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127dc60;
  }
  uVar2 = **(undefined4 **)(iVar1 + 0x50);
  func_0x00e97d5c(&uStack_18,0xd,param_1);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  return;
}



// void SatanMachine__ReadyToEndRage (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12dbdc

uint SatanMachine::ReadyToEndRage(int param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d330 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127dd44;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar4;
    uVar4 = func_0x00e8f1d0(0x250);
    *(undefined4 *)PTR_DAT_0127dd44 = uVar4;
    cRam0141d330 = '\x01';
  }
  UnityEngine.Debug::Log(0,uVar4,0);
  puVar1 = PTR_DAT_0127dc60;
  iVar2 = *(int *)PTR_DAT_0127dc60;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar1;
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x2c);
  func_0x00e97d5c(&uStack_18,0xd,param_1);
  (*(code *)*puStack_14)(uStack_18,uVar4);
  iVar2 = *(int *)(param_1 + 0x328);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
    return (uint)(*(int *)(iVar2 + 0x2e4) <= *(int *)(iVar2 + 0x2e0));
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar3 = *(uint *)(iVar2 + 0x10);
  *(uint *)(param_1 + 0x74) = uVar3;
  return uVar3;
}



// bool SatanMachine__IsRageEnd (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12dc98

bool SatanMachine::IsRageEnd(int param_1)

{
  return *(int *)(param_1 + 0x2e4) <= *(int *)(param_1 + 0x2e0);
}



// void SatanMachine__ReadyToWhirlingAttack (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12dca8

void SatanMachine::ReadyToWhirlingAttack(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d334 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127dc60;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x209);
    *(int *)PTR_DAT_0127dc60 = iVar1;
    cRam0141d334 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127dc60;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x28);
  func_0x00e97d5c(&uStack_18,0xd,param_1);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  *(undefined2 *)(param_1 + 0x339) = 0;
  *(undefined1 *)(param_1 + 0x33b) = 0;
  return;
}



// void SatanMachine__ReadyToThrowBall (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12dd30

void SatanMachine::ReadyToThrowBall(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d338 == '\0') {
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    cRam0141d338 = '\x01';
  }
  func_0x00e97d5c(&uStack_18,0x18,param_1);
  (*(code *)*puStack_14)(uStack_18);
  puVar1 = PTR_DAT_0127dc60;
  iVar3 = *(int *)PTR_DAT_0127dc60;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x24);
  func_0x00e97d5c(&uStack_18,0xd,param_1);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  *(int *)(param_1 + 0x2e0) = *(int *)(param_1 + 0x2e0) + 1;
  *(undefined1 *)(param_1 + 0x33c) = 0;
  return;
}



// void SatanMachine__ThrowBall (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12ddc0

void SatanMachine::ThrowBall(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  code *pcVar11;
  uint uVar12;
  int unaff_r6;
  int unaff_r8;
  int unaff_r10;
  int iVar13;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar14;
  undefined8 unaff_d9;
  undefined8 uVar15;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined4 *puStack_c8;
  code *pcStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 *puStack_80;
  int iStack_7c;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined4 auStack_6c [3];
  int iStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  pcVar11 = (code *)0x141d33c;
  iStack_84 = param_1;
  if (cRam0141d33c == '\x01') {
    uVar9 = *(undefined4 *)PTR_DAT_0127dd48;
  }
  else {
    uVar9 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x215);
    *(undefined4 *)PTR_DAT_0127dbb0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x217);
    *(undefined4 *)PTR_DAT_0127dc2c = uVar9;
    uVar9 = func_0x00e8e864(0x80000148);
    *(undefined4 *)PTR_DAT_0127dba8 = uVar9;
    uVar9 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar9;
    uVar9 = func_0x00e8f1d0(0x251);
    *(undefined4 *)PTR_DAT_0127dd48 = uVar9;
    cRam0141d33c = '\x01';
  }
  iStack_50 = 0;
  iStack_54 = 0;
  uStack_4c = 0;
  EnemyBoss::PlaySound(param_1,uVar9);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
    if (iVar6 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_0013219c;
      iVar6 = GameMode::IsSingle(iVar6,0);
      if (iVar6 != 1) {
        return;
      }
    }
    if (*(int *)(param_1 + 0x31c) != 0) {
      UnityEngine.Transform::get_position(&iStack_60,*(int *)(param_1 + 0x31c),0);
      iStack_88 = iStack_60;
      puStack_8c = puStack_5c;
      iStack_90 = iStack_58;
      puStack_80 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbb0);
      System.Collections.Generic.List<Vector3>::_ctor(puStack_80,*(undefined4 *)PTR_DAT_0127dba8);
      iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbc0);
      System.Collections.Generic.List<short>::_ctor(iVar6,*(undefined4 *)PTR_DAT_0127dbac);
      if (0 < *(int *)(param_1 + 0x2cc)) {
        unaff_r11 = &uStack_48;
        iVar10 = 0;
        do {
          iStack_7c = iVar10;
          iVar10 = UnityEngine.Random::Range(0,1,3,0);
          if (iVar10 == 1) {
            pcVar11 = (code *)UnityEngine.Random::Range(0,6,0xc,0);
            iVar10 = UnityEngine.Random::Range(0,1,3,0);
            iVar7 = 1;
            if (iVar10 == 1) {
              iVar7 = -1;
            }
            unaff_r10 = iVar7 * (int)pcVar11;
            iVar7 = UnityEngine.Random::Range(0,0xfffffff4,0xc,0);
          }
          else {
            unaff_r10 = UnityEngine.Random::Range(0,0xfffffff4,0xc,0);
            pcVar11 = (code *)UnityEngine.Random::Range(0,6,0xc,0);
            iVar10 = UnityEngine.Random::Range(0,1,3,0);
            iVar7 = 1;
            if (iVar10 == 1) {
              iVar7 = -1;
            }
            iVar7 = (int)pcVar11 * iVar7;
          }
          unaff_r6 = iVar6;
          if (*(int *)(param_1 + 0xc) == 0) goto LAB_0013219c;
          UnityEngine.Transform::get_forward(auStack_6c,*(int *)(param_1 + 0xc),0);
          unaff_r8 = iVar6;
          if (*(int *)(param_1 + 0xc) == 0) goto LAB_0013219c;
          uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_6c[0]);
          uVar15 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
          UnityEngine.Transform::get_forward(auStack_78,*(int *)(param_1 + 0xc),0);
          uVar15 = FloatVectorMult(uVar15,unaff_d9,2,0x20);
          uVar14 = FloatVectorMult(uVar14,CONCAT44(extraout_s1,uStack_70),2,0x20);
          puStack_b0 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor(&iStack_54,(int)uVar15,0x40800000,(int)uVar14);
          uVar9 = uStack_4c;
          iVar7 = iStack_50;
          iVar10 = iStack_54;
          if (puStack_80 == (undefined4 *)0x0) goto LAB_0013219c;
          func_0x00e97d5c(unaff_r11,0x16);
          pcVar11 = (code *)*puStack_44;
          puStack_b0 = puStack_44;
          (*pcVar11)(uStack_48,iVar10,iVar7,uVar9);
          param_1 = iVar7;
          unaff_r10 = iVar10;
          if (iVar6 == 0) goto LAB_0013219c;
          func_0x00e97d5c(unaff_r11,0x16,iVar6);
          (*(code *)*puStack_44)(uStack_48,0);
          iVar10 = iStack_7c + 1;
          param_1 = iStack_84;
        } while (iVar10 < *(int *)(iStack_84 + 0x2cc));
      }
      unaff_r11 = puStack_80;
      unaff_r10 = iStack_88;
      puVar5 = puStack_8c;
      unaff_r6 = iStack_90;
      puStack_b0 = puStack_80;
      ThrowBall(param_1,iStack_88,puStack_8c,iStack_90);
      param_1 = Enemy::get_EnemyID(param_1,0);
      pcVar11 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc2c);
      puStack_b0 = puVar5;
      iStack_ac = unaff_r6;
      puStack_a8 = unaff_r11;
      uStack_a0 = 0;
      iStack_a4 = iVar6;
      SatanMachineGiftBombRequest::_ctor(pcVar11,param_1,0x5e,unaff_r10);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      unaff_r8 = iVar6;
      if ((iVar10 != 0) && (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
        NetworkManager::SendRequest(iVar10,pcVar11,0);
        return;
      }
    }
  }
LAB_0013219c:
  uVar14 = func_0x00e899f0();
  iVar6 = (int)uVar14;
  uStack_b4 = 0x1321a1;
  iStack_d0 = unaff_r8;
  iStack_cc = unaff_r10;
  puStack_c8 = unaff_r11;
  pcStack_c4 = pcVar11;
  iStack_c0 = param_1;
  iStack_bc = unaff_r6;
  puStack_b8 = auStack_6c + 0x19;
  if (cRam0141d340 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x8000014a);
    *(undefined4 *)PTR_DAT_0127db5c = uVar9;
    uVar9 = func_0x00e8f1d0(0x252);
    *(undefined4 *)PTR_DAT_0127dd4c = uVar9;
    uVar9 = func_0x00e8f1d0(0x253);
    cRam0141d340 = '\x01';
    *(undefined4 *)PTR_DAT_0127dd50 = uVar9;
  }
  UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127dd4c,0);
  puVar4 = PTR_DAT_0127dd50;
  puVar3 = PTR_DAT_0127db5c;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if (puStack_b0 == (undefined4 *)0x0) {
LAB_001323ce:
    iVar6 = func_0x00e899f0();
    uVar9 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar6 + 0x290) = uVar9;
    return;
  }
  iVar10 = 0;
LAB_00132292:
  func_0x00e97d5c(&uStack_d8,0x14,puStack_b0);
  iVar7 = (*(code *)*puStack_d4)(uStack_d8);
  if (iVar7 <= iVar10) {
    return;
  }
  iStack_dc = iVar10;
  uVar9 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_dc);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar9 = System.String::Concat(0,*(undefined4 *)puVar4,uVar9,0);
  UnityEngine.Debug::Log(0,uVar9,0);
  iVar7 = *(int *)(iVar6 + 0x300);
  if (iVar7 != 0) {
    uVar12 = 0;
LAB_001322fc:
    if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar12) goto LAB_0013228e;
    if (*(uint *)(iVar7 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar13 = *(int *)(iVar7 + 0x10 + uVar12 * 4);
    if (iVar13 != 0) {
      iVar8 = UnityEngine.GameObject::get_activeSelf(iVar13,0);
      if (iVar8 != 0) {
        uVar12 = uVar12 + 1;
        goto LAB_001322fc;
      }
      UnityEngine.GameObject::SetActive(iVar13,1,0);
      iVar7 = UnityEngine.GameObject::get_transform(iVar13,0);
      if (iVar7 == 0) goto LAB_001323c6;
      UnityEngine.Transform::set_position
                (iVar7,(int)((ulonglong)uVar14 >> 0x20),extraout_r2,extraout_r3,0);
      iVar7 = UnityEngine.GameObject::get_transform(iVar13,0);
      UnityEngine.Quaternion::get_identity(&uStack_ec,0,0);
      if (iVar7 != 0) {
        UnityEngine.Transform::set_rotation(iVar7,uStack_ec,uStack_e8,uStack_e4,uStack_e0,0);
        iVar7 = UnityEngine.GameObject::get_rigidbody(iVar13,0);
        func_0x00e97d5c(&uStack_d8,0x1f,puStack_b0);
        (*(code *)*puStack_d4)(&uStack_f8,uStack_d8,iVar10);
        if (iVar7 != 0) {
          UnityEngine.Rigidbody::AddForce(iVar7,uStack_f8,uStack_f4,uStack_f0,1,0);
          iVar7 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                            (iVar13,*(undefined4 *)puVar3);
          if (iVar7 != 0) {
            uVar9 = *(undefined4 *)(iVar6 + 0x50);
            *(int *)(iVar7 + 0x10) = iVar6;
            *(undefined4 *)(iVar7 + 0x14) = uVar9;
            goto LAB_0013228e;
          }
        }
      }
    }
LAB_001323c6:
    func_0x00e899f0();
  }
  func_0x00e899f0();
  goto LAB_001323ce;
LAB_0013228e:
  iVar10 = iVar10 + 1;
  goto LAB_00132292;
}



// void SatanMachine__ThrowBall (SatanMachine_o* __this, UnityEngine_Vector3_o launchPos, System_Collections_Generic_List_Vector3__o* forceList, System_Collections_Generic_List_short__o* typeList, const MethodInfo* method);
// RVA 0x12e1a0

void SatanMachine::ThrowBall
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d340 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e864(0x8000014a);
    *(undefined4 *)PTR_DAT_0127db5c = uVar5;
    uVar5 = func_0x00e8f1d0(0x252);
    *(undefined4 *)PTR_DAT_0127dd4c = uVar5;
    uVar5 = func_0x00e8f1d0(0x253);
    cRam0141d340 = '\x01';
    *(undefined4 *)PTR_DAT_0127dd50 = uVar5;
  }
  UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127dd4c,0);
  puVar4 = PTR_DAT_0127dd50;
  puVar3 = PTR_DAT_0127db5c;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if (param_5 == 0) {
LAB_001323ce:
    iVar9 = func_0x00e899f0();
    uVar5 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar9 + 0x290) = uVar5;
    return;
  }
  iVar9 = 0;
LAB_00132292:
  func_0x00e97d5c(&uStack_28,0x14,param_5);
  iVar6 = (*(code *)*puStack_24)(uStack_28);
  if (iVar6 <= iVar9) {
    return;
  }
  iStack_2c = iVar9;
  uVar5 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_2c);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar5 = System.String::Concat(0,*(undefined4 *)puVar4,uVar5,0);
  UnityEngine.Debug::Log(0,uVar5,0);
  iVar6 = *(int *)(param_1 + 0x300);
  if (iVar6 != 0) {
    uVar8 = 0;
LAB_001322fc:
    if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar8) goto LAB_0013228e;
    if (*(uint *)(iVar6 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar6 + 0x10 + uVar8 * 4);
    if (iVar10 != 0) {
      iVar7 = UnityEngine.GameObject::get_activeSelf(iVar10,0);
      if (iVar7 != 0) {
        uVar8 = uVar8 + 1;
        goto LAB_001322fc;
      }
      UnityEngine.GameObject::SetActive(iVar10,1,0);
      iVar6 = UnityEngine.GameObject::get_transform(iVar10,0);
      if (iVar6 != 0) {
        UnityEngine.Transform::set_position(iVar6,param_2,param_3,param_4,0);
        iVar6 = UnityEngine.GameObject::get_transform(iVar10,0);
        UnityEngine.Quaternion::get_identity(&uStack_3c,0,0);
        if (iVar6 != 0) {
          UnityEngine.Transform::set_rotation(iVar6,uStack_3c,uStack_38,uStack_34,uStack_30,0);
          iVar6 = UnityEngine.GameObject::get_rigidbody(iVar10,0);
          func_0x00e97d5c(&uStack_28,0x1f,param_5);
          (*(code *)*puStack_24)(&uStack_48,uStack_28,iVar9);
          if (iVar6 != 0) {
            UnityEngine.Rigidbody::AddForce(iVar6,uStack_48,uStack_44,uStack_40,1,0);
            iVar6 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                              (iVar10,*(undefined4 *)puVar3);
            if (iVar6 == 0) goto LAB_001323c6;
            uVar5 = *(undefined4 *)(param_1 + 0x50);
            *(int *)(iVar6 + 0x10) = param_1;
            *(undefined4 *)(iVar6 + 0x14) = uVar5;
            goto LAB_0013228e;
          }
        }
      }
    }
LAB_001323c6:
    func_0x00e899f0();
  }
  func_0x00e899f0();
  goto LAB_001323ce;
LAB_0013228e:
  iVar9 = iVar9 + 1;
  goto LAB_00132292;
}



// void SatanMachine__ResetStomp (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12e3d4

void SatanMachine::ResetStomp(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x290) = uVar1;
  return;
}



// void SatanMachine__CheckStomp (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12e3e8

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x001327ea */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void SatanMachine::CheckStomp(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r1;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  uint extraout_s2;
  uint extraout_s2_00;
  uint extraout_s2_01;
  uint extraout_s2_02;
  uint extraout_s2_03;
  uint extraout_s2_04;
  uint extraout_s2_05;
  uint extraout_s2_06;
  uint extraout_s2_07;
  uint extraout_s2_08;
  uint extraout_s2_09;
  uint extraout_s2_10;
  undefined4 uVar13;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  int iStack_130;
  undefined *puStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  char *pcStack_120;
  undefined4 **ppuStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  char *pcStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 auStack_100 [2];
  char *pcStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [8];
  undefined4 uStack_d4;
  undefined4 auStack_d0 [3];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  int iStack_b0;
  uint uStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [8];
  undefined4 uStack_54;
  undefined4 auStack_50 [3];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141d348 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8f1d0(0x254);
    *(undefined4 *)PTR_DAT_0127dd54 = uVar2;
    uVar2 = func_0x00e8f1d0(0x255);
    *(undefined4 *)PTR_DAT_0127dd58 = uVar2;
    cRam0141d348 = '\x01';
  }
  piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd54,0);
  piVar12 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    if (*piVar3 != *(int *)PTR_DAT_0127c750) {
      piVar3 = (int *)0x0;
    }
    piVar12 = piVar3;
  }
  Enemy::GetPosition(&uStack_34,param_3,0);
  UnityEngine.Quaternion::get_identity(&uStack_44,0,0);
  uStack_98 = uStack_2c;
  iStack_94 = uStack_44;
  uStack_90 = uStack_40;
  uStack_8c = uStack_3c;
  uStack_88 = uStack_38;
  uStack_84 = 0;
  UnityEngine.Object::Instantiate(0,piVar12,uStack_34,uStack_30);
  EnemyBoss::PlaySound(param_3,*(undefined4 *)PTR_DAT_0127dd58);
  Enemy::GetPosition(auStack_50,param_3,0);
  Enemy::GetPosition(auStack_5c,param_3,0);
  uStack_64 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_98 = 0;
  UnityEngine.Vector3::_ctor(&uStack_68,auStack_50[0],0,uStack_54);
  UnityEngine.Vector3::get_up(&uStack_74,0,0);
  uStack_98 = uStack_60;
  iStack_94 = uStack_74;
  uStack_90 = uStack_70;
  uStack_8c = uStack_6c;
  uStack_88 = 0;
  uVar2 = UnityEngine.Vector3::op_Addition(&uStack_80,0,uStack_68,uStack_64);
  puVar1 = PTR_DAT_0127cc1c;
  iVar4 = *(int *)PTR_DAT_0127cc1c;
  uVar13 = *(undefined4 *)(param_3 + 0x2b4);
  uVar14 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar13);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    uVar2 = func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  uStack_90 = 0;
  iStack_94 = 1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 0x14) & 0x1f);
  uStack_98 = uVar13;
  iVar5 = UnityEngine.Physics::OverlapSphere(uVar2,0,uStack_80,iStack_7c,iStack_78);
  uVar8 = uStack_38;
  iVar4 = iStack_7c;
  iVar10 = iStack_78;
  if (iVar5 != 0) {
    iVar10 = iVar5 + 0x10;
    uVar8 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar8) {
        return;
      }
      if (*(uint *)(iVar5 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar10 + uVar8 * 4);
      if ((iVar6 == 0) || (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0))
      break;
      iVar4 = UnityEngine.GameObject::get_layer(iVar6,0);
      iVar6 = *(int *)puVar1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      if (iVar4 == *(int *)(*(int *)(iVar6 + 0x50) + 0x14)) {
        if (*(int *)(param_3 + 0x50) == 0) break;
        Player::OnHit(*(int *)(param_3 + 0x50),*(undefined4 *)(param_3 + 700),0);
        CheckKnocked(param_3,*(undefined4 *)(param_3 + 0x2c4));
      }
      uVar8 = uVar8 + 1;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_9c = 0x13261b;
  uStack_b8 = uVar14;
  iStack_b0 = iVar10;
  uStack_ac = uVar8;
  iStack_a8 = iVar5;
  iStack_a4 = iVar4;
  puStack_a0 = auStack_50 + 0x12;
  uVar2 = extraout_s0;
  uVar8 = extraout_s2;
  if (cRam0141d380 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1dc);
    *(undefined4 *)PTR_DAT_0127d80c = uVar2;
    cRam0141d380 = '\x01';
    uVar2 = extraout_s0_00;
    uVar8 = extraout_s2_00;
  }
  uStack_c0 = 0;
  uStack_c4 = 0;
  uStack_bc = 0;
  uVar13 = extraout_r1;
  pcVar9 = &cRam0141d380;
  if ((*(int *)(iVar6 + 0x50) != 0) &&
     (iVar4 = Player::GetTransform(*(int *)(iVar6 + 0x50),0), uVar13 = extraout_r1,
     uVar2 = extraout_s0_01, uVar8 = extraout_s2_01, iVar4 != 0)) {
    uVar2 = UnityEngine.Transform::get_forward(auStack_d0,iVar4,0);
    uVar13 = extraout_r1;
    uVar8 = extraout_s2_02;
    if (*(int *)(iVar6 + 0x50) != 0) {
      pcVar9 = (char *)0x0;
      iVar4 = Player::GetTransform(*(int *)(iVar6 + 0x50),0);
      uVar13 = extraout_r1;
      uVar2 = extraout_s0_02;
      uVar8 = extraout_s2_03;
      if (iVar4 != 0) {
        UnityEngine.Transform::get_forward(auStack_dc,iVar4,0);
        uStack_114 = 0;
        uVar2 = UnityEngine.Vector3::_ctor(&uStack_c4,auStack_d0[0],0,uStack_d4);
        uVar13 = extraout_r1;
        uVar8 = extraout_s2_04;
        if (*(int *)(iVar6 + 0xc) != 0) {
          uVar2 = UnityEngine.Transform::get_position(&uStack_e8,*(int *)(iVar6 + 0xc),0);
          uVar13 = extraout_r1;
          uVar8 = extraout_s2_05;
          if (*(int *)(iVar6 + 0x50) != 0) {
            iVar10 = 0;
            iVar4 = Player::GetTransform(*(int *)(iVar6 + 0x50),0);
            uVar13 = extraout_r1;
            uVar2 = extraout_s0_03;
            uVar8 = extraout_s2_06;
            if (iVar4 != 0) {
              UnityEngine.Transform::get_position(&uStack_f4,iVar4,0);
              uStack_114 = uStack_e0;
              uStack_110 = uStack_f4;
              pcStack_10c = (char *)uStack_f0;
              uStack_108 = uStack_ec;
              uStack_104 = 0;
              UnityEngine.Vector3::op_Subtraction(auStack_100,0,uStack_e8,uStack_e4);
              uStack_114 = auStack_100[0];
              uStack_110 = 0;
              pcStack_10c = pcStack_f8;
              uStack_108 = 0;
              uVar8 = UnityEngine.Vector3::Angle(0,uStack_c4,uStack_c0,uStack_bc);
              uVar8 = uVar8 & 0x7fffffff;
              uVar14 = FloatVectorNeg(CONCAT44(extraout_r1,extraout_r1),2,2);
              piVar12 = (int *)(iVar6 + 0x50);
              uVar13 = uStack_f0;
              pcVar9 = pcStack_f8;
              uVar2 = uRam001327f0;
              if (*piVar12 != 0) {
                iVar6 = (int)uVar14;
                Player::OnKnocked(*piVar12,iVar6,0);
                pcVar9 = PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar4 = GameApp::GetInstance(0,0);
                uVar2 = extraout_s0_04;
                uVar8 = extraout_s2_07;
                if ((iVar4 != 0) &&
                   (iVar4 = GameApp::GetGameMode(iVar4,0), uVar2 = extraout_s0_05,
                   uVar8 = extraout_s2_08, iVar4 != 0)) {
                  iVar4 = GameMode::IsMultiPlayer(iVar4,0);
                  if (iVar4 != 1) {
                    return;
                  }
                  uVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d80c);
                  PlayerOnKnockedRequest::_ctor(uVar13,iVar6,0);
                  if (((*(byte *)(*(int *)pcVar9 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pcVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = GameApp::GetInstance(0,0);
                  uVar2 = extraout_s0_06;
                  uVar8 = extraout_s2_09;
                  if ((iVar4 != 0) &&
                     (iVar4 = GameApp::GetNetworkManager(iVar4,0), uVar2 = extraout_s0_07,
                     uVar8 = extraout_s2_10, iVar4 != 0)) {
                    NetworkManager::SendRequest(iVar4,uVar13,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0(uVar2,param_2,uVar8);
  uStack_118 = 0x1327ef;
  puStack_12c = puVar1;
  iStack_134 = iVar10;
  iStack_130 = param_3;
  iStack_128 = iVar6;
  uStack_124 = uVar13;
  pcStack_120 = pcVar9;
  ppuStack_11c = &puStack_a0;
  if (cRam0141d34c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141d34c = '\x01';
  }
  func_0x00e97d5c(&uStack_13c,0x18,iVar4);
  (*(code *)*puStack_138)(uStack_13c);
  if (*(int *)(iVar4 + 0x334) != 0) {
    uVar8 = 0;
    iVar10 = *(int *)(iVar4 + 0x334);
    do {
      if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar8) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar10 = GameApp::GetInstance(0,0);
        if ((iVar10 != 0) && (iVar10 = GameApp::GetGameWorld(iVar10,0), iVar10 != 0)) {
          iVar10 = GameWorld::GetRemotePlayers(iVar10,0);
          iVar5 = *(int *)(iVar4 + 0x2dc);
          if (iVar5 != 0 && iVar10 != 0) {
            func_0x00e97d5c(&uStack_13c,0x14);
            iVar6 = (*(code *)*puStack_138)(uStack_13c);
            iVar5 = ___divsi3(*(undefined4 *)(iVar5 + 0xc),iVar6 + 1);
            iVar6 = *(int *)(iVar4 + 0x2dc);
            if (iVar6 != 0) {
              uVar8 = 0;
              goto LAB_001328e8;
            }
          }
        }
        break;
      }
      iVar5 = iVar10;
      if (*(uint *)(iVar10 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar5 = *(int *)(iVar4 + 0x334);
      }
      iVar10 = iVar10 + uVar8;
      uVar8 = uVar8 + 1;
      *(undefined1 *)(iVar10 + 0x10) = 0;
      iVar10 = iVar5;
    } while (iVar5 != 0);
  }
  goto LAB_00132994;
LAB_001328e8:
  iVar7 = *(int *)(iVar6 + 0xc);
  uVar11 = iVar7 - iVar5;
  if ((int)uVar8 < (int)uVar11) {
    func_0x00e97d5c(&uStack_13c,0x1f,iVar10);
    uVar2 = ___divsi3(uVar8,iVar5);
    iVar7 = (*(code *)*puStack_138)(uStack_13c,uVar2);
    if (iVar7 == 0) goto LAB_00132994;
    uVar2 = Player::GetUserID(iVar7,0);
    if (*(uint *)(iVar6 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = uVar8 * 4;
    uVar8 = uVar8 + 1;
    *(undefined4 *)(iVar6 + iVar7 + 0x10) = uVar2;
    iVar6 = *(int *)(iVar4 + 0x2dc);
    if (iVar6 == 0) goto LAB_00132994;
    goto LAB_001328e8;
  }
  if (iVar6 == 0) goto LAB_00132988;
  while( true ) {
    if (iVar7 <= (int)uVar11) {
      return;
    }
    if (*(int *)(iVar4 + 0x50) == 0) break;
    uVar2 = Player::GetUserID(*(int *)(iVar4 + 0x50),0);
    if (*(uint *)(iVar6 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar6 + uVar11 * 4 + 0x10) = uVar2;
    iVar6 = *(int *)(iVar4 + 0x2dc);
    if (iVar6 == 0) {
LAB_00132988:
      func_0x00e899f0();
      return;
    }
    iVar7 = *(int *)(iVar6 + 0xc);
    uVar11 = uVar11 + 1;
  }
LAB_00132994:
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 0x2d4) = 0;
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar4 + 0x294) = uVar2;
  return;
}



// void SatanMachine__CheckKnocked (SatanMachine_o* __this, float speed, const MethodInfo* method);
// RVA 0x12e61c

void SatanMachine::CheckKnocked(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined4 auStack_38 [3];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d380 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1dc);
    *(undefined4 *)PTR_DAT_0127d80c = uVar2;
    cRam0141d380 = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  if ((*(int *)(param_1 + 0x50) != 0) &&
     (iVar3 = Player::GetTransform(*(int *)(param_1 + 0x50),0), iVar3 != 0)) {
    UnityEngine.Transform::get_forward(auStack_38,iVar3,0);
    if ((*(int *)(param_1 + 0x50) != 0) &&
       (iVar3 = Player::GetTransform(*(int *)(param_1 + 0x50),0), iVar3 != 0)) {
      UnityEngine.Transform::get_forward(auStack_44,iVar3,0);
      UnityEngine.Vector3::_ctor(&uStack_2c,auStack_38[0],0,uStack_3c);
      if (*(int *)(param_1 + 0xc) != 0) {
        UnityEngine.Transform::get_position(&uStack_50,*(int *)(param_1 + 0xc),0);
        if (*(int *)(param_1 + 0x50) != 0) {
          unaff_r8 = 0;
          iVar3 = Player::GetTransform(*(int *)(param_1 + 0x50),0);
          if (iVar3 != 0) {
            UnityEngine.Transform::get_position(auStack_5c,iVar3,0);
            UnityEngine.Vector3::op_Subtraction(auStack_68,0,uStack_50,uStack_4c);
            UnityEngine.Vector3::Angle(0,uStack_2c,uStack_28,uStack_24);
            uVar10 = FloatVectorNeg(CONCAT44(param_2,param_2),2,2);
            if (*(int *)(param_1 + 0x50) != 0) {
              Player::OnKnocked(uRam001327f0,*(int *)(param_1 + 0x50),(int)uVar10,0);
              puVar1 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar3 = GameApp::GetInstance(0,0);
              if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
                iVar3 = GameMode::IsMultiPlayer(iVar3,0);
                if (iVar3 != 1) {
                  return;
                }
                uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d80c);
                PlayerOnKnockedRequest::_ctor(uVar2,(int)uVar10,0);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar3 = GameApp::GetInstance(0,0);
                if ((iVar3 != 0) && (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
                  NetworkManager::SendRequest(iVar3,uVar2,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_9c = unaff_r8;
  if (cRam0141d34c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141d34c = '\x01';
  }
  func_0x00e97d5c(&uStack_a4,0x18,iVar3);
  (*(code *)*puStack_a0)(uStack_a4);
  if (*(int *)(iVar3 + 0x334) != 0) {
    uVar8 = 0;
    iVar7 = *(int *)(iVar3 + 0x334);
    do {
      if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar8) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        if ((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) {
          iVar7 = GameWorld::GetRemotePlayers(iVar7,0);
          iVar4 = *(int *)(iVar3 + 0x2dc);
          if (iVar4 != 0 && iVar7 != 0) {
            func_0x00e97d5c(&uStack_a4,0x14);
            iVar5 = (*(code *)*puStack_a0)(uStack_a4);
            iVar4 = ___divsi3(*(undefined4 *)(iVar4 + 0xc),iVar5 + 1);
            iVar5 = *(int *)(iVar3 + 0x2dc);
            if (iVar5 != 0) {
              uVar8 = 0;
              goto LAB_001328e8;
            }
          }
        }
        break;
      }
      iVar4 = iVar7;
      if (*(uint *)(iVar7 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar4 = *(int *)(iVar3 + 0x334);
      }
      iVar7 = iVar7 + uVar8;
      uVar8 = uVar8 + 1;
      *(undefined1 *)(iVar7 + 0x10) = 0;
      iVar7 = iVar4;
    } while (iVar4 != 0);
  }
  goto LAB_00132994;
LAB_001328e8:
  iVar6 = *(int *)(iVar5 + 0xc);
  uVar9 = iVar6 - iVar4;
  if ((int)uVar8 < (int)uVar9) {
    func_0x00e97d5c(&uStack_a4,0x1f,iVar7);
    uVar2 = ___divsi3(uVar8,iVar4);
    iVar6 = (*(code *)*puStack_a0)(uStack_a4,uVar2);
    if (iVar6 == 0) goto LAB_00132994;
    uVar2 = Player::GetUserID(iVar6,0);
    if (*(uint *)(iVar5 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = uVar8 * 4;
    uVar8 = uVar8 + 1;
    *(undefined4 *)(iVar5 + iVar6 + 0x10) = uVar2;
    iVar5 = *(int *)(iVar3 + 0x2dc);
    if (iVar5 == 0) goto LAB_00132994;
    goto LAB_001328e8;
  }
  if (iVar5 == 0) goto LAB_00132988;
  while( true ) {
    if (iVar6 <= (int)uVar9) {
      return;
    }
    if (*(int *)(iVar3 + 0x50) == 0) break;
    uVar2 = Player::GetUserID(*(int *)(iVar3 + 0x50),0);
    if (*(uint *)(iVar5 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar5 + uVar9 * 4 + 0x10) = uVar2;
    iVar5 = *(int *)(iVar3 + 0x2dc);
    if (iVar5 == 0) {
LAB_00132988:
      func_0x00e899f0();
      return;
    }
    iVar6 = *(int *)(iVar5 + 0xc);
    uVar9 = uVar9 + 1;
  }
LAB_00132994:
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x2d4) = 0;
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar3 + 0x294) = uVar2;
  return;
}



// void SatanMachine__ReadyToLaunchMissile (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12e7f4

void SatanMachine::ReadyToLaunchMissile(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d34c == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141d34c = '\x01';
  }
  func_0x00e97d5c(&uStack_28,0x18,param_1);
  (*(code *)*puStack_24)(uStack_28);
  if (*(int *)(param_1 + 0x334) != 0) {
    uVar6 = 0;
    iVar5 = *(int *)(param_1 + 0x334);
    do {
      if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) {
          iVar5 = GameWorld::GetRemotePlayers(iVar5,0);
          iVar2 = *(int *)(param_1 + 0x2dc);
          if (iVar2 != 0 && iVar5 != 0) {
            func_0x00e97d5c(&uStack_28,0x14);
            iVar3 = (*(code *)*puStack_24)(uStack_28);
            iVar2 = ___divsi3(*(undefined4 *)(iVar2 + 0xc),iVar3 + 1);
            iVar3 = *(int *)(param_1 + 0x2dc);
            if (iVar3 != 0) {
              uVar6 = 0;
              goto LAB_001328e8;
            }
          }
        }
        break;
      }
      iVar2 = iVar5;
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar2 = *(int *)(param_1 + 0x334);
      }
      iVar5 = iVar5 + uVar6;
      uVar6 = uVar6 + 1;
      *(undefined1 *)(iVar5 + 0x10) = 0;
      iVar5 = iVar2;
    } while (iVar2 != 0);
  }
  goto LAB_00132994;
LAB_001328e8:
  iVar4 = *(int *)(iVar3 + 0xc);
  uVar7 = iVar4 - iVar2;
  if ((int)uVar6 < (int)uVar7) {
    func_0x00e97d5c(&uStack_28,0x1f,iVar5);
    uVar1 = ___divsi3(uVar6,iVar2);
    iVar4 = (*(code *)*puStack_24)(uStack_28,uVar1);
    if (iVar4 == 0) goto LAB_00132994;
    uVar1 = Player::GetUserID(iVar4,0);
    if (*(uint *)(iVar3 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = uVar6 * 4;
    uVar6 = uVar6 + 1;
    *(undefined4 *)(iVar3 + iVar4 + 0x10) = uVar1;
    iVar3 = *(int *)(param_1 + 0x2dc);
    if (iVar3 == 0) goto LAB_00132994;
    goto LAB_001328e8;
  }
  if (iVar3 == 0) goto LAB_00132988;
  while( true ) {
    if (iVar4 <= (int)uVar7) {
      return;
    }
    if (*(int *)(param_1 + 0x50) == 0) break;
    uVar1 = Player::GetUserID(*(int *)(param_1 + 0x50),0);
    if (*(uint *)(iVar3 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar3 + uVar7 * 4 + 0x10) = uVar1;
    iVar3 = *(int *)(param_1 + 0x2dc);
    if (iVar3 == 0) {
LAB_00132988:
      func_0x00e899f0();
      return;
    }
    iVar4 = *(int *)(iVar3 + 0xc);
    uVar7 = uVar7 + 1;
  }
LAB_00132994:
  iVar5 = func_0x00e899f0();
  *(undefined4 *)(iVar5 + 0x2d4) = 0;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar5 + 0x294) = uVar1;
  return;
}



// void SatanMachine__ResetMissile (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12e998

void SatanMachine::ResetMissile(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x2d4) = 0;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x294) = uVar1;
  return;
}



// void SatanMachine__LaunchMissile (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12e9b4

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Type propagation algorithm not settling */

undefined * SatanMachine::LaunchMissile(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 **ppuVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  int *piVar11;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  undefined4 uVar12;
  undefined4 extraout_r1_11;
  int extraout_r2;
  int extraout_r2_00;
  int *extraout_r2_01;
  undefined4 **extraout_r2_02;
  undefined4 extraout_r2_03;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int iVar13;
  int *piVar14;
  undefined **ppuVar15;
  uint unaff_r6;
  int iVar16;
  uint uVar17;
  undefined4 **ppuVar18;
  undefined *unaff_r8;
  undefined4 **ppuVar19;
  undefined4 *unaff_r10;
  undefined *unaff_r11;
  undefined4 extraout_s1;
  undefined8 unaff_d9;
  undefined8 uVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  int iStack_560;
  undefined4 *puStack_55c;
  undefined4 *puStack_558;
  undefined4 *puStack_554;
  undefined4 uStack_550;
  undefined4 *puStack_54c;
  undefined4 uStack_548;
  undefined4 *puStack_544;
  undefined4 uStack_540;
  undefined4 *puStack_53c;
  undefined4 uStack_538;
  undefined4 *puStack_534;
  int iStack_530;
  int iStack_52c;
  int iStack_528;
  undefined1 auStack_524 [4];
  uint uStack_520;
  undefined *puStack_50c;
  int iStack_508;
  int *piStack_504;
  int iStack_500;
  undefined1 *puStack_4fc;
  int aiStack_498 [3];
  undefined4 *puStack_48c;
  undefined4 *puStack_488;
  undefined4 *puStack_484;
  undefined4 uStack_480;
  undefined4 *puStack_47c;
  undefined4 uStack_478;
  undefined4 *puStack_474;
  undefined4 uStack_470;
  undefined4 *puStack_46c;
  undefined4 uStack_468;
  undefined4 *puStack_464;
  undefined4 uStack_460;
  int iStack_45c;
  int iStack_458;
  undefined1 auStack_454 [4];
  uint uStack_450;
  undefined *puStack_43c;
  int iStack_438;
  int *piStack_434;
  int iStack_430;
  undefined1 *puStack_42c;
  int aiStack_3c8 [3];
  undefined4 *puStack_3bc;
  undefined4 *puStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 uStack_3a8;
  undefined4 *puStack_3a4;
  undefined4 uStack_3a0;
  undefined4 *puStack_39c;
  undefined4 uStack_398;
  undefined4 *puStack_394;
  undefined1 uStack_390;
  int iStack_38c;
  int iStack_388;
  undefined1 auStack_384 [4];
  uint uStack_380;
  undefined *puStack_36c;
  int iStack_368;
  int *piStack_364;
  int iStack_360;
  undefined1 *puStack_35c;
  int aiStack_2f8 [3];
  undefined4 *puStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 *puStack_2e4;
  undefined4 uStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined1 uStack_2c0;
  int iStack_2bc;
  int iStack_2b8;
  undefined1 auStack_2b4 [4];
  uint uStack_2b0;
  undefined *puStack_29c;
  int iStack_298;
  int *piStack_294;
  int iStack_290;
  undefined1 *puStack_28c;
  int iStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  int *piStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  int iStack_210;
  int *piStack_20c;
  undefined4 *puStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 **ppuStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  int iStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 **ppuStack_1dc;
  int ***pppiStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 **ppuStack_1cc;
  undefined *puStack_1c8;
  undefined4 **ppuStack_1c4;
  undefined4 uStack_1c0;
  undefined *puStack_1bc;
  int iStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 **ppuStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined8 in_stack_fffffe70;
  undefined8 in_stack_fffffe80;
  undefined4 **in_stack_fffffe88;
  undefined8 in_stack_fffffe98;
  undefined4 *puVar23;
  undefined4 uStack_148;
  undefined4 **ppuStack_144;
  undefined4 *puStack_140;
  undefined *puStack_13c;
  int iStack_138;
  undefined **ppuStack_134;
  undefined4 **ppuStack_130;
  int **ppiStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined4 **ppuStack_11c;
  undefined **ppuStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 **ppuStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  int iStack_fc;
  undefined4 *puStack_f8;
  undefined4 **ppuStack_f4;
  undefined **ppuStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined *puStack_d0;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 in_stack_ffffff40;
  undefined8 in_stack_ffffff48;
  undefined8 in_stack_ffffff50;
  ulonglong in_stack_ffffff58;
  undefined8 in_stack_ffffff60;
  undefined8 in_stack_ffffff68;
  undefined8 in_stack_ffffff70;
  undefined4 *in_stack_ffffff78;
  undefined1 auStack_7e [2];
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  ulonglong uStack_60;
  undefined4 uStack_58;
  ulonglong uStack_54;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined4 *puStack_44;
  undefined *puStack_40;
  int iStack_3c;
  int *piStack_38;
  uint uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  
  piVar14 = (int *)0x141d358;
  if (cRam0141d358 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x256);
    *(undefined4 *)PTR_DAT_0127dd5c = uVar3;
    cRam0141d358 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  puVar6 = unaff_r8;
  puVar2 = unaff_r11;
  iStack_3c = param_1;
  if (iVar4 != 0) {
    puVar5 = (undefined *)Lobby::get_IsMasterPlayer(iVar4,0);
    if (puVar5 == (undefined *)0x0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_00132c7a;
      puVar6 = (undefined *)GameMode::IsSingle(iVar4,0);
      puVar5 = (undefined *)0x1;
      if (puVar6 != (undefined *)0x1) {
        return puVar6;
      }
    }
    puVar6 = *(undefined **)(param_1 + 0x2d4);
    if (*(int *)(param_1 + 0x2d8) <= (int)puVar6) {
      return puVar5;
    }
    iVar4 = *(int *)(param_1 + 0x2dc);
    piVar14 = (int *)0x0;
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) <= (uint)((int)puVar6 << 1)) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      LaunchMissile(param_1,0,*(undefined4 *)(iVar4 + (int)puVar6 * 8 + 0x10));
      piVar14 = *(int **)(param_1 + 0x2dc);
      if (piVar14 != (int *)0x0) {
        unaff_r6 = *(int *)(param_1 + 0x2d4) << 1 | 1;
        if ((uint)piVar14[3] <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        LaunchMissile(param_1,1,piVar14[unaff_r6 + 4]);
        puVar2 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
          iVar4 = GameMode::IsMultiPlayer(iVar4,0);
          if (iVar4 != 1) {
code_r0x0012270c:
            *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4) + 1;
            uVar3 = *(undefined4 *)PTR_DAT_0127dd5c;
            puStack_40 = (undefined *)AudioManager::GetInstance(0,0);
            if (*(int *)(param_1 + 0xc) != 0) {
              unaff_r11 = (undefined *)0x0;
              UnityEngine.Transform::get_position(&iStack_28,*(int *)(param_1 + 0xc),0);
              if (puStack_40 != (undefined *)0x0) {
                uStack_2c = 0;
                puVar2 = (undefined *)
                         AudioManager::PlaySoundAt(puStack_40,uVar3,iStack_28,iStack_24);
                return puVar2;
              }
            }
            uVar21 = func_0x00e899f0();
            uVar12 = (undefined4)((ulonglong)uVar21 >> 0x20);
            uStack_34 = 0x122757;
            puStack_48 = unaff_r11;
            puStack_44 = (undefined4 *)uVar3;
            piStack_38 = (int *)(auStack_7e + 0x76);
            iVar4 = AudioManager::GetInstance(0,0);
            iVar16 = *(int *)((int)uVar21 + 0xc);
            if (iVar16 != 0) {
              unaff_r11 = (undefined *)0x0;
              UnityEngine.Transform::get_position(&uStack_58,iVar16,0);
              if (iVar4 != 0) {
                uStack_60 = uStack_54 >> 0x20;
                puVar2 = (undefined *)
                         AudioManager::PlaySoundSingleAt
                                   (iVar4,uVar12,uStack_58,(undefined4)uStack_54);
                return puVar2;
              }
            }
            func_0x00e899f0();
            uStack_64 = 0x1227a3;
            uStack_6c = CONCAT44(&piStack_38,uVar12);
            iVar16 = AudioManager::GetInstance(0,0);
            if (iVar16 == 0) {
              iVar16 = func_0x00e899f0();
            }
            uStack_74 = (undefined4)uStack_6c;
            uStack_6c = CONCAT44(uStack_6c._4_4_,(int)uVar21);
            puStack_cc = (undefined1 *)&puStack_140;
            iStack_d8 = iRam00066794 + 0x663c0;
            uVar17 = (uint)bRam0141c43c;
            puStack_dc = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
            puStack_d0 = (undefined *)((uRam00066798 | 1) + 0x663da);
            iStack_d4 = (int)&uStack_6c + 4;
            puStack_78 = unaff_r11;
            iStack_70 = iVar4;
            func_0x00e0bfbc(&ppuStack_f4,puStack_d0,0);
            if (uVar17 == 0) {
              uVar17 = 0xffffffff;
              ppuStack_f0 = (undefined **)0xffffffff;
              uVar3 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar3;
              ppuStack_f0 = (undefined **)0xffffffff;
              uVar3 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar3;
              ppuStack_f0 = (undefined **)0xffffffff;
              uVar3 = func_0x00e8e7f8(0x3c);
              unaff_r8 = (undefined *)0x1;
              *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
              ppuStack_f0 = (undefined **)0xffffffff;
              uVar3 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar3;
              ppuStack_f0 = (undefined **)0xffffffff;
              uVar3 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar3;
              ppuStack_f0 = (undefined **)0xffffffff;
              uVar3 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar3;
              ppuStack_f0 = (undefined **)0xffffffff;
              uVar3 = func_0x00e8f1d0(0x127);
              bRam0141c43c = 1;
              *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
            }
            ppuStack_f0 = (undefined **)0xffffffff;
            iStack_fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
            ppuStack_f0 = (undefined **)0xffffffff;
            System.Collections.ArrayList::_ctor(iStack_fc,0);
            ppuStack_f0 = (undefined **)0xffffffff;
            iVar4 = UnityEngine.Component::get_transform(iVar16,0);
            if (iVar4 == 0) {
              ppuStack_f0 = (undefined **)0xffffffff;
              func_0x00e899f0();
              iVar4 = -1;
              ppuStack_f0 = (undefined **)0xffffffff;
              func_0x00047c54(unaff_r8);
            }
            else {
              ppuStack_f0 = (undefined **)0xffffffff;
              func_0x00e97d5c(&uStack_104,4);
              ppuStack_f0 = (undefined **)0xffffffff;
              puStack_f8 = (undefined4 *)(*(code *)*puStack_100)(uStack_104);
              if (puStack_f8 == (undefined4 *)0x0) {
                ppuStack_f0 = (undefined **)0x11;
                uVar21 = func_0x00e899f0();
              }
              else {
                uVar17 = 0x12;
                uVar21 = CONCAT44(PTR_DAT_0127c754,&ppuStack_10c);
                puStack_120 = (undefined4 *)PTR_DAT_0127c754;
                puStack_128 = (undefined4 *)PTR_DAT_0127ccbc;
                puStack_124 = (undefined4 *)PTR_DAT_0127cf5c;
                ppiStack_12c = (int **)PTR_DAT_0127c380;
                ppuStack_130 = (undefined4 **)extraout_r1_11;
              }
              while( true ) {
                ppuStack_f0 = (undefined **)uVar17;
                func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),puStack_f8)
                ;
                ppuStack_f0 = (undefined **)0x13;
                iVar4 = (*(code *)*puStack_108)(ppuStack_10c);
                puVar2 = PTR_DAT_0127c314;
                if (iVar4 == 0) break;
                ppuStack_f0 = (undefined **)0x1;
                func_0x00e97d9c(&ppuStack_11c,0,*puStack_120,puStack_f8);
                ppuStack_f0 = (undefined **)0x2;
                uVar3 = (*(code *)*ppuStack_118)(ppuStack_11c);
                ppuStack_f0 = (undefined **)0x3;
                iVar4 = func_0x00055ca4(uVar3,*puStack_128);
                if (iVar4 == 0) {
                  ppuStack_f0 = (undefined **)0x4;
                  func_0x00e899f0();
                  iVar4 = extraout_r1_01;
                }
                ppuStack_f0 = (undefined **)0x5;
                ppuStack_134 = (undefined **)iVar4;
                iVar4 = UnityEngine.Object::get_name(iVar4,0);
                if (iVar4 == 0) {
                  ppuStack_f0 = (undefined **)0x6;
                  iVar4 = func_0x00e899f0();
                }
                ppuStack_f0 = (undefined **)0x7;
                iVar4 = System.String::StartsWith(iVar4,*puStack_124,0);
                uVar21 = CONCAT44(puStack_120,&ppuStack_10c);
                uVar17 = 0x12;
                if (iVar4 != 0) {
                  ppuStack_f0 = (undefined **)0x8;
                  iStack_138 = UnityEngine.Object::get_name(ppuStack_134,0);
                  if (((*(byte *)((int)*ppiStack_12c + 0xad) & 1) != 0) &&
                     ((*ppiStack_12c)[0x18] == 0)) {
                    ppuStack_f0 = (undefined **)0x9;
                    func_0x00e97f1c();
                  }
                  ppuStack_f0 = (undefined **)0xa;
                  uVar3 = System.String::Concat(0,*puStack_124,ppuStack_130,0);
                  iVar4 = iStack_138;
                  if (iStack_138 == 0) {
                    ppuStack_f0 = (undefined **)0xb;
                    func_0x00e899f0(0xb,uVar3);
                    uVar3 = extraout_r1_02;
                    iVar4 = extraout_r2;
                  }
                  ppuStack_f0 = (undefined **)0xc;
                  iVar4 = System.String::Equals(iVar4,uVar3,0);
                  uVar21 = CONCAT44(puStack_120,&ppuStack_10c);
                  uVar17 = 0x12;
                  if (iVar4 == 1) {
                    ppuStack_f0 = (undefined **)0xd;
                    ppuStack_134 = (undefined **)
                                   UnityEngine.Component::get_gameObject(ppuStack_134,0);
                    if (iStack_fc == 0) {
                      ppuStack_f0 = (undefined **)0xe;
                      func_0x00e899f0();
                    }
                    ppuStack_f0 = (undefined **)0xf;
                    func_0x00e97d5c(&uStack_114,0x1e,iStack_fc);
                    ppuStack_f0 = (undefined **)0x10;
                    (*(code *)*puStack_110)(uStack_114,ppuStack_134);
                    uVar17 = 0x12;
                    uVar21 = CONCAT44(puStack_120,&ppuStack_10c);
                  }
                }
              }
              unaff_r8 = (undefined *)0x0;
              iVar4 = 0x85;
              ppuStack_f0 = (undefined **)0xffffffff;
              iVar16 = func_0x00e91ac4(puStack_f8,*(undefined4 *)PTR_DAT_0127c314);
              if (iVar16 != 0) {
                ppuStack_f0 = (undefined **)0xffffffff;
                func_0x00e97d9c(&uStack_104,0,*(undefined4 *)puVar2);
                ppuStack_f0 = (undefined **)0xffffffff;
                (*(code *)*puStack_100)(uStack_104);
              }
              if (iStack_fc != 0) {
                ppuStack_f0 = (undefined **)0xffffffff;
                func_0x00e97d5c(&uStack_104,0x17,iStack_fc);
                ppuStack_f0 = (undefined **)0xffffffff;
                iVar4 = (*(code *)*puStack_100)(uStack_104);
                puVar2 = PTR_DAT_0127c750;
                if (0 < iVar4) {
                  iVar16 = 0;
                  do {
                    ppuStack_f0 = (undefined **)0xffffffff;
                    func_0x00e97d5c(&uStack_104,0x15,iStack_fc);
                    ppuStack_f0 = (undefined **)0xffffffff;
                    uVar3 = (*(code *)*puStack_100)(uStack_104,iVar16);
                    ppuStack_f0 = (undefined **)0xffffffff;
                    uVar3 = func_0x00065ed8(uVar3,*(undefined4 *)puVar2);
                    ppuStack_f0 = (undefined **)0xffffffff;
                    UnityEngine.Object::Destroy(0,uVar3,0);
                    iVar16 = iVar16 + 1;
                  } while (iVar16 < iVar4);
                }
                puVar2 = (undefined *)func_0x00e0bfa4(&ppuStack_f4);
                return puVar2;
              }
            }
            ppuStack_f0 = (undefined **)0xffffffff;
            func_0x00e899f0();
            ppuStack_f0 = (undefined **)0xffffffff;
            func_0x00e0bfa0();
            uStack_148 = extraout_r3 << 4;
            ppuStack_144 = (undefined4 **)0x66795;
            puStack_1b4 = &uStack_148;
            puStack_1ac = &uStack_220;
            iStack_1b8 = iRam00066bb8 + 0x667da;
            uVar17 = (uint)bRam0141c440;
            puStack_1bc = PTR____gxx_personality_sj0_0127c070;
            ppuStack_1b0 = (undefined4 **)((uRam00066bbc | 1) + 0x667f4);
            func_0x00e0bfbc(&uStack_1d4);
            if (uVar17 == 0) {
              uVar17 = 0xffffffff;
              puStack_1d0 = (undefined4 *)0xffffffff;
              uVar3 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar3;
              puStack_1d0 = (undefined4 *)0xffffffff;
              uVar3 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar3;
              puStack_1d0 = (undefined4 *)0xffffffff;
              uVar3 = func_0x00e8e7f8(0x3c);
              unaff_r8 = (undefined *)0x1;
              *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
              puStack_1d0 = (undefined4 *)0xffffffff;
              uVar3 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar3;
              puStack_1d0 = (undefined4 *)0xffffffff;
              uVar3 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar3;
              puStack_1d0 = (undefined4 *)0xffffffff;
              uVar3 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar3;
              puStack_1d0 = (undefined4 *)0xffffffff;
              uVar3 = func_0x00e8f1d0(0x127);
              bRam0141c440 = 1;
              *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
            }
            puStack_1d0 = (undefined4 *)0xffffffff;
            ppuStack_1dc = (undefined4 **)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
            puStack_1d0 = (undefined4 *)0xffffffff;
            System.Collections.ArrayList::_ctor(ppuStack_1dc,0);
            puStack_1d0 = (undefined4 *)0xffffffff;
            iVar4 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar4,0);
            if (iVar4 == 0) {
              puStack_1d0 = (undefined4 *)0xffffffff;
              func_0x00e899f0();
              puStack_1d0 = (undefined4 *)0xffffffff;
              func_0x00047c54(unaff_r8);
            }
            else {
              puStack_1d0 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&iStack_1e4,4);
              puStack_1d0 = (undefined4 *)0xffffffff;
              pppiStack_1d8 = (int ***)(*(code *)*puStack_1e0)(iStack_1e4);
              if (pppiStack_1d8 == (int ***)0x0) {
                puStack_1d0 = (undefined4 *)0x11;
                uVar21 = func_0x00e899f0();
              }
              else {
                uVar17 = 0x12;
                uVar21 = CONCAT44(PTR_DAT_0127c754,&puStack_1ec);
                puStack_200 = (undefined4 *)PTR_DAT_0127c754;
                puStack_208 = (undefined4 *)PTR_DAT_0127ccbc;
                puStack_204 = (undefined4 *)PTR_DAT_0127cf5c;
                piStack_20c = (int *)PTR_DAT_0127c380;
                uStack_214 = extraout_r1_03;
                iStack_210 = extraout_r2_00;
              }
              while( true ) {
                puStack_1d0 = (undefined4 *)uVar17;
                func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),
                                pppiStack_1d8);
                puStack_1d0 = (undefined4 *)0x13;
                iVar4 = (*(code *)*puStack_1e8)(puStack_1ec);
                puVar2 = PTR_DAT_0127c314;
                if (iVar4 == 0) break;
                puStack_1d0 = (undefined4 *)0x1;
                func_0x00e97d9c(&uStack_1fc,0,*puStack_200,pppiStack_1d8);
                puStack_1d0 = (undefined4 *)0x2;
                uVar3 = (*(code *)*puStack_1f8)(uStack_1fc);
                puStack_1d0 = (undefined4 *)0x3;
                iVar4 = func_0x00055ca4(uVar3,*puStack_208);
                if (iVar4 == 0) {
                  puStack_1d0 = (undefined4 *)0x4;
                  func_0x00e899f0();
                  iVar4 = extraout_r1_04;
                }
                puStack_1d0 = (undefined4 *)0x5;
                iStack_218 = iVar4;
                iVar4 = UnityEngine.Object::get_name(iVar4,0);
                if (iVar4 == 0) {
                  puStack_1d0 = (undefined4 *)0x6;
                  iVar4 = func_0x00e899f0();
                }
                puStack_1d0 = (undefined4 *)0x7;
                iVar4 = System.String::StartsWith(iVar4,*puStack_204,0);
                uVar21 = CONCAT44(puStack_200,&puStack_1ec);
                uVar17 = 0x12;
                if (iVar4 != 0) {
                  puStack_1d0 = (undefined4 *)0x8;
                  piStack_21c = (int *)UnityEngine.Object::get_name(iStack_218,0);
                  if (((*(byte *)(*piStack_20c + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_20c + 0x60) == 0)) {
                    puStack_1d0 = (undefined4 *)0x9;
                    func_0x00e97f1c();
                  }
                  puStack_1d0 = (undefined4 *)0xa;
                  uStack_220 = 0;
                  uVar3 = System.String::Concat(0,*puStack_204,uStack_214,iStack_210);
                  piVar14 = piStack_21c;
                  if (piStack_21c == (int *)0x0) {
                    puStack_1d0 = (undefined4 *)0xb;
                    func_0x00e899f0(0xb,uVar3);
                    uVar3 = extraout_r1_05;
                    piVar14 = extraout_r2_01;
                  }
                  puStack_1d0 = (undefined4 *)0xc;
                  iVar4 = System.String::Equals(piVar14,uVar3,0);
                  uVar21 = CONCAT44(puStack_200,&puStack_1ec);
                  uVar17 = 0x12;
                  if (iVar4 == 1) {
                    puStack_1d0 = (undefined4 *)0xd;
                    iStack_218 = UnityEngine.Component::get_gameObject(iStack_218,0);
                    if (ppuStack_1dc == (undefined4 **)0x0) {
                      puStack_1d0 = (undefined4 *)0xe;
                      func_0x00e899f0();
                    }
                    puStack_1d0 = (undefined4 *)0xf;
                    func_0x00e97d5c(&puStack_1f4,0x1e,ppuStack_1dc);
                    puStack_1d0 = (undefined4 *)0x10;
                    (*(code *)*ppuStack_1f0)(puStack_1f4,iStack_218);
                    uVar17 = 0x12;
                    uVar21 = CONCAT44(puStack_200,&puStack_1ec);
                  }
                }
              }
              unaff_r8 = (undefined *)0x0;
              puStack_1d0 = (undefined4 *)0xffffffff;
              iVar4 = func_0x00e91ac4(pppiStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
              if (iVar4 != 0) {
                puStack_1d0 = (undefined4 *)0xffffffff;
                func_0x00e97d9c(&iStack_1e4,0,*(undefined4 *)puVar2);
                puStack_1d0 = (undefined4 *)0xffffffff;
                (*(code *)*puStack_1e0)(iStack_1e4);
              }
              if (ppuStack_1dc != (undefined4 **)0x0) {
                puStack_1d0 = (undefined4 *)0xffffffff;
                func_0x00e97d5c(&iStack_1e4,0x17,ppuStack_1dc);
                puStack_1d0 = (undefined4 *)0xffffffff;
                iVar4 = (*(code *)*puStack_1e0)(iStack_1e4);
                puVar2 = PTR_DAT_0127c750;
                if (0 < iVar4) {
                  iVar16 = 0;
                  do {
                    puStack_1d0 = (undefined4 *)0xffffffff;
                    func_0x00e97d5c(&iStack_1e4,0x15,ppuStack_1dc);
                    puStack_1d0 = (undefined4 *)0xffffffff;
                    uVar3 = (*(code *)*puStack_1e0)(iStack_1e4,iVar16);
                    puStack_1d0 = (undefined4 *)0xffffffff;
                    uVar3 = func_0x00065ed8(uVar3,*(undefined4 *)puVar2);
                    puStack_1d0 = (undefined4 *)0xffffffff;
                    UnityEngine.Object::Destroy(0,uVar3,0);
                    iVar16 = iVar16 + 1;
                  } while (iVar16 < iVar4);
                }
                puVar2 = (undefined *)func_0x00e0bfa4(&uStack_1d4);
                return puVar2;
              }
            }
            puStack_1d0 = (undefined4 *)0xffffffff;
            func_0x00e899f0();
            puStack_1d0 = (undefined4 *)0xffffffff;
            iVar4 = func_0x00e0bfa0();
            iStack_228 = extraout_r3_00 << 4;
            uStack_224 = 0x66bb7;
            piStack_294 = &iStack_228;
            puStack_28c = (undefined1 *)(aiStack_2f8 + 2);
            uVar17 = (uint)bRam0141c444;
            iStack_290 = (uRam00066ff8 | 1) + 0x66c0a;
            puStack_29c = PTR____gxx_personality_sj0_0127c070;
            iStack_298 = iRam00066ff4 + 0x66c10;
            uStack_2c0 = extraout_r1;
            func_0x00e0bfbc(auStack_2b4);
            if (uVar17 == 0) {
              uVar17 = 0xffffffff;
              uStack_2b0 = 0xffffffff;
              uVar3 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
              uStack_2b0 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar3;
              uStack_2b0 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar3;
              uStack_2b0 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
              uStack_2b0 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar3;
              uStack_2b0 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar3;
              uStack_2b0 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar3;
              uStack_2b0 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
              uStack_2b0 = 0xffffffff;
              uVar3 = func_0x00e8f1d0(0x127);
              *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
              bRam0141c444 = 1;
            }
            iVar16 = -1;
            *(undefined1 *)(iVar4 + 0x10) = uStack_2c0;
            uStack_2b0 = 0xffffffff;
            iStack_2bc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
            uStack_2b0 = 0xffffffff;
            System.Collections.ArrayList::_ctor(iStack_2bc,0);
            uStack_2b0 = 0xffffffff;
            iVar4 = UnityEngine.Component::get_transform(iVar4,0);
            if (iVar4 != 0) {
              uStack_2b0 = 0xffffffff;
              func_0x00e97d5c(&uStack_2c8,4);
              uStack_2b0 = 0xffffffff;
              iStack_2b8 = (*(code *)*puStack_2c4)(uStack_2c8);
              if (iStack_2b8 == 0) {
                uStack_2b0 = 0xc;
                uVar21 = func_0x00e899f0();
              }
              else {
                uVar17 = 0xd;
                uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_2d0);
                puStack_2e4 = (undefined4 *)PTR_DAT_0127c754;
                puStack_2e8 = (undefined4 *)PTR_DAT_0127ccbc;
                puStack_2ec = (undefined4 *)PTR_DAT_0127cf5c;
              }
              while( true ) {
                uStack_2b0 = uVar17;
                func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_2b8)
                ;
                uStack_2b0 = 0xe;
                iVar4 = (*(code *)*puStack_2cc)(uStack_2d0);
                puVar2 = PTR_DAT_0127c314;
                if (iVar4 == 0) break;
                uStack_2b0 = 1;
                func_0x00e97d9c(&uStack_2e0,0,*puStack_2e4,iStack_2b8);
                uStack_2b0 = 2;
                uVar3 = (*(code *)*puStack_2dc)(uStack_2e0);
                uStack_2b0 = 3;
                iVar4 = func_0x00055ca4(uVar3,*puStack_2e8);
                if (iVar4 == 0) {
                  uStack_2b0 = 4;
                  func_0x00e899f0();
                  iVar4 = extraout_r1_06;
                }
                uStack_2b0 = 5;
                aiStack_2f8[2] = iVar4;
                iVar4 = UnityEngine.Object::get_name(iVar4,0);
                if (iVar4 == 0) {
                  uStack_2b0 = 6;
                  iVar4 = func_0x00e899f0();
                }
                uStack_2b0 = 7;
                iVar4 = System.String::StartsWith(iVar4,*puStack_2ec,0);
                uVar21 = CONCAT44(puStack_2e4,&uStack_2d0);
                uVar17 = 0xd;
                if (iVar4 != 0) {
                  uStack_2b0 = 8;
                  aiStack_2f8[2] = UnityEngine.Component::get_gameObject(aiStack_2f8[2],0);
                  if (iStack_2bc == 0) {
                    uStack_2b0 = 9;
                    func_0x00e899f0();
                  }
                  uStack_2b0 = 10;
                  func_0x00e97d5c(&uStack_2d8,0x1e,iStack_2bc);
                  uStack_2b0 = 0xb;
                  (*(code *)*puStack_2d4)(uStack_2d8,aiStack_2f8[2]);
                  uVar17 = 0xd;
                  uVar21 = CONCAT44(puStack_2e4,&uStack_2d0);
                }
              }
              unaff_r8 = (undefined *)0x0;
              iVar16 = 0x71;
              uStack_2b0 = 0xffffffff;
              iVar4 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
              if (iVar4 != 0) {
                uStack_2b0 = 0xffffffff;
                func_0x00e97d9c(&uStack_2c8,0,*(undefined4 *)puVar2);
                uStack_2b0 = 0xffffffff;
                (*(code *)*puStack_2c4)(uStack_2c8);
              }
              if (iStack_2bc != 0) {
                uStack_2b0 = 0xffffffff;
                func_0x00e97d5c(&uStack_2c8,0x17,iStack_2bc);
                uStack_2b0 = 0xffffffff;
                puStack_2e4 = (undefined4 *)(*(code *)*puStack_2c4)(uStack_2c8);
                puVar6 = PTR_DAT_0127c9a8;
                puVar2 = PTR_DAT_0127c9a4;
                unaff_r8 = PTR_DAT_0127c388;
                if (0 < (int)puStack_2e4) {
                  iVar16 = 0;
                  puStack_2e8 = (undefined4 *)PTR_DAT_0127c750;
                  do {
                    uStack_2b0 = 0xffffffff;
                    func_0x00e97d5c(&uStack_2c8,0x15,iStack_2bc);
                    uStack_2b0 = 0xffffffff;
                    uVar3 = (*(code *)*puStack_2c4)(uStack_2c8,iVar16);
                    uStack_2b0 = 0xffffffff;
                    iVar4 = func_0x00065ed8(uVar3,*puStack_2e8);
                    if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                      uStack_2b0 = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    uStack_2b0 = 0xffffffff;
                    uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar2,0);
                    if (iVar4 == 0) goto LAB_00066fce;
                    uStack_2b0 = 0xffffffff;
                    piVar14 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
                    if (((piVar14 == (int *)0x0) || (*piVar14 != *(int *)puVar6)) ||
                       (piVar14 == (int *)0x0)) goto LAB_00066fce;
                    uStack_2b0 = 0xffffffff;
                    UnityEngine.AudioSource::set_mute(piVar14,uStack_2c0,0);
                    iVar16 = iVar16 + 1;
                  } while (iVar16 < (int)puStack_2e4);
                }
                puVar2 = (undefined *)func_0x00e0bfa4(auStack_2b4);
                return puVar2;
              }
LAB_00066fce:
              uStack_2b0 = 0xffffffff;
              func_0x00e899f0();
            }
            uStack_2b0 = iVar16;
            func_0x00e899f0();
            uStack_2b0 = 0xffffffff;
            func_0x00047c54(unaff_r8);
            uStack_2b0 = 0xffffffff;
            func_0x00e0bfa0();
            aiStack_2f8[0] = extraout_r3_01 << 4;
            aiStack_2f8[1] = 0x66ff5;
            piStack_364 = aiStack_2f8;
            puStack_35c = (undefined1 *)(aiStack_3c8 + 2);
            uVar17 = (uint)bRam0141c448;
            iStack_360 = (uRam00067504 | 1) + 0x67046;
            puStack_36c = PTR____gxx_personality_sj0_0127c070;
            iStack_368 = iRam00067500 + 0x6704c;
            uStack_390 = extraout_r1_00;
            func_0x00e0bfbc(auStack_384);
            if (uVar17 == 0) {
              uVar17 = 0xffffffff;
              uStack_380 = 0xffffffff;
              uVar3 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
              uStack_380 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar3;
              uStack_380 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar3;
              uStack_380 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
              uStack_380 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar3;
              uStack_380 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar3;
              uStack_380 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
              uStack_380 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar3;
              uStack_380 = 0xffffffff;
              uVar3 = func_0x00e8f1d0(0x126);
              *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
              uStack_380 = 0xffffffff;
              uVar3 = func_0x00e8f1d0(0x128);
              *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
              bRam0141c448 = 1;
            }
            iVar13 = -1;
            *(undefined1 *)((iVar16 >> 5) + 0x11) = uStack_390;
            uStack_380 = 0xffffffff;
            iStack_38c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
            uStack_380 = 0xffffffff;
            System.Collections.ArrayList::_ctor(iStack_38c,0);
            uStack_380 = 0xffffffff;
            iVar4 = UnityEngine.Component::get_transform(iVar16 >> 5,0);
            if (iVar4 != 0) {
              uStack_380 = 0xffffffff;
              func_0x00e97d5c(&uStack_398,4);
              uStack_380 = 0xffffffff;
              iStack_388 = (*(code *)*puStack_394)(uStack_398);
              if (iStack_388 == 0) {
                uStack_380 = 0xc;
                uVar21 = func_0x00e899f0();
              }
              else {
                uVar17 = 0xd;
                uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_3a0);
                puStack_3b4 = (undefined4 *)PTR_DAT_0127c754;
                puStack_3b8 = (undefined4 *)PTR_DAT_0127ccbc;
                puStack_3bc = (undefined4 *)PTR_DAT_0127cf58;
              }
              while( true ) {
                uStack_380 = uVar17;
                func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_388)
                ;
                uStack_380 = 0xe;
                iVar4 = (*(code *)*puStack_39c)(uStack_3a0);
                puVar2 = PTR_DAT_0127c314;
                if (iVar4 == 0) break;
                uStack_380 = 1;
                func_0x00e97d9c(&uStack_3b0,0,*puStack_3b4,iStack_388);
                uStack_380 = 2;
                uVar3 = (*(code *)*puStack_3ac)(uStack_3b0);
                uStack_380 = 3;
                iVar4 = func_0x00055ca4(uVar3,*puStack_3b8);
                if (iVar4 == 0) {
                  uStack_380 = 4;
                  func_0x00e899f0();
                  iVar4 = extraout_r1_07;
                }
                uStack_380 = 5;
                aiStack_3c8[2] = iVar4;
                iVar4 = UnityEngine.Object::get_name(iVar4,0);
                if (iVar4 == 0) {
                  uStack_380 = 6;
                  iVar4 = func_0x00e899f0();
                }
                uStack_380 = 7;
                iVar4 = System.String::StartsWith(iVar4,*puStack_3bc,0);
                uVar21 = CONCAT44(puStack_3b4,&uStack_3a0);
                uVar17 = 0xd;
                if (iVar4 != 0) {
                  uStack_380 = 8;
                  aiStack_3c8[2] = UnityEngine.Component::get_gameObject(aiStack_3c8[2],0);
                  if (iStack_38c == 0) {
                    uStack_380 = 9;
                    func_0x00e899f0();
                  }
                  uStack_380 = 10;
                  func_0x00e97d5c(&uStack_3a8,0x1e,iStack_38c);
                  uStack_380 = 0xb;
                  (*(code *)*puStack_3a4)(uStack_3a8,aiStack_3c8[2]);
                  uVar17 = 0xd;
                  uVar21 = CONCAT44(puStack_3b4,&uStack_3a0);
                }
              }
              unaff_r8 = (undefined *)0x0;
              uStack_380 = 0xffffffff;
              iVar4 = func_0x00e91ac4(iStack_388,*(undefined4 *)PTR_DAT_0127c314);
              if (iVar4 != 0) {
                uStack_380 = 0xffffffff;
                func_0x00e97d9c(&uStack_398,0,*(undefined4 *)puVar2);
                uStack_380 = 0xffffffff;
                (*(code *)*puStack_394)(uStack_398);
              }
              uStack_380 = 0xffffffff;
              iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
              uStack_380 = 0xffffffff;
              iVar16 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
              if (iVar16 == 1) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  uStack_380 = 0xffffffff;
                  func_0x00e97f1c();
                }
                iVar13 = -1;
                uStack_380 = 0xffffffff;
                uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
                if (iVar4 == 0) goto LAB_000674e2;
                uStack_380 = 0xffffffff;
                piVar14 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
                if (((piVar14 != (int *)0x0) && (*piVar14 == *(int *)PTR_DAT_0127c9a8)) &&
                   (piVar14 != (int *)0x0)) {
                  uStack_380 = 0xffffffff;
                  UnityEngine.AudioSource::set_mute(piVar14,uStack_390,0);
                  goto LAB_000673d8;
                }
              }
              else {
LAB_000673d8:
                iVar13 = -1;
                if (iStack_38c != 0) {
                  uStack_380 = 0xffffffff;
                  func_0x00e97d5c(&uStack_398,0x17,iStack_38c);
                  uStack_380 = 0xffffffff;
                  puStack_3b4 = (undefined4 *)(*(code *)*puStack_394)(uStack_398);
                  puVar6 = PTR_DAT_0127c9a8;
                  puVar2 = PTR_DAT_0127c9a4;
                  unaff_r8 = PTR_DAT_0127c388;
                  if (0 < (int)puStack_3b4) {
                    iVar13 = 0;
                    puStack_3b8 = (undefined4 *)PTR_DAT_0127c750;
                    do {
                      uStack_380 = 0xffffffff;
                      func_0x00e97d5c(&uStack_398,0x15,iStack_38c);
                      uStack_380 = 0xffffffff;
                      uVar3 = (*(code *)*puStack_394)(uStack_398,iVar13);
                      uStack_380 = 0xffffffff;
                      iVar4 = func_0x00065ed8(uVar3,*puStack_3b8);
                      if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                        uStack_380 = 0xffffffff;
                        func_0x00e97f1c();
                      }
                      uStack_380 = 0xffffffff;
                      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar2,0);
                      if (iVar4 == 0) goto LAB_000674d8;
                      uStack_380 = 0xffffffff;
                      piVar14 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
                      if (((piVar14 == (int *)0x0) || (*piVar14 != *(int *)puVar6)) ||
                         (piVar14 == (int *)0x0)) goto LAB_000674d8;
                      uStack_380 = 0xffffffff;
                      UnityEngine.AudioSource::set_mute(piVar14,uStack_390,0);
                      iVar13 = iVar13 + 1;
                    } while (iVar13 < (int)puStack_3b4);
                  }
                  puVar2 = (undefined *)func_0x00e0bfa4(auStack_384);
                  return puVar2;
                }
              }
LAB_000674d8:
              uStack_380 = 0xffffffff;
              func_0x00e899f0();
            }
LAB_000674e2:
            uStack_380 = iVar13;
            func_0x00e899f0();
            uStack_380 = 0xffffffff;
            func_0x00047c54(unaff_r8);
            uStack_380 = 0xffffffff;
            uVar21 = func_0x00e0bfa0();
            uStack_460 = (undefined4)((ulonglong)uVar21 >> 0x20);
            aiStack_3c8[0] = extraout_r3_02 << 4;
            aiStack_3c8[1] = 0x674ff;
            piStack_434 = aiStack_3c8;
            puStack_42c = (undefined1 *)(aiStack_498 + 2);
            uVar17 = (uint)bRam0141c44c;
            iStack_430 = (uRam00067940 | 1) + 0x67550;
            puStack_43c = PTR____gxx_personality_sj0_0127c070;
            iStack_438 = iRam0006793c + 0x67556;
            func_0x00e0bfbc(auStack_454);
            if (uVar17 == 0) {
              uVar17 = 0xffffffff;
              uStack_450 = 0xffffffff;
              uVar3 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
              uStack_450 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar3;
              uStack_450 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar3;
              uStack_450 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
              uStack_450 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar3;
              uStack_450 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar3;
              uStack_450 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar3;
              uStack_450 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
              uStack_450 = 0xffffffff;
              uVar3 = func_0x00e8f1d0(0x127);
              *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
              bRam0141c44c = 1;
            }
            iVar16 = -1;
            *(undefined4 *)((int)uVar21 + 0x14) = uStack_460;
            uStack_450 = 0xffffffff;
            iStack_45c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
            uStack_450 = 0xffffffff;
            System.Collections.ArrayList::_ctor(iStack_45c,0);
            uStack_450 = 0xffffffff;
            iVar4 = UnityEngine.Component::get_transform((int)uVar21,0);
            if (iVar4 != 0) {
              uStack_450 = 0xffffffff;
              func_0x00e97d5c(&uStack_468,4);
              uStack_450 = 0xffffffff;
              iStack_458 = (*(code *)*puStack_464)(uStack_468);
              if (iStack_458 == 0) {
                uStack_450 = 0xc;
                uVar21 = func_0x00e899f0();
              }
              else {
                uVar17 = 0xd;
                uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_470);
                puStack_484 = (undefined4 *)PTR_DAT_0127c754;
                puStack_488 = (undefined4 *)PTR_DAT_0127ccbc;
                puStack_48c = (undefined4 *)PTR_DAT_0127cf5c;
              }
              while( true ) {
                uStack_450 = uVar17;
                func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_458)
                ;
                uStack_450 = 0xe;
                iVar4 = (*(code *)*puStack_46c)(uStack_470);
                puVar2 = PTR_DAT_0127c314;
                if (iVar4 == 0) break;
                uStack_450 = 1;
                func_0x00e97d9c(&uStack_480,0,*puStack_484,iStack_458);
                uStack_450 = 2;
                uVar3 = (*(code *)*puStack_47c)(uStack_480);
                uStack_450 = 3;
                iVar4 = func_0x00055ca4(uVar3,*puStack_488);
                if (iVar4 == 0) {
                  uStack_450 = 4;
                  func_0x00e899f0();
                  iVar4 = extraout_r1_08;
                }
                uStack_450 = 5;
                aiStack_498[2] = iVar4;
                iVar4 = UnityEngine.Object::get_name(iVar4,0);
                if (iVar4 == 0) {
                  uStack_450 = 6;
                  iVar4 = func_0x00e899f0();
                }
                uStack_450 = 7;
                iVar4 = System.String::StartsWith(iVar4,*puStack_48c,0);
                uVar21 = CONCAT44(puStack_484,&uStack_470);
                uVar17 = 0xd;
                if (iVar4 != 0) {
                  uStack_450 = 8;
                  aiStack_498[2] = UnityEngine.Component::get_gameObject(aiStack_498[2],0);
                  if (iStack_45c == 0) {
                    uStack_450 = 9;
                    func_0x00e899f0();
                  }
                  uStack_450 = 10;
                  func_0x00e97d5c(&uStack_478,0x1e,iStack_45c);
                  uStack_450 = 0xb;
                  (*(code *)*puStack_474)(uStack_478,aiStack_498[2]);
                  uVar17 = 0xd;
                  uVar21 = CONCAT44(puStack_484,&uStack_470);
                }
              }
              unaff_r8 = (undefined *)0x0;
              iVar16 = 0x71;
              uStack_450 = 0xffffffff;
              iVar4 = func_0x00e91ac4(iStack_458,*(undefined4 *)PTR_DAT_0127c314);
              if (iVar4 != 0) {
                uStack_450 = 0xffffffff;
                func_0x00e97d9c(&uStack_468,0,*(undefined4 *)puVar2);
                uStack_450 = 0xffffffff;
                (*(code *)*puStack_464)(uStack_468);
              }
              if (iStack_45c != 0) {
                uStack_450 = 0xffffffff;
                func_0x00e97d5c(&uStack_468,0x17,iStack_45c);
                uStack_450 = 0xffffffff;
                puStack_484 = (undefined4 *)(*(code *)*puStack_464)(uStack_468);
                puVar6 = PTR_DAT_0127c9a8;
                puVar2 = PTR_DAT_0127c9a4;
                unaff_r8 = PTR_DAT_0127c388;
                if (0 < (int)puStack_484) {
                  iVar16 = 0;
                  puStack_488 = (undefined4 *)PTR_DAT_0127c750;
                  do {
                    uStack_450 = 0xffffffff;
                    func_0x00e97d5c(&uStack_468,0x15,iStack_45c);
                    uStack_450 = 0xffffffff;
                    uVar3 = (*(code *)*puStack_464)(uStack_468,iVar16);
                    uStack_450 = 0xffffffff;
                    iVar4 = func_0x00065ed8(uVar3,*puStack_488);
                    if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                      uStack_450 = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    uStack_450 = 0xffffffff;
                    uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar2,0);
                    if (iVar4 == 0) goto LAB_00067916;
                    uStack_450 = 0xffffffff;
                    piVar14 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
                    if (((piVar14 == (int *)0x0) || (*piVar14 != *(int *)puVar6)) ||
                       (piVar14 == (int *)0x0)) goto LAB_00067916;
                    uStack_450 = 0xffffffff;
                    UnityEngine.AudioSource::set_volume(piVar14,uStack_460,0);
                    iVar16 = iVar16 + 1;
                  } while (iVar16 < (int)puStack_484);
                }
                puVar2 = (undefined *)func_0x00e0bfa4(auStack_454);
                return puVar2;
              }
LAB_00067916:
              uStack_450 = 0xffffffff;
              func_0x00e899f0();
            }
            uStack_450 = iVar16;
            func_0x00e899f0();
            uStack_450 = 0xffffffff;
            func_0x00047c54(unaff_r8);
            uStack_450 = 0xffffffff;
            func_0x00e0bfa0();
            aiStack_498[0] = extraout_r3_03 << 4;
            iVar4 = extraout_r1_09 * 0x200;
            aiStack_498[1] = 0x6793d;
            piStack_504 = aiStack_498;
            puStack_4fc = (undefined1 *)&iStack_560;
            uVar17 = (uint)bRam0141c450;
            iStack_500 = (uRam00067e50 | 1) + 0x6798c;
            puStack_50c = PTR____gxx_personality_sj0_0127c070;
            iStack_508 = iRam00067e4c + 0x67992;
            iStack_530 = extraout_r1_09;
            func_0x00e0bfbc(auStack_524);
            if (uVar17 == 0) {
              uVar17 = 0xffffffff;
              uStack_520 = 0xffffffff;
              uVar3 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
              uStack_520 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar3;
              uStack_520 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar3;
              uStack_520 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
              uStack_520 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar3;
              uStack_520 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar3;
              uStack_520 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
              uStack_520 = 0xffffffff;
              uVar3 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar3;
              uStack_520 = 0xffffffff;
              uVar3 = func_0x00e8f1d0(0x126);
              *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
              uStack_520 = 0xffffffff;
              uVar3 = func_0x00e8f1d0(0x128);
              *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
              bRam0141c450 = 1;
            }
            iVar13 = -1;
            *(int *)(iVar4 + 0x18) = iStack_530;
            uStack_520 = 0xffffffff;
            iStack_52c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
            uStack_520 = 0xffffffff;
            System.Collections.ArrayList::_ctor(iStack_52c,0);
            uStack_520 = 0xffffffff;
            iVar16 = UnityEngine.Component::get_transform(iVar4,0);
            if (iVar16 == 0) goto LAB_00067e2e;
            uStack_520 = 0xffffffff;
            func_0x00e97d5c(&uStack_538,4);
            uStack_520 = 0xffffffff;
            iStack_528 = (*(code *)*puStack_534)(uStack_538);
            if (iStack_528 == 0) {
              uStack_520 = 0xc;
              uVar21 = func_0x00e899f0();
            }
            else {
              uVar17 = 0xd;
              uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_540);
              puStack_554 = (undefined4 *)PTR_DAT_0127c754;
              puStack_558 = (undefined4 *)PTR_DAT_0127ccbc;
              puStack_55c = (undefined4 *)PTR_DAT_0127cf58;
            }
            while( true ) {
              uStack_520 = uVar17;
              func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_528);
              uStack_520 = 0xe;
              iVar4 = (*(code *)*puStack_53c)(uStack_540);
              puVar2 = PTR_DAT_0127c314;
              if (iVar4 == 0) break;
              uStack_520 = 1;
              func_0x00e97d9c(&uStack_550,0,*puStack_554,iStack_528);
              uStack_520 = 2;
              uVar3 = (*(code *)*puStack_54c)(uStack_550);
              uStack_520 = 3;
              iVar4 = func_0x00055ca4(uVar3,*puStack_558);
              if (iVar4 == 0) {
                uStack_520 = 4;
                func_0x00e899f0();
                iVar4 = extraout_r1_10;
              }
              uStack_520 = 5;
              iStack_560 = iVar4;
              iVar4 = UnityEngine.Object::get_name(iVar4,0);
              if (iVar4 == 0) {
                uStack_520 = 6;
                iVar4 = func_0x00e899f0();
              }
              uStack_520 = 7;
              iVar4 = System.String::StartsWith(iVar4,*puStack_55c,0);
              uVar21 = CONCAT44(puStack_554,&uStack_540);
              uVar17 = 0xd;
              if (iVar4 != 0) {
                uStack_520 = 8;
                iStack_560 = UnityEngine.Component::get_gameObject(iStack_560,0);
                if (iStack_52c == 0) {
                  uStack_520 = 9;
                  func_0x00e899f0();
                }
                uStack_520 = 10;
                func_0x00e97d5c(&uStack_548,0x1e,iStack_52c);
                uStack_520 = 0xb;
                (*(code *)*puStack_544)(uStack_548,iStack_560);
                uVar17 = 0xd;
                uVar21 = CONCAT44(puStack_554,&uStack_540);
              }
            }
            unaff_r8 = (undefined *)0x0;
            uStack_520 = 0xffffffff;
            iVar4 = func_0x00e91ac4(iStack_528,*(undefined4 *)PTR_DAT_0127c314);
            if (iVar4 != 0) {
              uStack_520 = 0xffffffff;
              func_0x00e97d9c(&uStack_538,0,*(undefined4 *)puVar2);
              uStack_520 = 0xffffffff;
              (*(code *)*puStack_534)(uStack_538);
            }
            uStack_520 = 0xffffffff;
            iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
            uStack_520 = 0xffffffff;
            iVar16 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
            if (iVar16 == 1) {
              if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                uStack_520 = 0xffffffff;
                func_0x00e97f1c();
              }
              iVar13 = -1;
              uStack_520 = 0xffffffff;
              uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
              if (iVar4 == 0) goto LAB_00067e2e;
              uStack_520 = 0xffffffff;
              piVar14 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
              if (((piVar14 != (int *)0x0) && (*piVar14 == *(int *)PTR_DAT_0127c9a8)) &&
                 (piVar14 != (int *)0x0)) {
                uStack_520 = 0xffffffff;
                UnityEngine.AudioSource::set_volume(piVar14,iStack_530,0);
                goto LAB_00067d20;
              }
            }
            else {
LAB_00067d20:
              iVar13 = -1;
              if (iStack_52c != 0) {
                iVar4 = -1;
                uStack_520 = 0xffffffff;
                func_0x00e97d5c(&uStack_538,0x17,iStack_52c);
                uStack_520 = 0xffffffff;
                puStack_554 = (undefined4 *)(*(code *)*puStack_534)(uStack_538);
                puVar6 = PTR_DAT_0127c9a8;
                puVar2 = PTR_DAT_0127c9a4;
                unaff_r8 = PTR_DAT_0127c388;
                if (0 < (int)puStack_554) {
                  iVar13 = 0;
                  puStack_558 = (undefined4 *)PTR_DAT_0127c750;
                  do {
                    uStack_520 = 0xffffffff;
                    func_0x00e97d5c(&uStack_538,0x15,iStack_52c);
                    uStack_520 = 0xffffffff;
                    uVar3 = (*(code *)*puStack_534)(uStack_538,iVar13);
                    uStack_520 = 0xffffffff;
                    iVar16 = func_0x00065ed8(uVar3,*puStack_558);
                    if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                      uStack_520 = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    uStack_520 = 0xffffffff;
                    uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar2,0);
                    if (iVar16 == 0) goto LAB_00067e24;
                    uStack_520 = 0xffffffff;
                    piVar14 = (int *)UnityEngine.GameObject::GetComponent(iVar16,uVar3,0);
                    if (((piVar14 == (int *)0x0) || (*piVar14 != *(int *)puVar6)) ||
                       (piVar14 == (int *)0x0)) goto LAB_00067e24;
                    uStack_520 = 0xffffffff;
                    UnityEngine.AudioSource::set_volume(piVar14,iStack_530,0);
                    iVar13 = iVar13 + 1;
                  } while (iVar13 < (int)puStack_554);
                }
                puVar2 = (undefined *)func_0x00e0bfa4(auStack_524);
                return puVar2;
              }
            }
LAB_00067e24:
            uStack_520 = 0xffffffff;
            func_0x00e899f0();
LAB_00067e2e:
            uStack_520 = iVar13;
            func_0x00e899f0();
            uStack_520 = 0xffffffff;
            func_0x00047c54(unaff_r8);
            uStack_520 = 0xffffffff;
            func_0x00e0bfa0();
            return (undefined *)(iVar4 << 9);
          }
          puVar6 = (undefined *)Enemy::get_EnemyID(param_1,0);
          iVar4 = *(int *)(param_1 + 0x2dc);
          piVar14 = (int *)0x0;
          if (iVar4 != 0) {
            iVar16 = *(int *)(param_1 + 0x2d4);
            if (*(uint *)(iVar4 + 0xc) <= (uint)(iVar16 << 1)) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r10 = (undefined4 *)PTR_DAT_0127cac0;
            unaff_r6 = iVar4 + iVar16 * 8;
            piVar14 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
            iStack_28 = *(int *)(unaff_r6 + 0x10);
            iStack_24 = 0;
            EnemyStateRequest::_ctor(piVar14,puVar6,0x5d,0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
              NetworkManager::SendRequest(iVar4,piVar14,0);
              puVar6 = (undefined *)Enemy::get_EnemyID(param_1,0);
              iVar4 = *(int *)(param_1 + 0x2dc);
              piVar14 = (int *)0x0;
              if (iVar4 != 0) {
                uVar17 = *(int *)(param_1 + 0x2d4) << 1 | 1;
                if (*(uint *)(iVar4 + 0xc) <= uVar17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r6 = iVar4 + uVar17 * 4;
                piVar14 = (int *)func_0x00e919f4(*unaff_r10);
                iStack_28 = *(int *)(unaff_r6 + 0x10);
                iStack_24 = 0;
                EnemyStateRequest::_ctor(piVar14,puVar6,0x5d,1);
                iVar4 = GameApp::GetInstance(0,0);
                if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                  NetworkManager::SendRequest(iVar4,piVar14,0);
                  goto code_r0x0012270c;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00132c7a:
  uVar22 = func_0x00e899f0();
  ppuVar15 = (undefined **)(uVar22 >> 0x20);
  iVar4 = (int)uVar22;
  uStack_2c = 0x132c7f;
  puStack_48 = puVar6;
  puStack_44 = unaff_r10;
  puStack_40 = puVar2;
  piStack_38 = piVar14;
  uStack_34 = unaff_r6;
  piStack_30 = (int *)(auStack_7e + 0x76);
  if (cRam0141d35c == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e864(0x8000014b);
    *(undefined4 *)PTR_DAT_0127db8c = uVar3;
    uVar3 = func_0x00e8f1d0(599);
    *(undefined4 *)PTR_DAT_0127dd60 = uVar3;
    cRam0141d35c = '\x01';
  }
  ppuVar18 = (undefined4 **)((uint)ppuVar15 & 1);
  uStack_54 = 0;
  uStack_60 = 0;
  uStack_6c = 0;
  puStack_4c = (undefined *)0x0;
  uStack_58 = 0;
  uStack_64 = 0;
  ppuVar19 = extraout_r2_02;
  if ((uVar22 & 0x100000000) == 0) {
    iVar16 = *(int *)(iVar4 + 0x308);
    if (iVar16 != 0) {
      ppuVar15 = &puStack_78;
      goto LAB_00132d38;
    }
  }
  else {
    iVar16 = *(int *)(iVar4 + 0x30c);
    if (iVar16 != 0) {
      ppuVar15 = (undefined **)(auStack_7e + -6);
LAB_00132d38:
      ppuStack_10c = extraout_r2_02;
      UnityEngine.Transform::get_position(ppuVar15,iVar16,0);
      puStack_108 = (undefined4 *)*ppuVar15;
      puVar2 = ppuVar15[1];
      unaff_r10 = (undefined4 *)ppuVar15[2];
      if ((uVar22 & 0x100000000) == 0) {
        if (*(int *)(iVar4 + 0x308) != 0) {
          ppuVar19 = (undefined4 **)0x0;
          UnityEngine.Transform::get_position(auStack_7e + -0x12,*(int *)(iVar4 + 0x308),0);
          if (*(int *)(iVar4 + 0x310) != 0) {
            UnityEngine.Transform::get_position(auStack_7e + -0x1e,*(int *)(iVar4 + 0x310),0);
            puStack_120 = (undefined4 *)((ulonglong)in_stack_ffffff60 >> 0x20);
            ppuVar18 = (undefined4 **)in_stack_ffffff68;
            ppuVar15 = (undefined **)((ulonglong)in_stack_ffffff68 >> 0x20);
            uStack_114 = 0;
            puStack_124 = in_stack_ffffff78;
            ppuStack_11c = ppuVar18;
            ppuStack_118 = ppuVar15;
            UnityEngine.Vector3::op_Subtraction
                      (auStack_7e + -0x2a,0,(int)in_stack_ffffff70,
                       (int)((ulonglong)in_stack_ffffff70 >> 0x20));
            uStack_c4 = (undefined4)in_stack_ffffff60;
            goto LAB_00132df0;
          }
        }
      }
      else if (*(int *)(iVar4 + 0x30c) != 0) {
        ppuVar19 = (undefined4 **)0x0;
        UnityEngine.Transform::get_position(auStack_7e + -0x36,*(int *)(iVar4 + 0x30c),0);
        if (*(int *)(iVar4 + 0x314) != 0) {
          UnityEngine.Transform::get_position(auStack_7e + -0x42,*(int *)(iVar4 + 0x314),0);
          puStack_124 = (undefined4 *)((ulonglong)in_stack_ffffff50 >> 0x20);
          puStack_120 = (undefined4 *)in_stack_ffffff40;
          ppuVar18 = (undefined4 **)((ulonglong)in_stack_ffffff40 >> 0x20);
          ppuVar15 = (undefined **)in_stack_ffffff48;
          uStack_114 = 0;
          ppuStack_11c = ppuVar18;
          ppuStack_118 = ppuVar15;
          UnityEngine.Vector3::op_Subtraction
                    (&puStack_cc,0,(int)((ulonglong)in_stack_ffffff48 >> 0x20),
                     (int)in_stack_ffffff50);
          in_stack_ffffff58 = CONCAT44(uStack_c8,puStack_cc);
LAB_00132df0:
          ppuVar19 = (undefined4 **)0x0;
          uStack_6c = in_stack_ffffff58;
          uStack_64 = uStack_c4;
          uStack_60 = in_stack_ffffff58;
          uStack_58 = uStack_c4;
          UnityEngine.Vector3::get_normalized(&iStack_d8,&uStack_60,0);
          uStack_54 = CONCAT44(iStack_d4,iStack_d8);
          puStack_4c = puStack_d0;
          if (*(int *)(iVar4 + 0x2d0) < 2) {
            ppuVar15 = *(undefined ***)(iVar4 + 0x2fc);
            if (ppuVar15 != (undefined **)0x0) {
              ppuVar18 = (undefined4 **)0x4;
              do {
                ppuVar19 = ppuVar18 + -1;
                if ((int)ppuVar15[3] <= (int)ppuVar19) goto LAB_00132f46;
                if (ppuVar15[3] <= ppuVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((ppuVar15[(int)ppuVar18] == (undefined *)0x0) ||
                   (iVar16 = UnityEngine.GameObject::get_gameObject(ppuVar15[(int)ppuVar18],0),
                   iVar16 == 0)) break;
                iVar16 = UnityEngine.GameObject::get_activeSelf(iVar16,0);
                if (iVar16 == 0) {
                  ppuVar15 = *(undefined ***)(iVar4 + 0x2fc);
                  if (ppuVar15 != (undefined **)0x0) {
                    if (ppuVar15[3] <= ppuVar19) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if ((ppuVar15[(int)ppuVar18] != (undefined *)0x0) &&
                       (iVar16 = UnityEngine.GameObject::get_gameObject(ppuVar15[(int)ppuVar18],0),
                       iVar16 != 0)) {
                      UnityEngine.GameObject::SetActive(iVar16,1,0);
                      ppuVar15 = *(undefined ***)(iVar4 + 0x2fc);
                      if (ppuVar15 != (undefined **)0x0) {
                        if (ppuVar15[3] <= ppuVar19) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((ppuVar15[(int)ppuVar18] != (undefined *)0x0) &&
                           (iVar16 = UnityEngine.GameObject::get_gameObject
                                               (ppuVar15[(int)ppuVar18],0), iVar16 != 0)) {
                          ppuVar15 = (undefined **)0x0;
                          iVar16 = UnityEngine.GameObject::get_transform(iVar16,0);
                          if (iVar16 != 0) {
                            puStack_124 = (undefined4 *)0x0;
                            UnityEngine.Transform::set_position(iVar16,puStack_108,puVar2,unaff_r10)
                            ;
                            ppuVar15 = *(undefined ***)(iVar4 + 0x2fc);
                            if (ppuVar15 != (undefined **)0x0) {
                              if (ppuVar15[3] <= ppuVar19) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if ((ppuVar15[(int)ppuVar18] != (undefined *)0x0) &&
                                 (iVar16 = UnityEngine.GameObject::get_gameObject
                                                     (ppuVar15[(int)ppuVar18],0), iVar16 != 0)) {
                                ppuVar15 = (undefined **)0x0;
                                ppuVar18 = (undefined4 **)
                                           UnityEngine.GameObject::get_transform(iVar16,0);
                                UnityEngine.Quaternion::get_identity(&uStack_e8,0,0);
                                if (ppuVar18 != (undefined4 **)0x0) {
                                  puStack_124 = puStack_dc;
                                  puStack_120 = (undefined4 *)0x0;
                                  UnityEngine.Transform::set_rotation
                                            (ppuVar18,uStack_e8,uStack_e4,uStack_e0);
                                  goto LAB_00132f46;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  break;
                }
                ppuVar15 = *(undefined ***)(iVar4 + 0x2fc);
                ppuVar18 = (undefined4 **)((int)ppuVar18 + 1);
              } while (ppuVar15 != (undefined **)0x0);
            }
          }
          else {
LAB_00132f46:
            puVar6 = PTR_DAT_0127dd60;
            if (iVar4 != 0) {
              ppuVar15 = (undefined **)0x0;
              iVar16 = *(int *)(iVar4 + 0x2d0) + 1;
              if (2 < *(int *)(iVar4 + 0x2d0)) {
                iVar16 = 0;
              }
              *(int *)(iVar4 + 0x2d0) = iVar16;
              ppuVar19 = (undefined4 **)UnityEngine.Resources::Load(0,*(undefined4 *)puVar6,0);
              ppuVar18 = (undefined4 **)0x0;
              if (ppuVar19 != (undefined4 **)0x0) {
                if (*ppuVar19 != *(undefined4 **)PTR_DAT_0127c750) {
                  ppuVar19 = (undefined4 **)0x0;
                }
                ppuVar18 = ppuVar19;
              }
              UnityEngine.Quaternion::get_identity(&puStack_f8,0,0);
              ppuVar19 = &puStack_120;
              puStack_120 = puStack_f8;
              ppuStack_11c = ppuStack_f4;
              ppuStack_118 = ppuStack_f0;
              uStack_114 = uStack_ec;
              puStack_110 = (undefined4 *)0x0;
              puStack_124 = unaff_r10;
              piVar14 = (int *)UnityEngine.Object::Instantiate(0,ppuVar18,puStack_108,puVar2);
              if (((piVar14 != (int *)0x0) && (*piVar14 == *(int *)PTR_DAT_0127c750)) &&
                 (piVar14 != (int *)0x0)) {
                ppuVar15 = (undefined **)
                           UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                     (piVar14,*(undefined4 *)PTR_DAT_0127db8c);
                ppuVar18 = ppuStack_10c;
                if (*(int *)(iVar4 + 0x50) != 0) {
                  ppuVar7 = (undefined4 **)Player::GetUserID(*(int *)(iVar4 + 0x50),0);
                  if (ppuVar7 == ppuStack_10c) {
                    if (ppuVar15 == (undefined **)0x0) {
                      func_0x00e899f0();
                      goto LAB_00132ffe;
                    }
LAB_00133044:
                    puVar6 = *(undefined **)(iVar4 + 0x50);
LAB_00133046:
                    ppuVar15[0xb] = puVar6;
                    ppuVar15[0x10] = puStack_4c;
                    *(ulonglong *)(ppuVar15 + 0xe) = uStack_54;
                    puVar2 = *(undefined **)(iVar4 + 0x50);
                    ppuVar15[0xc] = puVar2;
                    return puVar2;
                  }
LAB_00132ffe:
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar16 = GameApp::GetInstance(0,0);
                  if ((iVar16 != 0) && (iVar16 = GameApp::GetGameWorld(iVar16,0), iVar16 != 0)) {
                    puVar6 = (undefined *)GameWorld::GetRemotePlayerByUserID(iVar16,ppuStack_10c,0);
                    if (puVar6 != (undefined *)0x0) {
                      if (ppuVar15 != (undefined **)0x0) goto LAB_00133046;
                      func_0x00e899f0();
                    }
                    if (ppuVar15 != (undefined **)0x0) goto LAB_00133044;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar16 = func_0x00e899f0();
  puStack_128 = (undefined4 *)0x133071;
  iVar13 = 0x141d364;
  uStack_1a4 = iVar16;
  ppuStack_144 = ppuVar19;
  puStack_140 = unaff_r10;
  puStack_13c = puVar2;
  iStack_138 = iVar4;
  ppuStack_134 = ppuVar15;
  ppuStack_130 = ppuVar18;
  ppiStack_12c = &piStack_30;
  if (cRam0141d364 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127dd48;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x215);
    *(undefined4 *)PTR_DAT_0127dbb0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x217);
    *(undefined4 *)PTR_DAT_0127dc2c = uVar3;
    uVar3 = func_0x00e8e864(0x80000148);
    *(undefined4 *)PTR_DAT_0127dba8 = uVar3;
    uVar3 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar3;
    uVar3 = func_0x00e8f1d0(0x251);
    *(undefined4 *)PTR_DAT_0127dd48 = uVar3;
    cRam0141d364 = '\x01';
  }
  EnemyBoss::PlaySound(iVar16,uVar3);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
    if (iVar4 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_0013345a;
      puVar6 = (undefined *)GameMode::IsSingle(iVar4,0);
      if (puVar6 != (undefined *)0x1) {
        return puVar6;
      }
    }
    if (*(int *)(iVar16 + 0x31c) != 0) {
      UnityEngine.Transform::get_position
                ((int)register0x00000054 + -0x180,*(int *)(iVar16 + 0x31c),0);
      puStack_1a8 = (undefined4 *)in_stack_fffffe80;
      puStack_1ac = (undefined4 *)((ulonglong)in_stack_fffffe80 >> 0x20);
      ppuStack_1b0 = in_stack_fffffe88;
      puVar6 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbb0);
      System.Collections.Generic.List<Vector3>::_ctor(puVar6,*(undefined4 *)PTR_DAT_0127dba8);
      ppuVar7 = (undefined4 **)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbc0);
      System.Collections.Generic.List<short>::_ctor(ppuVar7,*(undefined4 *)PTR_DAT_0127dbac);
      if (0 < *(int *)(iVar16 + 0x2cc)) {
        puVar2 = (undefined *)((int)register0x00000054 + -0x168);
        iVar4 = 0;
        do {
          iVar13 = UnityEngine.Random::Range(0,1,3,0);
          if (iVar13 == 1) {
            iVar13 = UnityEngine.Random::Range(0,6,0xc,0);
            iVar8 = UnityEngine.Random::Range(0,1,3,0);
            iVar9 = 1;
            if (iVar8 == 1) {
              iVar9 = -1;
            }
            unaff_r10 = (undefined4 *)(iVar9 * iVar13);
            iVar9 = UnityEngine.Random::Range(0,0xfffffff4,0xc,0);
          }
          else {
            unaff_r10 = (undefined4 *)UnityEngine.Random::Range(0,0xfffffff4,0xc,0);
            iVar13 = UnityEngine.Random::Range(0,6,0xc,0);
            iVar8 = UnityEngine.Random::Range(0,1,3,0);
            iVar9 = 1;
            if (iVar8 == 1) {
              iVar9 = -1;
            }
            iVar9 = iVar13 * iVar9;
          }
          ppuVar18 = ppuVar7;
          if (*(int *)(iVar16 + 0xc) == 0) goto LAB_0013345a;
          UnityEngine.Transform::get_forward
                    ((int)register0x00000054 + -0x18c,*(int *)(iVar16 + 0xc),0);
          ppuVar19 = ppuVar7;
          if (*(int *)(iVar16 + 0xc) == 0) goto LAB_0013345a;
          uVar21 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                              (int)((ulonglong)in_stack_fffffe70 >> 0x20));
          uVar20 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
          UnityEngine.Transform::get_forward
                    ((int)register0x00000054 + -0x198,*(int *)(iVar16 + 0xc),0);
          uVar20 = FloatVectorMult(uVar20,unaff_d9,2,0x20);
          uVar21 = FloatVectorMult(uVar21,CONCAT44(extraout_s1,(int)in_stack_fffffe70),2,0x20);
          puStack_1d0 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor
                    ((int)register0x00000054 + -0x174,(int)uVar20,0x40800000,(int)uVar21);
          if (puVar6 == (undefined *)0x0) goto LAB_0013345a;
          unaff_r10 = (undefined4 *)0x0;
          iVar16 = 0;
          func_0x00e97d5c(puVar2,0x16);
          puVar23 = (undefined4 *)((ulonglong)in_stack_fffffe98 >> 0x20);
          puStack_1d0 = puVar23;
          (*(code *)*puVar23)((int)in_stack_fffffe98,0,0,0);
          iVar13 = UnityEngine.Random::Range(0,0,4,0);
          if (ppuVar7 == (undefined4 **)0x0) goto LAB_0013345a;
          func_0x00e97d5c(puVar2,0x16,ppuVar7);
          (*(code *)*puVar23)((int)in_stack_fffffe98,(int)(short)iVar13);
          iVar4 = iVar4 + 1;
          iVar16 = uStack_1a4;
        } while (iVar4 < *(int *)(uStack_1a4 + 0x2cc));
      }
      unaff_r10 = puStack_1a8;
      puVar23 = puStack_1ac;
      puStack_1d0 = (undefined4 *)puVar6;
      ShotGiftBomb(iVar16,puStack_1a8,puStack_1ac,ppuStack_1b0);
      iVar16 = Enemy::get_EnemyID(iVar16,0);
      iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc2c);
      puStack_1d0 = puVar23;
      ppuStack_1cc = ppuStack_1b0;
      uStack_1c0 = 0;
      puStack_1c8 = puVar6;
      ppuStack_1c4 = ppuVar7;
      SatanMachineGiftBombRequest::_ctor(iVar13,iVar16,0x59,unaff_r10);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      ppuVar18 = ppuStack_1b0;
      ppuVar19 = ppuVar7;
      puVar2 = puVar6;
      if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
        puVar2 = (undefined *)NetworkManager::SendRequest(iVar4,iVar13,0);
        return puVar2;
      }
    }
  }
LAB_0013345a:
  uVar21 = func_0x00e899f0();
  iStack_228 = (int)((ulonglong)uVar21 >> 0x20);
  uStack_1d4 = 0x13345f;
  uStack_224 = extraout_r2_03;
  ppuStack_1f0 = ppuVar19;
  puStack_1ec = unaff_r10;
  puStack_1e8 = (undefined4 *)puVar2;
  iStack_1e4 = iVar13;
  puStack_1e0 = (undefined4 *)iVar16;
  ppuStack_1dc = ppuVar18;
  pppiStack_1d8 = &ppiStack_12c;
  if (cRam0141d368 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x8000014c);
    *(undefined4 *)PTR_DAT_0127db60 = uVar3;
    uVar3 = func_0x00e8f1d0(600);
    cRam0141d368 = '\x01';
    *(undefined4 *)PTR_DAT_0127dd64 = uVar3;
  }
  puVar1 = PTR_DAT_0127dd64;
  puVar5 = PTR_DAT_0127db60;
  puVar6 = PTR_DAT_0127c380;
  puVar2 = PTR_DAT_0127c318;
  if (puStack_1d0 == (undefined4 *)0x0) {
LAB_0013364e:
    puVar10 = (undefined *)func_0x00e899f0();
  }
  else {
    iVar4 = 0;
    piStack_21c = (int *)PTR_DAT_0127c750;
    while( true ) {
      func_0x00e97d5c(&puStack_1f8,0x14,puStack_1d0);
      puVar10 = (undefined *)(*(code *)*puStack_1f4)(puStack_1f8);
      if ((int)puVar10 <= iVar4) break;
      uStack_1fc = UnityEngine.Random::Range(0,1,5,0);
      uVar3 = func_0x00e91990(*(undefined4 *)puVar2,&uStack_1fc);
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.String::Concat(0,*(undefined4 *)puVar1,uVar3,0);
      piVar11 = (int *)UnityEngine.Resources::Load(0,uVar3,0);
      piVar14 = (int *)0x0;
      if (piVar11 != (int *)0x0) {
        if (*piVar11 != *piStack_21c) {
          piVar11 = (int *)0x0;
        }
        piVar14 = piVar11;
      }
      UnityEngine.Quaternion::get_identity(&piStack_20c,0,0);
      piVar14 = (int *)UnityEngine.Object::Instantiate(0,piVar14,iStack_228,uStack_224);
      if (((piVar14 == (int *)0x0) || (*piVar14 != *piStack_21c)) || (piVar14 == (int *)0x0))
      goto LAB_0013364e;
      iVar16 = UnityEngine.GameObject::get_rigidbody(piVar14,0);
      func_0x00e97d5c(&puStack_1f8,0x1f,puStack_1d0);
      (*(code *)*puStack_1f4)(&iStack_218,puStack_1f8,iVar4);
      if (iVar16 == 0) goto LAB_0013364e;
      UnityEngine.Rigidbody::AddForce(iVar16,iStack_218,uStack_214,iStack_210);
      iVar16 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                         (piVar14,*(undefined4 *)puVar5);
      if (iVar16 == 0) goto LAB_0013364e;
      iVar4 = iVar4 + 1;
      uVar3 = *(undefined4 *)((int)uVar21 + 0x50);
      *(int *)(iVar16 + 0x10) = (int)uVar21;
      *(undefined4 *)(iVar16 + 0x14) = uVar3;
    }
  }
  return puVar10;
}



// void SatanMachine__LaunchMissile (SatanMachine_o* __this, int32_t missileIndex, int32_t targetId, const MethodInfo* method);
// RVA 0x12ec80

void SatanMachine::LaunchMissile(int param_1,uint param_2,int *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar14;
  undefined8 unaff_d9;
  undefined8 uVar15;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  int *piStack_1d0;
  int iStack_1cc;
  undefined4 *puStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int *piStack_1bc;
  undefined4 **ppuStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  int *piStack_1ac;
  undefined4 *puStack_1a8;
  int *piStack_1a4;
  undefined4 uStack_1a0;
  int *piStack_190;
  undefined4 *puStack_18c;
  int iStack_188;
  int iStack_184;
  undefined4 *puStack_180;
  int iStack_17c;
  undefined1 auStack_178 [8];
  undefined4 uStack_170;
  undefined4 auStack_16c [3];
  int iStack_160;
  undefined4 *puStack_15c;
  int *piStack_158;
  int iStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  int iStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int iStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  int iStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 auStack_5c [3];
  undefined4 auStack_50 [3];
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141d35c == '\0') {
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e864(0x8000014b);
    *(undefined4 *)PTR_DAT_0127db8c = uVar6;
    uVar6 = func_0x00e8f1d0(599);
    *(undefined4 *)PTR_DAT_0127dd60 = uVar6;
    cRam0141d35c = '\x01';
  }
  piVar13 = (int *)(param_2 & 1);
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_44 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  uStack_3c = 0;
  if (piVar13 == (int *)0x0) {
    iVar10 = *(int *)(param_1 + 0x308);
    if (iVar10 != 0) {
      puVar12 = auStack_50;
      goto LAB_00132d38;
    }
  }
  else {
    iVar10 = *(int *)(param_1 + 0x30c);
    if (iVar10 != 0) {
      puVar12 = auStack_5c;
LAB_00132d38:
      piStack_e4 = param_3;
      UnityEngine.Transform::get_position(puVar12,iVar10,0);
      uStack_e0 = *puVar12;
      unaff_r11 = (undefined4 *)puVar12[1];
      unaff_r10 = puVar12[2];
      if (piVar13 == (int *)0x0) {
        if (*(int *)(param_1 + 0x308) != 0) {
          param_3 = (int *)0x0;
          UnityEngine.Transform::get_position(&uStack_68,*(int *)(param_1 + 0x308),0);
          if (*(int *)(param_1 + 0x310) != 0) {
            UnityEngine.Transform::get_position(&iStack_74,*(int *)(param_1 + 0x310),0);
            iStack_fc = iStack_60;
            iStack_f8 = iStack_74;
            piStack_f4 = piStack_70;
            uStack_f0 = uStack_6c;
            uStack_ec = 0;
            UnityEngine.Vector3::op_Subtraction(&uStack_80,0,uStack_68,uStack_64);
            uStack_9c = uStack_78;
            piVar13 = piStack_70;
            uStack_a4 = uStack_80;
            goto LAB_00132df0;
          }
        }
      }
      else if (*(int *)(param_1 + 0x30c) != 0) {
        param_3 = (int *)0x0;
        UnityEngine.Transform::get_position(&uStack_8c,*(int *)(param_1 + 0x30c),0);
        if (*(int *)(param_1 + 0x314) != 0) {
          UnityEngine.Transform::get_position(&iStack_98,*(int *)(param_1 + 0x314),0);
          iStack_fc = iStack_84;
          iStack_f8 = iStack_98;
          piStack_f4 = piStack_94;
          uStack_f0 = uStack_90;
          uStack_ec = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_a4,0,uStack_8c,uStack_88);
          piVar13 = piStack_94;
LAB_00132df0:
          param_3 = (int *)0x0;
          uStack_44 = uStack_a4;
          uStack_3c = uStack_9c;
          uStack_38 = uStack_a4;
          uStack_30 = uStack_9c;
          UnityEngine.Vector3::get_normalized(&uStack_b0,&uStack_38,0);
          uStack_24 = uStack_a8;
          uStack_2c = uStack_b0;
          if (*(int *)(param_1 + 0x2d0) < 2) {
            iVar10 = *(int *)(param_1 + 0x2fc);
            if (iVar10 != 0) {
              piVar13 = (int *)0x4;
              do {
                param_3 = piVar13 + -1;
                if ((int)*(int **)(iVar10 + 0xc) <= (int)param_3) goto LAB_00132f46;
                if (*(int **)(iVar10 + 0xc) <= param_3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar10 = *(int *)(iVar10 + (int)piVar13 * 4);
                if ((iVar10 == 0) ||
                   (iVar10 = UnityEngine.GameObject::get_gameObject(iVar10,0), iVar10 == 0)) break;
                iVar10 = UnityEngine.GameObject::get_activeSelf(iVar10,0);
                if (iVar10 == 0) {
                  iVar10 = *(int *)(param_1 + 0x2fc);
                  if (iVar10 != 0) {
                    if (*(int **)(iVar10 + 0xc) <= param_3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar10 = *(int *)(iVar10 + (int)piVar13 * 4);
                    if ((iVar10 != 0) &&
                       (iVar10 = UnityEngine.GameObject::get_gameObject(iVar10,0), iVar10 != 0)) {
                      UnityEngine.GameObject::SetActive(iVar10,1,0);
                      iVar10 = *(int *)(param_1 + 0x2fc);
                      if (iVar10 != 0) {
                        if (*(int **)(iVar10 + 0xc) <= param_3) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar10 = *(int *)(iVar10 + (int)piVar13 * 4);
                        if (((iVar10 != 0) &&
                            (iVar10 = UnityEngine.GameObject::get_gameObject(iVar10,0), iVar10 != 0)
                            ) && (iVar10 = UnityEngine.GameObject::get_transform(iVar10,0),
                                 iVar10 != 0)) {
                          iStack_fc = 0;
                          UnityEngine.Transform::set_position(iVar10,uStack_e0,unaff_r11,unaff_r10);
                          iVar10 = *(int *)(param_1 + 0x2fc);
                          if (iVar10 != 0) {
                            if (*(int **)(iVar10 + 0xc) <= param_3) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            iVar10 = *(int *)(iVar10 + (int)piVar13 * 4);
                            if ((iVar10 != 0) &&
                               (iVar10 = UnityEngine.GameObject::get_gameObject(iVar10,0),
                               iVar10 != 0)) {
                              piVar13 = (int *)UnityEngine.GameObject::get_transform(iVar10,0);
                              UnityEngine.Quaternion::get_identity(&uStack_c0,0,0);
                              if (piVar13 != (int *)0x0) {
                                iStack_fc = iStack_b4;
                                iStack_f8 = 0;
                                UnityEngine.Transform::set_rotation
                                          (piVar13,uStack_c0,uStack_bc,uStack_b8);
                                goto LAB_00132f46;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  break;
                }
                iVar10 = *(int *)(param_1 + 0x2fc);
                piVar13 = (int *)((int)piVar13 + 1);
              } while (iVar10 != 0);
            }
          }
          else {
LAB_00132f46:
            puVar1 = PTR_DAT_0127dd60;
            if (param_1 != 0) {
              iVar10 = *(int *)(param_1 + 0x2d0) + 1;
              if (2 < *(int *)(param_1 + 0x2d0)) {
                iVar10 = 0;
              }
              *(int *)(param_1 + 0x2d0) = iVar10;
              piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar1,0);
              piVar13 = (int *)0x0;
              if (piVar8 != (int *)0x0) {
                if (*piVar8 != *(int *)PTR_DAT_0127c750) {
                  piVar8 = (int *)0x0;
                }
                piVar13 = piVar8;
              }
              UnityEngine.Quaternion::get_identity(&iStack_d0,0,0);
              param_3 = &iStack_f8;
              iStack_f8 = iStack_d0;
              piStack_f4 = piStack_cc;
              uStack_f0 = uStack_c8;
              uStack_ec = uStack_c4;
              uStack_e8 = 0;
              iStack_fc = unaff_r10;
              piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar13,uStack_e0,unaff_r11);
              if (((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) &&
                 (piVar8 != (int *)0x0)) {
                iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                   (piVar8,*(undefined4 *)PTR_DAT_0127db8c);
                piVar13 = piStack_e4;
                if (*(int *)(param_1 + 0x50) != 0) {
                  piVar8 = (int *)Player::GetUserID(*(int *)(param_1 + 0x50),0);
                  if (piVar8 == piVar13) {
                    if (iVar10 == 0) {
                      func_0x00e899f0();
                      goto LAB_00132ffe;
                    }
LAB_00133044:
                    iVar11 = *(int *)(param_1 + 0x50);
LAB_00133046:
                    *(int *)(iVar10 + 0x2c) = iVar11;
                    *(undefined4 *)(iVar10 + 0x40) = uStack_24;
                    *(undefined8 *)(iVar10 + 0x38) = uStack_2c;
                    *(undefined4 *)(iVar10 + 0x30) = *(undefined4 *)(param_1 + 0x50);
                    return;
                  }
LAB_00132ffe:
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar11 = GameApp::GetInstance(0,0);
                  if ((iVar11 != 0) && (iVar11 = GameApp::GetGameWorld(iVar11,0), iVar11 != 0)) {
                    iVar11 = GameWorld::GetRemotePlayerByUserID(iVar11,piVar13,0);
                    if (iVar11 != 0) {
                      if (iVar10 != 0) goto LAB_00133046;
                      func_0x00e899f0();
                    }
                    if (iVar10 != 0) goto LAB_00133044;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar10 = func_0x00e899f0();
  uStack_100 = 0x133071;
  iVar11 = 0x141d364;
  iStack_184 = iVar10;
  puStack_104 = auStack_50 + 0x12;
  if (cRam0141d364 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127dd48;
  }
  else {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x215);
    *(undefined4 *)PTR_DAT_0127dbb0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x217);
    *(undefined4 *)PTR_DAT_0127dc2c = uVar6;
    uVar6 = func_0x00e8e864(0x80000148);
    *(undefined4 *)PTR_DAT_0127dba8 = uVar6;
    uVar6 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar6;
    uVar6 = func_0x00e8f1d0(0x251);
    *(undefined4 *)PTR_DAT_0127dd48 = uVar6;
    cRam0141d364 = '\x01';
  }
  iStack_150 = 0;
  iStack_154 = 0;
  uStack_14c = 0;
  EnemyBoss::PlaySound(iVar10,uVar6);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = Lobby::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar7 = Lobby::get_IsMasterPlayer(iVar7,0);
    if (iVar7 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_0013345a;
      iVar7 = GameMode::IsSingle(iVar7,0);
      if (iVar7 != 1) {
        return;
      }
    }
    if (*(int *)(iVar10 + 0x31c) != 0) {
      UnityEngine.Transform::get_position(&iStack_160,*(int *)(iVar10 + 0x31c),0);
      iStack_188 = iStack_160;
      puStack_18c = puStack_15c;
      piStack_190 = piStack_158;
      puStack_180 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbb0);
      System.Collections.Generic.List<Vector3>::_ctor(puStack_180,*(undefined4 *)PTR_DAT_0127dba8);
      piVar8 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbc0);
      System.Collections.Generic.List<short>::_ctor(piVar8,*(undefined4 *)PTR_DAT_0127dbac);
      if (0 < *(int *)(iVar10 + 0x2cc)) {
        unaff_r11 = &uStack_148;
        iVar11 = 0;
        do {
          iStack_17c = iVar11;
          iVar11 = UnityEngine.Random::Range(0,1,3,0);
          if (iVar11 == 1) {
            iVar11 = UnityEngine.Random::Range(0,6,0xc,0);
            iVar7 = UnityEngine.Random::Range(0,1,3,0);
            iVar9 = 1;
            if (iVar7 == 1) {
              iVar9 = -1;
            }
            unaff_r10 = iVar9 * iVar11;
            iVar9 = UnityEngine.Random::Range(0,0xfffffff4,0xc,0);
          }
          else {
            unaff_r10 = UnityEngine.Random::Range(0,0xfffffff4,0xc,0);
            iVar11 = UnityEngine.Random::Range(0,6,0xc,0);
            iVar7 = UnityEngine.Random::Range(0,1,3,0);
            iVar9 = 1;
            if (iVar7 == 1) {
              iVar9 = -1;
            }
            iVar9 = iVar11 * iVar9;
          }
          piVar13 = piVar8;
          if (*(int *)(iVar10 + 0xc) == 0) goto LAB_0013345a;
          UnityEngine.Transform::get_forward(auStack_16c,*(int *)(iVar10 + 0xc),0);
          param_3 = piVar8;
          if (*(int *)(iVar10 + 0xc) == 0) goto LAB_0013345a;
          uVar14 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_16c[0]);
          uVar15 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
          UnityEngine.Transform::get_forward(auStack_178,*(int *)(iVar10 + 0xc),0);
          uVar15 = FloatVectorMult(uVar15,unaff_d9,2,0x20);
          uVar14 = FloatVectorMult(uVar14,CONCAT44(extraout_s1,uStack_170),2,0x20);
          puStack_1b0 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor(&iStack_154,(int)uVar15,0x40800000,(int)uVar14);
          uVar6 = uStack_14c;
          iVar9 = iStack_150;
          iVar7 = iStack_154;
          if (puStack_180 == (undefined4 *)0x0) goto LAB_0013345a;
          func_0x00e97d5c(unaff_r11,0x16);
          puStack_1b0 = puStack_144;
          (*(code *)*puStack_144)(uStack_148,iVar7,iVar9,uVar6);
          iVar11 = UnityEngine.Random::Range(0,0,4,0);
          iVar10 = iVar9;
          unaff_r10 = iVar7;
          if (piVar8 == (int *)0x0) goto LAB_0013345a;
          func_0x00e97d5c(unaff_r11,0x16,piVar8);
          (*(code *)*puStack_144)(uStack_148,(int)(short)iVar11);
          iVar11 = iStack_17c + 1;
          iVar10 = iStack_184;
        } while (iVar11 < *(int *)(iStack_184 + 0x2cc));
      }
      unaff_r11 = puStack_180;
      unaff_r10 = iStack_188;
      puVar12 = puStack_18c;
      piVar13 = piStack_190;
      puStack_1b0 = puStack_180;
      ShotGiftBomb(iVar10,iStack_188,puStack_18c,piStack_190);
      iVar10 = Enemy::get_EnemyID(iVar10,0);
      iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc2c);
      puStack_1b0 = puVar12;
      piStack_1ac = piVar13;
      puStack_1a8 = unaff_r11;
      uStack_1a0 = 0;
      piStack_1a4 = piVar8;
      SatanMachineGiftBombRequest::_ctor(iVar11,iVar10,0x59,unaff_r10);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      param_3 = piVar8;
      if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
        NetworkManager::SendRequest(iVar7,iVar11,0);
        return;
      }
    }
  }
LAB_0013345a:
  uVar14 = func_0x00e899f0();
  uStack_1b4 = 0x13345f;
  piStack_1d0 = param_3;
  iStack_1cc = unaff_r10;
  puStack_1c8 = unaff_r11;
  iStack_1c4 = iVar11;
  iStack_1c0 = iVar10;
  piStack_1bc = piVar13;
  ppuStack_1b8 = &puStack_104;
  if (cRam0141d368 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e864(0x8000014c);
    *(undefined4 *)PTR_DAT_0127db60 = uVar6;
    uVar6 = func_0x00e8f1d0(600);
    cRam0141d368 = '\x01';
    *(undefined4 *)PTR_DAT_0127dd64 = uVar6;
  }
  puVar5 = PTR_DAT_0127dd64;
  puVar4 = PTR_DAT_0127db60;
  puVar3 = PTR_DAT_0127c750;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if (puStack_1b0 == (undefined4 *)0x0) {
LAB_0013364e:
    func_0x00e899f0();
  }
  else {
    iVar10 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_1d8,0x14,puStack_1b0);
      iVar11 = (*(code *)*puStack_1d4)(uStack_1d8);
      if (iVar11 <= iVar10) break;
      uStack_1dc = UnityEngine.Random::Range(0,1,5,0);
      uVar6 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_1dc);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar6 = System.String::Concat(0,*(undefined4 *)puVar5,uVar6,0);
      piVar8 = (int *)UnityEngine.Resources::Load(0,uVar6,0);
      piVar13 = (int *)0x0;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != *(int *)puVar3) {
          piVar8 = (int *)0x0;
        }
        piVar13 = piVar8;
      }
      UnityEngine.Quaternion::get_identity(&uStack_1ec,0,0);
      piVar13 = (int *)UnityEngine.Object::Instantiate
                                 (0,piVar13,(int)((ulonglong)uVar14 >> 0x20),extraout_r2,extraout_r3
                                  ,uStack_1ec,uStack_1e8,uStack_1e4,uStack_1e0,0);
      if (((piVar13 == (int *)0x0) || (*piVar13 != *(int *)puVar3)) || (piVar13 == (int *)0x0))
      goto LAB_0013364e;
      iVar11 = UnityEngine.GameObject::get_rigidbody(piVar13,0);
      func_0x00e97d5c(&uStack_1d8,0x1f,puStack_1b0);
      (*(code *)*puStack_1d4)(&uStack_1f8,uStack_1d8,iVar10);
      if (iVar11 == 0) goto LAB_0013364e;
      UnityEngine.Rigidbody::AddForce(iVar11,uStack_1f8,uStack_1f4,uStack_1f0,1,0);
      iVar11 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                         (piVar13,*(undefined4 *)puVar4);
      if (iVar11 == 0) goto LAB_0013364e;
      iVar10 = iVar10 + 1;
      uVar6 = *(undefined4 *)((int)uVar14 + 0x50);
      *(int *)(iVar11 + 0x10) = (int)uVar14;
      *(undefined4 *)(iVar11 + 0x14) = uVar6;
    }
  }
  return;
}



// void SatanMachine__ShotGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12f070

void SatanMachine::ShotGiftBomb(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar13;
  int unaff_r6;
  int unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar14;
  undefined8 unaff_d9;
  undefined8 uVar15;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 *puStack_80;
  int iStack_7c;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined4 auStack_6c [3];
  int iStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  iVar13 = 0x141d364;
  iStack_84 = param_1;
  if (cRam0141d364 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127dd48;
  }
  else {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x215);
    *(undefined4 *)PTR_DAT_0127dbb0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x217);
    *(undefined4 *)PTR_DAT_0127dc2c = uVar12;
    uVar12 = func_0x00e8e864(0x80000148);
    *(undefined4 *)PTR_DAT_0127dba8 = uVar12;
    uVar12 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar12;
    uVar12 = func_0x00e8f1d0(0x251);
    *(undefined4 *)PTR_DAT_0127dd48 = uVar12;
    cRam0141d364 = '\x01';
  }
  iStack_50 = 0;
  iStack_54 = 0;
  uStack_4c = 0;
  EnemyBoss::PlaySound(param_1,uVar12);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = Lobby::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar7 = Lobby::get_IsMasterPlayer(iVar7,0);
    if (iVar7 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_0013345a;
      iVar7 = GameMode::IsSingle(iVar7,0);
      if (iVar7 != 1) {
        return;
      }
    }
    if (*(int *)(param_1 + 0x31c) != 0) {
      UnityEngine.Transform::get_position(&iStack_60,*(int *)(param_1 + 0x31c),0);
      iStack_88 = iStack_60;
      puStack_8c = puStack_5c;
      iStack_90 = iStack_58;
      puStack_80 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbb0);
      System.Collections.Generic.List<Vector3>::_ctor(puStack_80,*(undefined4 *)PTR_DAT_0127dba8);
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbc0);
      System.Collections.Generic.List<short>::_ctor(iVar7,*(undefined4 *)PTR_DAT_0127dbac);
      if (0 < *(int *)(param_1 + 0x2cc)) {
        unaff_r11 = &uStack_48;
        iVar13 = 0;
        do {
          iStack_7c = iVar13;
          iVar13 = UnityEngine.Random::Range(0,1,3,0);
          if (iVar13 == 1) {
            iVar13 = UnityEngine.Random::Range(0,6,0xc,0);
            iVar8 = UnityEngine.Random::Range(0,1,3,0);
            iVar9 = 1;
            if (iVar8 == 1) {
              iVar9 = -1;
            }
            unaff_r10 = iVar9 * iVar13;
            iVar9 = UnityEngine.Random::Range(0,0xfffffff4,0xc,0);
          }
          else {
            unaff_r10 = UnityEngine.Random::Range(0,0xfffffff4,0xc,0);
            iVar13 = UnityEngine.Random::Range(0,6,0xc,0);
            iVar8 = UnityEngine.Random::Range(0,1,3,0);
            iVar9 = 1;
            if (iVar8 == 1) {
              iVar9 = -1;
            }
            iVar9 = iVar13 * iVar9;
          }
          unaff_r6 = iVar7;
          if (*(int *)(param_1 + 0xc) == 0) goto LAB_0013345a;
          UnityEngine.Transform::get_forward(auStack_6c,*(int *)(param_1 + 0xc),0);
          unaff_r8 = iVar7;
          if (*(int *)(param_1 + 0xc) == 0) goto LAB_0013345a;
          uVar14 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_6c[0]);
          uVar15 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
          UnityEngine.Transform::get_forward(auStack_78,*(int *)(param_1 + 0xc),0);
          uVar15 = FloatVectorMult(uVar15,unaff_d9,2,0x20);
          uVar14 = FloatVectorMult(uVar14,CONCAT44(extraout_s1,uStack_70),2,0x20);
          puStack_b0 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor(&iStack_54,(int)uVar15,0x40800000,(int)uVar14);
          uVar12 = uStack_4c;
          iVar9 = iStack_50;
          iVar8 = iStack_54;
          if (puStack_80 == (undefined4 *)0x0) goto LAB_0013345a;
          func_0x00e97d5c(unaff_r11,0x16);
          puStack_b0 = puStack_44;
          (*(code *)*puStack_44)(uStack_48,iVar8,iVar9,uVar12);
          iVar13 = UnityEngine.Random::Range(0,0,4,0);
          param_1 = iVar9;
          unaff_r10 = iVar8;
          if (iVar7 == 0) goto LAB_0013345a;
          func_0x00e97d5c(unaff_r11,0x16,iVar7);
          (*(code *)*puStack_44)(uStack_48,(int)(short)iVar13);
          iVar13 = iStack_7c + 1;
          param_1 = iStack_84;
        } while (iVar13 < *(int *)(iStack_84 + 0x2cc));
      }
      unaff_r11 = puStack_80;
      unaff_r10 = iStack_88;
      puVar6 = puStack_8c;
      unaff_r6 = iStack_90;
      puStack_b0 = puStack_80;
      ShotGiftBomb(param_1,iStack_88,puStack_8c,iStack_90);
      param_1 = Enemy::get_EnemyID(param_1,0);
      iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc2c);
      puStack_b0 = puVar6;
      iStack_ac = unaff_r6;
      puStack_a8 = unaff_r11;
      uStack_a0 = 0;
      iStack_a4 = iVar7;
      SatanMachineGiftBombRequest::_ctor(iVar13,param_1,0x59,unaff_r10);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      unaff_r8 = iVar7;
      if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
        NetworkManager::SendRequest(iVar8,iVar13,0);
        return;
      }
    }
  }
LAB_0013345a:
  uVar14 = func_0x00e899f0();
  uStack_b4 = 0x13345f;
  iStack_d0 = unaff_r8;
  iStack_cc = unaff_r10;
  puStack_c8 = unaff_r11;
  iStack_c4 = iVar13;
  iStack_c0 = param_1;
  iStack_bc = unaff_r6;
  puStack_b8 = auStack_6c + 0x19;
  if (cRam0141d368 == '\0') {
    uVar12 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e864(0x8000014c);
    *(undefined4 *)PTR_DAT_0127db60 = uVar12;
    uVar12 = func_0x00e8f1d0(600);
    cRam0141d368 = '\x01';
    *(undefined4 *)PTR_DAT_0127dd64 = uVar12;
  }
  puVar5 = PTR_DAT_0127dd64;
  puVar4 = PTR_DAT_0127db60;
  puVar3 = PTR_DAT_0127c750;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if (puStack_b0 == (undefined4 *)0x0) {
LAB_0013364e:
    func_0x00e899f0();
  }
  else {
    iVar13 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_d8,0x14,puStack_b0);
      iVar7 = (*(code *)*puStack_d4)(uStack_d8);
      if (iVar7 <= iVar13) break;
      uStack_dc = UnityEngine.Random::Range(0,1,5,0);
      uVar12 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_dc);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar12 = System.String::Concat(0,*(undefined4 *)puVar5,uVar12,0);
      piVar10 = (int *)UnityEngine.Resources::Load(0,uVar12,0);
      piVar11 = (int *)0x0;
      if (piVar10 != (int *)0x0) {
        if (*piVar10 != *(int *)puVar3) {
          piVar10 = (int *)0x0;
        }
        piVar11 = piVar10;
      }
      UnityEngine.Quaternion::get_identity(&uStack_ec,0,0);
      piVar11 = (int *)UnityEngine.Object::Instantiate
                                 (0,piVar11,(int)((ulonglong)uVar14 >> 0x20),extraout_r2,extraout_r3
                                  ,uStack_ec,uStack_e8,uStack_e4,uStack_e0,0);
      if (((piVar11 == (int *)0x0) || (*piVar11 != *(int *)puVar3)) || (piVar11 == (int *)0x0))
      goto LAB_0013364e;
      iVar7 = UnityEngine.GameObject::get_rigidbody(piVar11,0);
      func_0x00e97d5c(&uStack_d8,0x1f,puStack_b0);
      (*(code *)*puStack_d4)(&uStack_f8,uStack_d8,iVar13);
      if (iVar7 == 0) goto LAB_0013364e;
      UnityEngine.Rigidbody::AddForce(iVar7,uStack_f8,uStack_f4,uStack_f0,1,0);
      iVar7 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(piVar11,*(undefined4 *)puVar4)
      ;
      if (iVar7 == 0) goto LAB_0013364e;
      iVar13 = iVar13 + 1;
      uVar12 = *(undefined4 *)((int)uVar14 + 0x50);
      *(int *)(iVar7 + 0x10) = (int)uVar14;
      *(undefined4 *)(iVar7 + 0x14) = uVar12;
    }
  }
  return;
}



// void SatanMachine__ShotGiftBomb (SatanMachine_o* __this, UnityEngine_Vector3_o launchPos, System_Collections_Generic_List_Vector3__o* forceList, System_Collections_Generic_List_short__o* typeList, const MethodInfo* method);
// RVA 0x12f460

void SatanMachine::ShotGiftBomb
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d368 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e864(0x8000014c);
    *(undefined4 *)PTR_DAT_0127db60 = uVar6;
    uVar6 = func_0x00e8f1d0(600);
    cRam0141d368 = '\x01';
    *(undefined4 *)PTR_DAT_0127dd64 = uVar6;
  }
  puVar5 = PTR_DAT_0127dd64;
  puVar4 = PTR_DAT_0127db60;
  puVar3 = PTR_DAT_0127c750;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if (param_5 == 0) {
LAB_0013364e:
    func_0x00e899f0();
  }
  else {
    iVar10 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x14,param_5);
      iVar7 = (*(code *)*puStack_24)(uStack_28);
      if (iVar7 <= iVar10) break;
      uStack_2c = UnityEngine.Random::Range(0,1,5,0);
      uVar6 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_2c);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar6 = System.String::Concat(0,*(undefined4 *)puVar5,uVar6,0);
      piVar8 = (int *)UnityEngine.Resources::Load(0,uVar6,0);
      piVar9 = (int *)0x0;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != *(int *)puVar3) {
          piVar8 = (int *)0x0;
        }
        piVar9 = piVar8;
      }
      UnityEngine.Quaternion::get_identity(&uStack_3c,0,0);
      piVar9 = (int *)UnityEngine.Object::Instantiate
                                (0,piVar9,param_2,param_3,param_4,uStack_3c,uStack_38,uStack_34,
                                 uStack_30,0);
      if (piVar9 == (int *)0x0) goto LAB_0013364e;
      if ((*piVar9 != *(int *)puVar3) || (piVar9 == (int *)0x0)) goto LAB_0013364e;
      iVar7 = UnityEngine.GameObject::get_rigidbody(piVar9,0);
      func_0x00e97d5c(&uStack_28,0x1f,param_5);
      (*(code *)*puStack_24)(&uStack_48,uStack_28,iVar10);
      if (iVar7 == 0) goto LAB_0013364e;
      UnityEngine.Rigidbody::AddForce(iVar7,uStack_48,uStack_44,uStack_40,1,0);
      iVar7 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(piVar9,*(undefined4 *)puVar4);
      if (iVar7 == 0) goto LAB_0013364e;
      iVar10 = iVar10 + 1;
      uVar6 = *(undefined4 *)(param_1 + 0x50);
      *(int *)(iVar7 + 0x10) = param_1;
      *(undefined4 *)(iVar7 + 0x14) = uVar6;
    }
  }
  return;
}



// void SatanMachine__ResetGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12f65c

void SatanMachine::ResetGiftBomb(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x29c) = uVar1;
  return;
}



// void SatanMachine__ShotLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12f670

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void SatanMachine::ShotLaser(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r2;
  undefined4 uVar7;
  undefined4 extraout_r3;
  undefined8 uVar8;
  undefined4 uStack_5c;
  undefined1 auStack_3c [16];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d370 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e864(0x8000014d);
    *(undefined4 *)PTR_DAT_0127db64 = uVar1;
    uVar1 = func_0x00e8f1d0(0x25b);
    *(undefined4 *)PTR_DAT_0127dd70 = uVar1;
    cRam0141d370 = '\x01';
  }
  if (*(int *)(param_1 + 0x318) != 0) {
    UnityEngine.Transform::get_position(&uStack_2c,*(int *)(param_1 + 0x318),0);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_rotation(auStack_3c,*(int *)(param_1 + 0xc),0);
      piVar2 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd70,0);
      piVar3 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != *(int *)PTR_DAT_0127c750) {
          piVar2 = (int *)0x0;
        }
        piVar3 = piVar2;
      }
      uStack_5c = uStack_24;
      piVar3 = (int *)UnityEngine.Object::Instantiate(0,piVar3,uStack_2c,uStack_28);
      if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) &&
         (piVar3 != (int *)0x0)) {
        iVar4 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          (piVar3,*(undefined4 *)PTR_DAT_0127db64);
        uVar1 = Enemy::GetTargetPlayer(param_1,0);
        if (iVar4 != 0) {
          uVar5 = *(undefined4 *)(param_1 + 0x2f0);
          uVar6 = *(undefined4 *)(param_1 + 0x2f4);
          uVar7 = *(undefined4 *)(param_1 + 0x2f8);
          *(undefined4 *)(iVar4 + 0x18) = uVar1;
          *(undefined4 *)(iVar4 + 0x20) = uVar5;
          *(undefined4 *)(iVar4 + 0x24) = uVar6;
          *(undefined4 *)(iVar4 + 0x28) = uVar7;
          *(int *)(iVar4 + 0x14) = param_1;
          return;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar4 = (int)uVar8;
  *(int *)(iVar4 + 0x18) = (int)((ulonglong)uVar8 >> 0x20);
  *(undefined4 *)(iVar4 + 0x20) = extraout_r2;
  *(undefined4 *)(iVar4 + 0x24) = extraout_r3;
  *(undefined4 *)(iVar4 + 0x28) = uStack_5c;
  return;
}



// void SatanMachine__ResetLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12f7b0

void SatanMachine::ResetLaser(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x298) = uVar1;
  return;
}



// bool SatanMachine__CheckWhirlingAttackHit (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12f7c4

uint SatanMachine::CheckWhirlingAttackHit(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  float fVar8;
  uint *puVar9;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  undefined *puVar10;
  uint unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1d4;
  int iStack_1d0;
  undefined4 *puStack_1cc;
  int iStack_1c8;
  undefined4 uStack_1c4;
  uint uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  longlong lStack_19c;
  undefined8 uStack_194;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  longlong lStack_184;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  uint uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  undefined *puStack_13c;
  int iStack_138;
  int ***pppiStack_134;
  int iStack_130;
  undefined1 *puStack_12c;
  int **ppiStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141d378 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141d378 = '\x01';
  }
  puVar6 = PTR_DAT_0127cac4;
  puVar10 = *(undefined **)(param_1 + 0x94);
  iVar3 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar6;
  }
  puVar4 = *(undefined **)(*(int *)(iVar3 + 0x50) + 0x14);
  if (puVar10 == puVar4) goto LAB_001338ca;
  if (*(int *)(param_1 + 0x50) != 0) {
    puVar10 = (undefined *)Player::get_State(*(int *)(param_1 + 0x50),0);
    puVar6 = PTR_DAT_0127cc68;
    iVar3 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar6;
    }
    puVar4 = *(undefined **)(*(int *)(iVar3 + 0x50) + 0x14);
    if (puVar10 == puVar4) {
LAB_001338ca:
      unaff_r8 = CheckHitRemotePlayer(puVar4,*(undefined4 *)(param_1 + 0x304));
    }
    else {
      iVar3 = CheckHit(param_1,*(undefined4 *)(param_1 + 0x304),*(undefined4 *)(param_1 + 0x2c0),
                       *(undefined4 *)(param_1 + 0x2c8));
      puVar4 = (undefined *)0x0;
      if (iVar3 == 0) goto LAB_001338ca;
      unaff_r8 = 1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = Lobby::GetInstance(0,0);
    if (iVar3 != 0) {
      iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
      if (iVar3 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) goto LAB_00133a30;
        iVar3 = GameMode::IsSingle(iVar3,0);
        if (iVar3 != 1) {
          return unaff_r8;
        }
      }
      puVar10 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
        uVar5 = GameMode::IsMultiPlayer(iVar3,0);
        if ((uVar5 & unaff_r8) != 1) {
          return unaff_r8;
        }
        unaff_r11 = 0;
        puVar6 = (undefined *)Enemy::GetFarthestPlayer(param_1,0);
        Enemy::ChangeTargetPlayer(param_1,puVar6,0);
        unaff_r10 = Enemy::get_EnemyID(param_1,0);
        iVar3 = Enemy::GetTransform(param_1,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_position(&uStack_2c,iVar3,0);
          param_1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          uStack_3c = uStack_28;
          uStack_38 = iStack_24;
          uStack_30 = 0;
          puStack_34 = puVar6;
          EnemyStateRequest::_ctor(param_1,unaff_r10,0x62,uStack_2c);
          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameApp::GetInstance(0,0);
          if ((iVar3 != 0) && (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
            NetworkManager::SendRequest(iVar3,param_1,0);
            return unaff_r8;
          }
        }
      }
    }
  }
LAB_00133a30:
  uVar11 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar11 >> 0x20);
  iVar3 = (int)uVar11;
  uStack_40 = 0x133a35;
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_74 = 0;
  uStack_64 = 0;
  uStack_5c = unaff_r8;
  uStack_58 = unaff_r10;
  uStack_54 = unaff_r11;
  iStack_50 = param_1;
  puStack_4c = puVar10;
  puStack_48 = puVar6;
  piStack_44 = (int *)((int)register0x00000054 + -8);
  if (iVar7 != 0) {
    UnityEngine.Collider::get_bounds(&uStack_8c,iVar7,0);
    uStack_74 = uStack_8c;
    uStack_70 = uStack_88;
    uStack_6c = uStack_84;
    uStack_68 = uStack_80;
    uStack_64 = uStack_7c;
    if ((*(int *)(iVar3 + 0x50) != 0) &&
       (iVar7 = Player::GetCollider(*(int *)(iVar3 + 0x50),0), iVar7 != 0)) {
      UnityEngine.Collider::get_bounds(&uStack_a4,iVar7,0);
      uStack_b4 = uStack_98;
      uStack_b0 = uStack_94;
      uStack_ac = uStack_90;
      uStack_a8 = 0;
      iVar7 = UnityEngine.Bounds::Intersects(&uStack_74,uStack_a4,uStack_a0,uStack_9c);
      if (iVar7 != 1) {
        return 0;
      }
      if (*(int *)(iVar3 + 0x50) != 0) {
        Player::OnHit(*(int *)(iVar3 + 0x50),extraout_r2,0);
        CheckKnocked(iVar3,extraout_r3);
        return 1;
      }
    }
  }
  func_0x00e899f0();
  cVar1 = cRam0141d37c;
  uStack_b8 = 0x133acf;
  pppiStack_134 = &ppiStack_bc;
  puStack_12c = (undefined1 *)&uStack_1f0;
  iStack_138 = iRam00133e0c + 0x133b08;
  puStack_13c = PTR____gxx_personality_sj0_0127c070;
  iStack_130 = (uRam00133e10 | 1) + 0x133b20;
  ppiStack_bc = &piStack_44;
  __Unwind_SjLj_Register(auStack_154);
  if (cVar1 == '\0') {
    uStack_150 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uStack_150 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_150 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_150 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_150 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_150 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    cRam0141d37c = '\x01';
  }
  uStack_168 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_16c = 0;
  lStack_184 = (ulonglong)uStack_168 << 0x20;
  uStack_17c = CONCAT44(uStack_160,uStack_164);
  uStack_170 = 0;
  uStack_174 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_150 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_150 = 0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  uVar2 = extraout_r3;
  if (iVar3 != 0) {
    uStack_150 = 0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 == 0) goto LAB_00133dec;
    uStack_150 = 0xffffffff;
    iVar3 = GameWorld::GetRemotePlayers(iVar3,0);
    if (iVar3 != 0) {
      uStack_150 = 0xffffffff;
      iStack_1d0 = extraout_r1;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_16c,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
      puStack_1d4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1cc = (undefined4 *)PTR_DAT_0127cae0;
      do {
        uStack_150 = 8;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_16c,*puStack_1d4);
        if (iVar3 != 1) {
          iVar3 = 0x67;
          uVar5 = 0;
          goto LAB_00133d5a;
        }
        uStack_150 = 9;
        iStack_1c8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_16c,*puStack_1cc);
        iVar3 = iStack_1d0;
        if (iStack_1d0 == 0) {
          uStack_150 = 1;
          func_0x00e899f0();
          iVar3 = extraout_r1_00;
        }
        uStack_150 = 2;
        UnityEngine.Collider::get_bounds(&lStack_19c,iVar3,0);
        lStack_184 = lStack_19c;
        uStack_17c = uStack_194;
        uStack_174 = uStack_18c;
        uStack_170 = uStack_188;
        iVar3 = iStack_1c8;
        if (iStack_1c8 == 0) {
          uStack_150 = 3;
          func_0x00e899f0();
          iVar3 = extraout_r1_01;
        }
        uStack_150 = 4;
        iVar3 = Player::GetCollider(iVar3,0);
        if (iVar3 == 0) {
          uStack_150 = 5;
          func_0x00e899f0();
          iVar3 = extraout_r1_02;
        }
        uStack_150 = 6;
        UnityEngine.Collider::get_bounds(&uStack_1b4,iVar3,0);
        uStack_150 = 7;
        uStack_1f0 = uStack_1a8;
        uStack_1ec = uStack_1a4;
        uStack_1e8 = uStack_1a0;
        uStack_1e4 = 0;
        iVar3 = UnityEngine.Bounds::Intersects(&lStack_184,uStack_1b4,uStack_1b0,uStack_1ac);
      } while (iVar3 == 0);
      uVar5 = 1;
      iVar3 = 0x69;
LAB_00133d5a:
      uVar2 = 0;
      uStack_1c4 = uStack_16c;
      uStack_1c0 = uStack_168;
      uStack_1bc = uStack_164;
      uStack_1b8 = uStack_160;
      uStack_150 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 != 0) {
        uStack_150 = 0xffffffff;
        func_0x00e97d9c(&uStack_15c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_150 = 0xffffffff;
        (*(code *)*puStack_158)(uStack_15c);
        if ((iVar3 == 0x67) || (iVar3 != 0x69)) {
          uVar5 = 0;
        }
        __Unwind_SjLj_Unregister(auStack_154);
        return uVar5;
      }
    }
  }
  uStack_150 = 0xffffffff;
  func_0x00e899f0();
LAB_00133dec:
  uStack_150 = 0xffffffff;
  func_0x00e899f0();
  uStack_150 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_150 = 0xffffffff;
  uVar11 = func_0x001220cc(uVar2);
  iVar3 = (int)uVar11;
  *(undefined4 *)(extraout_r2_00 + 0x3c) = 0xffffffff;
  if (cRam0141d384 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3,(int)((ulonglong)uVar11 >> 0x20),iVar3 << 8);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d384 = '\x01';
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar11 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x260))
                          ,2,0x20);
  fVar8 = (float)EnemyBoss::get_MaxCatchingTime(iVar3);
  if ((float)uVar11 <= fVar8) {
    puVar9 = (uint *)(iVar3 + 0x94);
  }
  else {
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x260) = uVar2;
    puVar6 = PTR_DAT_0127cac4;
    iVar3 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar6;
    }
    puVar9 = (uint *)(*(int *)(iVar3 + 0x50) + 4);
  }
  return *puVar9;
}



// bool SatanMachine__CheckHit (SatanMachine_o* __this, UnityEngine_Collider_o* collider, int32_t damage, float knockSpeed, const MethodInfo* method);
// RVA 0x12fa34

undefined4 SatanMachine::CheckHit(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  undefined4 *puVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_194;
  int iStack_190;
  undefined4 *puStack_18c;
  int iStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  longlong lStack_15c;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  longlong lStack_144;
  undefined8 uStack_13c;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 auStack_114 [4];
  undefined4 uStack_110;
  undefined *puStack_fc;
  int iStack_f8;
  int **ppiStack_f4;
  int iStack_f0;
  undefined1 *puStack_ec;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_28 = 0;
  if (param_2 != 0) {
    UnityEngine.Collider::get_bounds(&uStack_50,param_2,0);
    uStack_38 = uStack_50;
    uStack_34 = uStack_4c;
    uStack_30 = uStack_48;
    uStack_2c = uStack_44;
    uStack_28 = uStack_40;
    if ((*(int *)(param_1 + 0x50) != 0) &&
       (iVar3 = Player::GetCollider(*(int *)(param_1 + 0x50),0), iVar3 != 0)) {
      UnityEngine.Collider::get_bounds(&uStack_68,iVar3,0);
      uStack_78 = uStack_5c;
      uStack_74 = uStack_58;
      uStack_70 = uStack_54;
      uStack_6c = 0;
      iVar3 = UnityEngine.Bounds::Intersects(&uStack_38,uStack_68,uStack_64,uStack_60);
      if (iVar3 != 1) {
        return 0;
      }
      if (*(int *)(param_1 + 0x50) != 0) {
        Player::OnHit(*(int *)(param_1 + 0x50),param_3,0);
        CheckKnocked(param_1,param_4);
        return 1;
      }
    }
  }
  func_0x00e899f0();
  cVar2 = cRam0141d37c;
  uStack_7c = 0x133acf;
  ppiStack_f4 = &piStack_80;
  puStack_ec = (undefined1 *)&uStack_1b0;
  iStack_f8 = iRam00133e0c + 0x133b08;
  puStack_fc = PTR____gxx_personality_sj0_0127c070;
  iStack_f0 = (uRam00133e10 | 1) + 0x133b20;
  piStack_80 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_114);
  if (cVar2 == '\0') {
    uStack_110 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uStack_110 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_110 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_110 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_110 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_110 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141d37c = '\x01';
  }
  uStack_128 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_12c = 0;
  lStack_144 = (ulonglong)uStack_128 << 0x20;
  uStack_13c = CONCAT44(uStack_120,uStack_124);
  uStack_130 = 0;
  uStack_134 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_110 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_110 = 0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 != 0) {
    uStack_110 = 0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 == 0) goto LAB_00133dec;
    uStack_110 = 0xffffffff;
    iVar3 = GameWorld::GetRemotePlayers(iVar3,0);
    if (iVar3 != 0) {
      uStack_110 = 0xffffffff;
      iStack_190 = extraout_r1;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_12c,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
      puStack_194 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_18c = (undefined4 *)PTR_DAT_0127cae0;
      do {
        uStack_110 = 8;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_12c,*puStack_194);
        if (iVar3 != 1) {
          iVar3 = 0x67;
          uVar4 = 0;
          goto LAB_00133d5a;
        }
        uStack_110 = 9;
        iStack_188 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_12c,*puStack_18c);
        iVar3 = iStack_190;
        if (iStack_190 == 0) {
          uStack_110 = 1;
          func_0x00e899f0();
          iVar3 = extraout_r1_00;
        }
        uStack_110 = 2;
        UnityEngine.Collider::get_bounds(&lStack_15c,iVar3,0);
        lStack_144 = lStack_15c;
        uStack_13c = uStack_154;
        uStack_134 = uStack_14c;
        uStack_130 = uStack_148;
        iVar3 = iStack_188;
        if (iStack_188 == 0) {
          uStack_110 = 3;
          func_0x00e899f0();
          iVar3 = extraout_r1_01;
        }
        uStack_110 = 4;
        iVar3 = Player::GetCollider(iVar3,0);
        if (iVar3 == 0) {
          uStack_110 = 5;
          func_0x00e899f0();
          iVar3 = extraout_r1_02;
        }
        uStack_110 = 6;
        UnityEngine.Collider::get_bounds(&uStack_174,iVar3,0);
        uStack_110 = 7;
        uStack_1b0 = uStack_168;
        uStack_1ac = uStack_164;
        uStack_1a8 = uStack_160;
        uStack_1a4 = 0;
        iVar3 = UnityEngine.Bounds::Intersects(&lStack_144,uStack_174,uStack_170,uStack_16c);
      } while (iVar3 == 0);
      uVar4 = 1;
      iVar3 = 0x69;
LAB_00133d5a:
      param_4 = 0;
      uStack_184 = uStack_12c;
      uStack_180 = uStack_128;
      uStack_17c = uStack_124;
      uStack_178 = uStack_120;
      uStack_110 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 != 0) {
        uStack_110 = 0xffffffff;
        func_0x00e97d9c(&uStack_11c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_110 = 0xffffffff;
        (*(code *)*puStack_118)(uStack_11c);
        if ((iVar3 == 0x67) || (iVar3 != 0x69)) {
          uVar4 = 0;
        }
        __Unwind_SjLj_Unregister(auStack_114);
        return uVar4;
      }
    }
  }
  uStack_110 = 0xffffffff;
  func_0x00e899f0();
LAB_00133dec:
  uStack_110 = 0xffffffff;
  func_0x00e899f0();
  uStack_110 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_110 = 0xffffffff;
  uVar8 = func_0x001220cc(param_4);
  iVar3 = (int)uVar8;
  *(undefined4 *)(extraout_r2 + 0x3c) = 0xffffffff;
  if (cRam0141d384 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3,(int)((ulonglong)uVar8 >> 0x20),iVar3 << 8);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d384 = '\x01';
  }
  uVar4 = UnityEngine.Time::get_time(0,0);
  uVar8 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x260)),
                         2,0x20);
  fVar6 = (float)EnemyBoss::get_MaxCatchingTime(iVar3);
  if ((float)uVar8 <= fVar6) {
    puVar7 = (undefined4 *)(iVar3 + 0x94);
  }
  else {
    uVar4 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x260) = uVar4;
    puVar1 = PTR_DAT_0127cac4;
    iVar3 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    puVar7 = (undefined4 *)(*(int *)(iVar3 + 0x50) + 4);
  }
  return *puVar7;
}



// bool SatanMachine__CheckHitRemotePlayer (SatanMachine_o* __this, UnityEngine_Collider_o* collider, const MethodInfo* method);
// RVA 0x12fad0

undefined4 SatanMachine::CheckHitRemotePlayer(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined4 *puVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r2;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_114;
  int iStack_110;
  undefined4 *puStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  longlong lStack_dc;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  longlong lStack_c4;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d37c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_130;
  iStack_78 = iRam00133e0c + 0x133b08;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00133e10 | 1) + 0x133b20;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141d37c = '\x01';
  }
  uStack_a8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  lStack_c4 = (ulonglong)uStack_a8 << 0x20;
  uStack_bc = CONCAT44(uStack_a0,uStack_a4);
  uStack_b0 = 0;
  uStack_b4 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_90 = 0xffffffff;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    uStack_90 = 0xffffffff;
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    if (iVar4 == 0) goto LAB_00133dec;
    uStack_90 = 0xffffffff;
    iVar4 = GameWorld::GetRemotePlayers(iVar4,0);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      iStack_110 = param_2;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_ac,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
      puStack_114 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_10c = (undefined4 *)PTR_DAT_0127cae0;
      do {
        uStack_90 = 8;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ac,*puStack_114);
        if (iVar4 != 1) {
          iVar4 = 0x67;
          uVar3 = 0;
          goto LAB_00133d5a;
        }
        uStack_90 = 9;
        iStack_108 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_ac,*puStack_10c);
        iVar4 = iStack_110;
        if (iStack_110 == 0) {
          uStack_90 = 1;
          func_0x00e899f0();
          iVar4 = extraout_r1;
        }
        uStack_90 = 2;
        UnityEngine.Collider::get_bounds(&lStack_dc,iVar4,0);
        lStack_c4 = lStack_dc;
        uStack_bc = uStack_d4;
        uStack_b4 = uStack_cc;
        uStack_b0 = uStack_c8;
        iVar4 = iStack_108;
        if (iStack_108 == 0) {
          uStack_90 = 3;
          func_0x00e899f0();
          iVar4 = extraout_r1_00;
        }
        uStack_90 = 4;
        iVar4 = Player::GetCollider(iVar4,0);
        if (iVar4 == 0) {
          uStack_90 = 5;
          func_0x00e899f0();
          iVar4 = extraout_r1_01;
        }
        uStack_90 = 6;
        UnityEngine.Collider::get_bounds(&uStack_f4,iVar4,0);
        uStack_90 = 7;
        uStack_130 = uStack_e8;
        uStack_12c = uStack_e4;
        uStack_128 = uStack_e0;
        uStack_124 = 0;
        iVar4 = UnityEngine.Bounds::Intersects(&lStack_c4,uStack_f4,uStack_f0,uStack_ec);
      } while (iVar4 == 0);
      uVar3 = 1;
      iVar4 = 0x69;
LAB_00133d5a:
      unaff_r8 = 0;
      uStack_104 = uStack_ac;
      uStack_100 = uStack_a8;
      uStack_fc = uStack_a4;
      uStack_f8 = uStack_a0;
      uStack_90 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        if ((iVar4 == 0x67) || (iVar4 != 0x69)) {
          uVar3 = 0;
        }
        __Unwind_SjLj_Unregister(auStack_94);
        return uVar3;
      }
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_00133dec:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  uVar8 = func_0x001220cc(unaff_r8);
  iVar4 = (int)uVar8;
  *(undefined4 *)(extraout_r2 + 0x3c) = 0xffffffff;
  if (cRam0141d384 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3,(int)((ulonglong)uVar8 >> 0x20),iVar4 << 8);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141d384 = '\x01';
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  uVar8 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x260)),
                         2,0x20);
  fVar6 = (float)EnemyBoss::get_MaxCatchingTime(iVar4);
  if ((float)uVar8 <= fVar6) {
    puVar7 = (undefined4 *)(iVar4 + 0x94);
  }
  else {
    uVar3 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar4 + 0x260) = uVar3;
    puVar1 = PTR_DAT_0127cac4;
    iVar4 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    puVar7 = (undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
  }
  return *puVar7;
}



// EnemyState_o* SatanMachine__EnterSpecialState (SatanMachine_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x12fe14

undefined4 SatanMachine::EnterSpecialState(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  
  if (cRam0141d384 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d384 = '\x01';
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar6 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x260)),2,0x20);
  fVar3 = (float)EnemyBoss::get_MaxCatchingTime(param_1);
  if ((float)uVar6 <= fVar3) {
    puVar5 = (undefined4 *)(param_1 + 0x94);
  }
  else {
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0x260) = uVar2;
    puVar1 = PTR_DAT_0127cac4;
    iVar4 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    puVar5 = (undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
  }
  return *puVar5;
}



// void SatanMachine__TouchPlayer (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12feac

void SatanMachine::TouchPlayer(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  if (cRam0141d388 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    cRam0141d388 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  iVar6 = *(int *)(param_1 + 0x94);
  iVar3 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (iVar6 != *(int *)(*(int *)(iVar3 + 0x50) + 0x14)) {
    if (*(int *)(param_1 + 0x50) == 0) {
LAB_00133f84:
      uVar8 = func_0x00e899f0();
      iVar6 = (int)((ulonglong)uVar8 >> 0x20);
      iVar3 = (int)uVar8;
      if (cRam0141d38c == '\x01') {
        iVar4 = *(int *)PTR_DAT_0127cac4;
      }
      else {
        iVar4 = func_0x00e8e7f8(0xe3);
        *(int *)PTR_DAT_0127cac4 = iVar4;
        cRam0141d38c = '\x01';
      }
      iVar7 = *(int *)(iVar3 + 0x94);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)PTR_DAT_0127cac4;
      }
      piVar5 = *(int **)(iVar4 + 0x50);
      if (iVar7 != *piVar5) {
        iVar7 = *(int *)(iVar3 + 0x94);
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          piVar5 = *(int **)(*(int *)PTR_DAT_0127cac4 + 0x50);
        }
        if (iVar7 == piVar5[5]) {
          return;
        }
        *(undefined1 *)(iVar3 + 0x78) = 1;
        if (iVar6 == 0) {
          iVar3 = func_0x00e899f0();
          *(undefined1 *)(iVar3 + 0x78) = 1;
          return;
        }
        *(int *)(iVar3 + 0x6c) = *(int *)(iVar3 + 0x6c) - *(int *)(iVar6 + 0x14);
        iVar4 = Enemy::get_IsElite(iVar3,0);
        if (iVar4 == 1) {
          *(undefined1 *)(iVar3 + 0xe0) = 0;
          return;
        }
        *(undefined1 *)(iVar3 + 0xe0) = *(undefined1 *)(iVar6 + 0x28);
      }
      return;
    }
    iVar3 = Player::get_State(*(int *)(param_1 + 0x50),0);
    puVar1 = PTR_DAT_0127cc68;
    iVar6 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    if (iVar3 != *(int *)(*(int *)(iVar6 + 0x50) + 0x14)) {
      if (*(int *)(param_1 + 0x32c) == 0) goto LAB_00133f84;
      iVar3 = Timer::Ready(*(int *)(param_1 + 0x32c),0);
      if (iVar3 == 1) {
        if (*(int *)(param_1 + 0x32c) == 0) goto LAB_00133f84;
        Timer::Do(*(int *)(param_1 + 0x32c),0);
        CheckHit(param_1,*(undefined4 *)(param_1 + 500),*(undefined4 *)(param_1 + 0xb4),
                 *(undefined4 *)(param_1 + 0x284));
      }
    }
  }
  return;
}



// void SatanMachine__OnHit (SatanMachine_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x12ff88

void SatanMachine::OnHit(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (cRam0141d38c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar1;
    cRam0141d38c = '\x01';
  }
  iVar3 = *(int *)(param_1 + 0x94);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  piVar2 = *(int **)(iVar1 + 0x50);
  if (iVar3 != *piVar2) {
    iVar3 = *(int *)(param_1 + 0x94);
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
      piVar2 = *(int **)(*(int *)PTR_DAT_0127cac4 + 0x50);
    }
    if (iVar3 == piVar2[5]) {
      return;
    }
    *(undefined1 *)(param_1 + 0x78) = 1;
    if (param_2 == 0) {
      iVar1 = func_0x00e899f0();
      *(undefined1 *)(iVar1 + 0x78) = 1;
      return;
    }
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) - *(int *)(param_2 + 0x14);
    iVar1 = Enemy::get_IsElite(param_1,0);
    if (iVar1 == 1) {
      *(undefined1 *)(param_1 + 0xe0) = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0xe0) = *(undefined1 *)(param_2 + 0x28);
  }
  return;
}



// void SatanMachine__OnHitResponse (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x130058

void SatanMachine::OnHitResponse(int param_1)

{
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}



