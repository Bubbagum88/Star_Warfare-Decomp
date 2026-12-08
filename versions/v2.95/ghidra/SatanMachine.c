// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SatanMachine___ctor (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12bf7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::_ctor(SatanMachine *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  Timer *__this_00;
  SatanMachineInitState *__this_01;
  void *extraout_r1;
  
  if (cRam0141d30c == '\0') {
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar3;
    uVar3 = func_0x00e8e7f8(0x207);
    method = PTR_DAT_0127dc3c;
    *(undefined4 *)PTR_DAT_0127dc3c = uVar3;
    cRam0141d30c = '\x01';
  }
  puVar2 = PTR_DAT_0127cc94;
  uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar3,method);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxIdleTime = pvVar4;
  __this->rageMaxTime = 4;
  __this->attacked = true;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxRunTime = pvVar4;
  __this_00 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->mPlayerHitTimer = __this_00;
  puVar2 = PTR_DAT_0127d73c;
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127d73c + 0xad);
  pvVar4 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (pvVar4 = *(void **)(*(int *)PTR_DAT_0127d73c + 0x60), pvVar4 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar4 = extraout_r1;
  }
  EnemyBoss::_ctor((EnemyBoss *)__this,pvVar4);
  __this_01 = (SatanMachineInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc3c);
  SatanMachineInitState::_ctor(__this_01,(void *)0x0);
  **(undefined4 **)(*(int *)puVar2 + 0x50) = __this_01;
  __this->hasShadow = false;
  return;
}



// void SatanMachine___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x12c0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  SatanMachineCatchingState *__this_00;
  SatanMachineIdleA *__this_01;
  SatanMachineIdleB *__this_02;
  SatanMachineGiftBombState *__this_03;
  SatanMachineLaserState *__this_04;
  SatanMachineStompState *__this_05;
  SatanMachineMissileAState *__this_06;
  SatanMachineMissileBState *__this_07;
  SatanMachineRageState *__this_08;
  SatanMachineThrowBallState *__this_09;
  SatanMachineWhirlingAttackState *__this_10;
  SatanMachineRageEndState *__this_11;
  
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
    method = PTR_DAT_0127dc4c;
    *(undefined4 *)PTR_DAT_0127dc4c = uVar3;
    cRam0141d310 = '\x01';
  }
  __this_00 = (SatanMachineCatchingState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc28,method);
  SatanMachineCatchingState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127dc60;
  puVar1 = PTR_DAT_0127dc34;
  **(undefined4 **)(*(int *)PTR_DAT_0127dc60 + 0x50) = __this_00;
  __this_01 = (SatanMachineIdleA *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineIdleA::_ctor(__this_01,(void *)0x0);
  puVar1 = PTR_DAT_0127dc38;
  *(SatanMachineIdleA **)(*(int *)(*(int *)puVar2 + 0x50) + 4) = __this_01;
  __this_02 = (SatanMachineIdleB *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineIdleB::_ctor(__this_02,(void *)0x0);
  puVar1 = PTR_DAT_0127dc30;
  *(SatanMachineIdleB **)(*(int *)(*(int *)puVar2 + 0x50) + 8) = __this_02;
  __this_03 = (SatanMachineGiftBombState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineGiftBombState::_ctor(__this_03,(void *)0x0);
  puVar1 = PTR_DAT_0127dc40;
  *(SatanMachineGiftBombState **)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) = __this_03;
  __this_04 = (SatanMachineLaserState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineLaserState::_ctor(__this_04,(void *)0x0);
  puVar1 = PTR_DAT_0127dc54;
  *(SatanMachineLaserState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x10) = __this_04;
  __this_05 = (SatanMachineStompState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineStompState::_ctor(__this_05,(void *)0x0);
  puVar1 = PTR_DAT_0127dc44;
  *(SatanMachineStompState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14) = __this_05;
  __this_06 = (SatanMachineMissileAState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineMissileAState::_ctor(__this_06,(void *)0x0);
  puVar1 = PTR_DAT_0127dc48;
  *(SatanMachineMissileAState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = __this_06;
  __this_07 = (SatanMachineMissileBState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineMissileBState::_ctor(__this_07,(void *)0x0);
  puVar1 = PTR_DAT_0127dc50;
  *(SatanMachineMissileBState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c) = __this_07;
  __this_08 = (SatanMachineRageState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineRageState::_ctor(__this_08,(void *)0x0);
  puVar1 = PTR_DAT_0127dc58;
  *(SatanMachineRageState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20) = __this_08;
  __this_09 = (SatanMachineThrowBallState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineThrowBallState::_ctor(__this_09,(void *)0x0);
  puVar1 = PTR_DAT_0127dc5c;
  *(SatanMachineThrowBallState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x24) = __this_09;
  __this_10 = (SatanMachineWhirlingAttackState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineWhirlingAttackState::_ctor(__this_10,(void *)0x0);
  puVar1 = PTR_DAT_0127dc4c;
  *(SatanMachineWhirlingAttackState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x28) = __this_10;
  __this_11 = (SatanMachineRageEndState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineRageEndState::_ctor(__this_11,(void *)0x0);
  *(SatanMachineRageEndState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x2c) = __this_11;
  return;
}



// bool SatanMachine__get_IsDoShotLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::get_IsDoShotLaser(SatanMachine *__this,void *method)

{
  return __this-><IsDoShotLaser>k__BackingField;
}



// void SatanMachine__set_IsDoShotLaser (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x12c370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::set_IsDoShotLaser(SatanMachine *__this,bool value,void *method)

{
  __this-><IsDoShotLaser>k__BackingField = value;
  return;
}



// bool SatanMachine__get_IsDoStomp (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c378

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::get_IsDoStomp(SatanMachine *__this,void *method)

{
  return __this-><IsDoStomp>k__BackingField;
}



// void SatanMachine__set_IsDoStomp (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x12c380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::set_IsDoStomp(SatanMachine *__this,bool value,void *method)

{
  __this-><IsDoStomp>k__BackingField = value;
  return;
}



// System_Boolean_array* SatanMachine__get_IsDoLaunchMissile (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c388

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SatanMachine::get_IsDoLaunchMissile(SatanMachine *__this,void *method)

{
  return __this-><IsDoLaunchMissile>k__BackingField;
}



// void SatanMachine__set_IsDoLaunchMissile (SatanMachine_o* __this, System_Boolean_array* value, const MethodInfo* method);
// RVA 0x12c390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::set_IsDoLaunchMissile(SatanMachine *__this,void *value,void *method)

{
  __this-><IsDoLaunchMissile>k__BackingField = value;
  return;
}



// bool SatanMachine__get_IsDoGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c398

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::get_IsDoGiftBomb(SatanMachine *__this,void *method)

{
  return __this-><IsDoGiftBomb>k__BackingField;
}



// void SatanMachine__set_IsDoGiftBomb (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x12c3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::set_IsDoGiftBomb(SatanMachine *__this,bool value,void *method)

{
  __this-><IsDoGiftBomb>k__BackingField = value;
  return;
}



// bool SatanMachine__get_IsDoWhirlingAttackBegin (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c3a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::get_IsDoWhirlingAttackBegin(SatanMachine *__this,void *method)

{
  return __this-><IsDoWhirlingAttackBegin>k__BackingField;
}



// void SatanMachine__set_IsDoWhirlingAttackBegin (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x12c3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::set_IsDoWhirlingAttackBegin(SatanMachine *__this,bool value,void *method)

{
  __this-><IsDoWhirlingAttackBegin>k__BackingField = value;
  return;
}



// bool SatanMachine__get_IsDoWhirlingAttackProcess (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c3b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::get_IsDoWhirlingAttackProcess(SatanMachine *__this,void *method)

{
  return __this-><IsDoWhirlingAttackProcess>k__BackingField;
}



// void SatanMachine__set_IsDoWhirlingAttackProcess (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x12c3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::set_IsDoWhirlingAttackProcess(SatanMachine *__this,bool value,void *method)

{
  __this-><IsDoWhirlingAttackProcess>k__BackingField = value;
  return;
}



// bool SatanMachine__get_IsDoWhirlingAttackEnd (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c3c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::get_IsDoWhirlingAttackEnd(SatanMachine *__this,void *method)

{
  return __this-><IsDoWhirlingAttackEnd>k__BackingField;
}



// void SatanMachine__set_IsDoWhirlingAttackEnd (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x12c3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::set_IsDoWhirlingAttackEnd(SatanMachine *__this,bool value,void *method)

{
  __this-><IsDoWhirlingAttackEnd>k__BackingField = value;
  return;
}



// bool SatanMachine__get_IsDoThrowBall (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c3d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::get_IsDoThrowBall(SatanMachine *__this,void *method)

{
  return __this-><IsDoThrowBall>k__BackingField;
}



// void SatanMachine__set_IsDoThrowBall (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x12c3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::set_IsDoThrowBall(SatanMachine *__this,bool value,void *method)

{
  __this-><IsDoThrowBall>k__BackingField = value;
  return;
}



// bool SatanMachine__get_IsDoPlayReloadSound (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c3e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::get_IsDoPlayReloadSound(SatanMachine *__this,void *method)

{
  return __this-><IsDoPlayReloadSound>k__BackingField;
}



// void SatanMachine__set_IsDoPlayReloadSound (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x12c3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::set_IsDoPlayReloadSound(SatanMachine *__this,bool value,void *method)

{
  __this-><IsDoPlayReloadSound>k__BackingField = value;
  return;
}



// float SatanMachine__get_MaxIdleTime (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c3f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SatanMachine::get_MaxIdleTime(SatanMachine *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float in_s0;
  float fVar2;
  
  if (__this->maxIdleTime == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x260) = extraout_r0;
    fVar2 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x28c) = extraout_r0_00;
    return fVar2;
  }
  if (*(uint *)((int)__this->maxIdleTime + 0xc) <= (uint)__this->mindState) {
    func_0x00e89b48();
    in_s0 = (float)func_0x00e89944();
  }
  return in_s0;
}



// void SatanMachine__InitBossLevelTime (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::InitBossLevelTime(SatanMachine *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastCatchingTime = extraout_r0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastIdleTime = extraout_r0_00;
  return;
}



// void SatanMachine__OnDead (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::OnDead(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Timer *pTVar4;
  int iVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *__this_00;
  GameApp *__this_01;
  UserState *__this_02;
  AchievementState *__this_03;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *method_00;
  UnityEngine_GameObject *__this_04;
  float extraout_s0;
  float extraout_s0_00;
  float fVar8;
  undefined8 uVar9;
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar12 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 in_d16;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_44 [16];
  UnityEngine_Transform UStack_34;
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
  __this_04 = __this->enemyObject;
  if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (__this_04 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::set_layer
              (__this_04,*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c),(void *)0x0);
    puVar2 = PTR_DAT_0127ccb4;
    pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
    fVar8 = extraout_s0;
    Timer::_ctor(pTVar4,(void *)0x0);
    __this->deadRemoveBodyTimer = pTVar4;
    if (pTVar4 != (Timer *)0x0) {
      Timer::SetTimer(pTVar4,fVar8,false,(void *)0x0);
      puVar1 = PTR_DAT_0127c980;
      iVar5 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x164);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,6,__this);
      (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar3,8);
      pUVar6 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127dd2c,(void *)0x0);
      pUVar7 = (UnityEngine_Object *)0x0;
      if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
        pUVar7 = pUVar6;
      }
      if (__this->bodyCenterTrans != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position(&UStack_34,__this->bodyCenterTrans);
        UVar10 = UnityEngine.Quaternion::get_identity(auStack_44,(void *)0x0);
        rotation.x = UVar10.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar7 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar7,UVar10._0_12_,rotation,UStack_34.klass);
        if ((((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)
             ) && (pUVar7 != (UnityEngine_Object *)0x0)) &&
           (__this_00 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)pUVar7,(void *)0x0),
           __this_00 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_parent(__this_00,__this->bodyCenterTrans,(void *)0x0);
          func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x32,__this);
          (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
          EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dd30,method_00);
          func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x33,__this);
          (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,1);
          pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
          fVar8 = extraout_s0_00;
          Timer::_ctor(pTVar4,(void *)0x0);
          __this->deadRemoveBodyTimer = pTVar4;
          if (pTVar4 != (Timer *)0x0) {
            Timer::SetTimer(pTVar4,fVar8,false,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((__this_01 != (GameApp *)0x0) &&
                (__this_02 = GameApp::GetUserState(__this_01,(void *)0x0),
                __this_02 != (UserState *)0x0)) &&
               (__this_03 = UserState::get_Achievement(__this_02,(void *)0x0),
               __this_03 != (AchievementState *)0x0)) {
              AchievementState::KillBoss(__this_03,1,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 100);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  if (*(char *)(iVar5 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar5 = *(int *)(iVar5 + 8);
    if (iVar5 == 0) {
      iVar5 = func_0x00e899f0();
      if (*(int *)(iVar5 + 8) != 0) {
        return;
      }
      iVar5 = func_0x00e899f0(0);
      if (*(char *)(iVar5 + 0xc) == '\0') {
        return;
      }
      fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar8 = *(float *)(iVar5 + 8);
      }
      auVar12._4_12_ = extraout_var_00;
      auVar12._0_4_ = fVar8;
      FloatVectorSub(in_d16,auVar12._0_8_,2,0x20);
      if (iVar5 != 0) {
        return;
      }
      iVar5 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar3 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar3;
        uVar3 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
        cRam0141dc80 = '\x01';
      }
      puVar1 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar5 + 0x10) = 1;
      *(undefined1 *)(iVar5 + 0x11) = 1;
      *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar5 + 0x18) = 1;
      *(undefined1 *)(iVar5 + 0x19) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
      puVar2 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar1;
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar2;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar5);
      return;
    }
    auVar11._0_4_ = *(undefined4 *)(iVar5 + 8);
    auVar11._4_12_ = extraout_var;
    uVar9 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar11._0_8_,2,0x20);
    if (*(float *)(iVar5 + 0xc) < (float)uVar9) {
      return;
    }
  }
  return;
}



// bool SatanMachine__RemoveDeadBodyTimer (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c6fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::RemoveDeadBodyTimer(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  Timer *pTVar4;
  undefined4 extraout_r0;
  int iVar5;
  undefined4 extraout_r0_00;
  undefined4 uVar6;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  pTVar4 = __this->deadRemoveBodyTimer;
  if (pTVar4 == (Timer *)0x0) {
    pTVar4 = (Timer *)func_0x00e899f0();
  }
  if (pTVar4->start != false) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pTVar7 = pTVar4->info;
    if (pTVar7 == (TimerInfo *)0x0) {
      iVar5 = func_0x00e899f0();
      if (*(int *)(iVar5 + 8) != 0) {
        return SUB41(*(undefined4 *)(*(int *)(iVar5 + 8) + 0xc),0);
      }
      iVar5 = func_0x00e899f0();
      if (*(char *)(iVar5 + 0xc) == '\0') {
        return false;
      }
      fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar8 = *(float *)(iVar5 + 8);
      }
      uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
      if (iVar5 != 0) {
        fVar8 = *(float *)(iVar5 + 0xc);
        if ((float)uVar9 < *(float *)(iVar5 + 0xc)) {
          fVar8 = (float)uVar9;
        }
        return SUB41(fVar8,0);
      }
      iVar5 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar6 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar6;
        uVar6 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar5 + 0x10) = 1;
      *(undefined1 *)(iVar5 + 0x11) = 1;
      *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar5 + 0x18) = 1;
      *(undefined1 *)(iVar5 + 0x19) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*pcRam014249f4)(iVar5);
      return (bool)uVar3;
    }
    uVar9 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,pTVar7->lastDoTime),2,0x20);
    if (pTVar7->interval < (float)uVar9) {
      return true;
    }
  }
  return false;
}



// void SatanMachine__Init (SatanMachine_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x12c714

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::Init(SatanMachine *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Collider *pUVar5;
  void *pvVar6;
  void *pvVar7;
  void *extraout_r2;
  uint uVar8;
  int iVar9;
  
  if (cRam0141d318 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e7f8(0x177);
    *(undefined4 *)PTR_DAT_0127d684 = uVar2;
    cRam0141d318 = '\x01';
    method = extraout_r2;
  }
  EnemyBoss::Init((EnemyBoss *)__this,gObject,method);
  pUVar3 = __this->enemyObject;
  __this->bipObject = pUVar3;
  if (pUVar3 != (UnityEngine_GameObject *)0x0) {
    pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    puVar1 = PTR_DAT_0127ca34;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (((pUVar4 != (UnityEngine_Transform *)0x0) &&
        (pUVar4 = UnityEngine.Transform::FindChild
                            (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xac),
                             (void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0)) &&
       (pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0),
       pUVar3 != (UnityEngine_GameObject *)0x0)) {
      pUVar5 = UnityEngine.GameObject::get_collider(pUVar3,(void *)0x0);
      __this->bodyCollider = pUVar5;
      if (((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
          (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
          pUVar4 != (UnityEngine_Transform *)0x0)) &&
         ((pUVar4 = UnityEngine.Transform::FindChild
                              (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xa8),
                               (void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0 &&
          (pUVar3 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar4,(void *)0x0),
          pUVar3 != (UnityEngine_GameObject *)0x0)))) {
        pUVar5 = UnityEngine.GameObject::get_collider(pUVar3,(void *)0x0);
        __this->whirlingAttackCollider = pUVar5;
        if (((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
            (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
            pUVar4 != (UnityEngine_Transform *)0x0)) &&
           ((pUVar4 = UnityEngine.Transform::FindChild
                                (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xb0),
                                 (void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0 &&
            (pUVar3 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar4,(void *)0x0),
            pUVar3 != (UnityEngine_GameObject *)0x0)))) {
          pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
          __this->rightHandFrontTrans = pUVar4;
          if ((((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
               (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
               pUVar4 != (UnityEngine_Transform *)0x0)) &&
              (pUVar4 = UnityEngine.Transform::FindChild
                                  (pUVar4,*(System_String **)
                                           (*(int *)(*(int *)puVar1 + 0x50) + 0xb8),(void *)0x0),
              pUVar4 != (UnityEngine_Transform *)0x0)) &&
             (pUVar3 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar4,(void *)0x0),
             pUVar3 != (UnityEngine_GameObject *)0x0)) {
            pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
            __this->rightHandBackTrans = pUVar4;
            if (((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
                (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
                pUVar4 != (UnityEngine_Transform *)0x0)) &&
               ((pUVar4 = UnityEngine.Transform::FindChild
                                    (pUVar4,*(System_String **)
                                             (*(int *)(*(int *)puVar1 + 0x50) + 0xb4),(void *)0x0),
                pUVar4 != (UnityEngine_Transform *)0x0 &&
                (pUVar3 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar4,(void *)0x0),
                pUVar3 != (UnityEngine_GameObject *)0x0)))) {
              pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
              __this->leftHandFrontTrans = pUVar4;
              if (((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
                  (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
                  pUVar4 != (UnityEngine_Transform *)0x0)) &&
                 ((pUVar4 = UnityEngine.Transform::FindChild
                                      (pUVar4,*(System_String **)
                                               (*(int *)(*(int *)puVar1 + 0x50) + 0xbc),(void *)0x0)
                  , pUVar4 != (UnityEngine_Transform *)0x0 &&
                  (pUVar3 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar4,(void *)0x0),
                  pUVar3 != (UnityEngine_GameObject *)0x0)))) {
                pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
                __this->leftHandBackTrans = pUVar4;
                if ((((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
                     (pUVar4 = UnityEngine.GameObject::get_transform
                                         (__this->enemyObject,(void *)0x0),
                     pUVar4 != (UnityEngine_Transform *)0x0)) &&
                    (pUVar4 = UnityEngine.Transform::FindChild
                                        (pUVar4,*(System_String **)
                                                 (*(int *)(*(int *)puVar1 + 0x50) + 0xc0),
                                         (void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0)) &&
                   (pUVar3 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar4,(void *)0x0),
                   pUVar3 != (UnityEngine_GameObject *)0x0)) {
                  pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
                  __this->mouseTrans = pUVar4;
                  if (((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
                      (pUVar4 = UnityEngine.GameObject::get_transform
                                          (__this->enemyObject,(void *)0x0),
                      pUVar4 != (UnityEngine_Transform *)0x0)) &&
                     ((pUVar4 = UnityEngine.Transform::FindChild
                                          (pUVar4,*(System_String **)
                                                   (*(int *)(*(int *)puVar1 + 0x50) + 0xc4),
                                           (void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0 &&
                      (pUVar3 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar4,(void *)0x0),
                      pUVar3 != (UnityEngine_GameObject *)0x0)))) {
                    pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
                    __this->bagTrans = pUVar4;
                    if (((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
                        (pUVar4 = UnityEngine.GameObject::get_transform
                                            (__this->enemyObject,(void *)0x0),
                        pUVar4 != (UnityEngine_Transform *)0x0)) &&
                       ((pUVar4 = UnityEngine.Transform::FindChild
                                            (pUVar4,*(System_String **)
                                                     (*(int *)(*(int *)puVar1 + 0x50) + 200),
                                             (void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0 &&
                        (pUVar3 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar4,(void *)0x0),
                        pUVar3 != (UnityEngine_GameObject *)0x0)))) {
                      pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
                      __this->bodyCenterTrans = pUVar4;
                      puVar1 = PTR_DAT_0127d684;
                      uVar2 = *(undefined4 *)PTR_DAT_0127d684;
                      func_0x00e87108(uVar2);
                      pvVar6 = (void *)func_0x00e860a0(uVar2,6);
                      __this-><IsDoLaunchMissile>k__BackingField = pvVar6;
                      if (pvVar6 != (void *)0x0) {
                        uVar8 = 0;
                        do {
                          if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar8) {
                            uVar2 = *(undefined4 *)puVar1;
                            iVar9 = __this->rageMaxTime;
                            func_0x00e87108(uVar2);
                            pvVar6 = (void *)func_0x00e860a0(uVar2,iVar9);
                            __this->rageTimes = pvVar6;
                            if (pvVar6 != (void *)0x0) {
                              uVar8 = 0;
                              do {
                                if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar8) {
                                  return;
                                }
                                pvVar7 = pvVar6;
                                if (*(uint *)((int)pvVar6 + 0xc) <= uVar8) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  pvVar7 = __this->rageTimes;
                                }
                                *(undefined1 *)((int)pvVar6 + uVar8 + 0x10) = 0;
                                pvVar6 = pvVar7;
                                uVar8 = uVar8 + 1;
                              } while (pvVar7 != (void *)0x0);
                            }
                            break;
                          }
                          pvVar7 = pvVar6;
                          if (*(uint *)((int)pvVar6 + 0xc) <= uVar8) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar7 = __this-><IsDoLaunchMissile>k__BackingField;
                          }
                          *(undefined1 *)((int)pvVar6 + uVar8 + 0x10) = 0;
                          pvVar6 = pvVar7;
                          uVar8 = uVar8 + 1;
                        } while (pvVar7 != (void *)0x0);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::loadParameters(SatanMachine *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  UnityEngine_Object *pUVar5;
  int iVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Object *pUVar8;
  undefined4 extraout_r0;
  UnityEngine_Transform *__this_00;
  int iVar9;
  void *pvVar10;
  UnityEngine_Object *original;
  int *piVar11;
  float interval;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar12;
  float fVar13;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float x;
  float y;
  float z;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar14;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [24];
  undefined1 auStack_5c [4];
  void *pvStack_58;
  
  if (cRam0141d31c == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x24c);
    *(undefined4 *)PTR_DAT_0127dd34 = uVar3;
    uVar3 = func_0x00e8f1d0(0x24d);
    *(undefined4 *)PTR_DAT_0127dd38 = uVar3;
    cRam0141d31c = '\x01';
  }
  __this->rageAttackMaxTimes = 2;
  __this->giftBombTotal = 8;
  puVar2 = PTR_DAT_0127c75c;
  __this->launchMissileMaxTimes = 6;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,0xc);
  __this->launchMissileTarget = pvVar4;
  puVar2 = PTR_DAT_0127c6d4;
  iVar9 = __this->launchMissileMaxTimes;
  uVar3 = *(undefined4 *)PTR_DAT_0127c6d4;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,iVar9 << 1);
  __this->launchMissileEffect = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  pvVar10 = (void *)__this->giftBombTotal;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,pvVar10);
  __this->jokeBalls = pvVar4;
  if (__this->mPlayerHitTimer != (Timer *)0x0) {
    Timer::SetTimer(__this->mPlayerHitTimer,interval,false,(void *)0x1);
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dd34,(void *)0x0);
    puVar2 = PTR_DAT_0127c750;
    pUVar8 = (UnityEngine_Object *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar8 = pUVar5;
    }
    piVar11 = __this->launchMissileEffect;
    pUVar5 = pUVar8;
    if (piVar11 != (int *)0x0) {
      iVar9 = 4;
      while (pvVar10 = (void *)(iVar9 + -4), (int)pvVar10 < piVar11[3]) {
        pUVar5 = UnityEngine.Object::Instantiate((void *)0x0,pUVar8,(void *)0x0);
        if ((void *)piVar11[3] <= pvVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar5 == (UnityEngine_Object *)0x0) {
          pUVar5 = (UnityEngine_Object *)0x0;
        }
        else {
          if (((pUVar5->klass == *(void **)puVar2) && (pUVar5 != (UnityEngine_Object *)0x0)) &&
             (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),pUVar5->klass), iVar6 == 0))
          goto LAB_00130e8e;
          if (pUVar5->klass != *(void **)puVar2) {
            pUVar5 = (UnityEngine_Object *)0x0;
          }
        }
        piVar11[iVar9] = (int)pUVar5;
        pUVar5 = __this->launchMissileEffect;
        if (pUVar5 == (UnityEngine_Object *)0x0) goto LAB_00130e2c;
        if ((pUVar5->m_UnityRuntimeReferenceData).cachedPtr <= pvVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((&pUVar5->klass)[iVar9] == (UnityEngine_GameObject *)0x0) ||
           (pUVar7 = UnityEngine.GameObject::get_gameObject((&pUVar5->klass)[iVar9],(void *)0x0),
           pUVar5 = pUVar8, pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_00130e2c;
        UnityEngine.GameObject::SetActive(pUVar7,false,(void *)0x0);
        piVar11 = __this->launchMissileEffect;
        iVar9 = iVar9 + 1;
        if (piVar11 == (int *)0x0) goto LAB_00130e2c;
      }
      pUVar5 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127dd38,(void *)0x0);
      original = (UnityEngine_Object *)0x0;
      if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)puVar2)) {
        original = pUVar5;
      }
      piVar11 = __this->jokeBalls;
      pUVar5 = pUVar8;
      if (piVar11 != (int *)0x0) {
        iVar9 = 4;
        goto LAB_00130c94;
      }
    }
LAB_00130e2c:
    func_0x00e899f0();
    pUVar8 = pUVar5;
LAB_00130e30:
    pUVar8[1].monitor = (void *)0x41380000;
LAB_00130e3a:
    if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this->runSpeed = (float)pUVar8[1].klass;
    __this->turnSpeed = (float)pvVar10;
    __this->whirlDamage = 10000;
    __this->stompDamage = 10000;
    __this->touchDamage = 1000;
    __this->whirlKnockSpeed = 0.3;
    __this->stompKnockSpeed = 0.04;
    __this->touchKnockSpeed = 0.15;
    return;
  }
LAB_00130e96:
  iVar9 = func_0x00e899f0();
  uVar3 = extraout_s0;
  uVar12 = extraout_s1;
  if (cRam0141d320 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d320 = '\x01';
    uVar3 = extraout_s0_00;
    uVar12 = extraout_s1_00;
  }
  uVar14 = CONCAT44(uVar12,uVar3);
  if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
    UVar1 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_5c,*(void **)(iVar9 + 0xc));
    puVar2 = PTR_DAT_0127cb44;
    fVar13 = UVar1.y;
    iVar6 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c(UVar1.x,fVar13,UVar1.z);
      iVar6 = *(int *)puVar2;
      fVar13 = extraout_s1_01;
    }
    uVar14 = FixedToFP(CONCAT44(fVar13,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar14 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_58),uVar14,2,0x20);
    if (0.5 <= (float)uVar14) {
      return;
    }
    __this_00 = *(UnityEngine_Transform **)(iVar9 + 0xc);
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_74 + 0xc),__this_00);
      uVar14 = UVar1._0_8_;
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        uVar14 = func_0x00e97f1c(UVar1.x,UVar1.y,UVar1.z);
      }
      if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x4c);
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_74,*(void **)(iVar9 + 0xc));
        uVar14 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3),0,0,0,0x20);
        uStack_7c = 0;
        pvStack_80 = (void *)0x0;
        uStack_78 = 0;
        UVar1.z = UVar1.z;
        UVar1.x = (float)(int)uVar14;
        UVar1.y = (float)(int)((ulonglong)uVar14 >> 0x20);
        UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStack_80);
        value.y = (float)extraout_s1_02;
        value.x = (float)extraout_s0_01;
        value.z = extraout_s2;
        UnityEngine.Transform::set_position(__this_00,value,pvStack_80);
        return;
      }
    }
  }
  iVar9 = func_0x00e899f0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar9 + 0x28c) = extraout_r0;
  return;
LAB_00130c94:
  pvVar10 = (void *)(iVar9 + -4);
  if (piVar11[3] <= (int)pvVar10) {
    pUVar5 = (UnityEngine_Object *)0x41200000;
    __this->stompInterval = 15.0;
    __this->missileInterval = 10.0;
    __this->laserInterval = 30.0;
    __this->giftBombInterval = 60.0;
    __this->startStompDistance = 15.0;
    __this->startLaserDistance = 20.0;
    __this->hp = 1200000;
    pvVar4 = __this->maxIdleTime;
    if (pvVar4 != (void *)0x0) {
      if (*(int *)((int)pvVar4 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)pvVar4 + 0x10) = 0x3e4ccccd;
      pvVar4 = __this->maxCatchingTime;
      if (pvVar4 != (void *)0x0) {
        if (*(int *)((int)pvVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)((int)pvVar4 + 0x10) = 0x40000000;
        pvVar4 = __this->maxRunTime;
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)((int)pvVar4 + 0x10) = 0x41100000;
          pvVar4 = __this->maxIdleTime;
          if (pvVar4 != (void *)0x0) {
            if (*(uint *)((int)pvVar4 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar10 = (void *)0x3dcccccd;
            *(undefined4 *)((int)pvVar4 + 0x14) = 0x3dcccccd;
            pvVar4 = __this->maxCatchingTime;
            if (pvVar4 != (void *)0x0) {
              if (*(uint *)((int)pvVar4 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined4 *)((int)pvVar4 + 0x14) = 0x40000000;
              pUVar5 = __this->maxRunTime;
              if (pUVar5 != (UnityEngine_Object *)0x0) {
                pUVar8 = pUVar5;
                if ((void *)0x1 < (pUVar5->m_UnityRuntimeReferenceData).cachedPtr)
                goto LAB_00130e30;
                func_0x00e89b48();
                func_0x00e89944();
                pUVar8 = __this->maxRunTime;
                pUVar5[1].monitor = (void *)0x41380000;
                if (pUVar8 != (UnityEngine_Object *)0x0) goto LAB_00130e3a;
              }
            }
          }
        }
      }
    }
    goto LAB_00130e2c;
  }
  pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
  if ((void *)piVar11[3] <= pvVar10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (pUVar8 == (UnityEngine_Object *)0x0) {
    pUVar8 = (UnityEngine_Object *)0x0;
  }
  else {
    if (((pUVar8->klass == *(void **)puVar2) && (pUVar8 != (UnityEngine_Object *)0x0)) &&
       (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),pUVar8->klass), iVar6 == 0))
    goto LAB_00130e8e;
    if (pUVar8->klass != *(void **)puVar2) {
      pUVar8 = (UnityEngine_Object *)0x0;
    }
  }
  piVar11[iVar9] = (int)pUVar8;
  pUVar5 = __this->jokeBalls;
  if (pUVar5 == (UnityEngine_Object *)0x0) goto LAB_00130e2c;
  if ((pUVar5->m_UnityRuntimeReferenceData).cachedPtr <= pvVar10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (((&pUVar5->klass)[iVar9] == (UnityEngine_GameObject *)0x0) ||
     (pUVar7 = UnityEngine.GameObject::get_gameObject((&pUVar5->klass)[iVar9],(void *)0x0),
     pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_00130e2c;
  UnityEngine.GameObject::SetActive(pUVar7,false,(void *)0x0);
  piVar11 = __this->jokeBalls;
  iVar9 = iVar9 + 1;
  if (piVar11 == (int *)0x0) goto LAB_00130e2c;
  goto LAB_00130c94;
LAB_00130e8e:
  func_0x00e89c8c();
  func_0x001220cc();
  goto LAB_00130e96;
}



// bool SatanMachine__NearGround (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12ce9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::NearGround(SatanMachine *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r0;
  UnityEngine_Transform *__this_00;
  undefined4 extraout_s0;
  float fVar5;
  float extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float x;
  float y;
  float z;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar6;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [24];
  undefined1 auStack_3c [4];
  void *pvStack_38;
  
  if (cRam0141d320 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d320 = '\x01';
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_3c,__this->enemyTransform);
    puVar2 = PTR_DAT_0127cb44;
    fVar5 = UVar1.y;
    iVar4 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c(UVar1.x,fVar5,UVar1.z);
      iVar4 = *(int *)puVar2;
      fVar5 = extraout_s1;
    }
    uVar6 = FixedToFP(CONCAT44(fVar5,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar6 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_38),uVar6,2,0x20);
    if (0.5 <= (float)uVar6) {
      return false;
    }
    __this_00 = __this->enemyTransform;
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_54 + 0xc),__this_00);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c(UVar1.x,UVar1.y,UVar1.z);
      }
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x4c);
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_54,__this->enemyTransform);
        uVar6 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3),0,0,0,0x20);
        uStack_5c = 0;
        pvStack_60 = (void *)0x0;
        uStack_58 = 0;
        UVar1.z = UVar1.z;
        UVar1.x = (float)(int)uVar6;
        UVar1.y = (float)(int)((ulonglong)uVar6 >> 0x20);
        UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStack_60);
        value.y = (float)extraout_s1_00;
        value.x = (float)extraout_s0;
        value.z = extraout_s2;
        UnityEngine.Transform::set_position(__this_00,value,pvStack_60);
        return true;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar4 + 0x28c) = extraout_r0;
  return SUB41(extraout_r0,0);
}



