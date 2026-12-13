// PlayerGravityForceResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerGravityForceResponse__ProcessLogic (PlayerGravityForceResponse_o* __this, const MethodInfo* method);
// RVA 0x30f930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerGravityForceResponse::ProcessLogic(PlayerGravityForceResponse *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  Lobby *__this_02;
  int iVar1;
  LocalPlayer *__this_03;
  void *method_00;
  int iVar2;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  
  if (cRam00e72a10 == '\0') {
    in_q0.x = (float)func_0x00b9583c(0x1f47);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e72a10 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    in_q0.x = (float)func_0x00ba83b8();
    in_q0.y = (float)(int)extraout_var_00;
    in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    in_q0.x = (float)func_0x00bbf674();
    in_q0.y = (float)(int)extraout_var_01;
    in_q0.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 != (GameWorld *)0x0) {
    iVar2 = __this->targetId;
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      in_q0.x = (float)func_0x00ba83b8();
      in_q0.y = (float)(int)extraout_var_02;
      in_q0.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 == (Lobby *)0x0) {
      in_q0.x = (float)func_0x00bbf674();
      in_q0.y = (float)(int)extraout_var_03;
      in_q0.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    }
    iVar1 = Lobby::GetChannelID(__this_02,(void *)0x0);
    if (iVar2 == iVar1) {
      __this_03 = GameWorld::GetPlayer(__this_01,(void *)0x0);
      method_00 = (void *)(__this->pos).x;
      if (__this_03 == (LocalPlayer *)0x0) {
        in_q0.x = (float)func_0x00bbf674();
        in_q0.y = (float)(int)extraout_var_04;
        in_q0.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      }
    }
    else {
      __this_03 = (LocalPlayer *)
                  GameWorld::GetRemotePlayerByUserID(__this_01,__this->targetId,(void *)0x0);
      if (__this_03 == (LocalPlayer *)0x0) {
        return;
      }
      method_00 = (void *)(__this->pos).x;
    }
    Player::OnGravityForce((Player *)__this_03,in_q0,method_00);
  }
  return;
}
