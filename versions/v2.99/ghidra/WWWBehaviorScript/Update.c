// WWWBehaviorScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WWWBehaviorScript__Update (WWWBehaviorScript_o* __this, const MethodInfo* method);
// RVA 0xb31f68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWBehaviorScript::Update(WWWBehaviorScript *__this,void *method)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  void *extraout_r1;
  int iVar4;
  WWWManager *pWVar5;
  ReceivedPacketCache *pRVar6;
  undefined4 uStack_14;
  
  pWVar5 = __this->mWWWManager;
  if (pWVar5 == (WWWManager *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  if (cRam00e761e1 == '\0') {
    func_0x00b9583c(0x3223,method);
    cRam00e761e1 = '\x01';
  }
  while( true ) {
    pRVar6 = pWVar5->mReceivedPacketCache;
    if (pRVar6 == (ReceivedPacketCache *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = ReceivedPacketCache::isEmpty(pRVar6,(void *)0x0);
    if (bVar1) break;
    pRVar6 = pWVar5->mReceivedPacketCache;
    if (pRVar6 == (ReceivedPacketCache *)0x0) {
      func_0x00bbf674();
    }
    piVar2 = ReceivedPacketCache::RetrivePacket(pRVar6,(void *)0x0);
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