// void SatanMachine__SetIdleTimeNow (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12cfa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::SetIdleTimeNow(SatanMachine *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastIdleTime = extraout_r0;
  return;
}



// float SatanMachine__GetIdleTimeDuration (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12cfbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SatanMachine::GetIdleTimeDuration(SatanMachine *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastIdleTime),2,0x20);
  return (float)uVar1;
}



// void SatanMachine__OnIdle (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12cfdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::OnIdle(SatanMachine *__this,void *method)

{
  bool bVar1;
  short enemyID;
  undefined4 uVar2;
  Lobby *__this_00;
  GameApp *pGVar3;
  GameMode *pGVar4;
  undefined4 extraout_r0;
  float extraout_r0_00;
  int iVar5;
  int iVar6;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  Player *__this_01;
  UnityEngine_Transform *pUVar7;
  NetworkManager *__this_02;
  uint uVar8;
  EnemyBoss *__this_03;
  UnityEngine_Object *pUVar9;
  UnityEngine_Object *pUVar10;
  undefined4 extraout_r0_03;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *extraout_r1;
  void *method_07;
  void *method_08;
  int iVar11;
  void *method_09;
  undefined *puVar12;
  int iVar13;
  float fVar14;
  int unaff_r6;
  int unaff_r8;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar18 [16];
  UnityEngine_Quaternion UVar19;
  undefined1 extraout_var_03 [12];
  undefined1 auVar20 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar21;
  UnityEngine_Quaternion rotation;
  undefined1 auStackY_b0 [16];
  UnityEngine_Transform UStackY_a0;
  undefined4 *puStackY_90;
  int iStackY_8c;
  int iStackY_88;
  undefined4 uStackY_84;
  int iStackY_80;
  uint uStackY_7c;
  undefined4 uStackY_78;
  int **ppiStackY_74;
  undefined4 uStackY_70;
  undefined4 uStackY_6c;
  undefined4 *puStackY_68;
  int iStackY_64;
  SatanMachine *pSStackY_60;
  undefined *puStackY_5c;
  int iStackY_58;
  int *piStackY_54;
  undefined4 uStackY_50;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  puVar12 = (undefined *)0x141d324;
  if (cRam0141d324 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141d324 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar3 == (GameApp *)0x0) ||
         (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 == (GameMode *)0x0))
      goto LAB_00131370;
      bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
      if (!bVar1) {
        return;
      }
    }
    unaff_r6 = 0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar15._0_4_ = __this->lastIdleTime;
    auVar15._4_12_ = extraout_var;
    uVar21 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar15._0_8_,2,0x20);
    get_MaxIdleTime(__this,method_00);
    if (extraout_r0_00 < (float)uVar21) {
      if (__this->attacked == false) {
        bVar1 = IsCanRage(__this,method_01);
        if (bVar1) {
          __this->attacked = true;
          ReadyToStartRage(__this,method_02);
          unaff_r6 = 0x5e;
        }
        else {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          auVar16._0_4_ = __this->lastGiftBombTime;
          auVar16._4_12_ = extraout_var_00;
          uVar21 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar16._0_8_,2,0x20);
          if ((float)uVar21 < __this->giftBombInterval) {
            bVar1 = IsCanStomp(__this,method_03);
            if (bVar1) {
              __this->attacked = true;
              ReadyToStomp(__this,method_04);
              unaff_r6 = 0x58;
            }
            else {
              iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
              if (iVar5 < 0x19) {
                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                auVar17._0_4_ = __this->lastMissileTime;
                auVar17._4_12_ = extraout_var_01;
                uVar21 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar17._0_8_,2,0x20
                                       );
                method_08 = extraout_r1;
                if ((float)uVar21 < __this->missileInterval) goto LAB_0013127c;
                __this->attacked = true;
                iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
                if (iVar5 < 0x32) {
                  ReadyToLaunchMissileA(__this,method_07);
                  unaff_r6 = 0x59;
                }
                else {
                  ReadyToLaunchMissileB(__this,method_07);
                  unaff_r6 = 0x5a;
                }
              }
              else {
                method_08 = method_05;
                if ((iVar5 < 0x32) &&
                   (bVar1 = IsCanShotLaser(__this,method_05), method_08 = method_06, bVar1)) {
                  __this->attacked = true;
                  ReadyToShotLaser(__this,method_06);
                  unaff_r6 = 0x5b;
                }
                else {
LAB_0013127c:
                  SearchNearestPlayer(__this,method_08);
                  unaff_r6 = 0x57;
                }
              }
            }
          }
          else {
            __this->attacked = true;
            ReadyToShotGiftBomb(__this,method_03);
            unaff_r6 = 0x5c;
          }
        }
      }
      else {
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1a,__this);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
        __this->attacked = false;
        iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        puVar12 = PTR_DAT_0127dc60;
        iVar6 = *(int *)PTR_DAT_0127dc60;
        if (iVar5 < 0x32) {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar12;
          }
          puVar12 = *(undefined **)(*(int *)(iVar6 + 0x50) + 4);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,puVar12);
          unaff_r6 = 0x60;
        }
        else {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar12;
          }
          puVar12 = *(undefined **)(*(int *)(iVar6 + 0x50) + 8);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,puVar12);
          unaff_r6 = 0x61;
          __this-><IsDoPlayReloadSound>k__BackingField = false;
        }
      }
    }
    __this_01 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
    if (__this_01 != (Player *)0x0) {
      unaff_r10 = Player::GetUserID(__this_01,(void *)0x0);
      puVar12 = PTR_DAT_0127cb14;
      if (unaff_r6 == 0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar3 != (GameApp *)0x0) &&
         (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 != (GameMode *)0x0)) {
        bVar1 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
        if (!bVar1) {
          return;
        }
        unaff_r11 = 0;
        enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
        unaff_r8 = (int)enemyID;
        pUVar7 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_3c,pUVar7);
          __this = (SatanMachine *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          auVar18._4_12_ = extraout_var_02;
          auVar18._0_4_ = extraout_s0;
          EnemyStateRequest::_ctor
                    ((EnemyStateRequest *)__this,enemyID,(byte)unaff_r6,auVar18._0_12_,
                     (int)UStack_3c.klass,UStack_3c.monitor);
          if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar3 != (GameApp *)0x0) &&
             (__this_02 = GameApp::GetNetworkManager(pGVar3,(void *)0x0),
             __this_02 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_02,__this,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_00131370:
  iVar5 = func_0x00e899f0();
  uStackY_50 = 0x131375;
  iStackY_64 = unaff_r8;
  pSStackY_60 = __this;
  puStackY_5c = puVar12;
  iStackY_58 = unaff_r6;
  piStackY_54 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d328 == '\0') {
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    cRam0141d328 = '\x01';
  }
  iVar6 = *(int *)(iVar5 + 0x2ec);
  uVar8 = ___divsi3((iVar6 + 1) * *(int *)(iVar5 + 0x6c),*(undefined4 *)(iVar5 + 0x70));
  if ((int)uVar8 < iVar6) {
    iVar6 = *(int *)(iVar5 + 0x2e8);
    if (iVar6 == 0) {
LAB_001314b6:
      __this_03 = (EnemyBoss *)func_0x00e899f0();
      uStackY_70 = 0x1314bb;
      iStackY_8c = unaff_r8;
      iStackY_88 = unaff_r10;
      uStackY_84 = unaff_r11;
      iStackY_80 = iVar5;
      uStackY_7c = uVar8;
      uStackY_78 = 0;
      ppiStackY_74 = &piStackY_54;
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
      pUVar9 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127dd3c,(void *)0x0);
      pUVar10 = (UnityEngine_Object *)0x0;
      if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
        pUVar10 = pUVar9;
      }
      if (__this_03[1].state != (EnemyState *)0x0) {
        UnityEngine.Transform::get_position(&UStackY_a0,__this_03[1].state);
        UVar19 = UnityEngine.Quaternion::get_identity(auStackY_b0,(void *)0x0);
        rotation.x = UVar19.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar10 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar10,UVar19._0_12_,rotation,UStackY_a0.klass);
        if ((((pUVar10 != (UnityEngine_Object *)0x0) &&
             (pUVar10->klass == *(void **)PTR_DAT_0127c750)) &&
            (pUVar10 != (UnityEngine_Object *)0x0)) &&
           (pUVar7 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)pUVar10,(void *)0x0),
           pUVar7 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_parent
                    (pUVar7,(UnityEngine_Transform *)__this_03[1].state,(void *)0x0);
          EnemyBoss::PlaySound(__this_03,*(System_String **)PTR_DAT_0127dd40,method_09);
          puVar12 = PTR_DAT_0127dc60;
          iVar5 = *(int *)PTR_DAT_0127dc60;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar12;
          }
          uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x20);
          func_0x00e97d5c(&UStackY_a0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_03);
          (*(code *)*puStackY_90)(UStackY_a0.m_UnityRuntimeReferenceData.cachedPtr,uVar2);
          __this_03[1].dir.x = 0.0;
          fVar14 = __this_03[1].detectionRange;
          if (fVar14 != 0.0) {
            if (*(uint *)((int)fVar14 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_03->runSpeed = *(float *)((int)fVar14 + 0x14);
            return;
          }
        }
      }
      iVar5 = func_0x00e899f0();
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar20._0_4_ = *(undefined4 *)(iVar5 + 0x29c);
      auVar20._4_12_ = extraout_var_03;
      FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar20._0_8_,2,0x20);
      return;
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(char *)(iVar6 + uVar8 + 0x10) == '\0') {
      iVar6 = *(int *)(iVar5 + 0x2e8);
      if (iVar6 == 0) goto LAB_001314b6;
      if (*(uint *)(iVar6 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar12 = PTR_DAT_0127dc60;
      *(undefined1 *)(iVar6 + uVar8 + 0x10) = 1;
      iVar6 = *(int *)puVar12;
      iVar13 = *(int *)(iVar5 + 0x94);
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar12;
      }
      iVar11 = *(int *)(iVar6 + 0x50);
      if (iVar13 != *(int *)(iVar11 + 0x20)) {
        iVar13 = *(int *)(iVar5 + 0x94);
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar12;
          iVar11 = *(int *)(iVar6 + 0x50);
        }
        if (iVar13 != *(int *)(iVar11 + 0x28)) {
          iVar13 = *(int *)(iVar5 + 0x94);
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar12;
            iVar11 = *(int *)(iVar6 + 0x50);
          }
          if (iVar13 != *(int *)(iVar11 + 0x24)) {
            iVar13 = *(int *)(iVar5 + 0x94);
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = *(int *)(*(int *)puVar12 + 0x50);
            }
            if (iVar13 != *(int *)(iVar11 + 0x2c)) {
              func_0x00e97d5c(&uStackY_6c,0x1a,iVar5);
              (*(code *)*puStackY_68)(uStackY_6c);
            }
          }
        }
      }
    }
  }
  return;
}



// bool SatanMachine__IsCanRage (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d374

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::IsCanRage(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  EnemyBoss *__this_00;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *__this_01;
  undefined4 extraout_r0;
  int iVar6;
  void *method_00;
  EnemyState *pEVar7;
  float fVar8;
  int iVar9;
  void *pvVar10;
  undefined8 uVar11;
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_64 [16];
  UnityEngine_Transform UStack_54;
  undefined4 *puStack_44;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d328 == '\0') {
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    cRam0141d328 = '\x01';
  }
  iVar9 = __this->rageMaxTime;
  uVar3 = ___divsi3((iVar9 + 1) * __this->hp,__this->maxHp);
  if ((int)uVar3 < iVar9) {
    pvVar10 = __this->rageTimes;
    if (pvVar10 == (void *)0x0) {
LAB_001314b6:
      __this_00 = (EnemyBoss *)func_0x00e899f0();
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
      pUVar4 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127dd3c,(void *)0x0);
      pUVar5 = (UnityEngine_Object *)0x0;
      if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
        pUVar5 = pUVar4;
      }
      if (__this_00[1].state != (EnemyState *)0x0) {
        UnityEngine.Transform::get_position(&UStack_54,__this_00[1].state);
        UVar12 = UnityEngine.Quaternion::get_identity(auStack_64,(void *)0x0);
        rotation.x = UVar12.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar5 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar5,UVar12._0_12_,rotation,UStack_54.klass);
        if ((((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)
             ) && (pUVar5 != (UnityEngine_Object *)0x0)) &&
           (__this_01 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)pUVar5,(void *)0x0),
           __this_01 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_parent
                    (__this_01,(UnityEngine_Transform *)__this_00[1].state,(void *)0x0);
          EnemyBoss::PlaySound(__this_00,*(System_String **)PTR_DAT_0127dd40,method_00);
          puVar1 = PTR_DAT_0127dc60;
          iVar9 = *(int *)PTR_DAT_0127dc60;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar1;
          }
          uVar2 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x20);
          func_0x00e97d5c(&UStack_54.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
          (*(code *)*puStack_44)(UStack_54.m_UnityRuntimeReferenceData.cachedPtr,uVar2);
          __this_00[1].dir.x = 0.0;
          fVar8 = __this_00[1].detectionRange;
          if (fVar8 != 0.0) {
            if (*(uint *)((int)fVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            fVar8 = *(float *)((int)fVar8 + 0x14);
            __this_00->runSpeed = fVar8;
            return SUB41(fVar8,0);
          }
        }
      }
      iVar9 = func_0x00e899f0();
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar13._0_4_ = *(undefined4 *)(iVar9 + 0x29c);
      auVar13._4_12_ = extraout_var;
      uVar11 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar13._0_8_,2,0x20);
      return *(float *)(iVar9 + 0x2b0) <= (float)uVar11;
    }
    if (*(uint *)((int)pvVar10 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(char *)((int)pvVar10 + uVar3 + 0x10) == '\0') {
      pvVar10 = __this->rageTimes;
      if (pvVar10 == (void *)0x0) goto LAB_001314b6;
      if (*(uint *)((int)pvVar10 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127dc60;
      *(undefined1 *)((int)pvVar10 + uVar3 + 0x10) = 1;
      iVar9 = *(int *)puVar1;
      pEVar7 = __this->state;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      iVar6 = *(int *)(iVar9 + 0x50);
      if (pEVar7 != *(EnemyState **)(iVar6 + 0x20)) {
        pEVar7 = __this->state;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar1;
          iVar6 = *(int *)(iVar9 + 0x50);
        }
        if (pEVar7 != *(EnemyState **)(iVar6 + 0x28)) {
          pEVar7 = __this->state;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar1;
            iVar6 = *(int *)(iVar9 + 0x50);
          }
          if (pEVar7 != *(EnemyState **)(iVar6 + 0x24)) {
            pEVar7 = __this->state;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)(*(int *)puVar1 + 0x50);
            }
            if (pEVar7 != *(EnemyState **)(iVar6 + 0x2c)) {
              func_0x00e97d5c(&uStack_20,0x1a,__this);
              (*(code *)*puStack_1c)(uStack_20);
              return true;
            }
          }
        }
      }
    }
  }
  return false;
}



// void SatanMachine__ReadyToStartRage (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d4bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToStartRage(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *__this_00;
  int iVar5;
  undefined4 extraout_r0;
  void *method_00;
  void *pvVar6;
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_44 [16];
  UnityEngine_Transform UStack_34;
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
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dd3c,(void *)0x0);
  pUVar4 = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar4 = pUVar3;
  }
  if (__this->bodyCenterTrans != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_34,__this->bodyCenterTrans);
    UVar7 = UnityEngine.Quaternion::get_identity(auStack_44,(void *)0x0);
    rotation.x = UVar7.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar4 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar4,UVar7._0_12_,rotation,UStack_34.klass);
    if ((((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) &&
        (pUVar4 != (UnityEngine_Object *)0x0)) &&
       (__this_00 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar4,(void *)0x0),
       __this_00 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_parent(__this_00,__this->bodyCenterTrans,(void *)0x0);
      EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dd40,method_00);
      puVar1 = PTR_DAT_0127dc60;
      iVar5 = *(int *)PTR_DAT_0127dc60;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x20);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
      (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar2);
      __this->rageAttackTimes = 0;
      pvVar6 = __this->maxRunTime;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this->runSpeed = *(float *)((int)pvVar6 + 0x14);
        return;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar8._0_4_ = *(undefined4 *)(iVar5 + 0x29c);
  auVar8._4_12_ = extraout_var;
  FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar8._0_8_,2,0x20);
  return;
}



// bool SatanMachine__IsCanShotGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d64c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::IsCanShotGiftBomb(SatanMachine *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastGiftBombTime),2,0x20);
  return __this->giftBombInterval <= (float)uVar1;
}



// void SatanMachine__ReadyToShotGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d67c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToShotGiftBomb(SatanMachine *__this,void *method)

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
  func_0x00e97d5c(&uStack_18,0x18,__this);
  (*(code *)*puStack_14)(uStack_18);
  puVar1 = PTR_DAT_0127dc60;
  iVar3 = *(int *)PTR_DAT_0127dc60;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
  func_0x00e97d5c(&uStack_18,0xd,__this);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  __this-><IsDoGiftBomb>k__BackingField = false;
  return;
}



// bool SatanMachine__IsCanStomp (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d704

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::IsCanStomp(SatanMachine *__this,void *method)

{
  undefined4 extraout_r0;
  float extraout_r0_00;
  int targetID;
  bool bVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  bVar1 = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastStompTime),2,0x20);
  if (__this->stompInterval <= (float)uVar2) {
    bVar1 = false;
    Enemy::GetNearestDistanceToPlayer((Enemy *)__this,(void *)0x0);
    if (extraout_r0_00 < __this->startStompDistance) {
      targetID = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
      Enemy::ChangeTargetPlayer((Enemy *)__this,targetID,(void *)0x0);
      bVar1 = true;
    }
  }
  return bVar1;
}



// void SatanMachine__ReadyToStomp (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d764

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToStomp(SatanMachine *__this,void *method)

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
  func_0x00e97d5c(&uStack_18,0x18,__this);
  (*(code *)*puStack_14)(uStack_18);
  puVar1 = PTR_DAT_0127dc60;
  iVar3 = *(int *)PTR_DAT_0127dc60;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x14);
  func_0x00e97d5c(&uStack_18,0xd,__this);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  __this-><IsDoStomp>k__BackingField = false;
  return;
}



// bool SatanMachine__IsCanLaunchMissile (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d7ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::IsCanLaunchMissile(SatanMachine *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastMissileTime),2,0x20);
  return __this->missileInterval <= (float)uVar1;
}



// void SatanMachine__ReadyToLaunchMissileA (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d81c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToLaunchMissileA(SatanMachine *__this,void *method)

{
  int iVar1;
  void *method_00;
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
  func_0x00e97d5c(&uStack_18,0xd,__this);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  ReadyToLaunchMissile(__this,method_00);
  return;
}



// void SatanMachine__ReadyToLaunchMissileB (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToLaunchMissileB(SatanMachine *__this,void *method)

{
  int iVar1;
  void *method_00;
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
  func_0x00e97d5c(&uStack_18,0xd,__this);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  ReadyToLaunchMissile(__this,method_00);
  return;
}



// bool SatanMachine__IsCanShotLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d924

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::IsCanShotLaser(SatanMachine *__this,void *method)

{
  undefined4 extraout_r0;
  float extraout_r0_00;
  int targetID;
  bool bVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  bVar1 = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastLaserTime),2,0x20);
  if (__this->laserInterval <= (float)uVar2) {
    bVar1 = false;
    Enemy::GetNearestDistanceToPlayer((Enemy *)__this,(void *)0x0);
    if (extraout_r0_00 < __this->startLaserDistance) {
      targetID = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
      Enemy::ChangeTargetPlayer((Enemy *)__this,targetID,(void *)0x0);
      bVar1 = true;
    }
  }
  return bVar1;
}



// void SatanMachine__ReadyToShotLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d984

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToShotLaser(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  Player *__this_00;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Object *pUVar6;
  undefined4 uVar7;
  void *in_r2;
  void *extraout_r2;
  void *method_00;
  UnityEngine_Quaternion UVar8;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  float fStack_2c;
  void *pvStack_28;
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
    in_r2 = extraout_r2;
  }
  EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dd48,in_r2);
  EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dd68,method_00);
  puVar1 = PTR_DAT_0127dc60;
  iVar3 = *(int *)PTR_DAT_0127dc60;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x10);
  func_0x00e97d5c(&pvStack_28,0xd,__this);
  (*(code *)*uStack_24)(pvStack_28,uVar2);
  __this-><IsDoShotLaser>k__BackingField = false;
  func_0x00e97d5c(&pvStack_28,0x18,__this);
  (*(code *)*uStack_24)(pvStack_28);
  __this_00 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
  if ((__this_00 != (Player *)0x0) &&
     (pUVar4 = Player::GetTransform(__this_00,(void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0))
  {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_40 + 0xc),pUVar4);
    (__this->laserTarget).z = fStack_2c;
    puVar1 = PTR_DAT_0127dd6c;
    (__this->laserTarget).x = (float)auStack_40._12_4_;
    (__this->laserTarget).y = (float)auStack_40._16_4_;
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)puVar1,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar5;
    }
    if (__this->mouseTrans != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_40,__this->mouseTrans);
      UVar8 = UnityEngine.Quaternion::get_identity(&uStack_50,(void *)0x0);
      iStack_68 = auStack_40._8_4_;
      uStack_64 = uStack_50;
      uStack_60 = uStack_4c;
      uStack_5c = uStack_48;
      uStack_58 = uStack_44;
      uStack_54 = 0;
      rotation.x = UVar8.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      pUVar6 = UnityEngine.Object::Instantiate
                         ((void *)0x0,pUVar6,UVar8._0_12_,rotation,(void *)auStack_40._0_4_);
      uVar2 = uStack_44;
      if ((((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750))
          && (pUVar6 != (UnityEngine_Object *)0x0)) &&
         (pUVar4 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pUVar6,(void *)0x0),
         pUVar4 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_parent(pUVar4,__this->mouseTrans,(void *)0x0);
        return;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  uStack_6c = 0x131b5d;
  uStack_74 = uVar2;
  puStack_70 = auStack_40 + 0x38;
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
  func_0x00e97d5c(&uStack_80,0xd,uVar7);
  (*(code *)*puStack_7c)(uStack_80,uVar2);
  return;
}



// void SatanMachine__SearchNearestPlayer (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12db5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::SearchNearestPlayer(SatanMachine *__this,void *method)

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
  func_0x00e97d5c(&uStack_18,0xd,__this);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  return;
}



// void SatanMachine__ReadyToEndRage (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12dbdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToEndRage(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d330 == '\x01') {
    pvVar3 = *(void **)PTR_DAT_0127dd44;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar4;
    pvVar3 = (void *)func_0x00e8f1d0(0x250);
    *(void **)PTR_DAT_0127dd44 = pvVar3;
    cRam0141d330 = '\x01';
  }
  UnityEngine.Debug::Log((void *)0x0,pvVar3,(void *)0x0);
  puVar1 = PTR_DAT_0127dc60;
  iVar2 = *(int *)PTR_DAT_0127dc60;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar1;
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x2c);
  func_0x00e97d5c(&uStack_18,0xd,__this);
  (*(code *)*puStack_14)(uStack_18,uVar4);
  pvVar3 = __this->maxRunTime;
  if (pvVar3 == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  __this->runSpeed = *(float *)((int)pvVar3 + 0x10);
  return;
}



// bool SatanMachine__IsRageEnd (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12dc98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::IsRageEnd(SatanMachine *__this,void *method)

{
  return __this->rageAttackMaxTimes <= __this->rageAttackTimes;
}



// void SatanMachine__ReadyToWhirlingAttack (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12dca8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToWhirlingAttack(SatanMachine *__this,void *method)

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
  func_0x00e97d5c(&uStack_18,0xd,__this);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  __this-><IsDoWhirlingAttackBegin>k__BackingField = false;
  __this-><IsDoWhirlingAttackProcess>k__BackingField = false;
  __this-><IsDoWhirlingAttackEnd>k__BackingField = false;
  return;
}



// void SatanMachine__ReadyToThrowBall (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12dd30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToThrowBall(SatanMachine *__this,void *method)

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
  func_0x00e97d5c(&uStack_18,0x18,__this);
  (*(code *)*puStack_14)(uStack_18);
  puVar1 = PTR_DAT_0127dc60;
  iVar3 = *(int *)PTR_DAT_0127dc60;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x24);
  func_0x00e97d5c(&uStack_18,0xd,__this);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  __this->rageAttackTimes = __this->rageAttackTimes + 1;
  __this-><IsDoThrowBall>k__BackingField = false;
  return;
}



// void SatanMachine__ThrowBall (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12ddc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ThrowBall(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  void *pvVar5;
  SatanMachine *pSVar6;
  bool bVar7;
  short enemyID;
  Lobby *__this_00;
  GameApp *pGVar8;
  GameMode *__this_01;
  undefined4 *__this_02;
  void *pvVar9;
  int iVar10;
  int iVar11;
  SatanMachine *pSVar12;
  NetworkManager *__this_03;
  UnityEngine_Material *pUVar13;
  undefined4 uVar14;
  UnityEngine_Transform *pUVar15;
  UnityEngine_Rigidbody *__this_04;
  UILabel *pUVar16;
  undefined4 extraout_r0;
  System_String *pSVar17;
  int iVar18;
  UnityEngine_Texture *pUVar19;
  void *in_r2;
  void *extraout_r2;
  SatanMachineGiftBombRequest *__this_05;
  uint uVar20;
  void *unaff_r6;
  void *unaff_r8;
  void *unaff_r10;
  UnityEngine_GameObject *__this_06;
  undefined4 *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 launchPos;
  undefined1 extraout_var [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s3;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_05 [12];
  undefined1 auVar28 [16];
  float y;
  float z;
  undefined8 uVar29;
  undefined8 unaff_d9;
  undefined8 uVar30;
  undefined4 uVar31;
  int iStack_f8;
  void *pvStack_f4;
  void *apvStack_ec [3];
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  undefined4 *puStack_c8;
  SatanMachineGiftBombRequest *pSStack_c4;
  SatanMachine *pSStack_c0;
  void *pvStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *in_stack_ffffff50;
  undefined1 auStack_78 [24];
  UnityEngine_Transform UStack_60;
  SatanMachine *pSStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  __this_05 = (SatanMachineGiftBombRequest *)0x141d33c;
  if (cRam0141d33c == '\x01') {
    pSVar17 = *(System_String **)PTR_DAT_0127dd48;
  }
  else {
    uVar14 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x215);
    *(undefined4 *)PTR_DAT_0127dbb0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x217);
    *(undefined4 *)PTR_DAT_0127dc2c = uVar14;
    uVar14 = func_0x00e8e864(0x80000148);
    *(undefined4 *)PTR_DAT_0127dba8 = uVar14;
    uVar14 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar14;
    pSVar17 = (System_String *)func_0x00e8f1d0(0x251);
    *(System_String **)PTR_DAT_0127dd48 = pSVar17;
    cRam0141d33c = '\x01';
    in_r2 = extraout_r2;
  }
  pSStack_50 = (SatanMachine *)0x0;
  UStack_60.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_4c = 0;
  EnemyBoss::PlaySound((EnemyBoss *)__this,pSVar17,in_r2);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pSVar12 = __this;
  if (__this_00 != (Lobby *)0x0) {
    bVar7 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar7) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 == (GameApp *)0x0) ||
         (__this_01 = GameApp::GetGameMode(pGVar8,(void *)0x0), __this_01 == (GameMode *)0x0))
      goto LAB_0013219c;
      bVar7 = GameMode::IsSingle(__this_01,(void *)0x0);
      if (!bVar7) {
        return;
      }
    }
    if (__this->bagTrans != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_60,__this->bagTrans);
      __this_02 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbb0);
      System.Collections.Generic.List<Vector3>::_ctor(__this_02,*(void **)PTR_DAT_0127dba8);
      pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbc0);
      auVar21._4_12_ = extraout_var;
      auVar21._0_4_ = extraout_s0;
      System.Collections.Generic.List<short>::_ctor(pvVar9,*(void **)PTR_DAT_0127dbac);
      launchPos = auVar21._0_12_;
      if (0 < __this->giftBombTotal) {
        iVar18 = 0;
        do {
          iVar10 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
          if (iVar10 == 1) {
            __this_05 = (SatanMachineGiftBombRequest *)
                        UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
            iVar10 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
            iVar11 = 1;
            if (iVar10 == 1) {
              iVar11 = -1;
            }
            unaff_r10 = (void *)(iVar11 * (int)__this_05);
            iVar11 = UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
          }
          else {
            unaff_r10 = (void *)UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
            __this_05 = (SatanMachineGiftBombRequest *)
                        UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
            iVar10 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
            iVar11 = 1;
            if (iVar10 == 1) {
              iVar11 = -1;
            }
            iVar11 = (int)__this_05 * iVar11;
          }
          pSVar12 = __this;
          unaff_r6 = pvVar9;
          unaff_r11 = &uStack_48;
          if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0013219c;
          UnityEngine.Transform::get_forward
                    ((UnityEngine_Transform *)(auStack_78 + 0xc),__this->enemyTransform);
          unaff_r8 = pvVar9;
          if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0013219c;
          uVar29 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_78._12_4_);
          uVar30 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
          auVar22._0_12_ =
               UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)auStack_78,__this->enemyTransform);
          auVar22._12_4_ = extraout_s3;
          auVar23._4_12_ = auVar22._4_12_;
          auVar23._0_4_ = auStack_78._8_4_;
          auVar24._8_8_ = FloatVectorMult(uVar30,unaff_d9,2,0x20);
          auVar24._0_8_ = FloatVectorMult(uVar29,auVar23._0_8_,2,0x20);
          in_stack_ffffff50 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar24._0_12_,(float)((ulonglong)auVar24._8_8_ >> 0x20),y,z,
                     &UStack_60.m_UnityRuntimeReferenceData.cachedPtr);
          uVar14 = uStack_4c;
          pSVar6 = pSStack_50;
          pvVar5 = UStack_60.m_UnityRuntimeReferenceData.cachedPtr;
          if (__this_02 == (undefined4 *)0x0) goto LAB_0013219c;
          func_0x00e97d5c(&uStack_48,0x16);
          __this_05 = (SatanMachineGiftBombRequest *)*puStack_44;
          in_stack_ffffff50 = puStack_44;
          (*(code *)__this_05)(uStack_48,pvVar5,pSVar6,uVar14);
          pSVar12 = pSVar6;
          unaff_r10 = pvVar5;
          if (pvVar9 == (void *)0x0) goto LAB_0013219c;
          func_0x00e97d5c(&uStack_48,0x16,pvVar9);
          auVar25._0_4_ = (*(code *)*puStack_44)(uStack_48,0);
          auVar25._4_12_ = extraout_var_00;
          launchPos = auVar25._0_12_;
          iVar18 = iVar18 + 1;
        } while (iVar18 < __this->giftBombTotal);
      }
      ThrowBall(__this,launchPos,UStack_60.klass,UStack_60.monitor,
                (void *)UStack_60.m_UnityRuntimeReferenceData.instanceID);
      enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
      pSVar12 = (SatanMachine *)(int)enemyID;
      __this_05 = (SatanMachineGiftBombRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc2c);
      auVar26._4_12_ = extraout_var_01;
      auVar26._0_4_ = extraout_s0_00;
      SatanMachineGiftBombRequest::_ctor
                (__this_05,enemyID,0x5e,auVar26._0_12_,UStack_60.klass,UStack_60.monitor,
                 (void *)UStack_60.m_UnityRuntimeReferenceData.instanceID);
      in_stack_ffffff50 = UStack_60.monitor;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
        in_stack_ffffff50 = UStack_60.monitor;
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      unaff_r6 = (void *)UStack_60.m_UnityRuntimeReferenceData.instanceID;
      unaff_r8 = pvVar9;
      unaff_r10 = UStack_60.klass;
      unaff_r11 = __this_02;
      if ((pGVar8 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
         __this_03 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_03,__this_05,(void *)0x0);
        return;
      }
    }
  }
