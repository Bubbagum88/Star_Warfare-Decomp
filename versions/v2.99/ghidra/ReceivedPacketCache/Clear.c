// ReceivedPacketCache - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReceivedPacketCache__Clear (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x32d484

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReceivedPacketCache::Clear(ReceivedPacketCache *__this,void *method)

{
  SynQueue *pSVar1;
  int iVar2;
  SynQueue *pSVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar4;
  uint uVar5;
  void *pvVar6;
  
  pSVar3 = __this->synQueue;
  if (pSVar3 == (SynQueue *)0x0) {
    return;
  }
  uVar4 = 0;
  uVar5 = 0;
  pSVar1 = pSVar3;
  while( true ) {
    pvVar6 = pSVar3->elements;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674(pSVar1,uVar4);
      uVar4 = extraout_r1;
    }
    iVar2 = *(int *)((int)pvVar6 + 0xc);
    if (iVar2 <= (int)uVar5) break;
    pvVar6 = pSVar3->elements;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674(iVar2,uVar4);
      uVar4 = extraout_r1_00;
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
      uVar4 = extraout_r1_01;
    }
    pSVar1 = (SynQueue *)((int)pvVar6 + uVar5 * 4);
    uVar5 = uVar5 + 1;
    pSVar1->elements = (void *)0x0;
  }
  pSVar3->tail = 1;
  pSVar3->head = 0;
  return;
}
