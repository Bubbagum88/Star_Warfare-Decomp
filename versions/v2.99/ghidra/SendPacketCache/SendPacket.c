// SendPacketCache - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* SendPacketCache__SendPacket (SendPacketCache_o* __this, const MethodInfo* method);
// RVA 0x1b3a0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SendPacketCache::SendPacket(SendPacketCache *__this,void *method)

{
  undefined *puVar1;
  void *pvVar2;
  SynQueue *pSVar3;
  
  puVar1 = (undefined *)(uint)bRam00e72465;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x2472);
    puVar1 = &UNK_00caea19;
    method = (void *)0x1;
    bRam00e72465 = 1;
  }
  pSVar3 = __this->synQueue;
  if (pSVar3 == (SynQueue *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  pvVar2 = SynQueue::poll(pSVar3,(void *)0x0);
  pSVar3 = __this->synQueue;
  if (pSVar3 == (SynQueue *)0x0) {
    func_0x00bbf674();
  }
  SynQueue::getDelta(pSVar3,(void *)0x0);
  return pvVar2;
}