LAB_0013219c:
  uVar29 = func_0x00e899f0();
  pUVar13 = (UnityEngine_Material *)uVar29;
  uStack_b4 = 0x1321a1;
  pvStack_d0 = unaff_r8;
  pvStack_cc = unaff_r10;
  puStack_c8 = unaff_r11;
  pSStack_c4 = __this_05;
  pSStack_c0 = pSVar12;
  pvStack_bc = unaff_r6;
  puStack_b8 = auStack_78 + 0x70;
  if (cRam0141d340 == '\0') {
    uVar14 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8e864(0x8000014a);
    *(undefined4 *)PTR_DAT_0127db5c = uVar14;
    uVar14 = func_0x00e8f1d0(0x252);
    *(undefined4 *)PTR_DAT_0127dd4c = uVar14;
    uVar14 = func_0x00e8f1d0(0x253);
    cRam0141d340 = '\x01';
    *(undefined4 *)PTR_DAT_0127dd50 = uVar14;
  }
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127dd4c,(void *)0x0);
  puVar4 = PTR_DAT_0127dd50;
  puVar3 = PTR_DAT_0127db5c;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if (in_stack_ffffff50 == (undefined4 *)0x0) {
LAB_001323ce:
    iVar18 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar18 + 0x290) = extraout_r0;
    return;
  }
  iVar18 = 0;
LAB_00132292:
  func_0x00e97d5c(&uStack_d8,0x14,in_stack_ffffff50);
  iVar10 = (*(code *)*puStack_d4)(uStack_d8);
  if (iVar10 <= iVar18) {
    return;
  }
  iStack_dc = iVar18;
  pvVar9 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_dc);
  auVar27._4_12_ = extraout_var_02;
  auVar27._0_4_ = extraout_s0_01;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    auVar27._0_4_ = func_0x00e97f1c();
    auVar27._4_12_ = extraout_var_03;
  }
  pSVar17 = System.String::Concat((void *)0x0,*(void **)puVar4,pvVar9,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar17,(void *)0x0);
  pvVar9 = pUVar13[0x30].klass;
  if (pvVar9 != (void *)0x0) {
    uVar20 = 0;
LAB_001322fc:
    if ((int)*(uint *)((int)pvVar9 + 0xc) <= (int)uVar20) goto LAB_0013228e;
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar20) {
      func_0x00e89b48();
      auVar27._0_4_ = func_0x00e89944();
      auVar27._4_12_ = extraout_var_04;
    }
    __this_06 = *(UnityEngine_GameObject **)((int)pvVar9 + uVar20 * 4 + 0x10);
    if (__this_06 != (UnityEngine_GameObject *)0x0) {
      bVar7 = UnityEngine.GameObject::get_activeSelf(__this_06,(void *)0x0);
      if (bVar7) {
        uVar20 = uVar20 + 1;
        goto LAB_001322fc;
      }
      UnityEngine.GameObject::SetActive(__this_06,true,(void *)0x0);
      pUVar15 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_001323c6;
      UnityEngine.Transform::set_position
                (pUVar15,auVar27._0_12_,(void *)((ulonglong)uVar29 >> 0x20));
      pUVar15 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
      value = UnityEngine.Quaternion::get_identity(apvStack_ec,(void *)0x0);
      if (pUVar15 != (UnityEngine_Transform *)0x0) {
        uVar31 = 0;
        uVar14 = uStack_e0;
        UnityEngine.Transform::set_rotation(pUVar15,value,apvStack_ec[0]);
        __this_04 = UnityEngine.GameObject::get_rigidbody(__this_06,(void *)0x0);
        func_0x00e97d5c(&uStack_d8,0x1f,in_stack_ffffff50);
        auVar28._0_4_ = (*(code *)*puStack_d4)(&iStack_f8,uStack_d8,iVar18,puStack_d4,uVar14,uVar31)
        ;
        auVar28._4_12_ = extraout_var_05;
        if (__this_04 != (UnityEngine_Rigidbody *)0x0) {
          UnityEngine.Rigidbody::AddForce(__this_04,auVar28._0_12_,iStack_f8,pvStack_f4);
          pUVar16 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                              (__this_06,*(void **)puVar3);
          if (pUVar16 != (UILabel *)0x0) {
            pUVar19 = pUVar13[5].klass;
            pUVar16->mMat = pUVar13;
            pUVar16->mTex = pUVar19;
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
  iVar18 = iVar18 + 1;
  goto LAB_00132292;
}



// void SatanMachine__ThrowBall (SatanMachine_o* __this, UnityEngine_Vector3_o launchPos, System_Collections_Generic_List_Vector3__o* forceList, System_Collections_Generic_List_short__o* typeList, const MethodInfo* method);
// RVA 0x12e1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ThrowBall
               (SatanMachine *__this,UnityEngine_Vector3 launchPos,void *forceList,void *typeList,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  System_String *message;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Rigidbody *__this_00;
  UILabel *pUVar10;
  undefined4 extraout_r0;
  Player *pPVar11;
  uint uVar12;
  int iVar13;
  UnityEngine_GameObject *__this_01;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_02 [12];
  undefined1 auVar15 [16];
  int in_stack_00000000;
  undefined4 uVar16;
  int iStack_48;
  void *pvStack_44;
  void *apvStack_3c [3];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d340 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e864(0x8000014a);
    *(undefined4 *)PTR_DAT_0127db5c = uVar6;
    uVar6 = func_0x00e8f1d0(0x252);
    *(undefined4 *)PTR_DAT_0127dd4c = uVar6;
    uVar6 = func_0x00e8f1d0(0x253);
    cRam0141d340 = '\x01';
    *(undefined4 *)PTR_DAT_0127dd50 = uVar6;
  }
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127dd4c,(void *)0x0);
  puVar4 = PTR_DAT_0127dd50;
  puVar3 = PTR_DAT_0127db5c;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if (in_stack_00000000 == 0) {
LAB_001323ce:
    iVar13 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar13 + 0x290) = extraout_r0;
    return;
  }
  iVar13 = 0;
LAB_00132292:
  func_0x00e97d5c(&uStack_28,0x14,in_stack_00000000);
  iVar7 = (*(code *)*puStack_24)(uStack_28);
  if (iVar7 <= iVar13) {
    return;
  }
  iStack_2c = iVar13;
  pvVar8 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_2c);
  auVar14._4_12_ = extraout_var;
  auVar14._0_4_ = extraout_s0;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    auVar14._0_4_ = func_0x00e97f1c();
    auVar14._4_12_ = extraout_var_00;
  }
  message = System.String::Concat((void *)0x0,*(void **)puVar4,pvVar8,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  pvVar8 = __this->jokeBalls;
  if (pvVar8 != (void *)0x0) {
    uVar12 = 0;
LAB_001322fc:
    if ((int)*(uint *)((int)pvVar8 + 0xc) <= (int)uVar12) goto LAB_0013228e;
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar12) {
      func_0x00e89b48();
      auVar14._0_4_ = func_0x00e89944();
      auVar14._4_12_ = extraout_var_01;
    }
    __this_01 = *(UnityEngine_GameObject **)((int)pvVar8 + uVar12 * 4 + 0x10);
    if (__this_01 != (UnityEngine_GameObject *)0x0) {
      bVar5 = UnityEngine.GameObject::get_activeSelf(__this_01,(void *)0x0);
      if (bVar5) {
        uVar12 = uVar12 + 1;
        goto LAB_001322fc;
      }
      UnityEngine.GameObject::SetActive(__this_01,true,(void *)0x0);
      pUVar9 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_position(pUVar9,auVar14._0_12_,forceList);
        pUVar9 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
        value = UnityEngine.Quaternion::get_identity(apvStack_3c,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          uVar16 = 0;
          uVar6 = uStack_30;
          UnityEngine.Transform::set_rotation(pUVar9,value,apvStack_3c[0]);
          __this_00 = UnityEngine.GameObject::get_rigidbody(__this_01,(void *)0x0);
          func_0x00e97d5c(&uStack_28,0x1f,in_stack_00000000);
          auVar15._0_4_ =
               (*(code *)*puStack_24)(&iStack_48,uStack_28,iVar13,puStack_24,uVar6,uVar16);
          auVar15._4_12_ = extraout_var_02;
          if (__this_00 != (UnityEngine_Rigidbody *)0x0) {
            UnityEngine.Rigidbody::AddForce(__this_00,auVar15._0_12_,iStack_48,pvStack_44);
            pUVar10 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                (__this_01,*(void **)puVar3);
            if (pUVar10 == (UILabel *)0x0) goto LAB_001323c6;
            pPVar11 = __this->player;
            pUVar10->mMat = (UnityEngine_Material *)__this;
            pUVar10->mTex = (UnityEngine_Texture *)pPVar11;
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
  iVar13 = iVar13 + 1;
  goto LAB_00132292;
}



// void SatanMachine__ResetStomp (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12e3d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ResetStomp(SatanMachine *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastStompTime = extraout_r0;
  return;
}



// void SatanMachine__CheckStomp (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12e3e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::CheckStomp(SatanMachine *__this,void *method)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Object *pUVar5;
  int iVar6;
  void *pvVar7;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  void *pvVar8;
  int iVar9;
  undefined4 uVar10;
  GameApp *pGVar11;
  GameMode *__this_02;
  PlayerOnKnockedRequest *__this_03;
  NetworkManager *__this_04;
  int iVar12;
  GameWorld *__this_05;
  int iVar13;
  Player *__this_06;
  undefined4 extraout_r0;
  void *method_00;
  UnityEngine_Transform *pUVar14;
  uint uVar15;
  undefined *puVar16;
  uint uVar17;
  UnityEngine_Object *original;
  float speed;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Quaternion UVar19;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar20 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  float x_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float y_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float z_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  float fVar21;
  undefined8 unaff_d8;
  undefined8 uVar22;
  undefined8 uVar23;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  SatanMachine *pSStack_130;
  undefined *puStack_12c;
  undefined8 uStack_128;
  undefined *puStack_120;
  UnityEngine_Transform ***pppUStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  void *pvStack_110;
  undefined *puStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 auStack_100 [2];
  undefined *puStack_f8;
  undefined1 auStack_f4 [20];
  undefined4 uStack_e0;
  undefined1 auStack_dc [24];
  void *pvStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  int iStack_b0;
  UnityEngine_Transform *pUStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  UnityEngine_Transform **ppUStack_a0;
  undefined4 uStack_9c;
  UnityEngine_GameObject *pUStack_98;
  UnityEngine_Transform *pUStack_94;
  UnityEngine_Animation *pUStack_90;
  UnityEngine_Rigidbody *pUStack_8c;
  UnityEngine_Transform *pUStack_88;
  undefined4 uStack_84;
  int iStack_80;
  void *pvStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  UnityEngine_Transform *pUStack_44;
  UnityEngine_Animation *pUStack_40;
  UnityEngine_Rigidbody *pUStack_3c;
  UnityEngine_Transform *pUStack_38;
  UnityEngine_Transform *apUStack_34 [2];
  UnityEngine_Transform *pUStack_2c;
  
  if (cRam0141d348 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8f1d0(0x254);
    *(undefined4 *)PTR_DAT_0127dd54 = uVar4;
    uVar4 = func_0x00e8f1d0(0x255);
    *(undefined4 *)PTR_DAT_0127dd58 = uVar4;
    cRam0141d348 = '\x01';
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dd54,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    original = pUVar5;
  }
  Enemy::GetPosition((Enemy *)apUStack_34,__this);
  UVar19 = UnityEngine.Quaternion::get_identity(&pUStack_44,(void *)0x0);
  pUStack_98 = (UnityEngine_GameObject *)pUStack_2c;
  pUStack_94 = pUStack_44;
  pUStack_90 = pUStack_40;
  pUStack_8c = pUStack_3c;
  pUStack_88 = pUStack_38;
  uStack_84 = 0;
  rotation.x = UVar19.w;
  rotation.y = (float)extraout_s4;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5;
  UnityEngine.Object::Instantiate((void *)0x0,original,UVar19._0_12_,rotation,apUStack_34[0]);
  EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dd58,method_00);
  Enemy::GetPosition((Enemy *)auStack_50,__this);
  UVar18 = Enemy::GetPosition((Enemy *)auStack_5c,__this);
  uStack_64 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  pUStack_98 = (UnityEngine_GameObject *)0x0;
  UnityEngine.Vector3::_ctor(UVar18,x,y,z,&uStack_68);
  UVar18 = UnityEngine.Vector3::get_up(&uStack_74,(void *)0x0);
  pUStack_98 = (UnityEngine_GameObject *)uStack_60;
  pUStack_94 = (UnityEngine_Transform *)uStack_74;
  pUStack_90 = (UnityEngine_Animation *)uStack_70;
  pUStack_8c = (UnityEngine_Rigidbody *)uStack_6c;
  pUStack_88 = (UnityEngine_Transform *)0x0;
  b.y = (float)extraout_s4_00;
  b.x = (float)extraout_s3;
  b.z = extraout_s5_00;
  auVar20._0_12_ = UnityEngine.Vector3::op_Addition(&iStack_80,UVar18,b,(void *)0x0);
  puVar2 = PTR_DAT_0127cc1c;
  auVar20._12_4_ = extraout_s3_00;
  iVar6 = *(int *)PTR_DAT_0127cc1c;
  fVar21 = __this->startStompDistance;
  uVar22 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar21);
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    auVar20._0_4_ = func_0x00e97f1c();
    auVar20._4_12_ = extraout_var;
    iVar6 = *(int *)puVar2;
  }
  pUStack_90 = (UnityEngine_Animation *)0x0;
  pUStack_94 = (UnityEngine_Transform *)(1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 0x14) & 0x1f));
  pUStack_98 = (UnityEngine_GameObject *)fVar21;
  pvVar7 = UnityEngine.Physics::OverlapSphere
                     ((void *)0x0,auVar20._0_12_,auVar20._12_4_,iStack_80,pvStack_7c);
  pUVar14 = pUStack_38;
  pvVar8 = pvStack_7c;
  iVar6 = iStack_78;
  if (pvVar7 != (void *)0x0) {
    iVar6 = (int)pvVar7 + 0x10;
    pUVar14 = (UnityEngine_Transform *)0x0;
    while( true ) {
      if ((int)*(UnityEngine_Transform **)((int)pvVar7 + 0xc) <= (int)pUVar14) {
        return;
      }
      if (*(UnityEngine_Transform **)((int)pvVar7 + 0xc) <= pUVar14) {
        func_0x00e89b48();
        auVar20._0_4_ = func_0x00e89944();
        auVar20._4_12_ = extraout_var_00;
      }
      __this_00 = *(UnityEngine_Component **)(iVar6 + (int)pUVar14 * 4);
      if ((__this_00 == (UnityEngine_Component *)0x0) ||
         (__this_01 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0),
         __this_01 == (UnityEngine_GameObject *)0x0)) break;
      pvVar8 = (void *)UnityEngine.GameObject::get_layer(__this_01,(void *)0x0);
      iVar9 = *(int *)puVar2;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        auVar20._0_4_ = func_0x00e97f1c();
        auVar20._4_12_ = extraout_var_01;
        iVar9 = *(int *)puVar2;
      }
      if (pvVar8 == *(void **)(*(int *)(iVar9 + 0x50) + 0x14)) {
        if (__this->player == (Player *)0x0) break;
        Player::OnHit(__this->player,__this->stompDamage,(void *)0x0);
        CheckKnocked(__this,auVar20._0_4_,(void *)__this->stompKnockSpeed);
      }
      pUVar14 = (UnityEngine_Transform *)((int)&pUVar14->klass + 1);
    }
  }
  uVar23 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
  iVar9 = (int)uVar23;
  uStack_9c = 0x13261b;
  puVar16 = (undefined *)0x141d380;
  uStack_b8 = uVar22;
  iStack_b0 = iVar6;
  pUStack_ac = pUVar14;
  pvStack_a8 = pvVar7;
  pvStack_a4 = pvVar8;
  ppUStack_a0 = apUStack_34 + 0xb;
  if (cRam0141d380 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x1dc);
    *(undefined4 *)PTR_DAT_0127d80c = uVar10;
    cRam0141d380 = '\x01';
  }
  uStack_c0 = 0;
  pvStack_c4 = (void *)0x0;
  uStack_bc = 0;
  if ((*(Player **)(iVar9 + 0x50) != (Player *)0x0) &&
     (pUVar14 = Player::GetTransform(*(Player **)(iVar9 + 0x50),(void *)0x0),
     pUVar14 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_forward((UnityEngine_Transform *)(auStack_dc + 0xc),pUVar14);
    if (*(Player **)(iVar9 + 0x50) != (Player *)0x0) {
      puVar16 = (undefined *)0x0;
      pUVar14 = Player::GetTransform(*(Player **)(iVar9 + 0x50),(void *)0x0);
      if (pUVar14 != (UnityEngine_Transform *)0x0) {
        UVar18 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_dc,pUVar14);
        uStack_114 = 0;
        UnityEngine.Vector3::_ctor(UVar18,x_00,y_00,z_00,&pvStack_c4);
        if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_f4 + 0xc),*(void **)(iVar9 + 0xc));
          if (*(Player **)(iVar9 + 0x50) != (Player *)0x0) {
            iVar6 = 0;
            pUVar14 = Player::GetTransform(*(Player **)(iVar9 + 0x50),(void *)0x0);
            if (pUVar14 != (UnityEngine_Transform *)0x0) {
              UVar18 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_f4,pUVar14);
              uStack_114 = uStack_e0;
              pvStack_110 = (void *)auStack_f4._0_4_;
              puStack_10c = (undefined *)auStack_f4._4_4_;
              iStack_108 = auStack_f4._8_4_;
              uStack_104 = 0;
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_01;
              UVar18 = UnityEngine.Vector3::op_Subtraction(auStack_100,UVar18,b_00,(void *)0x0);
              uStack_114 = auStack_100[0];
              pvStack_110 = (void *)0x0;
              puStack_10c = puStack_f8;
              iStack_108 = 0;
              to.y = (float)b_00.y;
              to.x = (float)extraout_s3_02;
              to.z = b_00.z;
              UnityEngine.Vector3::Angle((void *)0x0,UVar18,to,pvStack_c4);
              uVar22 = FloatVectorNeg(CONCAT44(uVar4,uVar4),2,2);
              puVar16 = puStack_f8;
              uVar23 = CONCAT44(auStack_f4._4_4_,iVar9);
              if (*(Player **)(iVar9 + 0x50) != (Player *)0x0) {
                pvVar8 = (void *)uVar22;
                Player::OnKnocked(*(Player **)(iVar9 + 0x50),90.0,pvVar8);
                puVar16 = PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                uVar23 = CONCAT44(auStack_f4._4_4_,pvVar8);
                if ((pGVar11 != (GameApp *)0x0) &&
                   (__this_02 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                   uVar23 = CONCAT44(auStack_f4._4_4_,pvVar8), __this_02 != (GameMode *)0x0)) {
                  bVar3 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
                  if (!bVar3) {
                    return;
                  }
                  __this_03 = (PlayerOnKnockedRequest *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d80c);
                  PlayerOnKnockedRequest::_ctor(__this_03,speed,pvVar8);
                  if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  uVar23 = CONCAT44(__this_03,pvVar8);
                  if ((pGVar11 != (GameApp *)0x0) &&
                     (__this_04 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                     uVar23 = CONCAT44(__this_03,pvVar8), __this_04 != (NetworkManager *)0x0)) {
                    NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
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
  iVar9 = func_0x00e899f0();
  uStack_118 = 0x1327ef;
  puStack_12c = puVar2;
  iStack_134 = iVar6;
  pSStack_130 = __this;
  puStack_120 = puVar16;
  pppUStack_11c = &ppUStack_a0;
  uStack_128 = uVar23;
  if (cRam0141d34c == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141d34c = '\x01';
  }
  func_0x00e97d5c(&uStack_13c,0x18,iVar9);
  (*(code *)*puStack_138)(uStack_13c);
  if (*(int *)(iVar9 + 0x334) != 0) {
    uVar15 = 0;
    iVar6 = *(int *)(iVar9 + 0x334);
    do {
      if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar15) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 != (GameApp *)0x0) {
          __this_05 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
          if (__this_05 != (GameWorld *)0x0) {
            pvVar8 = GameWorld::GetRemotePlayers(__this_05,(void *)0x0);
            iVar6 = *(int *)(iVar9 + 0x2dc);
            if (iVar6 != 0 && pvVar8 != (void *)0x0) {
              func_0x00e97d5c(&uStack_13c,0x14);
              iVar12 = (*(code *)*puStack_138)(uStack_13c);
              iVar6 = ___divsi3(*(undefined4 *)(iVar6 + 0xc),iVar12 + 1);
              iVar12 = *(int *)(iVar9 + 0x2dc);
              if (iVar12 != 0) {
                uVar15 = 0;
                goto LAB_001328e8;
              }
            }
          }
        }
        break;
      }
      iVar12 = iVar6;
      if (*(uint *)(iVar6 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar12 = *(int *)(iVar9 + 0x334);
      }
      iVar6 = iVar6 + uVar15;
      uVar15 = uVar15 + 1;
      *(undefined1 *)(iVar6 + 0x10) = 0;
      iVar6 = iVar12;
    } while (iVar12 != 0);
  }
  goto LAB_00132994;
LAB_001328e8:
  iVar13 = *(int *)(iVar12 + 0xc);
  uVar17 = iVar13 - iVar6;
  if ((int)uVar15 < (int)uVar17) {
    func_0x00e97d5c(&uStack_13c,0x1f,pvVar8);
    uVar4 = ___divsi3(uVar15,iVar6);
    __this_06 = (Player *)(*(code *)*puStack_138)(uStack_13c,uVar4);
    if (__this_06 == (Player *)0x0) goto LAB_00132994;
    iVar13 = Player::GetUserID(__this_06,(void *)0x0);
    if (*(uint *)(iVar12 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = uVar15 * 4;
    uVar15 = uVar15 + 1;
    *(int *)(iVar12 + iVar1 + 0x10) = iVar13;
    iVar12 = *(int *)(iVar9 + 0x2dc);
    if (iVar12 == 0) goto LAB_00132994;
    goto LAB_001328e8;
  }
  if (iVar12 == 0) goto LAB_00132988;
  while( true ) {
    if (iVar13 <= (int)uVar17) {
      return;
    }
    if (*(Player **)(iVar9 + 0x50) == (Player *)0x0) break;
    iVar6 = Player::GetUserID(*(Player **)(iVar9 + 0x50),(void *)0x0);
    if (*(uint *)(iVar12 + 0xc) <= uVar17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(int *)(iVar12 + uVar17 * 4 + 0x10) = iVar6;
    iVar12 = *(int *)(iVar9 + 0x2dc);
    if (iVar12 == 0) {
LAB_00132988:
      func_0x00e899f0();
      return;
    }
    iVar13 = *(int *)(iVar12 + 0xc);
    uVar17 = uVar17 + 1;
  }
LAB_00132994:
  iVar6 = func_0x00e899f0();
  *(undefined4 *)(iVar6 + 0x2d4) = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar6 + 0x294) = extraout_r0;
  return;
}



// void SatanMachine__CheckKnocked (SatanMachine_o* __this, float speed, const MethodInfo* method);
// RVA 0x12e61c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::CheckKnocked(SatanMachine *__this,float speed,void *method)

{
  int iVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Transform *pUVar6;
  GameApp *pGVar7;
  GameMode *__this_00;
  PlayerOnKnockedRequest *__this_01;
  NetworkManager *__this_02;
  int iVar8;
  int iVar9;
  GameWorld *__this_03;
  void *pvVar10;
  int iVar11;
  Player *__this_04;
  undefined4 extraout_r0;
  int iVar12;
  uint uVar13;
  undefined4 unaff_r8;
  uint uVar14;
  float speed_00;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar15;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [24];
  undefined1 auStack_44 [24];
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d380 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1dc);
    *(undefined4 *)PTR_DAT_0127d80c = uVar5;
    cRam0141d380 = '\x01';
  }
  uStack_28 = 0;
  pvStack_2c = (void *)0x0;
  uStack_24 = 0;
  if ((__this->player != (Player *)0x0) &&
     (pUVar6 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar6 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_forward((UnityEngine_Transform *)(auStack_44 + 0xc),pUVar6);
    if ((__this->player != (Player *)0x0) &&
       (pUVar6 = Player::GetTransform(__this->player,(void *)0x0),
       pUVar6 != (UnityEngine_Transform *)0x0)) {
      UVar2 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_44,pUVar6);
      UnityEngine.Vector3::_ctor(UVar2,x,y,z,&pvStack_2c);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_5c + 0xc),__this->enemyTransform);
        if (__this->player != (Player *)0x0) {
          unaff_r8 = 0;
          pUVar6 = Player::GetTransform(__this->player,(void *)0x0);
          if (pUVar6 != (UnityEngine_Transform *)0x0) {
            UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_5c,pUVar6);
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UVar2 = UnityEngine.Vector3::op_Subtraction(auStack_68,UVar2,b,(void *)0x0);
            to.y = (float)b.y;
            to.x = (float)extraout_s3_00;
            to.z = b.z;
            UnityEngine.Vector3::Angle((void *)0x0,UVar2,to,pvStack_2c);
            uVar15 = FloatVectorNeg(CONCAT44(method,method),2,2);
            if (__this->player != (Player *)0x0) {
              Player::OnKnocked(__this->player,90.0,(void *)uVar15);
              puVar3 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar7 != (GameApp *)0x0) &&
                 (__this_00 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_00 != (GameMode *)0x0
                 )) {
                bVar4 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
                if (!bVar4) {
                  return;
                }
                __this_01 = (PlayerOnKnockedRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d80c);
                PlayerOnKnockedRequest::_ctor(__this_01,speed_00,(void *)uVar15);
                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar7 != (GameApp *)0x0) &&
                   (__this_02 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                   __this_02 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_9c = unaff_r8;
  if (cRam0141d34c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141d34c = '\x01';
  }
  func_0x00e97d5c(&uStack_a4,0x18,iVar8);
  (*(code *)*puStack_a0)(uStack_a4);
  if (*(int *)(iVar8 + 0x334) != 0) {
    uVar13 = 0;
    iVar12 = *(int *)(iVar8 + 0x334);
    do {
      if ((int)*(uint *)(iVar12 + 0xc) <= (int)uVar13) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (__this_03 = GameApp::GetGameWorld(pGVar7,(void *)0x0), __this_03 != (GameWorld *)0x0)) {
          pvVar10 = GameWorld::GetRemotePlayers(__this_03,(void *)0x0);
          iVar12 = *(int *)(iVar8 + 0x2dc);
          if (iVar12 != 0 && pvVar10 != (void *)0x0) {
            func_0x00e97d5c(&uStack_a4,0x14);
            iVar9 = (*(code *)*puStack_a0)(uStack_a4);
            iVar12 = ___divsi3(*(undefined4 *)(iVar12 + 0xc),iVar9 + 1);
            iVar9 = *(int *)(iVar8 + 0x2dc);
            if (iVar9 != 0) {
              uVar13 = 0;
              goto LAB_001328e8;
            }
          }
        }
        break;
      }
      iVar9 = iVar12;
      if (*(uint *)(iVar12 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar9 = *(int *)(iVar8 + 0x334);
      }
      iVar12 = iVar12 + uVar13;
      uVar13 = uVar13 + 1;
      *(undefined1 *)(iVar12 + 0x10) = 0;
      iVar12 = iVar9;
    } while (iVar9 != 0);
  }
  goto LAB_00132994;
LAB_001328e8:
  iVar11 = *(int *)(iVar9 + 0xc);
  uVar14 = iVar11 - iVar12;
  if ((int)uVar13 < (int)uVar14) {
    func_0x00e97d5c(&uStack_a4,0x1f,pvVar10);
    uVar5 = ___divsi3(uVar13,iVar12);
    __this_04 = (Player *)(*(code *)*puStack_a0)(uStack_a4,uVar5);
    if (__this_04 == (Player *)0x0) goto LAB_00132994;
    iVar11 = Player::GetUserID(__this_04,(void *)0x0);
    if (*(uint *)(iVar9 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = uVar13 * 4;
    uVar13 = uVar13 + 1;
    *(int *)(iVar9 + iVar1 + 0x10) = iVar11;
    iVar9 = *(int *)(iVar8 + 0x2dc);
    if (iVar9 == 0) goto LAB_00132994;
    goto LAB_001328e8;
  }
  if (iVar9 == 0) goto LAB_00132988;
  while( true ) {
    if (iVar11 <= (int)uVar14) {
      return;
    }
    if (*(Player **)(iVar8 + 0x50) == (Player *)0x0) break;
    iVar12 = Player::GetUserID(*(Player **)(iVar8 + 0x50),(void *)0x0);
    if (*(uint *)(iVar9 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(int *)(iVar9 + uVar14 * 4 + 0x10) = iVar12;
    iVar9 = *(int *)(iVar8 + 0x2dc);
    if (iVar9 == 0) {
LAB_00132988:
      func_0x00e899f0();
      return;
    }
    iVar11 = *(int *)(iVar9 + 0xc);
    uVar14 = uVar14 + 1;
  }
LAB_00132994:
  iVar8 = func_0x00e899f0();
  *(undefined4 *)(iVar8 + 0x2d4) = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar8 + 0x294) = extraout_r0;
  return;
}



// void SatanMachine__ReadyToLaunchMissile (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12e7f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToLaunchMissile(SatanMachine *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  GameApp *__this_00;
  GameWorld *__this_01;
  void *pvVar4;
  int iVar5;
  Player *__this_02;
  int iVar6;
  undefined4 extraout_r0;
  uint uVar7;
  uint uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d34c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141d34c = '\x01';
  }
  func_0x00e97d5c(&uStack_28,0x18,__this);
  (*(code *)*puStack_24)(uStack_28);
  if (__this-><IsDoLaunchMissile>k__BackingField != (void *)0x0) {
    pvVar4 = __this-><IsDoLaunchMissile>k__BackingField;
    uVar7 = 0;
    do {
      if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar7) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((__this_00 != (GameApp *)0x0) &&
           (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 != (GameWorld *)0x0)
           ) {
          pvVar4 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
          pvVar3 = __this->launchMissileTarget;
          if (pvVar3 != (void *)0x0 && pvVar4 != (void *)0x0) {
            func_0x00e97d5c(&uStack_28,0x14);
            iVar6 = (*(code *)*puStack_24)(uStack_28);
            iVar6 = ___divsi3(*(undefined4 *)((int)pvVar3 + 0xc),iVar6 + 1);
            pvVar3 = __this->launchMissileTarget;
            if (pvVar3 != (void *)0x0) {
              uVar7 = 0;
              goto LAB_001328e8;
            }
          }
        }
        break;
      }
      pvVar3 = pvVar4;
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar3 = __this-><IsDoLaunchMissile>k__BackingField;
      }
      *(undefined1 *)((int)pvVar4 + uVar7 + 0x10) = 0;
      pvVar4 = pvVar3;
      uVar7 = uVar7 + 1;
    } while (pvVar3 != (void *)0x0);
  }
  goto LAB_00132994;
LAB_001328e8:
  iVar5 = *(int *)((int)pvVar3 + 0xc);
  uVar8 = iVar5 - iVar6;
  if ((int)uVar7 < (int)uVar8) {
    func_0x00e97d5c(&uStack_28,0x1f,pvVar4);
    uVar2 = ___divsi3(uVar7,iVar6);
    __this_02 = (Player *)(*(code *)*puStack_24)(uStack_28,uVar2);
    if (__this_02 == (Player *)0x0) goto LAB_00132994;
    iVar5 = Player::GetUserID(__this_02,(void *)0x0);
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = uVar7 * 4;
    uVar7 = uVar7 + 1;
    *(int *)((int)pvVar3 + iVar1 + 0x10) = iVar5;
    pvVar3 = __this->launchMissileTarget;
    if (pvVar3 == (void *)0x0) goto LAB_00132994;
    goto LAB_001328e8;
  }
  if (pvVar3 == (void *)0x0) goto LAB_00132988;
  while( true ) {
    if (iVar5 <= (int)uVar8) {
      return;
    }
    if (__this->player == (Player *)0x0) break;
    iVar6 = Player::GetUserID(__this->player,(void *)0x0);
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(int *)((int)pvVar3 + uVar8 * 4 + 0x10) = iVar6;
    pvVar3 = __this->launchMissileTarget;
    if (pvVar3 == (void *)0x0) {
LAB_00132988:
      func_0x00e899f0();
      return;
    }
    iVar5 = *(int *)((int)pvVar3 + 0xc);
    uVar8 = uVar8 + 1;
  }
LAB_00132994:
  iVar6 = func_0x00e899f0();
  *(undefined4 *)(iVar6 + 0x2d4) = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar6 + 0x294) = extraout_r0;
  return;
}



