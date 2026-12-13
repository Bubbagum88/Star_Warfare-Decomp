// PlayerGravityForceResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
