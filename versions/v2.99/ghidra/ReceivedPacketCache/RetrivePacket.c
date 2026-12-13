// ReceivedPacketCache - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* ReceivedPacketCache__RetrivePacket (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x32d42c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ReceivedPacketCache::RetrivePacket(ReceivedPacketCache *__this,void *method)

{
  undefined4 uVar1;
  int extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 in_r2;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  SynQueue *pSVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  
  pSVar2 = __this->synQueue;
  if (pSVar2 == (SynQueue *)0x0) {
    func_0x00bbf674();
    in_r2 = extraout_r2;
    in_r3 = extraout_r3;
  }
  pvVar5 = pSVar2->elements;
  iVar3 = pSVar2->head;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674(pSVar2,0,in_r2,in_r3,unaff_r4);
  }
  func_0x00112ae4(iVar3 + 1,*(undefined4 *)((int)pvVar5 + 0xc));
  pvVar5 = (void *)0x0;
  if (extraout_r1 != pSVar2->tail) {
    pvVar4 = pSVar2->elements;
    iVar3 = pSVar2->head;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
      func_0x00bbf674();
    }
    uVar6 = *(uint *)((int)pvVar4 + 0xc);
    func_0x00112ae4(iVar3 + 1,uVar6);
    if (uVar6 <= extraout_r1_00) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    if (*(int *)((int)pvVar4 + extraout_r1_00 * 4 + 0x10) != 0) {
      pvVar5 = pSVar2->elements;
      iVar3 = pSVar2->head;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
        func_0x00112ae4(iVar3 + 1,uRam0000000c);
        pvVar5 = pSVar2->elements;
        pSVar2->head = extraout_r1_02;
        uVar6 = extraout_r1_02;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
          pvVar5 = (void *)0x0;
        }
      }
      else {
        func_0x00112ae4(iVar3 + 1,*(undefined4 *)((int)pvVar5 + 0xc));
        pSVar2->head = extraout_r1_01;
        uVar6 = extraout_r1_01;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      pvVar5 = *(void **)((int)pvVar5 + uVar6 * 4 + 0x10);
    }
  }
  return pvVar5;
}