// void SatanMachine__ResetMissile (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12e998

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ResetMissile(SatanMachine *__this,void *method)

{
  float extraout_r0;
  
  __this->launchMissileTimes = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastMissileTime = extraout_r0;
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
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::LaunchMissile(SatanMachine *__this,void *method)

{
  ulonglong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  bool bVar6;
  short sVar7;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  UnityEngine_Object *pUVar10;
  System_String *pSVar11;
  UnityEngine_Component *pUVar12;
  UnityEngine_GameObject *pUVar13;
  System_Type *pSVar14;
  AudioManager *__this_00;
  AudioManager *__this_01;
  undefined4 uVar15;
  Lobby *pLVar16;
  GameApp *pGVar17;
  GameMode *pGVar18;
  NetworkManager *pNVar19;
  undefined1 *puVar20;
  UnityEngine_Transform *pUVar21;
  GameWorld *__this_02;
  RemotePlayer *pRVar22;
  SatanMachine *__this_03;
  SatanMachine *pSVar23;
  UnityEngine_Object *pUVar24;
  UnityEngine_Rigidbody *__this_04;
  UILabel *pUVar25;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  System_String *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  UnityEngine_Object *extraout_r1_08;
  float extraout_r1_09;
  UnityEngine_Object *extraout_r1_10;
  System_String *extraout_r1_11;
  System_String *pSVar26;
  UnityEngine_Texture *pUVar27;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  UnityEngine_Transform *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  SatanMachineGiftBombRequest *__this_05;
  EnemyStateRequest *__this_06;
  void *pvVar28;
  void *pvVar29;
  void *unaff_r6;
  int iVar30;
  uint uVar31;
  UnityEngine_Transform *__this_07;
  undefined *unaff_r8;
  undefined *puVar32;
  UnityEngine_Transform *pUVar33;
  undefined4 *unaff_r10;
  undefined *unaff_r11;
  undefined *puVar34;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar35;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar36 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar37 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar42 [16];
  UnityEngine_Quaternion UVar43;
  undefined1 extraout_var_05 [12];
  undefined1 auVar44 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float y;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float z;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar45;
  undefined8 unaff_d9;
  undefined8 uVar46;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined8 uVar47;
  ulonglong uVar48;
  UnityEngine_GameObject *pUStackY_560;
  undefined4 *puStackY_55c;
  undefined4 *puStackY_558;
  undefined4 *puStackY_554;
  undefined4 uStackY_550;
  undefined4 *puStackY_54c;
  undefined4 uStackY_548;
  undefined4 *puStackY_544;
  undefined4 uStackY_540;
  undefined4 *puStackY_53c;
  undefined4 uStackY_538;
  undefined4 *puStackY_534;
  float fStackY_530;
  System_Collections_ArrayList *pSStackY_52c;
  int iStackY_528;
  undefined1 auStackY_524 [4];
  uint uStackY_520;
  undefined *puStackY_50c;
  undefined *puStackY_508;
  int *piStackY_504;
  undefined *puStackY_500;
  undefined1 *puStackY_4fc;
  int aiStackY_498 [2];
  UnityEngine_GameObject *pUStackY_490;
  undefined4 *puStackY_48c;
  undefined4 *puStackY_488;
  undefined4 *puStackY_484;
  undefined4 uStackY_480;
  undefined4 *puStackY_47c;
  undefined4 uStackY_478;
  undefined4 *puStackY_474;
  undefined4 uStackY_470;
  undefined4 *puStackY_46c;
  undefined4 uStackY_468;
  undefined4 *puStackY_464;
  void *pvStackY_460;
  System_Collections_ArrayList *pSStackY_45c;
  int iStackY_458;
  undefined1 auStackY_454 [4];
  uint uStackY_450;
  undefined *puStackY_43c;
  undefined *puStackY_438;
  int *piStackY_434;
  undefined *puStackY_430;
  undefined1 *puStackY_42c;
  int aiStackY_3c8 [2];
  UnityEngine_GameObject *pUStackY_3c0;
  undefined4 *puStackY_3bc;
  undefined4 *puStackY_3b8;
  undefined4 *puStackY_3b4;
  undefined4 uStackY_3b0;
  undefined4 *puStackY_3ac;
  undefined4 uStackY_3a8;
  undefined4 *puStackY_3a4;
  undefined4 uStackY_3a0;
  undefined4 *puStackY_39c;
  undefined4 uStackY_398;
  undefined4 *puStackY_394;
  bool bStackY_390;
  System_Collections_ArrayList *pSStackY_38c;
  int iStackY_388;
  undefined1 auStackY_384 [4];
  uint uStackY_380;
  undefined *puStackY_36c;
  undefined *puStackY_368;
  int *piStackY_364;
  undefined *puStackY_360;
  undefined1 *puStackY_35c;
  int aiStackY_2f8 [2];
  UnityEngine_GameObject *pUStackY_2f0;
  undefined4 *puStackY_2ec;
  undefined4 *puStackY_2e8;
  undefined4 *puStackY_2e4;
  undefined4 uStackY_2e0;
  undefined4 *puStackY_2dc;
  undefined4 uStackY_2d8;
  undefined4 *puStackY_2d4;
  undefined4 uStackY_2d0;
  undefined4 *puStackY_2cc;
  undefined4 uStackY_2c8;
  undefined4 *puStackY_2c4;
  bool bStackY_2c0;
  System_Collections_ArrayList *pSStackY_2bc;
  int iStackY_2b8;
  undefined1 auStackY_2b4 [4];
  uint uStackY_2b0;
  undefined *puStackY_29c;
  undefined *puStackY_298;
  void **ppvStackY_294;
  undefined *puStackY_290;
  undefined1 *puStackY_28c;
  void *pvStackY_228;
  undefined4 uStackY_224;
  UnityEngine_GameObject *pUStack_218;
  System_String *pSStack_214;
  System_String *pSStack_210;
  int *piStack_20c;
  undefined4 *puStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  int iStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  UnityEngine_Transform *pUStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  SatanMachineGiftBombRequest *pSStack_1e4;
  SatanMachine *pSStack_1e0;
  System_Collections_ArrayList *pSStack_1dc;
  UnityEngine_ReferenceData **ppUStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *in_stack_fffffe30;
  undefined4 *puVar49;
  ulonglong uVar50;
  undefined8 in_stack_fffffe70;
  undefined4 *forceList;
  undefined8 in_stack_fffffe80;
  undefined8 in_stack_fffffe88;
  undefined8 in_stack_fffffe98;
  undefined auStack_146 [6];
  undefined4 *puStack_140;
  undefined *puStack_13c;
  System_String *pSStack_138;
  UnityEngine_GameObject *pUStack_134;
  UnityEngine_Transform *pUStack_130;
  UnityEngine_ReferenceData *pUStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  UnityEngine_Transform UStack_120;
  undefined4 *puStack_110;
  UnityEngine_Transform *pUStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  System_Collections_ArrayList *pSStack_fc;
  undefined4 *puStack_f8;
  UnityEngine_Transform *pUStack_f4;
  UnityEngine_SpriteRenderer *pUStack_f0;
  void *pvStack_ec;
  void *apvStack_e8 [3];
  undefined4 *puStack_dc;
  undefined *puStack_d8;
  undefined1 auStack_d4 [8];
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 in_stack_ffffff40;
  UnityEngine_SpriteRenderer *in_stack_ffffff48;
  undefined8 in_stack_ffffff50;
  undefined8 in_stack_ffffff58;
  undefined8 in_stack_ffffff60;
  undefined8 in_stack_ffffff68;
  undefined4 *in_stack_ffffff78;
  undefined1 auStack_7c [8];
  undefined1 auStack_74 [8];
  undefined8 uStack_6c;
  void *pvStack_64;
  ulonglong uStack_60;
  undefined1 auStack_58 [4];
  UnityEngine_ReferenceData UStack_54;
  void *pvStack_4c;
  undefined *puStack_48;
  System_String *pSStack_44;
  AudioManager *pAStack_40;
  SatanMachine *pSStack_3c;
  UnityEngine_Transform UStack_38;
  void *in_stack_ffffffd8;
  
  puVar49 = (undefined4 *)((ulonglong)in_stack_ffffff50 >> 0x20);
  __this_06 = (EnemyStateRequest *)0x141d358;
  if (cRam0141d358 == '\0') {
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar15;
    uVar15 = func_0x00e8f1d0(0x256);
    *(undefined4 *)PTR_DAT_0127dd5c = uVar15;
    cRam0141d358 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  puVar32 = unaff_r8;
  puVar34 = unaff_r11;
  pSStack_3c = __this;
  if (pLVar16 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar16,(void *)0x0);
    pvVar29 = extraout_r3_03;
    if (!bVar6) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar17 == (GameApp *)0x0) ||
         (pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar18 == (GameMode *)0x0))
      goto LAB_00132c7a;
      bVar6 = GameMode::IsSingle(pGVar18,(void *)0x0);
      pvVar29 = extraout_r3_04;
      if (!bVar6) {
        return;
      }
    }
    puVar32 = (undefined *)__this->launchMissileTimes;
    if (__this->launchMissileMaxTimes <= (int)puVar32) {
      return;
    }
    pvVar28 = __this->launchMissileTarget;
    __this_06 = (EnemyStateRequest *)0x0;
    if (pvVar28 != (void *)0x0) {
      if (*(uint *)((int)pvVar28 + 0xc) <= (uint)((int)puVar32 << 1)) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar29 = extraout_r3_05;
      }
      LaunchMissile(__this,0,*(int *)((int)pvVar28 + (int)puVar32 * 8 + 0x10),pvVar29);
      __this_06 = __this->launchMissileTarget;
      if (__this_06 != (EnemyStateRequest *)0x0) {
        unaff_r6 = (void *)(__this->launchMissileTimes << 1 | 1);
        pvVar29 = extraout_r3_06;
        if (*(void **)&__this_06->x <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar29 = extraout_r3_07;
        }
        LaunchMissile(__this,1,*(int *)(&__this_06->z + (int)unaff_r6 * 2),pvVar29);
        puVar34 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar17 != (GameApp *)0x0) &&
           (pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
          bVar6 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
          if (!bVar6) {
code_r0x0012270c:
            __this->launchMissileTimes = __this->launchMissileTimes + 1;
            pSVar26 = *(System_String **)PTR_DAT_0127dd5c;
            pAStack_40 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
              unaff_r11 = (undefined *)0x0;
              UVar35 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)(auStack_58 + 0x30),
                                  __this->enemyTransform);
              if (pAStack_40 != (AudioManager *)0x0) {
                UStack_38.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                AudioManager::PlaySoundAt(pAStack_40,pSVar26,UVar35,in_stack_ffffffd8);
                return;
              }
            }
            uVar47 = func_0x00e899f0();
            pSVar11 = (System_String *)((ulonglong)uVar47 >> 0x20);
            UStack_38.monitor = (void *)0x122757;
            puStack_48 = unaff_r11;
            pSStack_44 = pSVar26;
            UStack_38.klass = auStack_58 + 0x50;
            __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            pvVar29 = *(void **)((int)uVar47 + 0xc);
            if (pvVar29 != (void *)0x0) {
              unaff_r11 = (undefined *)0x0;
              UVar35 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_58,pvVar29);
              if (__this_00 != (AudioManager *)0x0) {
                uStack_60 = ZEXT48(UStack_54.cachedPtr);
                AudioManager::PlaySoundSingleAt(__this_00,pSVar11,UVar35,(void *)auStack_58);
                return;
              }
            }
            func_0x00e899f0();
            pvStack_64 = (void *)0x1227a3;
            uStack_6c = CONCAT44(&UStack_38,pSVar11);
            __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            if (__this_01 == (AudioManager *)0x0) {
              __this_01 = (AudioManager *)func_0x00e899f0();
            }
            auStack_74._0_4_ = (undefined4)uStack_6c;
            uStack_6c = CONCAT44(uStack_6c._4_4_,(int)uVar47);
            puStack_cc = (undefined1 *)&puStack_140;
            uVar31 = (uint)bRam0141c43c;
            puStack_dc = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
            puStack_d8 = &UNK_01257d10;
            auStack_d4._4_4_ = &UNK_00066661;
            auStack_d4._0_4_ = (int)&uStack_6c + 4;
            auStack_7c._4_4_ = unaff_r11;
            auStack_74._4_4_ = __this_00;
            func_0x00e0bfbc(&pUStack_f4,&UNK_00066661,0);
            if (uVar31 == 0) {
              uVar31 = 0xffffffff;
              pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
              uVar15 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar15;
              pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
              uVar15 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar15;
              pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
              uVar15 = func_0x00e8e7f8(0x3c);
              unaff_r8 = (undefined *)0x1;
              *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
              pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
              uVar15 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar15;
              pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
              uVar15 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar15;
              pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
              uVar15 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar15;
              pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
              uVar15 = func_0x00e8f1d0(0x127);
              bRam0141c43c = 1;
              *(undefined4 *)PTR_DAT_0127cf5c = uVar15;
            }
            pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
            pSStack_fc = (System_Collections_ArrayList *)
                         func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
            pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
            System.Collections.ArrayList::_ctor(pSStack_fc,(void *)0x0);
            pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
            pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this_01,(void *)0x0);
            if (pUVar8 == (UnityEngine_Transform *)0x0) {
              pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
              func_0x00e899f0();
              iVar30 = -1;
              pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
              func_0x00047c54(unaff_r8);
            }
            else {
              pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
              func_0x00e97d5c(&uStack_104,4);
              pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
              puStack_f8 = (undefined4 *)(*(code *)*puStack_100)(uStack_104);
              if (puStack_f8 == (undefined4 *)0x0) {
                pUStack_f0 = (UnityEngine_SpriteRenderer *)0x11;
                uVar47 = func_0x00e899f0();
              }
              else {
                uVar31 = 0x12;
                uVar47 = CONCAT44(PTR_DAT_0127c754,&pUStack_10c);
                UStack_120.klass = PTR_DAT_0127c754;
                puStack_128 = (undefined4 *)PTR_DAT_0127ccbc;
                puStack_124 = (undefined4 *)PTR_DAT_0127cf5c;
                pUStack_12c = (UnityEngine_ReferenceData *)PTR_DAT_0127c380;
                pUStack_130 = (UnityEngine_Transform *)extraout_r1_11;
              }
              while( true ) {
                pUStack_f0 = (UnityEngine_SpriteRenderer *)uVar31;
                func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),puStack_f8)
                ;
                pUStack_f0 = (UnityEngine_SpriteRenderer *)0x13;
                iVar30 = (*(code *)*puStack_108)(pUStack_10c);
                puVar34 = PTR_DAT_0127c314;
                if (iVar30 == 0) break;
                pUStack_f0 = (UnityEngine_SpriteRenderer *)0x1;
                func_0x00e97d9c(&UStack_120.monitor,0,*(undefined4 *)UStack_120.klass,puStack_f8);
                pUStack_f0 = (UnityEngine_SpriteRenderer *)0x2;
                uVar15 = (**(void **)UStack_120.m_UnityRuntimeReferenceData.instanceID)
                                   (UStack_120.monitor);
                pUStack_f0 = (UnityEngine_SpriteRenderer *)0x3;
                pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStack_128);
                if (pUVar10 == (UnityEngine_Object *)0x0) {
                  pUStack_f0 = (UnityEngine_SpriteRenderer *)0x4;
                  func_0x00e899f0();
                  pUVar10 = extraout_r1_01;
                }
                pUStack_f0 = (UnityEngine_SpriteRenderer *)0x5;
                pUStack_134 = (UnityEngine_GameObject *)pUVar10;
                pSVar26 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
                if (pSVar26 == (System_String *)0x0) {
                  pUStack_f0 = (UnityEngine_SpriteRenderer *)0x6;
                  pSVar26 = (System_String *)func_0x00e899f0();
                }
                pUStack_f0 = (UnityEngine_SpriteRenderer *)0x7;
                bVar6 = System.String::StartsWith(pSVar26,(System_String *)*puStack_124,(void *)0x0)
                ;
                uVar47 = CONCAT44(UStack_120.klass,&pUStack_10c);
                uVar31 = 0x12;
                if (bVar6) {
                  pUStack_f0 = (UnityEngine_SpriteRenderer *)0x8;
                  pSStack_138 = UnityEngine.Object::get_name
                                          ((UnityEngine_Object *)pUStack_134,(void *)0x0);
                  if (((*(byte *)(pUStack_12c->instanceID + 0xad) & 1) != 0) &&
                     (*(int *)(pUStack_12c->instanceID + 0x60) == 0)) {
                    pUStack_f0 = (UnityEngine_SpriteRenderer *)0x9;
                    func_0x00e97f1c();
                  }
                  pUStack_f0 = (UnityEngine_SpriteRenderer *)0xa;
                  pSVar26 = System.String::Concat
                                      ((void *)0x0,(System_String *)*puStack_124,
                                       (System_String *)pUStack_130,(void *)0x0);
                  pSVar11 = pSStack_138;
                  if (pSStack_138 == (System_String *)0x0) {
                    pUStack_f0 = (UnityEngine_SpriteRenderer *)0xb;
                    func_0x00e899f0();
                    pSVar26 = extraout_r1_02;
                    pSVar11 = extraout_r2;
                  }
                  pUStack_f0 = (UnityEngine_SpriteRenderer *)0xc;
                  bVar6 = System.String::Equals(pSVar11,pSVar26,(void *)0x0);
                  uVar47 = CONCAT44(UStack_120.klass,&pUStack_10c);
                  uVar31 = 0x12;
                  if (bVar6) {
                    pUStack_f0 = (UnityEngine_SpriteRenderer *)0xd;
                    pUStack_134 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUStack_134,(void *)0x0);
                    if (pSStack_fc == (System_Collections_ArrayList *)0x0) {
                      pUStack_f0 = (UnityEngine_SpriteRenderer *)0xe;
                      func_0x00e899f0();
                    }
                    pUStack_f0 = (UnityEngine_SpriteRenderer *)0xf;
                    func_0x00e97d5c(&UStack_120.m_UnityRuntimeReferenceData.cachedPtr,0x1e,
                                    pSStack_fc);
                    pUStack_f0 = (UnityEngine_SpriteRenderer *)0x10;
                    (*(code *)*puStack_110)
                              (UStack_120.m_UnityRuntimeReferenceData.cachedPtr,pUStack_134);
                    uVar31 = 0x12;
                    uVar47 = CONCAT44(UStack_120.klass,&pUStack_10c);
                  }
                }
              }
              unaff_r8 = (undefined *)0x0;
              iVar30 = 0x85;
              pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
              iVar9 = func_0x00e91ac4(puStack_f8,*(undefined4 *)PTR_DAT_0127c314);
              if (iVar9 != 0) {
                pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
                func_0x00e97d9c(&uStack_104,0,*(undefined4 *)puVar34);
                pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
                (*(code *)*puStack_100)(uStack_104);
              }
              if (pSStack_fc != (System_Collections_ArrayList *)0x0) {
                pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
                func_0x00e97d5c(&uStack_104,0x17,pSStack_fc);
                pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
                iVar30 = (*(code *)*puStack_100)(uStack_104);
                puVar34 = PTR_DAT_0127c750;
                if (0 < iVar30) {
                  iVar9 = 0;
                  do {
                    pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
                    func_0x00e97d5c(&uStack_104,0x15,pSStack_fc);
                    pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
                    uVar15 = (*(code *)*puStack_100)(uStack_104,iVar9);
                    pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
                    pUVar10 = (UnityEngine_Object *)func_0x00065ed8(uVar15,*(undefined4 *)puVar34);
                    pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
                    UnityEngine.Object::Destroy((void *)0x0,pUVar10,(void *)0x0);
                    iVar9 = iVar9 + 1;
                  } while (iVar9 < iVar30);
                }
                func_0x00e0bfa4(&pUStack_f4);
                return;
              }
            }
            pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
            func_0x00e899f0();
            pUStack_f0 = (UnityEngine_SpriteRenderer *)0xffffffff;
            func_0x00e0bfa0();
            cVar5 = cRam0141c440;
            func_0x00e0bfbc(&uStack_1d4);
            if (cVar5 == '\0') {
              uVar15 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar15;
              uVar15 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar15;
              uVar15 = func_0x00e8e7f8(0x3c);
              unaff_r8 = (undefined *)0x1;
              *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
              uVar15 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar15;
              uVar15 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar15;
              uVar15 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar15;
              uVar15 = func_0x00e8f1d0(0x127);
              cRam0141c440 = '\x01';
              *(undefined4 *)PTR_DAT_0127cf5c = uVar15;
            }
            pSStack_1dc = (System_Collections_ArrayList *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
            System.Collections.ArrayList::_ctor(pSStack_1dc,(void *)0x0);
            pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar30),
                                (void *)0x0);
            if (pUVar8 == (UnityEngine_Transform *)0x0) {
              func_0x00e899f0();
              func_0x00047c54(unaff_r8);
            }
            else {
              func_0x00e97d5c(&pSStack_1e4,4);
              ppUStack_1d8 = (UnityEngine_ReferenceData **)(*pSStack_1e0->klass)(pSStack_1e4);
              if (ppUStack_1d8 == (UnityEngine_ReferenceData **)0x0) {
                uVar47 = func_0x00e899f0();
              }
              else {
                uVar47 = CONCAT44(PTR_DAT_0127c754,&puStack_1ec);
                puStack_200 = (undefined4 *)PTR_DAT_0127c754;
                puStack_208 = (undefined4 *)PTR_DAT_0127ccbc;
                puStack_204 = (undefined4 *)PTR_DAT_0127cf5c;
                piStack_20c = (int *)PTR_DAT_0127c380;
                pSStack_214 = extraout_r1_03;
                pSStack_210 = extraout_r2_00;
              }
              while( true ) {
                func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),
                                ppUStack_1d8);
                iVar30 = (*(code *)*puStack_1e8)(puStack_1ec);
                puVar34 = PTR_DAT_0127c314;
                if (iVar30 == 0) break;
                func_0x00e97d9c(&iStack_1fc,0,*puStack_200,ppUStack_1d8);
                uVar15 = (*(code *)*puStack_1f8)(iStack_1fc);
                pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStack_208);
                if (pUVar10 == (UnityEngine_Object *)0x0) {
                  func_0x00e899f0();
                  pUVar10 = extraout_r1_04;
                }
                pUStack_218 = (UnityEngine_GameObject *)pUVar10;
                pSVar26 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
                if (pSVar26 == (System_String *)0x0) {
                  pSVar26 = (System_String *)func_0x00e899f0();
                }
                bVar6 = System.String::StartsWith(pSVar26,(System_String *)*puStack_204,(void *)0x0)
                ;
                uVar47 = CONCAT44(puStack_200,&puStack_1ec);
                if (bVar6) {
                  pSVar26 = UnityEngine.Object::get_name
                                      ((UnityEngine_Object *)pUStack_218,(void *)0x0);
                  if (((*(byte *)(*piStack_20c + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_20c + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar11 = System.String::Concat
                                      ((void *)0x0,(System_String *)*puStack_204,pSStack_214,
                                       pSStack_210,(void *)0x0);
                  if (pSVar26 == (System_String *)0x0) {
                    func_0x00e899f0();
                    pSVar11 = extraout_r1_05;
                    pSVar26 = extraout_r2_01;
                  }
                  bVar6 = System.String::Equals(pSVar26,pSVar11,(void *)0x0);
                  uVar47 = CONCAT44(puStack_200,&puStack_1ec);
                  if (bVar6) {
                    pUStack_218 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUStack_218,(void *)0x0);
                    if (pSStack_1dc == (System_Collections_ArrayList *)0x0) {
                      func_0x00e899f0();
                    }
                    func_0x00e97d5c(&puStack_1f4,0x1e,pSStack_1dc);
                    (*pUStack_1f0->klass)(puStack_1f4,pUStack_218);
                    uVar47 = CONCAT44(puStack_200,&puStack_1ec);
                  }
                }
              }
              unaff_r8 = (undefined *)0x0;
              iVar30 = func_0x00e91ac4(ppUStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
              if (iVar30 != 0) {
                func_0x00e97d9c(&pSStack_1e4,0,*(undefined4 *)puVar34);
                (*pSStack_1e0->klass)(pSStack_1e4);
              }
              if (pSStack_1dc != (System_Collections_ArrayList *)0x0) {
                func_0x00e97d5c(&pSStack_1e4,0x17,pSStack_1dc);
                iVar30 = (*pSStack_1e0->klass)(pSStack_1e4);
                puVar34 = PTR_DAT_0127c750;
                if (0 < iVar30) {
                  iVar9 = 0;
                  do {
                    func_0x00e97d5c(&pSStack_1e4,0x15,pSStack_1dc);
                    uVar15 = (*pSStack_1e0->klass)(pSStack_1e4,iVar9);
                    pUVar10 = (UnityEngine_Object *)func_0x00065ed8(uVar15,*(undefined4 *)puVar34);
                    UnityEngine.Object::Destroy((void *)0x0,pUVar10,(void *)0x0);
                    iVar9 = iVar9 + 1;
                  } while (iVar9 < iVar30);
                }
                func_0x00e0bfa4(&uStack_1d4);
                return;
              }
            }
            func_0x00e899f0();
            pUVar12 = (UnityEngine_Component *)func_0x00e0bfa0();
            pvStackY_228 = (void *)(extraout_r3 << 4);
            uStackY_224 = 0x66bb7;
            ppvStackY_294 = &pvStackY_228;
            puStackY_28c = (undefined1 *)&pUStackY_2f0;
            uVar31 = (uint)bRam0141c444;
            puStackY_29c = PTR____gxx_personality_sj0_0127c070;
            puStackY_298 = &UNK_01257d78;
            puStackY_290 = &UNK_00066e55;
            bStackY_2c0 = (bool)extraout_r1;
            func_0x00e0bfbc(auStackY_2b4);
            if (uVar31 == 0) {
              uVar31 = 0xffffffff;
              uStackY_2b0 = 0xffffffff;
              uVar15 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
              uStackY_2b0 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar15;
              uStackY_2b0 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar15;
              uStackY_2b0 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
              uStackY_2b0 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar15;
              uStackY_2b0 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar15;
              uStackY_2b0 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar15;
              uStackY_2b0 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
              uStackY_2b0 = 0xffffffff;
              uVar15 = func_0x00e8f1d0(0x127);
              *(undefined4 *)PTR_DAT_0127cf5c = uVar15;
              bRam0141c444 = 1;
            }
            iVar30 = -1;
            *(bool *)&pUVar12[1].klass = bStackY_2c0;
            uStackY_2b0 = 0xffffffff;
            pSStackY_2bc = (System_Collections_ArrayList *)
                           func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
            uStackY_2b0 = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSStackY_2bc,(void *)0x0);
            uStackY_2b0 = 0xffffffff;
            pUVar8 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              uStackY_2b0 = 0xffffffff;
              func_0x00e97d5c(&uStackY_2c8,4);
              uStackY_2b0 = 0xffffffff;
              iStackY_2b8 = (*(code *)*puStackY_2c4)(uStackY_2c8);
              if (iStackY_2b8 == 0) {
                uStackY_2b0 = 0xc;
                uVar47 = func_0x00e899f0();
              }
              else {
                uVar31 = 0xd;
                uVar47 = CONCAT44(PTR_DAT_0127c754,&uStackY_2d0);
                puStackY_2e4 = (undefined4 *)PTR_DAT_0127c754;
                puStackY_2e8 = (undefined4 *)PTR_DAT_0127ccbc;
                puStackY_2ec = (undefined4 *)PTR_DAT_0127cf5c;
              }
              while( true ) {
                uStackY_2b0 = uVar31;
                func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iStackY_2b8
                               );
                uStackY_2b0 = 0xe;
                iVar30 = (*(code *)*puStackY_2cc)(uStackY_2d0);
                puVar34 = PTR_DAT_0127c314;
                if (iVar30 == 0) break;
                uStackY_2b0 = 1;
                func_0x00e97d9c(&uStackY_2e0,0,*puStackY_2e4,iStackY_2b8);
                uStackY_2b0 = 2;
                uVar15 = (*(code *)*puStackY_2dc)(uStackY_2e0);
                uStackY_2b0 = 3;
                pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStackY_2e8);
                if (pUVar10 == (UnityEngine_Object *)0x0) {
                  uStackY_2b0 = 4;
                  func_0x00e899f0();
                  pUVar10 = extraout_r1_06;
                }
                uStackY_2b0 = 5;
                pUStackY_2f0 = (UnityEngine_GameObject *)pUVar10;
                pSVar26 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
                if (pSVar26 == (System_String *)0x0) {
                  uStackY_2b0 = 6;
                  pSVar26 = (System_String *)func_0x00e899f0();
                }
                uStackY_2b0 = 7;
                bVar6 = System.String::StartsWith
                                  (pSVar26,(System_String *)*puStackY_2ec,(void *)0x0);
                uVar47 = CONCAT44(puStackY_2e4,&uStackY_2d0);
                uVar31 = 0xd;
                if (bVar6) {
                  uStackY_2b0 = 8;
                  pUStackY_2f0 = UnityEngine.Component::get_gameObject
                                           ((UnityEngine_Component *)pUStackY_2f0,(void *)0x0);
                  if (pSStackY_2bc == (System_Collections_ArrayList *)0x0) {
                    uStackY_2b0 = 9;
                    func_0x00e899f0();
                  }
                  uStackY_2b0 = 10;
                  func_0x00e97d5c(&uStackY_2d8,0x1e,pSStackY_2bc);
                  uStackY_2b0 = 0xb;
                  (*(code *)*puStackY_2d4)(uStackY_2d8,pUStackY_2f0);
                  uVar31 = 0xd;
                  uVar47 = CONCAT44(puStackY_2e4,&uStackY_2d0);
                }
              }
              unaff_r8 = (undefined *)0x0;
              iVar30 = 0x71;
              uStackY_2b0 = 0xffffffff;
              iVar9 = func_0x00e91ac4(iStackY_2b8,*(undefined4 *)PTR_DAT_0127c314);
              if (iVar9 != 0) {
                uStackY_2b0 = 0xffffffff;
                func_0x00e97d9c(&uStackY_2c8,0,*(undefined4 *)puVar34);
                uStackY_2b0 = 0xffffffff;
                (*(code *)*puStackY_2c4)(uStackY_2c8);
              }
              if (pSStackY_2bc != (System_Collections_ArrayList *)0x0) {
                uStackY_2b0 = 0xffffffff;
                func_0x00e97d5c(&uStackY_2c8,0x17,pSStackY_2bc);
                uStackY_2b0 = 0xffffffff;
                puStackY_2e4 = (undefined4 *)(*(code *)*puStackY_2c4)(uStackY_2c8);
                puVar32 = PTR_DAT_0127c9a8;
                puVar34 = PTR_DAT_0127c9a4;
                unaff_r8 = PTR_DAT_0127c388;
                if (0 < (int)puStackY_2e4) {
                  iVar30 = 0;
                  puStackY_2e8 = (undefined4 *)PTR_DAT_0127c750;
                  do {
                    uStackY_2b0 = 0xffffffff;
                    func_0x00e97d5c(&uStackY_2c8,0x15,pSStackY_2bc);
                    uStackY_2b0 = 0xffffffff;
                    uVar15 = (*(code *)*puStackY_2c4)(uStackY_2c8,iVar30);
                    uStackY_2b0 = 0xffffffff;
                    pUVar13 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,*puStackY_2e8);
                    if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                      uStackY_2b0 = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    uStackY_2b0 = 0xffffffff;
                    pSVar14 = System.Type::GetTypeFromHandle
                                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar34,
                                         (void *)0x0);
                    if (pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
                    uStackY_2b0 = 0xffffffff;
                    pUVar12 = UnityEngine.GameObject::GetComponent(pUVar13,pSVar14,(void *)0x0);
                    if (((pUVar12 == (UnityEngine_Component *)0x0) ||
                        (pUVar12->klass != *(void **)puVar32)) ||
                       (pUVar12 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                    uStackY_2b0 = 0xffffffff;
                    UnityEngine.AudioSource::set_mute
                              ((UnityEngine_AudioSource *)pUVar12,bStackY_2c0,(void *)0x0);
                    iVar30 = iVar30 + 1;
                  } while (iVar30 < (int)puStackY_2e4);
                }
                func_0x00e0bfa4(auStackY_2b4);
                return;
              }
LAB_00066fce:
              uStackY_2b0 = 0xffffffff;
              func_0x00e899f0();
            }
            uStackY_2b0 = iVar30;
            func_0x00e899f0();
            uStackY_2b0 = 0xffffffff;
            func_0x00047c54(unaff_r8);
            uStackY_2b0 = 0xffffffff;
            func_0x00e0bfa0();
            aiStackY_2f8[0] = extraout_r3_00 << 4;
            aiStackY_2f8[1] = 0x66ff5;
            piStackY_364 = aiStackY_2f8;
            puStackY_35c = (undefined1 *)&pUStackY_3c0;
            uVar31 = (uint)bRam0141c448;
            puStackY_36c = PTR____gxx_personality_sj0_0127c070;
            puStackY_368 = &UNK_01257da0;
            puStackY_360 = &UNK_000672a9;
            bStackY_390 = (bool)extraout_r1_00;
            func_0x00e0bfbc(auStackY_384);
            if (uVar31 == 0) {
              uVar31 = 0xffffffff;
              uStackY_380 = 0xffffffff;
              uVar15 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
              uStackY_380 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar15;
              uStackY_380 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar15;
              uStackY_380 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
              uStackY_380 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar15;
              uStackY_380 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar15;
              uStackY_380 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
              uStackY_380 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar15;
              uStackY_380 = 0xffffffff;
              uVar15 = func_0x00e8f1d0(0x126);
              *(undefined4 *)PTR_DAT_0127cf58 = uVar15;
              uStackY_380 = 0xffffffff;
              uVar15 = func_0x00e8f1d0(0x128);
              *(undefined4 *)PTR_DAT_0127cf60 = uVar15;
              bRam0141c448 = 1;
            }
            iVar9 = -1;
            *(bool *)((int)&((UnityEngine_Component *)(iVar30 >> 5))[1].klass + 1) = bStackY_390;
            uStackY_380 = 0xffffffff;
            pSStackY_38c = (System_Collections_ArrayList *)
                           func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
            uStackY_380 = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSStackY_38c,(void *)0x0);
            uStackY_380 = 0xffffffff;
            pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)(iVar30 >> 5),(void *)0x0);
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              uStackY_380 = 0xffffffff;
              func_0x00e97d5c(&uStackY_398,4);
              uStackY_380 = 0xffffffff;
              iStackY_388 = (*(code *)*puStackY_394)(uStackY_398);
              if (iStackY_388 == 0) {
                uStackY_380 = 0xc;
                uVar47 = func_0x00e899f0();
              }
              else {
                uVar31 = 0xd;
                uVar47 = CONCAT44(PTR_DAT_0127c754,&uStackY_3a0);
                puStackY_3b4 = (undefined4 *)PTR_DAT_0127c754;
                puStackY_3b8 = (undefined4 *)PTR_DAT_0127ccbc;
                puStackY_3bc = (undefined4 *)PTR_DAT_0127cf58;
              }
              while( true ) {
                uStackY_380 = uVar31;
                func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iStackY_388
                               );
                uStackY_380 = 0xe;
                iVar30 = (*(code *)*puStackY_39c)(uStackY_3a0);
                puVar34 = PTR_DAT_0127c314;
                if (iVar30 == 0) break;
                uStackY_380 = 1;
                func_0x00e97d9c(&uStackY_3b0,0,*puStackY_3b4,iStackY_388);
                uStackY_380 = 2;
                uVar15 = (*(code *)*puStackY_3ac)(uStackY_3b0);
                uStackY_380 = 3;
                pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStackY_3b8);
                if (pUVar10 == (UnityEngine_Object *)0x0) {
                  uStackY_380 = 4;
                  func_0x00e899f0();
                  pUVar10 = extraout_r1_07;
                }
                uStackY_380 = 5;
                pUStackY_3c0 = (UnityEngine_GameObject *)pUVar10;
                pSVar26 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
                if (pSVar26 == (System_String *)0x0) {
                  uStackY_380 = 6;
                  pSVar26 = (System_String *)func_0x00e899f0();
                }
                uStackY_380 = 7;
                bVar6 = System.String::StartsWith
                                  (pSVar26,(System_String *)*puStackY_3bc,(void *)0x0);
                uVar47 = CONCAT44(puStackY_3b4,&uStackY_3a0);
                uVar31 = 0xd;
                if (bVar6) {
                  uStackY_380 = 8;
                  pUStackY_3c0 = UnityEngine.Component::get_gameObject
                                           ((UnityEngine_Component *)pUStackY_3c0,(void *)0x0);
                  if (pSStackY_38c == (System_Collections_ArrayList *)0x0) {
                    uStackY_380 = 9;
                    func_0x00e899f0();
                  }
                  uStackY_380 = 10;
                  func_0x00e97d5c(&uStackY_3a8,0x1e,pSStackY_38c);
                  uStackY_380 = 0xb;
                  (*(code *)*puStackY_3a4)(uStackY_3a8,pUStackY_3c0);
                  uVar31 = 0xd;
                  uVar47 = CONCAT44(puStackY_3b4,&uStackY_3a0);
                }
              }
              unaff_r8 = (undefined *)0x0;
              uStackY_380 = 0xffffffff;
              iVar30 = func_0x00e91ac4(iStackY_388,*(undefined4 *)PTR_DAT_0127c314);
              if (iVar30 != 0) {
                uStackY_380 = 0xffffffff;
                func_0x00e97d9c(&uStackY_398,0,*(undefined4 *)puVar34);
                uStackY_380 = 0xffffffff;
                (*(code *)*puStackY_394)(uStackY_398);
              }
              uStackY_380 = 0xffffffff;
              pUVar13 = UnityEngine.GameObject::Find
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
              uStackY_380 = 0xffffffff;
              bVar6 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0
                                 ,(void *)0x0);
              if (bVar6) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  uStackY_380 = 0xffffffff;
                  func_0x00e97f1c();
                }
                iVar9 = -1;
                uStackY_380 = 0xffffffff;
                pSVar14 = System.Type::GetTypeFromHandle
                                    ((void *)0x0,
                                     (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                     (void *)0x0);
                if (pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
                uStackY_380 = 0xffffffff;
                pUVar12 = UnityEngine.GameObject::GetComponent(pUVar13,pSVar14,(void *)0x0);
                if (((pUVar12 != (UnityEngine_Component *)0x0) &&
                    (pUVar12->klass == *(void **)PTR_DAT_0127c9a8)) &&
                   (pUVar12 != (UnityEngine_Component *)0x0)) {
                  uStackY_380 = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar12,bStackY_390,(void *)0x0);
                  goto LAB_000673d8;
                }
              }
              else {
LAB_000673d8:
                iVar9 = -1;
                if (pSStackY_38c != (System_Collections_ArrayList *)0x0) {
                  uStackY_380 = 0xffffffff;
                  func_0x00e97d5c(&uStackY_398,0x17,pSStackY_38c);
                  uStackY_380 = 0xffffffff;
                  puStackY_3b4 = (undefined4 *)(*(code *)*puStackY_394)(uStackY_398);
                  puVar32 = PTR_DAT_0127c9a8;
                  puVar34 = PTR_DAT_0127c9a4;
                  unaff_r8 = PTR_DAT_0127c388;
                  if (0 < (int)puStackY_3b4) {
                    iVar9 = 0;
                    puStackY_3b8 = (undefined4 *)PTR_DAT_0127c750;
                    do {
                      uStackY_380 = 0xffffffff;
                      func_0x00e97d5c(&uStackY_398,0x15,pSStackY_38c);
                      uStackY_380 = 0xffffffff;
                      uVar15 = (*(code *)*puStackY_394)(uStackY_398,iVar9);
                      uStackY_380 = 0xffffffff;
                      pUVar13 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,*puStackY_3b8);
                      if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                        uStackY_380 = 0xffffffff;
                        func_0x00e97f1c();
                      }
                      uStackY_380 = 0xffffffff;
                      pSVar14 = System.Type::GetTypeFromHandle
                                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar34,
                                           (void *)0x0);
                      if (pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
                      uStackY_380 = 0xffffffff;
                      pUVar12 = UnityEngine.GameObject::GetComponent(pUVar13,pSVar14,(void *)0x0);
                      if (((pUVar12 == (UnityEngine_Component *)0x0) ||
                          (pUVar12->klass != *(void **)puVar32)) ||
                         (pUVar12 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                      uStackY_380 = 0xffffffff;
                      UnityEngine.AudioSource::set_mute
                                ((UnityEngine_AudioSource *)pUVar12,bStackY_390,(void *)0x0);
                      iVar9 = iVar9 + 1;
                    } while (iVar9 < (int)puStackY_3b4);
                  }
                  func_0x00e0bfa4(auStackY_384);
                  return;
                }
              }
