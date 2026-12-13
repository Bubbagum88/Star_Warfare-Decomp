// Connection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Connection__StopThreadReceiver (Connection_o* __this, const MethodInfo* method);
// RVA 0x19aeec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::StopThreadReceiver(Connection *__this,void *method)

{
  Receiver *pRVar1;
  System_Threading_Thread *pSVar2;
  void *pvVar3;
  undefined1 auStack_a0 [8];
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  pRVar1 = __this->receiver;
  if (pRVar1 == (Receiver *)0x0) {
    return;
  }
  pRVar1->isRunning = false;
  pSVar2 = pRVar1->t;
  if (pSVar2 == (System_Threading_Thread *)0x0) {
    return;
  }
  pvStack_98 = pSVar2->synch_cs;
  func_0x00e7d4b8(pvStack_98,0);
  pSVar2->interruption_requested = 1;
  pvVar3 = pSVar2->system_thread_handle;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01277810;
  puStack_70 = &UNK_00e99913;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  __Unwind_SjLj_Register(auStack_94);
  if (pvVar3 != (void *)0x0) {
    uStack_90 = 1;
    func_0x00e7e080(pvVar3,&DAT_00e99d7d,0);
  }
  uStack_90 = 0xffffffff;
  func_0x00e7d4c0(pvStack_98);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
