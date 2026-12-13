// NetworkManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetworkManager__CloseRobotConnection (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19f62c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::CloseRobotConnection(NetworkManager *__this,void *method)

{
  ReceivedPacketCache *pRVar1;
  SendPacketCache *pSVar2;
  void *method_00;
  RobotConnection *__this_00;
  undefined1 auStack_a0 [4];
  NetworkManager *pNStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  pvStack_98 = __this->lockThis;
  System.Threading.Monitor::Enter((void *)0x0,pvStack_98,(void *)0x0);
  __this_00 = __this->robotConn;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125aab4;
  puStack_70 = &UNK_001a36c5;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  __Unwind_SjLj_Register(auStack_94);
  if (__this_00 != (RobotConnection *)0x0) {
    uStack_90 = 1;
    pNStack_9c = __this;
    RobotConnection::CloseSocket(__this_00,method_00);
    __this = pNStack_9c;
  }
  __this->robotConn = (RobotConnection *)0x0;
  pRVar1 = __this->receivedPacketCache;
  if (pRVar1 == (ReceivedPacketCache *)0x0) {
    uStack_90 = 2;
    pRVar1 = (ReceivedPacketCache *)func_0x00e899f0();
  }
  if (pRVar1->synQueue != (SynQueue *)0x0) {
    uStack_90 = 3;
    pNStack_9c = __this;
    SynQueue::clear(pRVar1->synQueue,(void *)0x3);
    __this = pNStack_9c;
  }
  pSVar2 = __this->sendPacketCache;
  if (pSVar2 == (SendPacketCache *)0x0) {
    uStack_90 = 4;
    pSVar2 = (SendPacketCache *)func_0x00e899f0();
  }
  if (pSVar2->synQueue != (SynQueue *)0x0) {
    uStack_90 = 5;
    SynQueue::clear(pSVar2->synQueue,(void *)0x5);
  }
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit((void *)0x0,pvStack_98,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
