// StateSeatId - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateSeatId___ctor (StateSeatId_o* __this, const MethodInfo* method);
// RVA 0x11f92c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateSeatId::_ctor(StateSeatId *__this,void *method)

{
  __this->lastSeatId = -1;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
