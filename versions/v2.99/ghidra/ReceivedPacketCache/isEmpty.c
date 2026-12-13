// ReceivedPacketCache - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ReceivedPacketCache__isEmpty (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x32d498

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ReceivedPacketCache::isEmpty(ReceivedPacketCache *__this,void *method)

{
  int extraout_r1;
  SynQueue *pSVar1;
  int iVar2;
  void *pvVar3;
  
  pSVar1 = __this->synQueue;
  if (pSVar1 == (SynQueue *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = pSVar1->elements;
  iVar2 = pSVar1->head;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674(pSVar1,0);
  }
  func_0x00112ae4(iVar2 + 1,*(undefined4 *)((int)pvVar3 + 0xc));
  return extraout_r1 == pSVar1->tail;
}
