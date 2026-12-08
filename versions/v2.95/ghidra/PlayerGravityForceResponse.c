// PlayerGravityForceResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerGravityForceResponse___ctor (PlayerGravityForceResponse_o* __this, const MethodInfo* method);
// RVA 0x1b69bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerGravityForceResponse::_ctor(PlayerGravityForceResponse *__this,void *method)

{
  return;
}



// void PlayerGravityForceResponse__ReadData (PlayerGravityForceResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b69c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerGravityForceResponse::ReadData
               (PlayerGravityForceResponse *__this,void *data,void *method)

{
  UnityEngine_Vector3 targetPos;
  UnityEngine_Vector3 __this_00;
  undefined8 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  BytesBuffer *__this_01;
  int iVar6;
  GameApp *__this_02;
  Lobby *__this_03;
  int iVar7;
  LocalPlayer *__this_04;
  GameWorld *__this_05;
  int iVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar9;
  float extraout_s2;
  float extraout_s2_00;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  
  if (cRam0141e118 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar5;
    cRam0141e118 = '\x01';
  }
  __this_01 = (BytesBuffer *)func_0x00e919f4(uVar5);
  BytesBuffer::_ctor(__this_01,data,(void *)0x0);
  if (__this_01 != (BytesBuffer *)0x0) {
    iVar6 = BytesBuffer::ReadInt(__this_01,(void *)0x0);
    __this->targetId = iVar6;
    sVar2 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    sVar3 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    sVar4 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    uStack_24 = 0;
    uStack_28 = 0;
    uVar1 = FixedToFP(CONCAT44((int)sVar2,(int)sVar2),0,0,0,0x20);
    fStack_20 = 0.0;
    uVar11 = FixedToFP(CONCAT44((int)sVar3,(int)sVar3),0,0,0,0x20);
    uVar12 = FixedToFP(CONCAT44((int)sVar4,(int)sVar4),0,0,0,0x20);
    __this_00.y = 10.0;
    __this_00.x = (float)uVar12 / 10.0;
    __this_00.z = (float)uVar1;
    UnityEngine.Vector3::_ctor
              (__this_00,(float)((ulonglong)uVar1 >> 0x20),(float)uVar11 / 10.0,
               (float)((ulonglong)uVar11 >> 0x20),&uStack_28);
    (__this->pos).z = fStack_20;
    (__this->pos).x = (float)uStack_28;
    (__this->pos).y = (float)uStack_24;
    return;
  }
  iVar6 = func_0x00e899f0();
  __this_05 = (GameWorld *)0x141e11c;
  if (cRam0141e11c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    cRam0141e11c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (GameApp *)0x0) {
LAB_001bab6e:
    func_0x00e899f0();
  }
  else {
    __this_05 = GameApp::GetGameWorld(__this_02,(void *)0x0);
    if (__this_05 == (GameWorld *)0x0) {
      return;
    }
    iVar8 = *(int *)(iVar6 + 0xc);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_03 == (Lobby *)0x0) goto LAB_001bab6e;
    iVar7 = Lobby::GetChannelID(__this_03,(void *)0x0);
    if (iVar8 == iVar7) {
      __this_04 = GameWorld::GetPlayer(__this_05,(void *)0x0);
      uVar5 = extraout_s0;
      uVar9 = extraout_s1;
      fVar10 = extraout_s2;
      if (__this_04 != (LocalPlayer *)0x0) goto LAB_001bab82;
      goto LAB_001bab6e;
    }
  }
  __this_04 = (LocalPlayer *)
              GameWorld::GetRemotePlayerByUserID(__this_05,*(int *)(iVar6 + 0xc),(void *)0x0);
  uVar5 = extraout_s0_00;
  uVar9 = extraout_s1_00;
  fVar10 = extraout_s2_00;
  if (__this_04 == (LocalPlayer *)0x0) {
    return;
  }
LAB_001bab82:
  targetPos.y = (float)uVar9;
  targetPos.x = (float)uVar5;
  targetPos.z = fVar10;
  Player::OnGravityForce((Player *)__this_04,targetPos,*(void **)(iVar6 + 0x10));
  return;
}



// void PlayerGravityForceResponse__ProcessLogic (PlayerGravityForceResponse_o* __this, const MethodInfo* method);
// RVA 0x1b6ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerGravityForceResponse::ProcessLogic(PlayerGravityForceResponse *__this,void *method)

{
  undefined4 uVar1;
  GameApp *__this_00;
  Lobby *__this_01;
  int iVar2;
  LocalPlayer *__this_02;
  GameWorld *__this_03;
  int iVar3;
  float extraout_s0;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  
  __this_03 = (GameWorld *)0x141e11c;
  if (cRam0141e11c == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xdc);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    cRam0141e11c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    in_q0.x = (float)func_0x00e97f1c();
    in_q0.y = (float)(int)extraout_var_00;
    in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
LAB_001bab6e:
    in_q0.x = (float)func_0x00e899f0();
    in_q0.y = (float)(int)extraout_var_02;
    in_q0.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  else {
    __this_03 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_03 == (GameWorld *)0x0) {
      return;
    }
    iVar3 = __this->targetId;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      in_q0.x = (float)func_0x00e97f1c();
      in_q0.y = (float)(int)extraout_var_01;
      in_q0.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (Lobby *)0x0) goto LAB_001bab6e;
    iVar2 = Lobby::GetChannelID(__this_01,(void *)0x0);
    if (iVar3 == iVar2) {
      __this_02 = GameWorld::GetPlayer(__this_03,(void *)0x0);
      if (__this_02 != (LocalPlayer *)0x0) goto LAB_001bab82;
      goto LAB_001bab6e;
    }
  }
  __this_02 = (LocalPlayer *)
              GameWorld::GetRemotePlayerByUserID(__this_03,__this->targetId,(void *)0x0);
  if (__this_02 == (LocalPlayer *)0x0) {
    return;
  }
LAB_001bab82:
  Player::OnGravityForce((Player *)__this_02,in_q0,(void *)(__this->pos).x);
  return;
}