LAB_000674d8:
              uStackY_380 = 0xffffffff;
              func_0x00e899f0();
            }
LAB_000674e2:
            uStackY_380 = iVar9;
            func_0x00e899f0();
            uStackY_380 = 0xffffffff;
            func_0x00047c54(unaff_r8);
            uStackY_380 = 0xffffffff;
            uVar47 = func_0x00e0bfa0();
            pvStackY_460 = (void *)((ulonglong)uVar47 >> 0x20);
            aiStackY_3c8[0] = extraout_r3_01 << 4;
            aiStackY_3c8[1] = 0x674ff;
            piStackY_434 = aiStackY_3c8;
            puStackY_42c = (undefined1 *)&pUStackY_490;
            uVar31 = (uint)bRam0141c44c;
            puStackY_43c = PTR____gxx_personality_sj0_0127c070;
            puStackY_438 = &UNK_01257dc8;
            puStackY_430 = &UNK_00067799;
            func_0x00e0bfbc(auStackY_454);
            if (uVar31 == 0) {
              uVar31 = 0xffffffff;
              uStackY_450 = 0xffffffff;
              uVar15 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
              uStackY_450 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar15;
              uStackY_450 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar15;
              uStackY_450 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
              uStackY_450 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar15;
              uStackY_450 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar15;
              uStackY_450 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar15;
              uStackY_450 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
              uStackY_450 = 0xffffffff;
              uVar15 = func_0x00e8f1d0(0x127);
              *(undefined4 *)PTR_DAT_0127cf5c = uVar15;
              bRam0141c44c = 1;
            }
            iVar30 = -1;
            ((UnityEngine_Component *)uVar47)[1].monitor = pvStackY_460;
            uStackY_450 = 0xffffffff;
            pSStackY_45c = (System_Collections_ArrayList *)
                           func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
            uStackY_450 = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSStackY_45c,(void *)0x0);
            uStackY_450 = 0xffffffff;
            pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)uVar47,(void *)0x0);
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              uStackY_450 = 0xffffffff;
              func_0x00e97d5c(&uStackY_468,4);
              uStackY_450 = 0xffffffff;
              iStackY_458 = (*(code *)*puStackY_464)(uStackY_468);
              if (iStackY_458 == 0) {
                uStackY_450 = 0xc;
                uVar47 = func_0x00e899f0();
              }
              else {
                uVar31 = 0xd;
                uVar47 = CONCAT44(PTR_DAT_0127c754,&uStackY_470);
                puStackY_484 = (undefined4 *)PTR_DAT_0127c754;
                puStackY_488 = (undefined4 *)PTR_DAT_0127ccbc;
                puStackY_48c = (undefined4 *)PTR_DAT_0127cf5c;
              }
              while( true ) {
                uStackY_450 = uVar31;
                func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iStackY_458
                               );
                uStackY_450 = 0xe;
                iVar30 = (*(code *)*puStackY_46c)(uStackY_470);
                puVar34 = PTR_DAT_0127c314;
                if (iVar30 == 0) break;
                uStackY_450 = 1;
                func_0x00e97d9c(&uStackY_480,0,*puStackY_484,iStackY_458);
                uStackY_450 = 2;
                uVar15 = (*(code *)*puStackY_47c)(uStackY_480);
                uStackY_450 = 3;
                pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStackY_488);
                if (pUVar10 == (UnityEngine_Object *)0x0) {
                  uStackY_450 = 4;
                  func_0x00e899f0();
                  pUVar10 = extraout_r1_08;
                }
                uStackY_450 = 5;
                pUStackY_490 = (UnityEngine_GameObject *)pUVar10;
                pSVar26 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
                if (pSVar26 == (System_String *)0x0) {
                  uStackY_450 = 6;
                  pSVar26 = (System_String *)func_0x00e899f0();
                }
                uStackY_450 = 7;
                bVar6 = System.String::StartsWith
                                  (pSVar26,(System_String *)*puStackY_48c,(void *)0x0);
                uVar47 = CONCAT44(puStackY_484,&uStackY_470);
                uVar31 = 0xd;
                if (bVar6) {
                  uStackY_450 = 8;
                  pUStackY_490 = UnityEngine.Component::get_gameObject
                                           ((UnityEngine_Component *)pUStackY_490,(void *)0x0);
                  if (pSStackY_45c == (System_Collections_ArrayList *)0x0) {
                    uStackY_450 = 9;
                    func_0x00e899f0();
                  }
                  uStackY_450 = 10;
                  func_0x00e97d5c(&uStackY_478,0x1e,pSStackY_45c);
                  uStackY_450 = 0xb;
                  (*(code *)*puStackY_474)(uStackY_478,pUStackY_490);
                  uVar31 = 0xd;
                  uVar47 = CONCAT44(puStackY_484,&uStackY_470);
                }
              }
              unaff_r8 = (undefined *)0x0;
              iVar30 = 0x71;
              uStackY_450 = 0xffffffff;
              iVar9 = func_0x00e91ac4(iStackY_458,*(undefined4 *)PTR_DAT_0127c314);
              if (iVar9 != 0) {
                uStackY_450 = 0xffffffff;
                func_0x00e97d9c(&uStackY_468,0,*(undefined4 *)puVar34);
                uStackY_450 = 0xffffffff;
                (*(code *)*puStackY_464)(uStackY_468);
              }
              if (pSStackY_45c != (System_Collections_ArrayList *)0x0) {
                uStackY_450 = 0xffffffff;
                func_0x00e97d5c(&uStackY_468,0x17,pSStackY_45c);
                uStackY_450 = 0xffffffff;
                puStackY_484 = (undefined4 *)(*(code *)*puStackY_464)(uStackY_468);
                puVar32 = PTR_DAT_0127c9a8;
                puVar34 = PTR_DAT_0127c9a4;
                unaff_r8 = PTR_DAT_0127c388;
                if (0 < (int)puStackY_484) {
                  iVar30 = 0;
                  puStackY_488 = (undefined4 *)PTR_DAT_0127c750;
                  do {
                    uStackY_450 = 0xffffffff;
                    func_0x00e97d5c(&uStackY_468,0x15,pSStackY_45c);
                    uStackY_450 = 0xffffffff;
                    uVar15 = (*(code *)*puStackY_464)(uStackY_468,iVar30);
                    uStackY_450 = 0xffffffff;
                    pUVar13 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,*puStackY_488);
                    if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                      uStackY_450 = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    uStackY_450 = 0xffffffff;
                    pSVar14 = System.Type::GetTypeFromHandle
                                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar34,
                                         (void *)0x0);
                    if (pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
                    uStackY_450 = 0xffffffff;
                    pUVar12 = UnityEngine.GameObject::GetComponent(pUVar13,pSVar14,(void *)0x0);
                    if (((pUVar12 == (UnityEngine_Component *)0x0) ||
                        (pUVar12->klass != *(void **)puVar32)) ||
                       (pUVar12 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                    uStackY_450 = 0xffffffff;
                    UnityEngine.AudioSource::set_volume
                              ((UnityEngine_AudioSource *)pUVar12,(float)pvStackY_460,pvStackY_460);
                    iVar30 = iVar30 + 1;
                  } while (iVar30 < (int)puStackY_484);
                }
                func_0x00e0bfa4(auStackY_454);
                return;
              }
LAB_00067916:
              uStackY_450 = 0xffffffff;
              func_0x00e899f0();
            }
            uStackY_450 = iVar30;
            func_0x00e899f0();
            uStackY_450 = 0xffffffff;
            func_0x00047c54(unaff_r8);
            uStackY_450 = 0xffffffff;
            func_0x00e0bfa0();
            aiStackY_498[0] = extraout_r3_02 << 4;
            aiStackY_498[1] = 0x6793d;
            piStackY_504 = aiStackY_498;
            puStackY_4fc = (undefined1 *)&pUStackY_560;
            uVar31 = (uint)bRam0141c450;
            puStackY_50c = PTR____gxx_personality_sj0_0127c070;
            puStackY_508 = &UNK_01257df0;
            puStackY_500 = &UNK_00067bed;
            fStackY_530 = extraout_r1_09;
            func_0x00e0bfbc(auStackY_524);
            if (uVar31 == 0) {
              uVar31 = 0xffffffff;
              uStackY_520 = 0xffffffff;
              uVar15 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
              uStackY_520 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar15;
              uStackY_520 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar15;
              uStackY_520 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
              uStackY_520 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar15;
              uStackY_520 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar15;
              uStackY_520 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
              uStackY_520 = 0xffffffff;
              uVar15 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar15;
              uStackY_520 = 0xffffffff;
              uVar15 = func_0x00e8f1d0(0x126);
              *(undefined4 *)PTR_DAT_0127cf58 = uVar15;
              uStackY_520 = 0xffffffff;
              uVar15 = func_0x00e8f1d0(0x128);
              *(undefined4 *)PTR_DAT_0127cf60 = uVar15;
              bRam0141c450 = 1;
            }
            iVar30 = -1;
            ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.
            instanceID = (int)fStackY_530;
            uStackY_520 = 0xffffffff;
            pSStackY_52c = (System_Collections_ArrayList *)
                           func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
            uStackY_520 = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSStackY_52c,(void *)0x0);
            uStackY_520 = 0xffffffff;
            pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
            if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
            uStackY_520 = 0xffffffff;
            func_0x00e97d5c(&uStackY_538,4);
            uStackY_520 = 0xffffffff;
            iStackY_528 = (*(code *)*puStackY_534)(uStackY_538);
            if (iStackY_528 == 0) {
              uStackY_520 = 0xc;
              uVar47 = func_0x00e899f0();
            }
            else {
              uVar31 = 0xd;
              uVar47 = CONCAT44(PTR_DAT_0127c754,&uStackY_540);
              puStackY_554 = (undefined4 *)PTR_DAT_0127c754;
              puStackY_558 = (undefined4 *)PTR_DAT_0127ccbc;
              puStackY_55c = (undefined4 *)PTR_DAT_0127cf58;
            }
            while( true ) {
              uStackY_520 = uVar31;
              func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iStackY_528);
              uStackY_520 = 0xe;
              iVar30 = (*(code *)*puStackY_53c)(uStackY_540);
              puVar34 = PTR_DAT_0127c314;
              if (iVar30 == 0) break;
              uStackY_520 = 1;
              func_0x00e97d9c(&uStackY_550,0,*puStackY_554,iStackY_528);
              uStackY_520 = 2;
              uVar15 = (*(code *)*puStackY_54c)(uStackY_550);
              uStackY_520 = 3;
              pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStackY_558);
              if (pUVar10 == (UnityEngine_Object *)0x0) {
                uStackY_520 = 4;
                func_0x00e899f0();
                pUVar10 = extraout_r1_10;
              }
              uStackY_520 = 5;
              pUStackY_560 = (UnityEngine_GameObject *)pUVar10;
              pSVar26 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
              if (pSVar26 == (System_String *)0x0) {
                uStackY_520 = 6;
                pSVar26 = (System_String *)func_0x00e899f0();
              }
              uStackY_520 = 7;
              bVar6 = System.String::StartsWith(pSVar26,(System_String *)*puStackY_55c,(void *)0x0);
              uVar47 = CONCAT44(puStackY_554,&uStackY_540);
              uVar31 = 0xd;
              if (bVar6) {
                uStackY_520 = 8;
                pUStackY_560 = UnityEngine.Component::get_gameObject
                                         ((UnityEngine_Component *)pUStackY_560,(void *)0x0);
                if (pSStackY_52c == (System_Collections_ArrayList *)0x0) {
                  uStackY_520 = 9;
                  func_0x00e899f0();
                }
                uStackY_520 = 10;
                func_0x00e97d5c(&uStackY_548,0x1e,pSStackY_52c);
                uStackY_520 = 0xb;
                (*(code *)*puStackY_544)(uStackY_548,pUStackY_560);
                uVar31 = 0xd;
                uVar47 = CONCAT44(puStackY_554,&uStackY_540);
              }
            }
            unaff_r8 = (undefined *)0x0;
            uStackY_520 = 0xffffffff;
            iVar30 = func_0x00e91ac4(iStackY_528,*(undefined4 *)PTR_DAT_0127c314);
            if (iVar30 != 0) {
              uStackY_520 = 0xffffffff;
              func_0x00e97d9c(&uStackY_538,0,*(undefined4 *)puVar34);
              uStackY_520 = 0xffffffff;
              (*(code *)*puStackY_534)(uStackY_538);
            }
            uStackY_520 = 0xffffffff;
            pUVar13 = UnityEngine.GameObject::Find
                                ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            uStackY_520 = 0xffffffff;
            bVar6 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar6) {
              if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                uStackY_520 = 0xffffffff;
                func_0x00e97f1c();
              }
              iVar30 = -1;
              uStackY_520 = 0xffffffff;
              pSVar14 = System.Type::GetTypeFromHandle
                                  ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                   (void *)0x0);
              if (pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
              uStackY_520 = 0xffffffff;
              pUVar12 = UnityEngine.GameObject::GetComponent(pUVar13,pSVar14,(void *)0x0);
              if (((pUVar12 != (UnityEngine_Component *)0x0) &&
                  (pUVar12->klass == *(void **)PTR_DAT_0127c9a8)) &&
                 (pUVar12 != (UnityEngine_Component *)0x0)) {
                uStackY_520 = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)pUVar12,fStackY_530,(void *)fStackY_530);
                goto LAB_00067d20;
              }
            }
            else {
LAB_00067d20:
              iVar30 = -1;
              if (pSStackY_52c != (System_Collections_ArrayList *)0x0) {
                uStackY_520 = 0xffffffff;
                func_0x00e97d5c(&uStackY_538,0x17,pSStackY_52c);
                uStackY_520 = 0xffffffff;
                puStackY_554 = (undefined4 *)(*(code *)*puStackY_534)(uStackY_538);
                puVar32 = PTR_DAT_0127c9a8;
                puVar34 = PTR_DAT_0127c9a4;
                unaff_r8 = PTR_DAT_0127c388;
                if (0 < (int)puStackY_554) {
                  iVar30 = 0;
                  puStackY_558 = (undefined4 *)PTR_DAT_0127c750;
                  do {
                    uStackY_520 = 0xffffffff;
                    func_0x00e97d5c(&uStackY_538,0x15,pSStackY_52c);
                    uStackY_520 = 0xffffffff;
                    uVar15 = (*(code *)*puStackY_534)(uStackY_538,iVar30);
                    uStackY_520 = 0xffffffff;
                    pUVar13 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,*puStackY_558);
                    if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                      uStackY_520 = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    uStackY_520 = 0xffffffff;
                    pSVar14 = System.Type::GetTypeFromHandle
                                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar34,
                                         (void *)0x0);
                    if (pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
                    uStackY_520 = 0xffffffff;
                    pUVar12 = UnityEngine.GameObject::GetComponent(pUVar13,pSVar14,(void *)0x0);
                    if (((pUVar12 == (UnityEngine_Component *)0x0) ||
                        (pUVar12->klass != *(void **)puVar32)) ||
                       (pUVar12 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
                    uStackY_520 = 0xffffffff;
                    UnityEngine.AudioSource::set_volume
                              ((UnityEngine_AudioSource *)pUVar12,fStackY_530,(void *)fStackY_530);
                    iVar30 = iVar30 + 1;
                  } while (iVar30 < (int)puStackY_554);
                }
                func_0x00e0bfa4(auStackY_524);
                return;
              }
            }
LAB_00067e24:
            uStackY_520 = 0xffffffff;
            func_0x00e899f0();
LAB_00067e2e:
            uStackY_520 = iVar30;
            func_0x00e899f0();
            uStackY_520 = 0xffffffff;
            func_0x00047c54(unaff_r8);
            uStackY_520 = 0xffffffff;
            func_0x00e0bfa0();
            return;
          }
          sVar7 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
          puVar32 = (undefined *)(int)sVar7;
          pvVar29 = __this->launchMissileTarget;
          __this_06 = (EnemyStateRequest *)0x0;
          if (pvVar29 != (void *)0x0) {
            iVar30 = __this->launchMissileTimes;
            if (*(uint *)((int)pvVar29 + 0xc) <= (uint)(iVar30 << 1)) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r10 = (undefined4 *)PTR_DAT_0127cac0;
            unaff_r6 = (void *)((int)pvVar29 + iVar30 * 8);
            __this_06 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
            EnemyStateRequest::_ctor
                      (__this_06,sVar7,0x5d,0,*(int *)((int)unaff_r6 + 0x10),(void *)0x0);
            if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar17 != (GameApp *)0x0) &&
               (pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
               pNVar19 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar19,__this_06,(void *)0x0);
              sVar7 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
              puVar32 = (undefined *)(int)sVar7;
              pvVar29 = __this->launchMissileTarget;
              __this_06 = (EnemyStateRequest *)0x0;
              if (pvVar29 != (void *)0x0) {
                uVar31 = __this->launchMissileTimes << 1 | 1;
                if (*(uint *)((int)pvVar29 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r6 = (void *)((int)pvVar29 + uVar31 * 4);
                __this_06 = (EnemyStateRequest *)func_0x00e919f4(*unaff_r10);
                in_stack_ffffffd8 = *(void **)((int)unaff_r6 + 0x10);
                EnemyStateRequest::_ctor(__this_06,sVar7,0x5d,1,(int)in_stack_ffffffd8,(void *)0x0);
                pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar17 != (GameApp *)0x0) &&
                   (pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                   pNVar19 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar19,__this_06,(void *)0x0);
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
  uVar48 = func_0x00e899f0();
  pUVar8 = (UnityEngine_Transform *)(uVar48 >> 0x20);
  iVar30 = (int)uVar48;
  UStack_38.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x132c7f;
  puStack_48 = puVar32;
  pSStack_44 = (System_String *)unaff_r10;
  pAStack_40 = (AudioManager *)puVar34;
  UStack_38.klass = __this_06;
  UStack_38.monitor = unaff_r6;
  UStack_38.m_UnityRuntimeReferenceData.instanceID = (int)(auStack_58 + 0x50);
  if (cRam0141d35c == '\0') {
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e864(0x8000014b);
    *(undefined4 *)PTR_DAT_0127db8c = uVar15;
    uVar15 = func_0x00e8f1d0(599);
    *(undefined4 *)PTR_DAT_0127dd60 = uVar15;
    cRam0141d35c = '\x01';
  }
  uVar31 = (uint)in_stack_fffffe88;
  __this_07 = (UnityEngine_Transform *)((uint)pUVar8 & 1);
  UStack_54.instanceID = 0;
  UStack_54.cachedPtr = (void *)0x0;
  uStack_60 = 0;
  uStack_6c = 0;
  pvStack_4c = (void *)0x0;
  auStack_58 = (undefined1  [4])0x0;
  pvStack_64 = (void *)0x0;
  pUVar33 = extraout_r2_02;
  if ((uVar48 & 0x100000000) == 0) {
    pvVar29 = *(void **)(iVar30 + 0x308);
    if (pvVar29 != (void *)0x0) {
      pUVar8 = (UnityEngine_Transform *)(auStack_7c + 4);
      goto LAB_00132d38;
    }
  }
  else {
    pvVar29 = *(void **)(iVar30 + 0x30c);
    if (pvVar29 != (void *)0x0) {
      pUVar8 = (UnityEngine_Transform *)(auStack_7c + -8);
LAB_00132d38:
      pUStack_10c = extraout_r2_02;
      UnityEngine.Transform::get_position(pUVar8,pvVar29);
      uVar31 = (uint)in_stack_fffffe88;
      puStack_108 = pUVar8->klass;
      puVar34 = pUVar8->monitor;
      unaff_r10 = (undefined4 *)(pUVar8->m_UnityRuntimeReferenceData).instanceID;
      if ((uVar48 & 0x100000000) == 0) {
        if (*(void **)(iVar30 + 0x308) != (void *)0x0) {
          pUVar33 = (UnityEngine_Transform *)0x0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_7c + -0x14),*(void **)(iVar30 + 0x308));
          uVar31 = (uint)in_stack_fffffe88;
          if (*(void **)(iVar30 + 0x310) != (void *)0x0) {
            puStack_124 = in_stack_ffffff78;
            UVar35 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_7c + -0x20),
                                *(void **)(iVar30 + 0x310));
            UStack_120.klass = (void *)((ulonglong)in_stack_ffffff60 >> 0x20);
            __this_07 = (UnityEngine_Transform *)in_stack_ffffff68;
            pUVar8 = (UnityEngine_Transform *)((ulonglong)in_stack_ffffff68 >> 0x20);
            UStack_120.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            b_00.y = (float)extraout_s4_00;
            b_00.x = (float)extraout_s3_00;
            b_00.z = extraout_s5_00;
            UStack_120.monitor = __this_07;
            UStack_120.m_UnityRuntimeReferenceData.instanceID = (int)pUVar8;
            UVar35 = UnityEngine.Vector3::op_Subtraction(auStack_d4 + 0x2c,UVar35,b_00,(void *)0x0);
            uStack_c4 = (void *)in_stack_ffffff60;
            goto LAB_00132df0;
          }
        }
      }
      else if (*(void **)(iVar30 + 0x30c) != (void *)0x0) {
        pUVar33 = (UnityEngine_Transform *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_d4 + 0x20),*(void **)(iVar30 + 0x30c));
        uVar31 = (uint)in_stack_fffffe88;
        if (*(void **)(iVar30 + 0x314) != (void *)0x0) {
          puStack_124 = puVar49;
          pUVar8 = (UnityEngine_Transform *)in_stack_ffffff48;
          UVar35 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_d4 + 0x14),
                              *(void **)(iVar30 + 0x314));
          UStack_120.klass = (void *)in_stack_ffffff40;
          __this_07 = (UnityEngine_Transform *)((ulonglong)in_stack_ffffff40 >> 0x20);
          UStack_120.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UStack_120.monitor = __this_07;
          UStack_120.m_UnityRuntimeReferenceData.instanceID = (int)pUVar8;
          UVar35 = UnityEngine.Vector3::op_Subtraction(&puStack_cc,UVar35,b,(void *)0x0);
          in_stack_ffffff58 = CONCAT44(uStack_c8,puStack_cc);
