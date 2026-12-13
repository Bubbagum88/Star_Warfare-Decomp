// Lobby - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Lobby___ctor (Lobby_o* __this, const MethodInfo* method);
// RVA 0x20aa7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::_ctor(Lobby *__this,void *method)

{
  void *__this_00;
  VSClock *__this_01;
  
  if (cRam00e72592 == '\0') {
    func_0x00b9583c(0x19a2);
    method = (void *)0x1;
    cRam00e72592 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e654c0,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68dfc);
  __this->roomList = __this_00;
  __this->currentRoomID = -1;
  __this_01 = (VSClock *)func_0x00bcd2dc(_DAT_00e65488);
  VSClock::_ctor(__this_01,(void *)0x0);
  __this->vsClock = __this_01;
  return;
}
