// SendVSTimeResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendVSTimeResponse__ProcessLogic (SendVSTimeResponse_o* __this, const MethodInfo* method);
// RVA 0x1cf5fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendVSTimeResponse::ProcessLogic(SendVSTimeResponse *__this,void *method)

{
  Lobby *__this_00;
  VSClock *pVVar1;
  float fVar2;
  
  if (cRam00e72477 == '\0') {
    func_0x00b9583c(0x2485);
    cRam00e72477 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  pVVar1 = Lobby::GetVSClock(__this_00,(void *)0x0);
  fVar2 = __this->time;
  if (pVVar1 == (VSClock *)0x0) {
    func_0x00bbf674();
  }
  pVVar1->currentTime = fVar2;
  return;
}
