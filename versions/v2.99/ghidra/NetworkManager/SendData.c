// NetworkManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkManager__SendData (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x2df2c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::SendData(NetworkManager *__this,void *method)

{
  char cVar1;
  uint uVar2;
  Request *pRVar3;
  undefined4 uVar4;
  void *extraout_r1;
  void *pvVar5;
  RobotConnection *pRVar6;
  SendPacketCache *pSVar7;
  Request *request;
  bool bVar8;
  undefined4 uStack_1c;
  
  uVar2 = (uint)bRam00e7293c;
  if (uVar2 == 0) {
    func_0x00b9583c(0x1cf8);
    uVar2 = 0xb83638;
    method = (void *)0x1;
    bRam00e7293c = 1;
  }
  pRVar6 = __this->robotConn;
  if (pRVar6 == (RobotConnection *)0x0) {
    func_0x00bbf674(uVar2,method);
    method = extraout_r1;
  }
  bVar8 = pRVar6->IsConnected;
  if (bVar8 != false) {
    pSVar7 = __this->sendPacketCache;
    if (pSVar7 == (SendPacketCache *)0x0) {
      func_0x00bbf674(bVar8,method);
    }
    cVar1 = SendPacketCache::isEmpty(pSVar7,(void *)0x0);
    bVar8 = !(bool)cVar1;
    if (bVar8) {
      cVar1 = __this->sending;
    }
    if (bVar8 && cVar1 == '\0') {
      pSVar7 = __this->sendPacketCache;
      if (pSVar7 == (SendPacketCache *)0x0) {
        func_0x00bbf674();
      }
      pRVar3 = SendPacketCache::SendPacket(pSVar7,(void *)0x0);
      request = (Request *)0x0;
      if (pRVar3 != (Request *)0x0) {
        pvVar5 = pRVar3->klass;
        if (((uint)*(byte *)((int)pvVar5 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
           (request = pRVar3,
           *(int *)(*(int *)((int)pvVar5 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4)
           != _DAT_00e657dc)) {
          func_0x00bec858(&uStack_1c,*(undefined4 *)((int)pvVar5 + 0x18));
          uVar4 = func_0x00bc0478(uStack_1c);
          request = (Request *)0x0;
          func_0x00bbf534(uVar4,0);
          func_0x00bf260c(&uStack_1c);
        }
      }
      pRVar6 = __this->robotConn;
      if (pRVar6 == (RobotConnection *)0x0) {
        func_0x00bbf674();
      }
      RobotConnection::SendData(pRVar6,request,(void *)0x0);
    }
  }
  return;
}