LAB_00132df0:
          pUVar33 = (UnityEngine_Transform *)0x0;
          uStack_6c = in_stack_ffffff58;
          pvStack_64 = uStack_c4;
          uStack_60 = in_stack_ffffff58;
          auStack_58 = (undefined1  [4])uStack_c4;
          auVar36._0_12_ = UnityEngine.Vector3::get_normalized(UVar35,&puStack_d8);
          uVar31 = (uint)in_stack_fffffe88;
          auVar36._12_4_ = extraout_s3_01;
          UStack_54.cachedPtr = (void *)auStack_d4._0_4_;
          UStack_54.instanceID = (int)puStack_d8;
          pvStack_4c = (void *)auStack_d4._4_4_;
          if (*(int *)(iVar30 + 0x2d0) < 2) {
            pUVar8 = *(UnityEngine_Transform **)(iVar30 + 0x2fc);
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              __this_07 = (UnityEngine_Transform *)0x4;
              do {
                uVar31 = (uint)in_stack_fffffe88;
                puVar20 = (((UnityEngine_SpriteRenderer *)pUVar8)->m_UnityRuntimeReferenceData).
                          cachedPtr;
                pUVar33 = (UnityEngine_Transform *)
                          &__this_07[-1].m_UnityRuntimeReferenceData.cachedPtr;
                if ((int)puVar20 <= (int)pUVar33) goto LAB_00132f46;
                if (puVar20 <= pUVar33) {
                  func_0x00e89b48();
                  auVar36._0_4_ = func_0x00e89944();
                  auVar36._4_12_ = extraout_var;
                }
                uVar31 = (uint)in_stack_fffffe88;
                if ((&((UnityEngine_SpriteRenderer *)pUVar8)->klass)[(int)__this_07] ==
                    (UnityEngine_GameObject *)0x0) break;
                pUVar13 = UnityEngine.GameObject::get_gameObject
                                    ((&((UnityEngine_SpriteRenderer *)pUVar8)->klass)
                                     [(int)__this_07],(void *)0x0);
                uVar31 = (uint)in_stack_fffffe88;
                if (pUVar13 == (UnityEngine_GameObject *)0x0) break;
                bVar6 = UnityEngine.GameObject::get_activeSelf(pUVar13,(void *)0x0);
                uVar31 = (uint)in_stack_fffffe88;
                if (!bVar6) {
                  pUVar8 = *(UnityEngine_Transform **)(iVar30 + 0x2fc);
                  if (pUVar8 != (UnityEngine_Transform *)0x0) {
                    if ((((UnityEngine_SpriteRenderer *)pUVar8)->m_UnityRuntimeReferenceData).
                        cachedPtr <= pUVar33) {
                      func_0x00e89b48();
                      auVar36._0_4_ = func_0x00e89944();
                      auVar36._4_12_ = extraout_var_00;
                    }
                    if (((&((UnityEngine_SpriteRenderer *)pUVar8)->klass)[(int)__this_07] !=
                         (UnityEngine_GameObject *)0x0) &&
                       (pUVar13 = UnityEngine.GameObject::get_gameObject
                                            ((&((UnityEngine_SpriteRenderer *)pUVar8)->klass)
                                             [(int)__this_07],(void *)0x0),
                       pUVar13 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
                      pUVar8 = *(UnityEngine_Transform **)(iVar30 + 0x2fc);
                      if (pUVar8 != (UnityEngine_Transform *)0x0) {
                        if ((((UnityEngine_SpriteRenderer *)pUVar8)->m_UnityRuntimeReferenceData).
                            cachedPtr <= pUVar33) {
                          func_0x00e89b48();
                          auVar36._0_4_ = func_0x00e89944();
                          auVar36._4_12_ = extraout_var_01;
                        }
                        if (((&((UnityEngine_SpriteRenderer *)pUVar8)->klass)[(int)__this_07] !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar13 = UnityEngine.GameObject::get_gameObject
                                                ((&((UnityEngine_SpriteRenderer *)pUVar8)->klass)
                                                 [(int)__this_07],(void *)0x0),
                           pUVar13 != (UnityEngine_GameObject *)0x0)) {
                          pUVar8 = (UnityEngine_Transform *)0x0;
                          pUVar21 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
                          if (pUVar21 != (UnityEngine_Transform *)0x0) {
                            puStack_124 = (undefined4 *)0x0;
                            UnityEngine.Transform::set_position(pUVar21,auVar36._0_12_,puStack_108);
                            pUVar8 = *(UnityEngine_Transform **)(iVar30 + 0x2fc);
                            if (pUVar8 != (UnityEngine_Transform *)0x0) {
                              if ((((UnityEngine_SpriteRenderer *)pUVar8)->
                                  m_UnityRuntimeReferenceData).cachedPtr <= pUVar33) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (((&((UnityEngine_SpriteRenderer *)pUVar8)->klass)[(int)__this_07]
                                   != (UnityEngine_GameObject *)0x0) &&
                                 (pUVar13 = UnityEngine.GameObject::get_gameObject
                                                      ((&((UnityEngine_SpriteRenderer *)pUVar8)->
                                                         klass)[(int)__this_07],(void *)0x0),
                                 pUVar13 != (UnityEngine_GameObject *)0x0)) {
                                pUVar8 = (UnityEngine_Transform *)0x0;
                                __this_07 = UnityEngine.GameObject::get_transform
                                                      (pUVar13,(void *)0x0);
                                UVar43 = UnityEngine.Quaternion::get_identity
                                                   (apvStack_e8,(void *)0x0);
                                if (__this_07 != (UnityEngine_Transform *)0x0) {
                                  puStack_124 = puStack_dc;
                                  UStack_120.klass = (undefined4 *)0x0;
                                  UnityEngine.Transform::set_rotation
                                            (__this_07,UVar43,apvStack_e8[0]);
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
                pUVar8 = *(UnityEngine_Transform **)(iVar30 + 0x2fc);
                __this_07 = (UnityEngine_Transform *)((int)&__this_07->klass + 1);
              } while (pUVar8 != (UnityEngine_Transform *)0x0);
            }
          }
          else {
LAB_00132f46:
            puVar32 = PTR_DAT_0127dd60;
            if (iVar30 != 0) {
              pUVar8 = (UnityEngine_Transform *)0x0;
              iVar9 = *(int *)(iVar30 + 0x2d0) + 1;
              if (2 < *(int *)(iVar30 + 0x2d0)) {
                iVar9 = 0;
              }
              *(int *)(iVar30 + 0x2d0) = iVar9;
              pUVar10 = UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)puVar32,(void *)0x0);
              __this_07 = (UnityEngine_Transform *)(UnityEngine_Object *)0x0;
              if (pUVar10 != (UnityEngine_Object *)0x0) {
                if (pUVar10->klass != *(void **)PTR_DAT_0127c750) {
                  pUVar10 = (UnityEngine_Object *)0x0;
                }
                __this_07 = (UnityEngine_Transform *)pUVar10;
              }
              UVar43 = UnityEngine.Quaternion::get_identity(&puStack_f8,(void *)0x0);
              pUVar33 = &UStack_120;
              UStack_120.klass = puStack_f8;
              UStack_120.monitor = pUStack_f4;
              UStack_120.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_f0;
              UStack_120.m_UnityRuntimeReferenceData.cachedPtr = pvStack_ec;
              puStack_110 = (undefined4 *)0x0;
              rotation.x = UVar43.w;
              rotation.y = (float)extraout_s4_01;
              rotation.w = (float)extraout_s6;
              rotation.z = (float)extraout_s5_01;
              puStack_124 = unaff_r10;
              pUVar10 = UnityEngine.Object::Instantiate
                                  ((void *)0x0,(UnityEngine_Object *)__this_07,UVar43._0_12_,
                                   rotation,puStack_108);
              if (((pUVar10 != (UnityEngine_Object *)0x0) &&
                  (pUVar10->klass == *(void **)PTR_DAT_0127c750)) &&
                 (pUVar10 != (UnityEngine_Object *)0x0)) {
                pUVar8 = (UnityEngine_Transform *)
                         UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                   ((UnityEngine_GameObject *)pUVar10,*(void **)PTR_DAT_0127db8c);
                __this_07 = pUStack_10c;
                if (*(Player **)(iVar30 + 0x50) != (Player *)0x0) {
                  pUVar21 = (UnityEngine_Transform *)
                            Player::GetUserID(*(Player **)(iVar30 + 0x50),(void *)0x0);
                  if (pUVar21 == pUStack_10c) {
                    if (pUVar8 == (UnityEngine_Transform *)0x0) {
                      func_0x00e899f0();
                      goto LAB_00132ffe;
                    }
LAB_00133044:
                    pRVar22 = *(RemotePlayer **)(iVar30 + 0x50);
LAB_00133046:
                    (((UnityEngine_SpriteRenderer *)(pUVar8 + 2))->m_UnityRuntimeReferenceData).
                    cachedPtr = pRVar22;
                    ((UnityEngine_SpriteRenderer *)(pUVar8 + 4))->klass = pvStack_4c;
                    ((UnityEngine_SpriteRenderer *)(pUVar8 + 3))->m_UnityRuntimeReferenceData =
                         UStack_54;
                    ((UnityEngine_SpriteRenderer *)(pUVar8 + 3))->klass = *(void **)(iVar30 + 0x50);
                    return;
                  }
LAB_00132ffe:
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar17 != (GameApp *)0x0) &&
                     (__this_02 = GameApp::GetGameWorld(pGVar17,(void *)0x0),
                     __this_02 != (GameWorld *)0x0)) {
                    pRVar22 = GameWorld::GetRemotePlayerByUserID
                                        (__this_02,(int)pUStack_10c,(void *)0x0);
                    if (pRVar22 != (RemotePlayer *)0x0) {
                      if (pUVar8 != (UnityEngine_Transform *)0x0) goto LAB_00133046;
                      func_0x00e899f0();
                    }
                    if (pUVar8 != (UnityEngine_Transform *)0x0) goto LAB_00133044;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  __this_03 = (SatanMachine *)func_0x00e899f0();
  puStack_128 = (undefined4 *)0x133071;
  __this_05 = (SatanMachineGiftBombRequest *)0x141d364;
  puStack_140 = unaff_r10;
  puStack_13c = puVar34;
  pSStack_138 = (System_String *)iVar30;
  pUStack_134 = (UnityEngine_GameObject *)pUVar8;
  pUStack_130 = __this_07;
  pUStack_12c = &UStack_38.m_UnityRuntimeReferenceData;
  if (cRam0141d364 == '\x01') {
    pSVar26 = *(System_String **)PTR_DAT_0127dd48;
    pvVar29 = extraout_r2_03;
  }
  else {
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x215);
    *(undefined4 *)PTR_DAT_0127dbb0 = uVar15;
    uVar15 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar15;
    uVar15 = func_0x00e8e7f8(0x217);
    *(undefined4 *)PTR_DAT_0127dc2c = uVar15;
    uVar15 = func_0x00e8e864(0x80000148);
    *(undefined4 *)PTR_DAT_0127dba8 = uVar15;
    uVar15 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar15;
    pSVar26 = (System_String *)func_0x00e8f1d0(0x251);
    *(System_String **)PTR_DAT_0127dd48 = pSVar26;
    cRam0141d364 = '\x01';
    pvVar29 = extraout_r2_04;
  }
  uVar48 = (ulonglong)uVar31;
  uVar47 = 0;
  EnemyBoss::PlaySound((EnemyBoss *)__this_03,pSVar26,pvVar29);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pSVar23 = __this_03;
  if (pLVar16 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar16,(void *)0x0);
    if (!bVar6) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar17 == (GameApp *)0x0) ||
         (pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar18 == (GameMode *)0x0))
      goto LAB_0013345a;
      bVar6 = GameMode::IsSingle(pGVar18,(void *)0x0);
      if (!bVar6) {
        return;
      }
    }
    if (__this_03->bagTrans != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_146 + -0x3a),__this_03->bagTrans);
      forceList = (undefined4 *)in_stack_fffffe80;
      puVar49 = (undefined4 *)((ulonglong)in_stack_fffffe80 >> 0x20);
      pUVar21 = (UnityEngine_Transform *)uVar48;
      pvVar29 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbb0);
      uVar50 = ZEXT48(pvVar29);
      System.Collections.Generic.List<Vector3>::_ctor(pvVar29,*(void **)PTR_DAT_0127dba8);
      pUVar8 = (UnityEngine_Transform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbc0);
      auVar37._4_12_ = extraout_var_02;
      auVar37._0_4_ = extraout_s0;
      System.Collections.Generic.List<short>::_ctor(pUVar8,*(void **)PTR_DAT_0127dbac);
      UVar35 = auVar37._0_12_;
      if (0 < __this_03->giftBombTotal) {
        puVar34 = auStack_146 + -0x22;
        iVar30 = 0;
        do {
          uVar50 = CONCAT44(iVar30,(int)uVar50);
          iVar30 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
          if (iVar30 == 1) {
            __this_05 = (SatanMachineGiftBombRequest *)
                        UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
            iVar30 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
            iVar9 = 1;
            if (iVar30 == 1) {
              iVar9 = -1;
            }
            unaff_r10 = (undefined4 *)(iVar9 * (int)__this_05);
            iVar9 = UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
          }
          else {
            unaff_r10 = (undefined4 *)UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
            __this_05 = (SatanMachineGiftBombRequest *)
                        UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
            iVar30 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
            iVar9 = 1;
            if (iVar30 == 1) {
              iVar9 = -1;
            }
            iVar9 = (int)__this_05 * iVar9;
          }
          pSVar23 = __this_03;
          __this_07 = pUVar8;
          if (__this_03->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0013345a;
          UnityEngine.Transform::get_forward
                    ((UnityEngine_Transform *)(auStack_146 + -0x46),__this_03->enemyTransform);
          pUVar33 = pUVar8;
          if (__this_03->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0013345a;
          uVar45 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                              (int)((ulonglong)in_stack_fffffe70 >> 0x20));
          uVar46 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
          auVar38._0_12_ =
               UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)(auStack_146 + -0x52),__this_03->enemyTransform);
          auVar38._12_4_ = extraout_s3_02;
          auVar39._4_12_ = auVar38._4_12_;
          auVar39._0_4_ = (int)in_stack_fffffe70;
          auVar40._8_8_ = FloatVectorMult(uVar46,unaff_d9,2,0x20);
          auVar40._0_8_ = FloatVectorMult(uVar45,auVar39._0_8_,2,0x20);
          in_stack_fffffe30 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar40._0_12_,(float)((ulonglong)auVar40._8_8_ >> 0x20),y,z,
                     auStack_146 + -0x2e);
          if ((int)uVar50 == 0) goto LAB_0013345a;
          unaff_r10 = (undefined4 *)(uVar48 >> 0x20);
          pSVar23 = (SatanMachine *)uVar47;
          uVar1 = (ulonglong)uVar47 >> 0x20;
          func_0x00e97d5c(puVar34,0x16);
          in_stack_fffffe30 = (undefined4 *)((ulonglong)in_stack_fffffe98 >> 0x20);
          (*(code *)*in_stack_fffffe30)((int)in_stack_fffffe98,unaff_r10,pSVar23,(int)uVar1);
          __this_05 = (SatanMachineGiftBombRequest *)
                      UnityEngine.Random::Range((void *)0x0,0,4,(void *)0x0);
          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0013345a;
          func_0x00e97d5c(puVar34,0x16,pUVar8);
          auVar41._0_4_ =
               (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe98 >> 0x20))
                         ((int)in_stack_fffffe98,(int)(short)__this_05);
          auVar41._4_12_ = extraout_var_03;
          UVar35 = auVar41._0_12_;
          iVar30 = (int)(uVar50 >> 0x20) + 1;
        } while (iVar30 < __this_03->giftBombTotal);
      }
      puVar34 = (undefined *)uVar50;
      ShotGiftBomb(__this_03,UVar35,forceList,puVar49,pUVar21);
      sVar7 = Enemy::get_EnemyID((Enemy *)__this_03,(void *)0x0);
      pSVar23 = (SatanMachine *)(int)sVar7;
      __this_05 = (SatanMachineGiftBombRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc2c);
      auVar42._4_12_ = extraout_var_04;
      auVar42._0_4_ = extraout_s0_00;
      SatanMachineGiftBombRequest::_ctor
                (__this_05,sVar7,0x59,auVar42._0_12_,forceList,puVar49,pUVar21);
      in_stack_fffffe30 = puVar49;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
        in_stack_fffffe30 = puVar49;
      }
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_07 = pUVar21;
      pUVar33 = pUVar8;
      unaff_r10 = forceList;
      if ((pGVar17 != (GameApp *)0x0) &&
         (pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
         pNVar19 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar19,__this_05,(void *)0x0);
        return;
      }
    }
  }
LAB_0013345a:
  uVar47 = func_0x00e899f0();
  pvStackY_228 = (void *)((ulonglong)uVar47 >> 0x20);
  uStack_1d4 = 0x13345f;
  pUStack_1f0 = pUVar33;
  puStack_1ec = unaff_r10;
  puStack_1e8 = (undefined4 *)puVar34;
  pSStack_1e4 = __this_05;
  pSStack_1e0 = pSVar23;
  pSStack_1dc = (System_Collections_ArrayList *)__this_07;
  ppUStack_1d8 = &pUStack_12c;
  if (cRam0141d368 == '\0') {
    uVar15 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar15;
    uVar15 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar15;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uVar15 = func_0x00e8e864(0x8000014c);
    *(undefined4 *)PTR_DAT_0127db60 = uVar15;
    uVar15 = func_0x00e8f1d0(600);
    cRam0141d368 = '\x01';
    *(undefined4 *)PTR_DAT_0127dd64 = uVar15;
  }
  puVar4 = PTR_DAT_0127dd64;
  puVar3 = PTR_DAT_0127db60;
  puVar2 = PTR_DAT_0127c750;
  puVar32 = PTR_DAT_0127c380;
  puVar34 = PTR_DAT_0127c318;
  if (in_stack_fffffe30 == (undefined4 *)0x0) {
LAB_0013364e:
    func_0x00e899f0();
  }
  else {
    iVar30 = 0;
    while( true ) {
      func_0x00e97d5c(&puStack_1f8,0x14,in_stack_fffffe30);
      iVar9 = (*(code *)*puStack_1f4)(puStack_1f8);
      if (iVar9 <= iVar30) break;
      iStack_1fc = UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      pvVar29 = (void *)func_0x00e91990(*(undefined4 *)puVar34,&iStack_1fc);
      if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar32 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar26 = System.String::Concat((void *)0x0,*(void **)puVar4,pvVar29,(void *)0x0);
      pUVar24 = UnityEngine.Resources::Load((void *)0x0,pSVar26,(void *)0x0);
      pUVar10 = (UnityEngine_Object *)0x0;
      if (pUVar24 != (UnityEngine_Object *)0x0) {
        if (pUVar24->klass != *(void **)puVar2) {
          pUVar24 = (UnityEngine_Object *)0x0;
        }
        pUVar10 = pUVar24;
      }
      UVar43 = UnityEngine.Quaternion::get_identity(&piStack_20c,(void *)0x0);
      rotation_00.x = UVar43.w;
      rotation_00.y = (float)extraout_s4_02;
      rotation_00.w = (float)extraout_s6_00;
      rotation_00.z = (float)extraout_s5_02;
      pUVar10 = UnityEngine.Object::Instantiate
                          ((void *)0x0,pUVar10,UVar43._0_12_,rotation_00,pvStackY_228);
      if (((pUVar10 == (UnityEngine_Object *)0x0) || (pUVar10->klass != *(void **)puVar2)) ||
         (pUVar10 == (UnityEngine_Object *)0x0)) goto LAB_0013364e;
      __this_04 = UnityEngine.GameObject::get_rigidbody
                            ((UnityEngine_GameObject *)pUVar10,(void *)0x0);
      func_0x00e97d5c(&puStack_1f8,0x1f,in_stack_fffffe30);
      auVar44._0_4_ = (*(code *)*puStack_1f4)(&pUStack_218,puStack_1f8,iVar30);
      auVar44._4_12_ = extraout_var_05;
      if (__this_04 == (UnityEngine_Rigidbody *)0x0) goto LAB_0013364e;
      UnityEngine.Rigidbody::AddForce(__this_04,auVar44._0_12_,(int)pUStack_218,pSStack_214);
      pUVar25 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar10,*(void **)puVar3);
      if (pUVar25 == (UILabel *)0x0) goto LAB_0013364e;
      iVar30 = iVar30 + 1;
      pUVar27 = ((UnityEngine_Material *)uVar47)[5].klass;
      pUVar25->mMat = (UnityEngine_Material *)uVar47;
      pUVar25->mTex = pUVar27;
    }
  }
  return;
}



// void SatanMachine__LaunchMissile (SatanMachine_o* __this, int32_t missileIndex, int32_t targetId, const MethodInfo* method);
// RVA 0x12ec80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::LaunchMissile(SatanMachine *__this,int missileIndex,int targetId,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  SatanMachine *pSVar6;
  bool bVar7;
  short enemyID;
  undefined4 uVar8;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_SpriteRenderer *pUVar10;
  GameWorld *__this_00;
  RemotePlayer *pRVar11;
  SatanMachine *__this_01;
  Lobby *__this_02;
  GameApp *pGVar12;
  GameMode *__this_03;
  undefined4 *__this_04;
  int iVar13;
  int iVar14;
  SatanMachine *pSVar15;
  NetworkManager *__this_05;
  UnityEngine_Object *pUVar16;
  UnityEngine_Object *pUVar17;
  UnityEngine_Rigidbody *__this_06;
  UILabel *pUVar18;
  UnityEngine_Transform *pUVar19;
  System_String *pSVar20;
  int iVar21;
  UnityEngine_Texture *pUVar22;
  void *extraout_r2;
  void *extraout_r2_00;
  undefined4 extraout_r3;
  SatanMachineGiftBombRequest *__this_07;
  UnityEngine_Transform *__this_08;
  void *pvVar23;
  UnityEngine_Transform *__this_09;
  void *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar24;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar25 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar31 [16];
  UnityEngine_Quaternion UVar32;
  undefined1 extraout_var_05 [12];
  undefined1 auVar33 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float y;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float z;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar34;
  undefined8 unaff_d9;
  undefined8 uVar35;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  int iStack_1f8;
  void *pvStack_1f4;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  UnityEngine_Transform *pUStack_1d0;
  void *pvStack_1cc;
  undefined4 *puStack_1c8;
  SatanMachineGiftBombRequest *pSStack_1c4;
  SatanMachine *pSStack_1c0;
  UnityEngine_Transform *pUStack_1bc;
  undefined1 **ppuStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *in_stack_fffffe50;
  undefined1 auStack_178 [24];
  UnityEngine_Transform UStack_160;
  SatanMachine *pSStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined1 *puStack_104;
  undefined4 uStack_100;
  void *pvStack_fc;
  UnityEngine_Transform UStack_f8;
  undefined4 uStack_e8;
  UnityEngine_Transform *pUStack_e4;
  void *pvStack_e0;
  void *pvStack_d0;
  UnityEngine_Transform *pUStack_cc;
  int iStack_c8;
  void *pvStack_c4;
  void *apvStack_c0 [3];
  void *pvStack_b4;
  UnityEngine_ReferenceData UStack_b0;
  void *pvStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined1 auStack_98 [20];
  void *pvStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined1 auStack_74 [20];
  void *pvStack_60;
  undefined1 auStack_5c [24];
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  UnityEngine_ReferenceData UStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141d35c == '\0') {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e864(0x8000014b);
    *(undefined4 *)PTR_DAT_0127db8c = uVar8;
    uVar8 = func_0x00e8f1d0(599);
    *(undefined4 *)PTR_DAT_0127dd60 = uVar8;
    cRam0141d35c = '\x01';
  }
  __this_09 = (UnityEngine_Transform *)(missileIndex & 1);
  UStack_2c.instanceID = 0;
  UStack_2c.cachedPtr = (void *)0x0;
  uStack_38 = 0;
  uStack_44 = 0;
  uStack_24 = (void *)0x0;
  uStack_30 = 0;
  uStack_3c = 0;
  if (__this_09 == (UnityEngine_Transform *)0x0) {
    pUVar19 = __this->rightHandFrontTrans;
    if (pUVar19 != (UnityEngine_Transform *)0x0) {
      __this_08 = (UnityEngine_Transform *)(auStack_5c + 0xc);
      goto LAB_00132d38;
    }
  }
  else {
    pUVar19 = __this->leftHandFrontTrans;
    if (pUVar19 != (UnityEngine_Transform *)0x0) {
      __this_08 = (UnityEngine_Transform *)auStack_5c;
LAB_00132d38:
      pUStack_e4 = (UnityEngine_Transform *)targetId;
      UnityEngine.Transform::get_position(__this_08,pUVar19);
      pvStack_e0 = __this_08->klass;
      unaff_r11 = __this_08->monitor;
      unaff_r10 = (void *)(__this_08->m_UnityRuntimeReferenceData).instanceID;
      if (__this_09 == (UnityEngine_Transform *)0x0) {
        if (__this->rightHandFrontTrans != (UnityEngine_Transform *)0x0) {
          targetId = 0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_74 + 0xc),__this->rightHandFrontTrans);
          if (__this->rightHandBackTrans != (UnityEngine_Transform *)0x0) {
            UVar24 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_74,__this->rightHandBackTrans);
            pvStack_fc = pvStack_60;
            UStack_f8.klass = (void *)auStack_74._0_4_;
            UStack_f8.monitor = (void *)auStack_74._4_4_;
            UStack_f8.m_UnityRuntimeReferenceData.instanceID = auStack_74._8_4_;
            UStack_f8.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            b_00.y = (float)extraout_s4_00;
            b_00.x = (float)extraout_s3_00;
            b_00.z = extraout_s5_00;
            UVar24 = UnityEngine.Vector3::op_Subtraction(&uStack_80,UVar24,b_00,(void *)0x0);
            uStack_9c = uStack_78;
            __this_09 = (UnityEngine_Transform *)auStack_74._4_4_;
            uStack_a4 = uStack_80;
            goto LAB_00132df0;
          }
        }
      }
      else if (__this->leftHandFrontTrans != (UnityEngine_Transform *)0x0) {
        targetId = 0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_98 + 0xc),__this->leftHandFrontTrans);
        if (__this->leftHandBackTrans != (UnityEngine_Transform *)0x0) {
          UVar24 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_98,__this->leftHandBackTrans);
          pvStack_fc = pvStack_84;
          UStack_f8.klass = (void *)auStack_98._0_4_;
          UStack_f8.monitor = (void *)auStack_98._4_4_;
          UStack_f8.m_UnityRuntimeReferenceData.instanceID = auStack_98._8_4_;
          UStack_f8.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar24 = UnityEngine.Vector3::op_Subtraction(&uStack_a4,UVar24,b,(void *)0x0);
          __this_09 = (UnityEngine_Transform *)auStack_98._4_4_;
