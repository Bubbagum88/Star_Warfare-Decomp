// ReceivedPacketCache - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReceivedPacketCache__Clear (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19f94c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReceivedPacketCache::Clear(ReceivedPacketCache *__this,void *method)

{
  int iVar1;
  SynQueue *pSVar2;
  uint uVar3;
  void *extraout_r1;
  void *pvVar4;
  uint uVar5;
  
  pSVar2 = __this->synQueue;
  if (pSVar2 == (SynQueue *)0x0) {
    return;
  }
  pvVar4 = pSVar2->elements;
  if (pvVar4 != (void *)0x0) {
    uVar5 = 0;
    do {
      uVar3 = *(uint *)((int)pvVar4 + 0xc);
      if ((int)uVar3 <= (int)uVar5) goto LAB_001a3c40;
      if (uVar3 <= uVar5) {
        func_0x00e89b48(uVar3,method);
        func_0x00e89944();
        method = extraout_r1;
      }
      iVar1 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      *(undefined4 *)((int)pvVar4 + iVar1 + 0x10) = 0;
      pvVar4 = pSVar2->elements;
    } while (pvVar4 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  pSVar2->tail = 1;
  pSVar2->head = 0;
  return;
}
