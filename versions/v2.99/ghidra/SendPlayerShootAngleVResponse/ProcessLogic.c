// SendPlayerShootAngleVResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendPlayerShootAngleVResponse__ProcessLogic (SendPlayerShootAngleVResponse_o* __this, const MethodInfo* method);
// RVA 0x1cd90c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendPlayerShootAngleVResponse::ProcessLogic(SendPlayerShootAngleVResponse *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *pRVar1;
  uint in_fpscr;
  float fVar2;
  
  if (cRam00e7246b == '\0') {
    func_0x00b9583c(0x2477);
    cRam00e7246b = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    return;
  }
  pRVar1 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->playerID,(void *)0x0);
  if (pRVar1 == (RemotePlayer *)0x0) {
    return;
  }
  fVar2 = (float)VectorSignedToFloat((int)__this->angleV,(byte)(in_fpscr >> 0x16) & 3);
  pRVar1-><TargetAngleV>k__BackingField = fVar2;
  return;
}