LAB_00132df0:
          targetId = 0;
          uStack_44 = uStack_a4;
          uStack_3c = uStack_9c;
          uStack_38 = uStack_a4;
          uStack_30 = uStack_9c;
          auVar25._0_12_ = UnityEngine.Vector3::get_normalized(UVar24,&UStack_b0);
          auVar25._12_4_ = extraout_s3_01;
          uStack_24 = pvStack_a8;
          UStack_2c = UStack_b0;
          if (__this->launchMissileEffectIndex < 2) {
            pvVar23 = __this->launchMissileEffect;
            if (pvVar23 != (void *)0x0) {
              __this_09 = (UnityEngine_Transform *)0x4;
              do {
                targetId = (int)&__this_09[-1].m_UnityRuntimeReferenceData.cachedPtr;
                if ((int)*(undefined1 **)((int)pvVar23 + 0xc) <= targetId) goto LAB_00132f46;
                if (*(undefined1 **)((int)pvVar23 + 0xc) <= (uint)targetId) {
                  func_0x00e89b48();
                  auVar25._0_4_ = func_0x00e89944();
                  auVar25._4_12_ = extraout_var;
                }
                pUVar9 = *(UnityEngine_GameObject **)((int)pvVar23 + (int)__this_09 * 4);
                if ((pUVar9 == (UnityEngine_GameObject *)0x0) ||
                   (pUVar9 = UnityEngine.GameObject::get_gameObject(pUVar9,(void *)0x0),
                   pUVar9 == (UnityEngine_GameObject *)0x0)) break;
                bVar7 = UnityEngine.GameObject::get_activeSelf(pUVar9,(void *)0x0);
                if (!bVar7) {
                  pvVar23 = __this->launchMissileEffect;
                  if (pvVar23 != (void *)0x0) {
                    if (*(undefined1 **)((int)pvVar23 + 0xc) <= (uint)targetId) {
                      func_0x00e89b48();
                      auVar25._0_4_ = func_0x00e89944();
                      auVar25._4_12_ = extraout_var_00;
                    }
                    pUVar9 = *(UnityEngine_GameObject **)((int)pvVar23 + (int)__this_09 * 4);
                    if ((pUVar9 != (UnityEngine_GameObject *)0x0) &&
                       (pUVar9 = UnityEngine.GameObject::get_gameObject(pUVar9,(void *)0x0),
                       pUVar9 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
                      pvVar23 = __this->launchMissileEffect;
                      if (pvVar23 != (void *)0x0) {
                        if (*(undefined1 **)((int)pvVar23 + 0xc) <= (uint)targetId) {
                          func_0x00e89b48();
                          auVar25._0_4_ = func_0x00e89944();
                          auVar25._4_12_ = extraout_var_01;
                        }
                        pUVar9 = *(UnityEngine_GameObject **)((int)pvVar23 + (int)__this_09 * 4);
                        if (((pUVar9 != (UnityEngine_GameObject *)0x0) &&
                            (pUVar9 = UnityEngine.GameObject::get_gameObject(pUVar9,(void *)0x0),
                            pUVar9 != (UnityEngine_GameObject *)0x0)) &&
                           (pUVar19 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0),
                           pUVar19 != (UnityEngine_Transform *)0x0)) {
                          pvStack_fc = (void *)0x0;
                          UnityEngine.Transform::set_position(pUVar19,auVar25._0_12_,pvStack_e0);
                          pvVar23 = __this->launchMissileEffect;
                          if (pvVar23 != (void *)0x0) {
                            if (*(undefined1 **)((int)pvVar23 + 0xc) <= (uint)targetId) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar9 = *(UnityEngine_GameObject **)((int)pvVar23 + (int)__this_09 * 4)
                            ;
                            if ((pUVar9 != (UnityEngine_GameObject *)0x0) &&
                               (pUVar9 = UnityEngine.GameObject::get_gameObject(pUVar9,(void *)0x0),
                               pUVar9 != (UnityEngine_GameObject *)0x0)) {
                              __this_09 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
                              UVar32 = UnityEngine.Quaternion::get_identity(apvStack_c0,(void *)0x0)
                              ;
                              if (__this_09 != (UnityEngine_Transform *)0x0) {
                                pvStack_fc = pvStack_b4;
                                UStack_f8.klass = (void *)0x0;
                                UnityEngine.Transform::set_rotation(__this_09,UVar32,apvStack_c0[0])
                                ;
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
                pvVar23 = __this->launchMissileEffect;
                __this_09 = (UnityEngine_Transform *)((int)&__this_09->klass + 1);
              } while (pvVar23 != (void *)0x0);
            }
          }
          else {
LAB_00132f46:
            puVar1 = PTR_DAT_0127dd60;
            if (__this != (SatanMachine *)0x0) {
              iVar21 = __this->launchMissileEffectIndex + 1;
              if (2 < __this->launchMissileEffectIndex) {
                iVar21 = 0;
              }
              __this->launchMissileEffectIndex = iVar21;
              pUVar17 = UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)puVar1,(void *)0x0);
              __this_09 = (UnityEngine_Transform *)(UnityEngine_Object *)0x0;
              if (pUVar17 != (UnityEngine_Object *)0x0) {
                if (pUVar17->klass != *(void **)PTR_DAT_0127c750) {
                  pUVar17 = (UnityEngine_Object *)0x0;
                }
                __this_09 = (UnityEngine_Transform *)pUVar17;
              }
              UVar32 = UnityEngine.Quaternion::get_identity(&pvStack_d0,(void *)0x0);
              targetId = (int)&UStack_f8;
              UStack_f8.klass = pvStack_d0;
              UStack_f8.monitor = pUStack_cc;
              UStack_f8.m_UnityRuntimeReferenceData.instanceID = iStack_c8;
              UStack_f8.m_UnityRuntimeReferenceData.cachedPtr = pvStack_c4;
              uStack_e8 = 0;
              rotation.x = UVar32.w;
              rotation.y = (float)extraout_s4_01;
              rotation.w = (float)extraout_s6;
              rotation.z = (float)extraout_s5_01;
              pvStack_fc = unaff_r10;
              pUVar17 = UnityEngine.Object::Instantiate
                                  ((void *)0x0,(UnityEngine_Object *)__this_09,UVar32._0_12_,
                                   rotation,pvStack_e0);
              if (((pUVar17 != (UnityEngine_Object *)0x0) &&
                  (pUVar17->klass == *(void **)PTR_DAT_0127c750)) &&
                 (pUVar17 != (UnityEngine_Object *)0x0)) {
                pUVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    ((UnityEngine_GameObject *)pUVar17,*(void **)PTR_DAT_0127db8c);
                __this_09 = pUStack_e4;
                if (__this->player != (Player *)0x0) {
                  pUVar19 = (UnityEngine_Transform *)Player::GetUserID(__this->player,(void *)0x0);
                  if (pUVar19 == __this_09) {
                    if (pUVar10 == (UnityEngine_SpriteRenderer *)0x0) {
                      func_0x00e899f0();
                      goto LAB_00132ffe;
                    }
LAB_00133044:
                    pRVar11 = (RemotePlayer *)__this->player;
LAB_00133046:
                    pUVar10[2].m_UnityRuntimeReferenceData.cachedPtr = pRVar11;
                    pUVar10[4].klass = uStack_24;
                    pUVar10[3].m_UnityRuntimeReferenceData = UStack_2c;
                    pUVar10[3].klass = __this->player;
                    return;
                  }
LAB_00132ffe:
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar12 != (GameApp *)0x0) &&
                     (__this_00 = GameApp::GetGameWorld(pGVar12,(void *)0x0),
                     __this_00 != (GameWorld *)0x0)) {
                    pRVar11 = GameWorld::GetRemotePlayerByUserID
                                        (__this_00,(int)__this_09,(void *)0x0);
                    if (pRVar11 != (RemotePlayer *)0x0) {
                      if (pUVar10 != (UnityEngine_SpriteRenderer *)0x0) goto LAB_00133046;
                      func_0x00e899f0();
                    }
                    if (pUVar10 != (UnityEngine_SpriteRenderer *)0x0) goto LAB_00133044;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  __this_01 = (SatanMachine *)func_0x00e899f0();
  uStack_100 = 0x133071;
  __this_07 = (SatanMachineGiftBombRequest *)0x141d364;
  puStack_104 = auStack_5c + 0x54;
  if (cRam0141d364 == '\x01') {
    pSVar20 = *(System_String **)PTR_DAT_0127dd48;
    pvVar23 = extraout_r2;
  }
  else {
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x215);
    *(undefined4 *)PTR_DAT_0127dbb0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x217);
    *(undefined4 *)PTR_DAT_0127dc2c = uVar8;
    uVar8 = func_0x00e8e864(0x80000148);
    *(undefined4 *)PTR_DAT_0127dba8 = uVar8;
    uVar8 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar8;
    pSVar20 = (System_String *)func_0x00e8f1d0(0x251);
    *(System_String **)PTR_DAT_0127dd48 = pSVar20;
    cRam0141d364 = '\x01';
    pvVar23 = extraout_r2_00;
  }
  pSStack_150 = (SatanMachine *)0x0;
  UStack_160.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_14c = 0;
  EnemyBoss::PlaySound((EnemyBoss *)__this_01,pSVar20,pvVar23);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pSVar15 = __this_01;
  if (__this_02 != (Lobby *)0x0) {
    bVar7 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
    if (!bVar7) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (__this_03 = GameApp::GetGameMode(pGVar12,(void *)0x0), __this_03 == (GameMode *)0x0))
      goto LAB_0013345a;
      bVar7 = GameMode::IsSingle(__this_03,(void *)0x0);
      if (!bVar7) {
        return;
      }
    }
    if (__this_01->bagTrans != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_160,__this_01->bagTrans);
      __this_04 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbb0);
      System.Collections.Generic.List<Vector3>::_ctor(__this_04,*(void **)PTR_DAT_0127dba8);
      pUVar19 = (UnityEngine_Transform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbc0);
      auVar26._4_12_ = extraout_var_02;
      auVar26._0_4_ = extraout_s0;
      System.Collections.Generic.List<short>::_ctor(pUVar19,*(void **)PTR_DAT_0127dbac);
      UVar24 = auVar26._0_12_;
      if (0 < __this_01->giftBombTotal) {
        iVar21 = 0;
        do {
          iVar13 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
          if (iVar13 == 1) {
            __this_07 = (SatanMachineGiftBombRequest *)
                        UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
            iVar13 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
            iVar14 = 1;
            if (iVar13 == 1) {
              iVar14 = -1;
            }
            unaff_r10 = (void *)(iVar14 * (int)__this_07);
            iVar14 = UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
          }
          else {
            unaff_r10 = (void *)UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
            __this_07 = (SatanMachineGiftBombRequest *)
                        UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
            iVar13 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
            iVar14 = 1;
            if (iVar13 == 1) {
              iVar14 = -1;
            }
            iVar14 = (int)__this_07 * iVar14;
          }
          pSVar15 = __this_01;
          __this_09 = pUVar19;
          unaff_r11 = &uStack_148;
          if (__this_01->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0013345a;
          UnityEngine.Transform::get_forward
                    ((UnityEngine_Transform *)(auStack_178 + 0xc),__this_01->enemyTransform);
          targetId = (int)pUVar19;
          if (__this_01->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0013345a;
          uVar34 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_178._12_4_);
          uVar35 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
          auVar27._0_12_ =
               UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)auStack_178,__this_01->enemyTransform);
          auVar27._12_4_ = extraout_s3_02;
          auVar28._4_12_ = auVar27._4_12_;
          auVar28._0_4_ = auStack_178._8_4_;
          auVar29._8_8_ = FloatVectorMult(uVar35,unaff_d9,2,0x20);
          auVar29._0_8_ = FloatVectorMult(uVar34,auVar28._0_8_,2,0x20);
          in_stack_fffffe50 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar29._0_12_,(float)((ulonglong)auVar29._8_8_ >> 0x20),y,z,
                     &UStack_160.m_UnityRuntimeReferenceData.cachedPtr);
          uVar8 = uStack_14c;
          pSVar6 = pSStack_150;
          pvVar23 = UStack_160.m_UnityRuntimeReferenceData.cachedPtr;
          if (__this_04 == (undefined4 *)0x0) goto LAB_0013345a;
          func_0x00e97d5c(&uStack_148,0x16);
          in_stack_fffffe50 = puStack_144;
          (*(code *)*puStack_144)(uStack_148,pvVar23,pSVar6,uVar8);
          __this_07 = (SatanMachineGiftBombRequest *)
                      UnityEngine.Random::Range((void *)0x0,0,4,(void *)0x0);
          pSVar15 = pSVar6;
          unaff_r10 = pvVar23;
          if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_0013345a;
          func_0x00e97d5c(&uStack_148,0x16,pUVar19);
          auVar30._0_4_ = (*(code *)*puStack_144)(uStack_148,(int)(short)__this_07);
          auVar30._4_12_ = extraout_var_03;
          UVar24 = auVar30._0_12_;
          iVar21 = iVar21 + 1;
        } while (iVar21 < __this_01->giftBombTotal);
      }
      ShotGiftBomb(__this_01,UVar24,UStack_160.klass,UStack_160.monitor,
                   (void *)UStack_160.m_UnityRuntimeReferenceData.instanceID);
      enemyID = Enemy::get_EnemyID((Enemy *)__this_01,(void *)0x0);
      pSVar15 = (SatanMachine *)(int)enemyID;
      __this_07 = (SatanMachineGiftBombRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc2c);
      auVar31._4_12_ = extraout_var_04;
      auVar31._0_4_ = extraout_s0_00;
      SatanMachineGiftBombRequest::_ctor
                (__this_07,enemyID,0x59,auVar31._0_12_,UStack_160.klass,UStack_160.monitor,
                 (void *)UStack_160.m_UnityRuntimeReferenceData.instanceID);
      in_stack_fffffe50 = UStack_160.monitor;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
        in_stack_fffffe50 = UStack_160.monitor;
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_09 = (UnityEngine_Transform *)UStack_160.m_UnityRuntimeReferenceData.instanceID;
      targetId = (int)pUVar19;
      unaff_r10 = UStack_160.klass;
      unaff_r11 = __this_04;
      if ((pGVar12 != (GameApp *)0x0) &&
         (__this_05 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
         __this_05 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_05,__this_07,(void *)0x0);
        return;
      }
    }
  }
LAB_0013345a:
  uVar34 = func_0x00e899f0();
  uStack_1b4 = 0x13345f;
  pUStack_1d0 = (UnityEngine_Transform *)targetId;
  pvStack_1cc = unaff_r10;
  puStack_1c8 = unaff_r11;
  pSStack_1c4 = __this_07;
  pSStack_1c0 = pSVar15;
  pUStack_1bc = __this_09;
  ppuStack_1b8 = &puStack_104;
  if (cRam0141d368 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e864(0x8000014c);
    *(undefined4 *)PTR_DAT_0127db60 = uVar8;
    uVar8 = func_0x00e8f1d0(600);
    cRam0141d368 = '\x01';
    *(undefined4 *)PTR_DAT_0127dd64 = uVar8;
  }
  puVar5 = PTR_DAT_0127dd64;
  puVar4 = PTR_DAT_0127db60;
  puVar3 = PTR_DAT_0127c750;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if (in_stack_fffffe50 == (undefined4 *)0x0) {
LAB_0013364e:
    func_0x00e899f0();
  }
  else {
    iVar21 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_1d8,0x14,in_stack_fffffe50);
      iVar13 = (*(code *)*puStack_1d4)(uStack_1d8);
      if (iVar13 <= iVar21) break;
      iStack_1dc = UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      pvVar23 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_1dc);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar20 = System.String::Concat((void *)0x0,*(void **)puVar5,pvVar23,(void *)0x0);
      pUVar16 = UnityEngine.Resources::Load((void *)0x0,pSVar20,(void *)0x0);
      pUVar17 = (UnityEngine_Object *)0x0;
      if (pUVar16 != (UnityEngine_Object *)0x0) {
        if (pUVar16->klass != *(void **)puVar3) {
          pUVar16 = (UnityEngine_Object *)0x0;
        }
        pUVar17 = pUVar16;
      }
      UVar32 = UnityEngine.Quaternion::get_identity(&uStack_1ec,(void *)0x0);
      uVar40 = 0;
      rotation_00.x = UVar32.w;
      rotation_00.y = (float)extraout_s4_02;
      rotation_00.w = (float)extraout_s6_00;
      rotation_00.z = (float)extraout_s5_02;
      uVar8 = extraout_r3;
      uVar36 = uStack_1ec;
      uVar37 = uStack_1e8;
      uVar38 = uStack_1e4;
      uVar39 = uStack_1e0;
      pUVar17 = UnityEngine.Object::Instantiate
                          ((void *)0x0,pUVar17,UVar32._0_12_,rotation_00,
                           (void *)((ulonglong)uVar34 >> 0x20));
      if (((pUVar17 == (UnityEngine_Object *)0x0) || (pUVar17->klass != *(void **)puVar3)) ||
         (pUVar17 == (UnityEngine_Object *)0x0)) goto LAB_0013364e;
      __this_06 = UnityEngine.GameObject::get_rigidbody
                            ((UnityEngine_GameObject *)pUVar17,(void *)0x0);
      func_0x00e97d5c(&uStack_1d8,0x1f,in_stack_fffffe50);
      auVar33._0_4_ =
           (*(code *)*puStack_1d4)
                     (&iStack_1f8,uStack_1d8,iVar21,puStack_1d4,uVar8,uVar36,uVar37,uVar38,uVar39,
                      uVar40);
      auVar33._4_12_ = extraout_var_05;
      if (__this_06 == (UnityEngine_Rigidbody *)0x0) goto LAB_0013364e;
      UnityEngine.Rigidbody::AddForce(__this_06,auVar33._0_12_,iStack_1f8,pvStack_1f4);
      pUVar18 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar17,*(void **)puVar4);
      if (pUVar18 == (UILabel *)0x0) goto LAB_0013364e;
      iVar21 = iVar21 + 1;
      pUVar22 = ((UnityEngine_Material *)uVar34)[5].klass;
      pUVar18->mMat = (UnityEngine_Material *)uVar34;
      pUVar18->mTex = pUVar22;
    }
  }
  return;
}



// void SatanMachine__ShotGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12f070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ShotGiftBomb(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  void *pvVar6;
  SatanMachine *pSVar7;
  bool bVar8;
  short enemyID;
  Lobby *__this_00;
  GameApp *pGVar9;
  GameMode *__this_01;
  undefined4 *__this_02;
  void *pvVar10;
  int iVar11;
  int iVar12;
  SatanMachine *pSVar13;
  NetworkManager *__this_03;
  undefined4 uVar14;
  UnityEngine_Object *pUVar15;
  UnityEngine_Object *pUVar16;
  UnityEngine_Rigidbody *__this_04;
  UILabel *pUVar17;
  System_String *pSVar18;
  int iVar19;
  UnityEngine_Texture *pUVar20;
  void *in_r2;
  void *extraout_r2;
  undefined4 extraout_r3;
  SatanMachineGiftBombRequest *__this_05;
  void *unaff_r6;
  void *unaff_r8;
  void *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 launchPos;
  undefined1 extraout_var [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s3;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar26 [16];
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_02 [12];
  undefined1 auVar28 [16];
  float y;
  undefined4 extraout_s4;
  float z;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar29;
  undefined8 unaff_d9;
  undefined8 uVar30;
  UnityEngine_Quaternion rotation;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  int iStack_f8;
  void *pvStack_f4;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  undefined4 *puStack_c8;
  SatanMachineGiftBombRequest *pSStack_c4;
  SatanMachine *pSStack_c0;
  void *pvStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *in_stack_ffffff50;
  undefined1 auStack_78 [24];
  UnityEngine_Transform UStack_60;
  SatanMachine *pSStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  __this_05 = (SatanMachineGiftBombRequest *)0x141d364;
  if (cRam0141d364 == '\x01') {
    pSVar18 = *(System_String **)PTR_DAT_0127dd48;
  }
  else {
    uVar14 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x215);
    *(undefined4 *)PTR_DAT_0127dbb0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x217);
    *(undefined4 *)PTR_DAT_0127dc2c = uVar14;
    uVar14 = func_0x00e8e864(0x80000148);
    *(undefined4 *)PTR_DAT_0127dba8 = uVar14;
    uVar14 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar14;
    pSVar18 = (System_String *)func_0x00e8f1d0(0x251);
    *(System_String **)PTR_DAT_0127dd48 = pSVar18;
    cRam0141d364 = '\x01';
    in_r2 = extraout_r2;
  }
  pSStack_50 = (SatanMachine *)0x0;
  UStack_60.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_4c = 0;
  EnemyBoss::PlaySound((EnemyBoss *)__this,pSVar18,in_r2);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pSVar13 = __this;
  if (__this_00 != (Lobby *)0x0) {
    bVar8 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 == (GameApp *)0x0) ||
         (__this_01 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_01 == (GameMode *)0x0))
      goto LAB_0013345a;
      bVar8 = GameMode::IsSingle(__this_01,(void *)0x0);
      if (!bVar8) {
        return;
      }
    }
    if (__this->bagTrans != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_60,__this->bagTrans);
      __this_02 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbb0);
      System.Collections.Generic.List<Vector3>::_ctor(__this_02,*(void **)PTR_DAT_0127dba8);
      pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbc0);
      auVar21._4_12_ = extraout_var;
      auVar21._0_4_ = extraout_s0;
      System.Collections.Generic.List<short>::_ctor(pvVar10,*(void **)PTR_DAT_0127dbac);
      launchPos = auVar21._0_12_;
      if (0 < __this->giftBombTotal) {
        iVar19 = 0;
        do {
          iVar11 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
          if (iVar11 == 1) {
            __this_05 = (SatanMachineGiftBombRequest *)
                        UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
            iVar11 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
            iVar12 = 1;
            if (iVar11 == 1) {
              iVar12 = -1;
            }
            unaff_r10 = (void *)(iVar12 * (int)__this_05);
            iVar12 = UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
          }
          else {
            unaff_r10 = (void *)UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
            __this_05 = (SatanMachineGiftBombRequest *)
                        UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
            iVar11 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
            iVar12 = 1;
            if (iVar11 == 1) {
              iVar12 = -1;
            }
            iVar12 = (int)__this_05 * iVar12;
          }
          pSVar13 = __this;
          unaff_r6 = pvVar10;
          unaff_r11 = &uStack_48;
          if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0013345a;
          UnityEngine.Transform::get_forward
                    ((UnityEngine_Transform *)(auStack_78 + 0xc),__this->enemyTransform);
          unaff_r8 = pvVar10;
          if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0013345a;
          uVar29 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_78._12_4_);
          uVar30 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
          auVar22._0_12_ =
               UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)auStack_78,__this->enemyTransform);
          auVar22._12_4_ = extraout_s3;
          auVar23._4_12_ = auVar22._4_12_;
          auVar23._0_4_ = auStack_78._8_4_;
          auVar24._8_8_ = FloatVectorMult(uVar30,unaff_d9,2,0x20);
          auVar24._0_8_ = FloatVectorMult(uVar29,auVar23._0_8_,2,0x20);
          in_stack_ffffff50 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar24._0_12_,(float)((ulonglong)auVar24._8_8_ >> 0x20),y,z,
                     &UStack_60.m_UnityRuntimeReferenceData.cachedPtr);
          uVar14 = uStack_4c;
          pSVar7 = pSStack_50;
          pvVar6 = UStack_60.m_UnityRuntimeReferenceData.cachedPtr;
          if (__this_02 == (undefined4 *)0x0) goto LAB_0013345a;
          func_0x00e97d5c(&uStack_48,0x16);
          in_stack_ffffff50 = puStack_44;
          (*(code *)*puStack_44)(uStack_48,pvVar6,pSVar7,uVar14);
          __this_05 = (SatanMachineGiftBombRequest *)
                      UnityEngine.Random::Range((void *)0x0,0,4,(void *)0x0);
          pSVar13 = pSVar7;
          unaff_r10 = pvVar6;
          if (pvVar10 == (void *)0x0) goto LAB_0013345a;
          func_0x00e97d5c(&uStack_48,0x16,pvVar10);
          auVar25._0_4_ = (*(code *)*puStack_44)(uStack_48,(int)(short)__this_05);
          auVar25._4_12_ = extraout_var_00;
          launchPos = auVar25._0_12_;
          iVar19 = iVar19 + 1;
        } while (iVar19 < __this->giftBombTotal);
      }
      ShotGiftBomb(__this,launchPos,UStack_60.klass,UStack_60.monitor,
                   (void *)UStack_60.m_UnityRuntimeReferenceData.instanceID);
      enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
      pSVar13 = (SatanMachine *)(int)enemyID;
      __this_05 = (SatanMachineGiftBombRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc2c);
      auVar26._4_12_ = extraout_var_01;
      auVar26._0_4_ = extraout_s0_00;
      SatanMachineGiftBombRequest::_ctor
                (__this_05,enemyID,0x59,auVar26._0_12_,UStack_60.klass,UStack_60.monitor,
                 (void *)UStack_60.m_UnityRuntimeReferenceData.instanceID);
      in_stack_ffffff50 = UStack_60.monitor;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
        in_stack_ffffff50 = UStack_60.monitor;
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      unaff_r6 = (void *)UStack_60.m_UnityRuntimeReferenceData.instanceID;
      unaff_r8 = pvVar10;
      unaff_r10 = UStack_60.klass;
      unaff_r11 = __this_02;
      if ((pGVar9 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
         __this_03 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_03,__this_05,(void *)0x0);
        return;
      }
    }
  }
LAB_0013345a:
  uVar29 = func_0x00e899f0();
  uStack_b4 = 0x13345f;
  pvStack_d0 = unaff_r8;
  pvStack_cc = unaff_r10;
  puStack_c8 = unaff_r11;
  pSStack_c4 = __this_05;
  pSStack_c0 = pSVar13;
  pvStack_bc = unaff_r6;
  puStack_b8 = auStack_78 + 0x70;
  if (cRam0141d368 == '\0') {
    uVar14 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uVar14 = func_0x00e8e864(0x8000014c);
    *(undefined4 *)PTR_DAT_0127db60 = uVar14;
    uVar14 = func_0x00e8f1d0(600);
    cRam0141d368 = '\x01';
    *(undefined4 *)PTR_DAT_0127dd64 = uVar14;
  }
  puVar5 = PTR_DAT_0127dd64;
  puVar4 = PTR_DAT_0127db60;
  puVar3 = PTR_DAT_0127c750;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if (in_stack_ffffff50 == (undefined4 *)0x0) {
LAB_0013364e:
    func_0x00e899f0();
  }
  else {
    iVar19 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_d8,0x14,in_stack_ffffff50);
      iVar11 = (*(code *)*puStack_d4)(uStack_d8);
      if (iVar11 <= iVar19) break;
      iStack_dc = UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      pvVar10 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_dc);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar18 = System.String::Concat((void *)0x0,*(void **)puVar5,pvVar10,(void *)0x0);
      pUVar15 = UnityEngine.Resources::Load((void *)0x0,pSVar18,(void *)0x0);
      pUVar16 = (UnityEngine_Object *)0x0;
      if (pUVar15 != (UnityEngine_Object *)0x0) {
        if (pUVar15->klass != *(void **)puVar3) {
          pUVar15 = (UnityEngine_Object *)0x0;
        }
        pUVar16 = pUVar15;
      }
      UVar27 = UnityEngine.Quaternion::get_identity(&uStack_ec,(void *)0x0);
      uVar35 = 0;
      rotation.x = UVar27.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      uVar14 = extraout_r3;
      uVar31 = uStack_ec;
      uVar32 = uStack_e8;
      uVar33 = uStack_e4;
      uVar34 = uStack_e0;
      pUVar16 = UnityEngine.Object::Instantiate
                          ((void *)0x0,pUVar16,UVar27._0_12_,rotation,
                           (void *)((ulonglong)uVar29 >> 0x20));
      if (((pUVar16 == (UnityEngine_Object *)0x0) || (pUVar16->klass != *(void **)puVar3)) ||
         (pUVar16 == (UnityEngine_Object *)0x0)) goto LAB_0013364e;
      __this_04 = UnityEngine.GameObject::get_rigidbody
                            ((UnityEngine_GameObject *)pUVar16,(void *)0x0);
      func_0x00e97d5c(&uStack_d8,0x1f,in_stack_ffffff50);
      auVar28._0_4_ =
           (*(code *)*puStack_d4)
                     (&iStack_f8,uStack_d8,iVar19,puStack_d4,uVar14,uVar31,uVar32,uVar33,uVar34,
                      uVar35);
      auVar28._4_12_ = extraout_var_02;
      if (__this_04 == (UnityEngine_Rigidbody *)0x0) goto LAB_0013364e;
      UnityEngine.Rigidbody::AddForce(__this_04,auVar28._0_12_,iStack_f8,pvStack_f4);
      pUVar17 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar16,*(void **)puVar4);
      if (pUVar17 == (UILabel *)0x0) goto LAB_0013364e;
      iVar19 = iVar19 + 1;
      pUVar20 = ((UnityEngine_Material *)uVar29)[5].klass;
      pUVar17->mMat = (UnityEngine_Material *)uVar29;
      pUVar17->mTex = pUVar20;
    }
  }
  return;
}



// void SatanMachine__ShotGiftBomb (SatanMachine_o* __this, UnityEngine_Vector3_o launchPos, System_Collections_Generic_List_Vector3__o* forceList, System_Collections_Generic_List_short__o* typeList, const MethodInfo* method);
// RVA 0x12f460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ShotGiftBomb
               (SatanMachine *__this,UnityEngine_Vector3 launchPos,void *forceList,void *typeList,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  System_String *path;
  UnityEngine_Object *pUVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_Rigidbody *__this_00;
  UILabel *pUVar11;
  Player *pPVar12;
  int iVar13;
  UnityEngine_Quaternion UVar14;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  int in_stack_00000000;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iStack_48;
  void *pvStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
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
  if (in_stack_00000000 == 0) {
LAB_0013364e:
    func_0x00e899f0();
  }
  else {
    iVar13 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x14,in_stack_00000000);
      iVar7 = (*(code *)*puStack_24)(uStack_28);
      if (iVar7 <= iVar13) break;
      iStack_2c = UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      pvVar8 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_2c);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      path = System.String::Concat((void *)0x0,*(void **)puVar5,pvVar8,(void *)0x0);
      pUVar9 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
      pUVar10 = (UnityEngine_Object *)0x0;
      if (pUVar9 != (UnityEngine_Object *)0x0) {
        if (pUVar9->klass != *(void **)puVar3) {
          pUVar9 = (UnityEngine_Object *)0x0;
        }
        pUVar10 = pUVar9;
      }
      UVar14 = UnityEngine.Quaternion::get_identity(&uStack_3c,(void *)0x0);
      uVar19 = 0;
      rotation.x = UVar14.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      pvVar8 = method;
      uVar6 = uStack_3c;
      uVar16 = uStack_38;
      uVar17 = uStack_34;
      uVar18 = uStack_30;
      pUVar10 = UnityEngine.Object::Instantiate
                          ((void *)0x0,pUVar10,UVar14._0_12_,rotation,forceList);
      if (((pUVar10 == (UnityEngine_Object *)0x0) || (pUVar10->klass != *(void **)puVar3)) ||
         (pUVar10 == (UnityEngine_Object *)0x0)) goto LAB_0013364e;
      __this_00 = UnityEngine.GameObject::get_rigidbody
                            ((UnityEngine_GameObject *)pUVar10,(void *)0x0);
      func_0x00e97d5c(&uStack_28,0x1f,in_stack_00000000);
      auVar15._0_4_ =
           (*(code *)*puStack_24)
                     (&iStack_48,uStack_28,iVar13,puStack_24,pvVar8,uVar6,uVar16,uVar17,uVar18,
                      uVar19);
      auVar15._4_12_ = extraout_var;
      if (__this_00 == (UnityEngine_Rigidbody *)0x0) goto LAB_0013364e;
      UnityEngine.Rigidbody::AddForce(__this_00,auVar15._0_12_,iStack_48,pvStack_44);
      pUVar11 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar10,*(void **)puVar4);
      if (pUVar11 == (UILabel *)0x0) goto LAB_0013364e;
      iVar13 = iVar13 + 1;
      pPVar12 = __this->player;
      pUVar11->mMat = (UnityEngine_Material *)__this;
      pUVar11->mTex = (UnityEngine_Texture *)pPVar12;
    }
  }
  return;
}



// void SatanMachine__ResetGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12f65c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ResetGiftBomb(SatanMachine *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastGiftBombTime = extraout_r0;
  return;
}



// void SatanMachine__ShotLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12f670

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ShotLaser(SatanMachine *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_Object *pUVar3;
  UILabel *pUVar4;
  Player *pPVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined4 extraout_r2;
  float fVar9;
  undefined4 extraout_r3;
  UnityEngine_Quaternion UVar10;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar11;
  UnityEngine_Quaternion rotation;
  int iStack_5c;
  UnityEngine_Transform UStack_3c;
  void *apvStack_2c [2];
  int iStack_24;
  
  if (cRam0141d370 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e864(0x8000014d);
    *(undefined4 *)PTR_DAT_0127db64 = uVar1;
    uVar1 = func_0x00e8f1d0(0x25b);
    *(undefined4 *)PTR_DAT_0127dd70 = uVar1;
    cRam0141d370 = '\x01';
  }
  if (__this->mouseTrans != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_2c,__this->mouseTrans);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar10 = UnityEngine.Transform::get_rotation(&UStack_3c,__this->enemyTransform);
      pUVar2 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127dd70,(void *)0x0);
      pUVar3 = (UnityEngine_Object *)0x0;
      if (pUVar2 != (UnityEngine_Object *)0x0) {
        if (pUVar2->klass != *(void **)PTR_DAT_0127c750) {
          pUVar2 = (UnityEngine_Object *)0x0;
        }
        pUVar3 = pUVar2;
      }
      iStack_5c = iStack_24;
      rotation.x = UVar10.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      pUVar3 = UnityEngine.Object::Instantiate
                         ((void *)0x0,pUVar3,UVar10._0_12_,rotation,apvStack_2c[0]);
      if (((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750))
         && (pUVar3 != (UnityEngine_Object *)0x0)) {
        pUVar4 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                           ((UnityEngine_GameObject *)pUVar3,*(void **)PTR_DAT_0127db64);
        pPVar5 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
        if (pUVar4 != (UILabel *)0x0) {
          fVar7 = (__this->laserTarget).x;
          fVar8 = (__this->laserTarget).y;
          fVar9 = (__this->laserTarget).z;
          (pUVar4->mColor).r = (float)pPVar5;
          (pUVar4->mColor).b = fVar7;
          (pUVar4->mColor).a = fVar8;
          pUVar4->mPivot = (int)fVar9;
          pUVar4->mTex = (UnityEngine_Texture *)__this;
          return;
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  iVar6 = (int)uVar11;
  *(int *)(iVar6 + 0x18) = (int)((ulonglong)uVar11 >> 0x20);
  *(undefined4 *)(iVar6 + 0x20) = extraout_r2;
  *(undefined4 *)(iVar6 + 0x24) = extraout_r3;
  *(int *)(iVar6 + 0x28) = iStack_5c;
  return;
}



// void SatanMachine__ResetLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12f7b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ResetLaser(SatanMachine *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastLaserTime = extraout_r0;
  return;
}



