// SendPacketCache - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendPacketCache___ctor (SendPacketCache_o* __this, const MethodInfo* method);
// RVA 0x1cd284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendPacketCache::_ctor(SendPacketCache *__this,void *method)

{
  SynQueue *__this_00;
  
  if (cRam00e72464 == '\0') {
    func_0x00b9583c(0x2471);
    method = (void *)0x1;
    cRam00e72464 = '\x01';
  }
  __this_00 = (SynQueue *)func_0x00bcd2dc(_DAT_00e658bc,method);
  SynQueue::_ctor(__this_00,10000,(void *)0x0);
  __this->synQueue = __this_00;
  return;
}
