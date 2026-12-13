// SendFlagTimeResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendFlagTimeResponse__ProcessLogic (SendFlagTimeResponse_o* __this, const MethodInfo* method);
// RVA 0x1cd1bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendFlagTimeResponse::ProcessLogic(SendFlagTimeResponse *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  VSClock *pVVar1;
  
  if (cRam00e72463 == '\0') {
    func_0x00b9583c(0x246a);
    cRam00e72463 = '\x01';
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
  pVVar1 = GameWorld::get_FlagClock(__this_01,(void *)0x0);
  if (pVVar1 == (VSClock *)0x0) {
    return;
  }
  pVVar1->currentTime = __this->time;
  return;
}