// bool SatanMachine__CheckWhirlingAttackHit (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12f7c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::CheckWhirlingAttackHit(SatanMachine *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  char cVar1;
  bool bVar2;
  short enemyID;
  undefined4 uVar3;
  int iVar4;
  SatanMachine *pSVar5;
  Lobby *__this_02;
  GameApp *pGVar6;
  GameMode *pGVar7;
  undefined *puVar8;
  UnityEngine_Transform *method_00;
  NetworkManager *__this_03;
  UnityEngine_Collider *pUVar9;
  GameWorld *__this_04;
  void *method_01;
  Player *__this_05;
  UnityEngine_Collider *pUVar10;
  int iVar11;
  EnemyBoss *__this_06;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  EnemyState **ppEVar12;
  UnityEngine_Collider *__this_07;
  UnityEngine_Collider *extraout_r1;
  UnityEngine_Collider *extraout_r1_00;
  Player *extraout_r1_01;
  UnityEngine_Collider *extraout_r1_02;
  void *method_02;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  int attackDamage;
  int extraout_r2_04;
  void *method_03;
  SatanMachine *pSVar13;
  uint unaff_r8;
  void *pvVar14;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s0;
  float knockSpeed;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_02;
  undefined1 auVar15 [12];
  undefined8 extraout_var_03;
  undefined1 auVar16 [12];
  undefined8 uVar17;
  undefined1 auStackY_200 [16];
  undefined1 in_stack_fffffe20 [12];
  undefined4 *puVar18;
  UnityEngine_Bounds UStack_1b4;
  UnityEngine_Bounds UStack_19c;
  longlong lStack_184;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  uint uStack_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  undefined *puStack_13c;
  undefined *puStack_138;
  undefined1 ***pppuStack_134;
  undefined *puStack_130;
  undefined1 *puStack_12c;
  undefined1 **ppuStack_bc;
  undefined4 uStack_b8;
  undefined4 in_stack_ffffff5c;
  undefined8 in_stack_ffffff60;
  float in_stack_ffffff68;
  void *in_stack_ffffff6c;
  uint uStack_90;
  UnityEngine_Bounds UStack_8c;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined8 uStack_64;
  uint uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  SatanMachine *pSStack_50;
  SatanMachine *pSStack_4c;
  undefined *puStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  void *pvStack_2c;
  void *pvStack_28;
  undefined1 auStack_24 [4];
  
  if (cRam0141d378 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    in_q0._4_8_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d378 = '\x01';
    in_r2 = extraout_r2;
  }
  puVar8 = PTR_DAT_0127cac4;
  pSVar13 = (SatanMachine *)__this->state;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00e97f1c();
    in_q0._4_8_ = extraout_var_00;
    iVar4 = *(int *)puVar8;
    in_r2 = extraout_r2_00;
  }
  pSVar5 = *(SatanMachine **)(*(int *)(iVar4 + 0x50) + 0x14);
  if (pSVar13 == pSVar5) goto LAB_001338ca;
  if (__this->player != (Player *)0x0) {
    pSVar13 = (SatanMachine *)Player::get_State(__this->player,(void *)0x0);
    puVar8 = PTR_DAT_0127cc68;
    knockSpeed = in_q0._0_4_;
    iVar4 = *(int *)PTR_DAT_0127cc68;
    in_r2 = extraout_r2_01;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      knockSpeed = (float)func_0x00e97f1c();
      iVar4 = *(int *)puVar8;
      in_r2 = extraout_r2_02;
    }
    pSVar5 = *(SatanMachine **)(*(int *)(iVar4 + 0x50) + 0x14);
    if (pSVar13 == pSVar5) {
LAB_001338ca:
      bVar2 = CheckHitRemotePlayer(pSVar5,__this->whirlingAttackCollider,in_r2);
      unaff_r8 = (uint)bVar2;
    }
    else {
      bVar2 = CheckHit(__this,__this->whirlingAttackCollider,__this->whirlDamage,knockSpeed,
                       (void *)__this->whirlKnockSpeed);
      pSVar5 = (SatanMachine *)0x0;
      in_r2 = extraout_r2_03;
      if (!bVar2) goto LAB_001338ca;
      unaff_r8 = 1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 != (Lobby *)0x0) {
      bVar2 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
      if (!bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 == (GameApp *)0x0) ||
           (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
        goto LAB_00133a30;
        bVar2 = GameMode::IsSingle(pGVar7,(void *)0x0);
        if (!bVar2) goto LAB_00133a26;
      }
      pSVar13 = (SatanMachine *)PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
        bVar2 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
        if ((bVar2 & unaff_r8) != 1) {
LAB_00133a26:
          return SUB41(unaff_r8,0);
        }
        unaff_r11 = 0;
        puVar8 = (undefined *)Enemy::GetFarthestPlayer((Enemy *)__this,(void *)0x0);
        Enemy::ChangeTargetPlayer((Enemy *)__this,(int)puVar8,(void *)0x0);
        enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
        unaff_r10 = (int)enemyID;
        method_00 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
        if (method_00 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)&pvStack_2c,method_00);
          __this = (SatanMachine *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          pos.y = (float)(int)extraout_var_01;
          pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          pos.x = extraout_s0_00;
          EnemyStateRequest::_ctor
                    ((EnemyStateRequest *)__this,enemyID,0x62,pos,(int)pvStack_2c,pvStack_28);
          if (((*(byte *)(*(int *)pSVar13 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pSVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar6 != (GameApp *)0x0) &&
             (__this_03 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
             __this_03 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_03,__this,(void *)0x0);
            goto LAB_00133a26;
          }
        }
      }
    }
  }
LAB_00133a30:
  pSVar5 = (SatanMachine *)func_0x00e899f0();
  auVar15._4_8_ = extraout_var_02;
  auVar15._0_4_ = extraout_s0_01;
  uStack_40 = 0x133a35;
  fStack_70 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_6c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_68 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_74 = 0.0;
  uStack_64._0_4_ = 0.0;
  uStack_64._4_4_ = 0.0;
  uStack_5c = unaff_r8;
  iStack_58 = unaff_r10;
  uStack_54 = unaff_r11;
  pSStack_50 = __this;
  pSStack_4c = pSVar13;
  puStack_48 = puVar8;
  puStack_44 = auStack_24 + 0x1c;
  if (__this_07 != (UnityEngine_Collider *)0x0) {
    UnityEngine.Collider::get_bounds(&UStack_8c,__this_07,(void *)0x0);
    fStack_74 = UStack_8c.m_Center.x;
    fStack_70 = UStack_8c.m_Center.y;
    fStack_6c = UStack_8c.m_Center.z;
    fStack_68 = UStack_8c.m_Extents.x;
    uStack_64._0_4_ = UStack_8c.m_Extents.y;
    uStack_64._4_4_ = UStack_8c.m_Extents.z;
    if ((pSVar5->player != (Player *)0x0) &&
       (pUVar9 = Player::GetCollider(pSVar5->player,(void *)0x0),
       pUVar9 != (UnityEngine_Collider *)0x0)) {
      UnityEngine.Collider::get_bounds
                ((UnityEngine_Bounds *)(auStack_24 + -0x80),pUVar9,(void *)0x0);
      __this_00.m_Extents.z = (float)in_stack_ffffff6c;
      __this_00.m_Extents.y = in_stack_ffffff68;
      __this_00.m_Center.y = (float)in_stack_ffffff5c;
      __this_00.m_Center.x = (float)&fStack_74;
      __this_00.m_Center.z = (float)(int)in_stack_ffffff60;
      __this_00.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff60 >> 0x20);
      bounds_00.m_Center.y = 0.0;
      bounds_00.m_Center.x = (float)uStack_90;
      bounds_00.m_Center.z = (float)in_stack_ffffff5c;
      bounds_00.m_Extents.x = (float)(int)in_stack_ffffff60;
      bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff60 >> 0x20);
      bounds_00.m_Extents.z = in_stack_ffffff68;
      bVar2 = UnityEngine.Bounds::Intersects(__this_00,bounds_00,in_stack_ffffff6c);
      if (!bVar2) {
        return false;
      }
      if (pSVar5->player != (Player *)0x0) {
        Player::OnHit(pSVar5->player,attackDamage,(void *)0x0);
        CheckKnocked(pSVar5,auVar15._0_4_,method_03);
        return true;
      }
    }
  }
  func_0x00e899f0();
  cVar1 = cRam0141d37c;
  uStack_b8 = 0x133acf;
  pppuStack_134 = &ppuStack_bc;
  puStack_12c = auStackY_200 + 0x10;
  puStack_13c = PTR____gxx_personality_sj0_0127c070;
  puStack_138 = &UNK_01259edc;
  puStack_130 = &UNK_00133d23;
  ppuStack_bc = &puStack_44;
  __Unwind_SjLj_Register(auStack_154);
  if (cVar1 == '\0') {
    uStack_150 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uStack_150 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_150 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_150 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_150 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_150 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141d37c = '\x01';
  }
  uStack_168 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_164 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_160 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_16c = 0;
  lStack_184 = (ulonglong)uStack_168 << 0x20;
  fStack_178 = fStack_160;
  fStack_17c = fStack_164;
  fStack_170 = 0.0;
  fStack_174 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_150 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_150 = 0xffffffff;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pvVar14 = method_03;
  if (pGVar6 != (GameApp *)0x0) {
    uStack_150 = 0xffffffff;
    __this_04 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    if (__this_04 == (GameWorld *)0x0) goto LAB_00133dec;
    uStack_150 = 0xffffffff;
    method_01 = GameWorld::GetRemotePlayers(__this_04,(void *)0x0);
    if (method_01 != (void *)0x0) {
      uStack_150 = 0xffffffff;
      pUVar9 = extraout_r1;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_16c,method_01);
      puVar8 = PTR_DAT_0127cae0;
      puVar18 = (undefined4 *)PTR_DAT_0127cacc;
      do {
        uStack_150 = 8;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_16c,(void *)*puVar18);
        if (!bVar2) {
          iVar4 = 0x67;
          bVar2 = false;
          goto LAB_00133d5a;
        }
        uStack_150 = 9;
        __this_05 = (Player *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_16c,*(void **)puVar8);
        pUVar10 = pUVar9;
        if (pUVar9 == (UnityEngine_Collider *)0x0) {
          uStack_150 = 1;
          func_0x00e899f0();
          pUVar9 = extraout_r1_00;
        }
        uStack_150 = 2;
        UnityEngine.Collider::get_bounds(&UStack_19c,pUVar9,(void *)0x0);
        lStack_184._0_4_ = UStack_19c.m_Center.x;
        lStack_184._4_4_ = UStack_19c.m_Center.y;
        fStack_17c = UStack_19c.m_Center.z;
        fStack_178 = UStack_19c.m_Extents.x;
        fStack_174 = UStack_19c.m_Extents.y;
        fStack_170 = UStack_19c.m_Extents.z;
        pUVar9 = pUVar10;
        if (__this_05 == (Player *)0x0) {
          uStack_150 = 3;
          func_0x00e899f0();
          __this_05 = extraout_r1_01;
          pUVar9 = pUVar10;
        }
        uStack_150 = 4;
        pUVar10 = Player::GetCollider(__this_05,(void *)0x0);
        if (pUVar10 == (UnityEngine_Collider *)0x0) {
          uStack_150 = 5;
          func_0x00e899f0();
          pUVar10 = extraout_r1_02;
        }
        uStack_150 = 6;
        UnityEngine.Collider::get_bounds(&UStack_1b4,pUVar10,(void *)0x0);
        uStack_150 = 7;
        __this_01.m_Extents.z = UStack_1b4.m_Extents.y;
        __this_01.m_Extents.y = UStack_1b4.m_Extents.x;
        __this_01.m_Center.y = UStack_1b4.m_Center.x;
        __this_01.m_Center.x = (float)&lStack_184;
        __this_01.m_Center.z = UStack_1b4.m_Center.y;
        __this_01.m_Extents.x = UStack_1b4.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_1b4.m_Extents.z;
        bounds.m_Center.z = (float)in_stack_fffffe20._0_4_;
        bounds.m_Extents.x = (float)in_stack_fffffe20._4_4_;
        bounds.m_Extents.y = (float)in_stack_fffffe20._8_4_;
        bounds.m_Extents.z = (float)puVar18;
        bVar2 = UnityEngine.Bounds::Intersects(__this_01,bounds,pUVar9);
      } while (!bVar2);
      bVar2 = true;
      iVar4 = 0x69;
LAB_00133d5a:
      pvVar14 = (void *)0x0;
      uStack_150 = 0xffffffff;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar11 != 0) {
        uStack_150 = 0xffffffff;
        func_0x00e97d9c(&uStack_15c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_150 = 0xffffffff;
        (*(code *)*puStack_158)(uStack_15c);
        if ((iVar4 == 0x67) || (iVar4 != 0x69)) {
          bVar2 = false;
        }
        __Unwind_SjLj_Unregister(auStack_154);
        return bVar2;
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
  uVar17 = func_0x001220cc(pvVar14);
  __this_06 = (EnemyBoss *)uVar17;
  *(undefined4 *)(extraout_r2_04 + 0x3c) = 0xffffffff;
  if (cRam0141d384 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3,(int)((ulonglong)uVar17 >> 0x20),(int)__this_06 << 8);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141d384 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar16._0_4_ = __this_06->lastCatchingTime;
  auVar16._4_8_ = extraout_var_03;
  uVar17 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar16._0_8_,2,0x20);
  EnemyBoss::get_MaxCatchingTime(__this_06,method_02);
  if ((float)uVar17 <= extraout_r0_00) {
    ppEVar12 = &__this_06->state;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_06->lastCatchingTime = extraout_r0_01;
    puVar8 = PTR_DAT_0127cac4;
    iVar4 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar8;
    }
    ppEVar12 = (EnemyState **)(*(int *)(iVar4 + 0x50) + 4);
  }
  return SUB41(*ppEVar12,0);
}



// bool SatanMachine__CheckHit (SatanMachine_o* __this, UnityEngine_Collider_o* collider, int32_t damage, float knockSpeed, const MethodInfo* method);
// RVA 0x12fa34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::CheckHit
               (SatanMachine *__this,UnityEngine_Collider *collider,int damage,float knockSpeed,
               void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  UnityEngine_Collider *pUVar4;
  undefined4 uVar5;
  GameApp *__this_02;
  GameWorld *__this_03;
  void *method_00;
  Player *__this_04;
  UnityEngine_Collider *pUVar6;
  int iVar7;
  EnemyBoss *__this_05;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  EnemyState **ppEVar8;
  UnityEngine_Collider *extraout_r1;
  UnityEngine_Collider *extraout_r1_00;
  Player *extraout_r1_01;
  UnityEngine_Collider *extraout_r1_02;
  void *method_01;
  int extraout_r2;
  int iVar9;
  float speed;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined1 auStackY_1c0 [16];
  undefined1 in_stack_fffffe60 [12];
  undefined4 *puVar11;
  UnityEngine_Bounds UStack_174;
  UnityEngine_Bounds UStack_15c;
  longlong lStack_144;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 auStack_114 [4];
  undefined4 uStack_110;
  undefined *puStack_fc;
  undefined *puStack_f8;
  int **ppiStack_f4;
  undefined *puStack_f0;
  undefined1 *puStack_ec;
  int *piStack_80;
  undefined4 uStack_7c;
  float in_stack_ffffff98;
  undefined8 in_stack_ffffff9c;
  float in_stack_ffffffa4;
  void *in_stack_ffffffa8;
  float fStack_54;
  UnityEngine_Bounds UStack_50;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  
  fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_38 = 0.0;
  uStack_28._0_4_ = 0.0;
  uStack_28._4_4_ = 0.0;
  if (collider != (UnityEngine_Collider *)0x0) {
    UnityEngine.Collider::get_bounds(&UStack_50,collider,(void *)0x0);
    fStack_38 = UStack_50.m_Center.x;
    fStack_34 = UStack_50.m_Center.y;
    fStack_30 = UStack_50.m_Center.z;
    fStack_2c = UStack_50.m_Extents.x;
    uStack_28._0_4_ = UStack_50.m_Extents.y;
    uStack_28._4_4_ = UStack_50.m_Extents.z;
    if ((__this->player != (Player *)0x0) &&
       (pUVar4 = Player::GetCollider(__this->player,(void *)0x0),
       pUVar4 != (UnityEngine_Collider *)0x0)) {
      UnityEngine.Collider::get_bounds
                ((UnityEngine_Bounds *)((int)register0x00000054 + -0x68),pUVar4,(void *)0x0);
      __this_00.m_Extents.z = (float)in_stack_ffffffa8;
      __this_00.m_Extents.y = in_stack_ffffffa4;
      __this_00.m_Center.y = in_stack_ffffff98;
      __this_00.m_Center.x = (float)&fStack_38;
      __this_00.m_Center.z = (float)in_stack_ffffff9c;
      __this_00.m_Extents.x = SUB84(in_stack_ffffff9c,4);
      bounds_00.m_Center.y = 0.0;
      bounds_00.m_Center.x = fStack_54;
      bounds_00.m_Center.z = in_stack_ffffff98;
      bounds_00.m_Extents.x = (float)in_stack_ffffff9c;
      bounds_00.m_Extents.y = SUB84(in_stack_ffffff9c,4);
      bounds_00.m_Extents.z = in_stack_ffffffa4;
      bVar3 = UnityEngine.Bounds::Intersects(__this_00,bounds_00,in_stack_ffffffa8);
      if (!bVar3) {
        return false;
      }
      if (__this->player != (Player *)0x0) {
        Player::OnHit(__this->player,damage,(void *)0x0);
        CheckKnocked(__this,speed,method);
        return true;
      }
    }
  }
  func_0x00e899f0();
  cVar2 = cRam0141d37c;
  uStack_7c = 0x133acf;
  ppiStack_f4 = &piStack_80;
  puStack_ec = auStackY_1c0 + 0x10;
  puStack_fc = PTR____gxx_personality_sj0_0127c070;
  puStack_f8 = &UNK_01259edc;
  puStack_f0 = &UNK_00133d23;
  piStack_80 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_114);
  if (cVar2 == '\0') {
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    cRam0141d37c = '\x01';
  }
  uStack_128 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_124 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_120 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_12c = 0;
  lStack_144 = (ulonglong)uStack_128 << 0x20;
  fStack_138 = fStack_120;
  fStack_13c = fStack_124;
  fStack_130 = 0.0;
  fStack_134 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_110 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_110 = 0xffffffff;
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 != (GameApp *)0x0) {
    uStack_110 = 0xffffffff;
    __this_03 = GameApp::GetGameWorld(__this_02,(void *)0x0);
    if (__this_03 == (GameWorld *)0x0) goto LAB_00133dec;
    uStack_110 = 0xffffffff;
    method_00 = GameWorld::GetRemotePlayers(__this_03,(void *)0x0);
    if (method_00 != (void *)0x0) {
      uStack_110 = 0xffffffff;
      pUVar4 = extraout_r1;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_12c,method_00);
      puVar1 = PTR_DAT_0127cae0;
      puVar11 = (undefined4 *)PTR_DAT_0127cacc;
      do {
        uStack_110 = 8;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_12c,(void *)*puVar11);
        if (!bVar3) {
          iVar9 = 0x67;
          bVar3 = false;
          goto LAB_00133d5a;
        }
        uStack_110 = 9;
        __this_04 = (Player *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_12c,*(void **)puVar1);
        pUVar6 = pUVar4;
        if (pUVar4 == (UnityEngine_Collider *)0x0) {
          uStack_110 = 1;
          func_0x00e899f0();
          pUVar4 = extraout_r1_00;
        }
        uStack_110 = 2;
        UnityEngine.Collider::get_bounds(&UStack_15c,pUVar4,(void *)0x0);
        lStack_144._0_4_ = UStack_15c.m_Center.x;
        lStack_144._4_4_ = UStack_15c.m_Center.y;
        fStack_13c = UStack_15c.m_Center.z;
        fStack_138 = UStack_15c.m_Extents.x;
        fStack_134 = UStack_15c.m_Extents.y;
        fStack_130 = UStack_15c.m_Extents.z;
        pUVar4 = pUVar6;
        if (__this_04 == (Player *)0x0) {
          uStack_110 = 3;
          func_0x00e899f0();
          __this_04 = extraout_r1_01;
          pUVar4 = pUVar6;
        }
        uStack_110 = 4;
        pUVar6 = Player::GetCollider(__this_04,(void *)0x0);
        if (pUVar6 == (UnityEngine_Collider *)0x0) {
          uStack_110 = 5;
          func_0x00e899f0();
          pUVar6 = extraout_r1_02;
        }
        uStack_110 = 6;
        UnityEngine.Collider::get_bounds(&UStack_174,pUVar6,(void *)0x0);
        uStack_110 = 7;
        __this_01.m_Extents.z = UStack_174.m_Extents.y;
        __this_01.m_Extents.y = UStack_174.m_Extents.x;
        __this_01.m_Center.y = UStack_174.m_Center.x;
        __this_01.m_Center.x = (float)&lStack_144;
        __this_01.m_Center.z = UStack_174.m_Center.y;
        __this_01.m_Extents.x = UStack_174.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_174.m_Extents.z;
        bounds.m_Center.z = (float)in_stack_fffffe60._0_4_;
        bounds.m_Extents.x = (float)in_stack_fffffe60._4_4_;
        bounds.m_Extents.y = (float)in_stack_fffffe60._8_4_;
        bounds.m_Extents.z = (float)puVar11;
        bVar3 = UnityEngine.Bounds::Intersects(__this_01,bounds,pUVar4);
      } while (!bVar3);
      bVar3 = true;
      iVar9 = 0x69;
LAB_00133d5a:
      method = (void *)0x0;
      uStack_110 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 != 0) {
        uStack_110 = 0xffffffff;
        func_0x00e97d9c(&uStack_11c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_110 = 0xffffffff;
        (*(code *)*puStack_118)(uStack_11c);
        if ((iVar9 == 0x67) || (iVar9 != 0x69)) {
          bVar3 = false;
        }
        __Unwind_SjLj_Unregister(auStack_114);
        return bVar3;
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
  uVar10 = func_0x001220cc(method);
  __this_05 = (EnemyBoss *)uVar10;
  *(undefined4 *)(extraout_r2 + 0x3c) = 0xffffffff;
  if (cRam0141d384 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3,(int)((ulonglong)uVar10 >> 0x20),(int)__this_05 << 8);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141d384 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar10 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s1,__this_05->lastCatchingTime),2,0x20);
  EnemyBoss::get_MaxCatchingTime(__this_05,method_01);
  if ((float)uVar10 <= extraout_r0_00) {
    ppEVar8 = &__this_05->state;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_05->lastCatchingTime = extraout_r0_01;
    puVar1 = PTR_DAT_0127cac4;
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
    }
    ppEVar8 = (EnemyState **)(*(int *)(iVar9 + 0x50) + 4);
  }
  return SUB41(*ppEVar8,0);
}



// bool SatanMachine__CheckHitRemotePlayer (SatanMachine_o* __this, UnityEngine_Collider_o* collider, const MethodInfo* method);
// RVA 0x12fad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::CheckHitRemotePlayer
               (SatanMachine *__this,UnityEngine_Collider *collider,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds bounds;
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  GameApp *__this_01;
  GameWorld *__this_02;
  void *method_00;
  Player *__this_03;
  UnityEngine_Collider *pUVar5;
  int iVar6;
  EnemyBoss *__this_04;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  EnemyState **ppEVar7;
  UnityEngine_Collider *extraout_r1;
  Player *extraout_r1_00;
  UnityEngine_Collider *extraout_r1_01;
  void *method_01;
  int extraout_r2;
  int iVar8;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined1 auStackY_140 [16];
  undefined1 in_stack_fffffee0 [12];
  undefined4 *puVar10;
  UnityEngine_Bounds UStack_f4;
  UnityEngine_Bounds UStack_dc;
  longlong lStack_c4;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d37c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_140 + 0x10;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259edc;
  puStack_70 = &UNK_00133d23;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141d37c = '\x01';
  }
  uStack_a8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_a4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_a0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  lStack_c4 = (ulonglong)uStack_a8 << 0x20;
  fStack_b8 = fStack_a0;
  fStack_bc = fStack_a4;
  fStack_b0 = 0.0;
  fStack_b4 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_90 = 0xffffffff;
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    uStack_90 = 0xffffffff;
    __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    if (__this_02 == (GameWorld *)0x0) goto LAB_00133dec;
    uStack_90 = 0xffffffff;
    method_00 = GameWorld::GetRemotePlayers(__this_02,(void *)0x0);
    if (method_00 != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,method_00);
      puVar1 = PTR_DAT_0127cae0;
      puVar10 = (undefined4 *)PTR_DAT_0127cacc;
      do {
        uStack_90 = 8;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ac,(void *)*puVar10);
        if (!bVar3) {
          iVar8 = 0x67;
          bVar3 = false;
          goto LAB_00133d5a;
        }
        uStack_90 = 9;
        __this_03 = (Player *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_ac,*(void **)puVar1);
        pUVar5 = collider;
        if (collider == (UnityEngine_Collider *)0x0) {
          uStack_90 = 1;
          func_0x00e899f0();
          collider = extraout_r1;
        }
        uStack_90 = 2;
        UnityEngine.Collider::get_bounds(&UStack_dc,collider,(void *)0x0);
        lStack_c4._0_4_ = UStack_dc.m_Center.x;
        lStack_c4._4_4_ = UStack_dc.m_Center.y;
        fStack_bc = UStack_dc.m_Center.z;
        fStack_b8 = UStack_dc.m_Extents.x;
        fStack_b4 = UStack_dc.m_Extents.y;
        fStack_b0 = UStack_dc.m_Extents.z;
        collider = pUVar5;
        if (__this_03 == (Player *)0x0) {
          uStack_90 = 3;
          func_0x00e899f0();
          __this_03 = extraout_r1_00;
          collider = pUVar5;
        }
        uStack_90 = 4;
        pUVar5 = Player::GetCollider(__this_03,(void *)0x0);
        if (pUVar5 == (UnityEngine_Collider *)0x0) {
          uStack_90 = 5;
          func_0x00e899f0();
          pUVar5 = extraout_r1_01;
        }
        uStack_90 = 6;
        UnityEngine.Collider::get_bounds(&UStack_f4,pUVar5,(void *)0x0);
        uStack_90 = 7;
        __this_00.m_Extents.z = UStack_f4.m_Extents.y;
        __this_00.m_Extents.y = UStack_f4.m_Extents.x;
        __this_00.m_Center.y = UStack_f4.m_Center.x;
        __this_00.m_Center.x = (float)&lStack_c4;
        __this_00.m_Center.z = UStack_f4.m_Center.y;
        __this_00.m_Extents.x = UStack_f4.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_f4.m_Extents.z;
        bounds.m_Center.z = (float)in_stack_fffffee0._0_4_;
        bounds.m_Extents.x = (float)in_stack_fffffee0._4_4_;
        bounds.m_Extents.y = (float)in_stack_fffffee0._8_4_;
        bounds.m_Extents.z = (float)puVar10;
        bVar3 = UnityEngine.Bounds::Intersects(__this_00,bounds,collider);
      } while (!bVar3);
      bVar3 = true;
      iVar8 = 0x69;
LAB_00133d5a:
      unaff_r8 = 0;
      uStack_90 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        if ((iVar8 == 0x67) || (iVar8 != 0x69)) {
          bVar3 = false;
        }
        __Unwind_SjLj_Unregister(auStack_94);
        return bVar3;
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
  uVar9 = func_0x001220cc(unaff_r8);
  __this_04 = (EnemyBoss *)uVar9;
  *(undefined4 *)(extraout_r2 + 0x3c) = 0xffffffff;
  if (cRam0141d384 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3,(int)((ulonglong)uVar9 >> 0x20),(int)__this_04 << 8);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d384 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar9 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this_04->lastCatchingTime),2,0x20);
  EnemyBoss::get_MaxCatchingTime(__this_04,method_01);
  if ((float)uVar9 <= extraout_r0_00) {
    ppEVar7 = &__this_04->state;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_04->lastCatchingTime = extraout_r0_01;
    puVar1 = PTR_DAT_0127cac4;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
    ppEVar7 = (EnemyState **)(*(int *)(iVar8 + 0x50) + 4);
  }
  return SUB41(*ppEVar7,0);
}



// EnemyState_o* SatanMachine__EnterSpecialState (SatanMachine_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x12fe14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * SatanMachine::EnterSpecialState(SatanMachine *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  int iVar3;
  EnemyState **ppEVar4;
  void *method_00;
  undefined4 extraout_s1;
  undefined8 uVar5;
  
  if (cRam0141d384 == '\0') {
    uVar2 = func_0x00e8e7f8(deltaTime,0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d384 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar5 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastCatchingTime),2,0x20);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)__this,method_00);
  if ((float)uVar5 <= extraout_r0_00) {
    ppEVar4 = &__this->state;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastCatchingTime = extraout_r0_01;
    puVar1 = PTR_DAT_0127cac4;
    iVar3 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    ppEVar4 = (EnemyState **)(*(int *)(iVar3 + 0x50) + 4);
  }
  return *ppEVar4;
}



// void SatanMachine__TouchPlayer (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12feac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::TouchPlayer(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  PlayerState *pPVar5;
  Enemy *__this_00;
  int iVar6;
  undefined4 *puVar7;
  EnemyState *pEVar8;
  float knockSpeed;
  undefined8 uVar9;
  
  if (cRam0141d388 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    cRam0141d388 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  pEVar8 = __this->state;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (pEVar8 != *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
    if (__this->player == (Player *)0x0) {
LAB_00133f84:
      uVar9 = func_0x00e899f0();
      iVar4 = (int)((ulonglong)uVar9 >> 0x20);
      __this_00 = (Enemy *)uVar9;
      if (cRam0141d38c == '\x01') {
        iVar6 = *(int *)PTR_DAT_0127cac4;
      }
      else {
        iVar6 = func_0x00e8e7f8(0xe3);
        *(int *)PTR_DAT_0127cac4 = iVar6;
        cRam0141d38c = '\x01';
      }
      pEVar8 = __this_00->state;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)PTR_DAT_0127cac4;
      }
      puVar7 = *(undefined4 **)(iVar6 + 0x50);
      if (pEVar8 != (EnemyState *)*puVar7) {
        pEVar8 = __this_00->state;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          puVar7 = *(undefined4 **)(*(int *)PTR_DAT_0127cac4 + 0x50);
        }
        if (pEVar8 == (EnemyState *)puVar7[5]) {
          return;
        }
        __this_00->beWokeUp = true;
        if (iVar4 == 0) {
          iVar4 = func_0x00e899f0();
          *(undefined1 *)(iVar4 + 0x78) = 1;
          return;
        }
        __this_00->hp = __this_00->hp - *(int *)(iVar4 + 0x14);
        bVar2 = Enemy::get_IsElite(__this_00,(void *)0x0);
        if (bVar2) {
          __this_00->criticalAttacked = false;
          return;
        }
        __this_00->criticalAttacked = *(bool *)(iVar4 + 0x28);
      }
      return;
    }
    pPVar5 = Player::get_State(__this->player,(void *)0x0);
    puVar1 = PTR_DAT_0127cc68;
    iVar4 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (pPVar5 != *(PlayerState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
      if (__this->mPlayerHitTimer == (Timer *)0x0) goto LAB_00133f84;
      bVar2 = Timer::Ready(__this->mPlayerHitTimer,(void *)0x0);
      if (bVar2) {
        if (__this->mPlayerHitTimer == (Timer *)0x0) goto LAB_00133f84;
        Timer::Do(__this->mPlayerHitTimer,(void *)0x0);
        CheckHit(__this,__this->bodyCollider,__this->touchDamage,knockSpeed,
                 (void *)__this->touchKnockSpeed);
      }
    }
  }
  return;
}



// void SatanMachine__OnHit (SatanMachine_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x12ff88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::OnHit(SatanMachine *__this,DamageProperty *dp,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  EnemyState *pEVar4;
  
  if (cRam0141d38c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar2;
    cRam0141d38c = '\x01';
  }
  pEVar4 = __this->state;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  puVar3 = *(undefined4 **)(iVar2 + 0x50);
  if (pEVar4 != (EnemyState *)*puVar3) {
    pEVar4 = __this->state;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      puVar3 = *(undefined4 **)(*(int *)PTR_DAT_0127cac4 + 0x50);
    }
    if (pEVar4 == (EnemyState *)puVar3[5]) {
      return;
    }
    __this->beWokeUp = true;
    if (dp == (DamageProperty *)0x0) {
      iVar2 = func_0x00e899f0();
      *(undefined1 *)(iVar2 + 0x78) = 1;
      return;
    }
    __this->hp = __this->hp - dp->damage;
    bVar1 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
    if (bVar1) {
      __this->criticalAttacked = false;
      return;
    }
    __this->criticalAttacked = dp->criticalAttack;
  }
  return;
}



// void SatanMachine__OnHitResponse (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x130058

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::OnHitResponse(SatanMachine *__this,void *method)

{
  __this->beWokeUp = true;
  return;
}



