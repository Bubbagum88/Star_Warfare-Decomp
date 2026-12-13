// TestSocketScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TestSocketScript__OnApplicationQuit (TestSocketScript_o* __this, const MethodInfo* method);
// RVA 0x1a3874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestSocketScript::OnApplicationQuit(TestSocketScript *__this,void *method)

{
  ReceivedPacketCache *pRVar1;
  SynQueue *pSVar2;
  SendPacketCache *pSVar3;
  NetworkManager *pNVar4;
  void *method_00;
  Connection *__this_00;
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
  
  pNVar4 = __this->nm;
  if (pNVar4 == (NetworkManager *)0x0) {
    pNVar4 = (NetworkManager *)func_0x00e899f0();
  }
  pvStack_98 = pNVar4->lockThis;
  System.Threading.Monitor::Enter((void *)0x0,pvStack_98,(void *)0x0);
  __this_00 = pNVar4->conn;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125aaf4;
  puStack_70 = &UNK_001a3a47;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  __Unwind_SjLj_Register(auStack_94);
  if (__this_00 != (Connection *)0x0) {
    uStack_90 = 1;
    pNStack_9c = pNVar4;
    Connection::Close(__this_00,method_00);
    pNVar4 = pNStack_9c;
  }
  pNVar4->conn = (Connection *)0x0;
  pRVar1 = pNVar4->receivedPacketCache;
  pSVar2 = (SynQueue *)0x0;
  if (pRVar1 != (ReceivedPacketCache *)0x0) {
    pSVar2 = pRVar1->synQueue;
  }
  if (pRVar1 != (ReceivedPacketCache *)0x0 && pSVar2 != (SynQueue *)0x0) {
    uStack_90 = 2;
    pNStack_9c = pNVar4;
    SynQueue::clear(pSVar2,(void *)0x2);
    pNVar4 = pNStack_9c;
  }
  pSVar3 = pNVar4->sendPacketCache;
  pSVar2 = (SynQueue *)0x0;
  if (pSVar3 != (SendPacketCache *)0x0) {
    pSVar2 = pSVar3->synQueue;
  }
  if (pSVar3 != (SendPacketCache *)0x0 && pSVar2 != (SynQueue *)0x0) {
    uStack_90 = 3;
    SynQueue::clear(pSVar2,(void *)0x3);
  }
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit((void *)0x0,pvStack_98,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
