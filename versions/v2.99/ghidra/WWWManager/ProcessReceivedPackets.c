// WWWManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WWWManager__ProcessReceivedPackets (WWWManager_o* __this, const MethodInfo* method);
// RVA 0xb31f8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWManager::ProcessReceivedPackets(WWWManager *__this,void *method)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  ReceivedPacketCache *pRVar5;
  undefined4 uStack_14;
  
  if (cRam00e761e1 == '\0') {
    func_0x00b9583c(0x3223);
    cRam00e761e1 = '\x01';
  }
  while( true ) {
    pRVar5 = __this->mReceivedPacketCache;
    if (pRVar5 == (ReceivedPacketCache *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = ReceivedPacketCache::isEmpty(pRVar5,(void *)0x0);
    if (bVar1) break;
    pRVar5 = __this->mReceivedPacketCache;
    if (pRVar5 == (ReceivedPacketCache *)0x0) {
      func_0x00bbf674();
    }
    piVar2 = ReceivedPacketCache::RetrivePacket(pRVar5,(void *)0x0);
    if (piVar2 != (int *)0x0) {
      iVar4 = *piVar2;
      if (((uint)*(byte *)(iVar4 + 0xac) < (uint)*(byte *)(_DAT_00e65e58 + 0xac)) ||
         (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(_DAT_00e65e58 + 0xac) * 4 + -4) !=
          _DAT_00e65e58)) {
        func_0x00bec858(&uStack_14,*(undefined4 *)(iVar4 + 0x18));
        uVar3 = func_0x00bc0478(uStack_14);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_14);
      }
      else {
        (**(code **)(iVar4 + 0xec))(piVar2,*(undefined4 *)(iVar4 + 0xf0));
      }
    }
  }
  return;
}
