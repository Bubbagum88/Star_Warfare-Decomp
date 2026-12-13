// RobotReceiver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotReceiver__StopThread (RobotReceiver_o* __this, const MethodInfo* method);
// RVA 0x39f60c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotReceiver::StopThread(RobotReceiver *__this,void *method)

{
  System_Threading_Thread *pSVar1;
  
  __this->isRunning = false;
  pSVar1 = __this->t;
  if (pSVar1 == (System_Threading_Thread *)0x0) {
    return;
  }
  func_0x00becd80(pSVar1->synch_cs,0);
  pSVar1->interruption_requested = 1;
  if (pSVar1->system_thread_handle != (void *)0x0) {
    func_0x00bcfe50(pSVar1->system_thread_handle,&UNK_00bbbd9c,0);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
