// NetworkManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkManager__ProcessRobotReceivedPackets (NetworkManager_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x2dfd14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::ProcessRobotReceivedPackets(NetworkManager *__this,Robot *robot,void *method)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  System_String *a;
  ReceivedPacketCache *pRVar5;
  undefined4 uStack_1c;
  
  if (cRam00e72940 == '\0') {
    func_0x00b9583c(0x1cf7);
    cRam00e72940 = '\x01';
  }
  while( true ) {
    pRVar5 = __this->receivedPacketCache;
    if (pRVar5 == (ReceivedPacketCache *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = ReceivedPacketCache::isEmpty(pRVar5,(void *)0x0);
    if (bVar1) break;
    pRVar5 = __this->receivedPacketCache;
    if (pRVar5 == (ReceivedPacketCache *)0x0) {
      func_0x00bbf674();
    }
    piVar2 = ReceivedPacketCache::RetrivePacket(pRVar5,(void *)0x0);
    if (piVar2 != (int *)0x0) {
      iVar3 = *piVar2;
      if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e657e0 + 0xac)) ||
         (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e657e0 + 0xac) * 4 + -4) !=
          _DAT_00e657e0)) {
        func_0x00bec858(&uStack_1c,*(undefined4 *)(iVar3 + 0x18));
        uVar4 = func_0x00bc0478(uStack_1c);
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&uStack_1c);
      }
      else {
        a = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::op_Equality((void *)0x0,a,_DAT_00e717dc,(void *)0x0);
        if ((bVar1) && (99 < *(byte *)(piVar2 + 2))) {
          return;
        }
        (**(code **)(*piVar2 + 0xe4))(piVar2,robot,*(undefined4 *)(*piVar2 + 0xe8));
      }
    }
  }
  return;
}
