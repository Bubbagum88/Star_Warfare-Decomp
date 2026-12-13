// Connection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Connection__StopThreadReceiver (Connection_o* __this, const MethodInfo* method);
// RVA 0x25e1ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::StopThreadReceiver(Connection *__this,void *method)

{
  Receiver *pRVar1;
  System_Threading_Thread *pSVar2;
  
  pRVar1 = __this->receiver;
  if (pRVar1 == (Receiver *)0x0) {
    return;
  }
  pRVar1->isRunning = false;
  pSVar2 = pRVar1->t;
  if (pSVar2 == (System_Threading_Thread *)0x0) {
    return;
  }
  func_0x00becd80(pSVar2->synch_cs,0);
  pSVar2->interruption_requested = 1;
  if (pSVar2->system_thread_handle != (void *)0x0) {
    func_0x00bcfe50(pSVar2->system_thread_handle,&UNK_00bbbd9c,0);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
