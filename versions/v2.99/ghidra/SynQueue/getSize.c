// SynQueue - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t SynQueue__getSize (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180e18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SynQueue::getSize(SynQueue *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr13;
  
  coprocessor_function2(0,2,6,in_cr0,in_cr5,in_cr13);
  *(short *)(((uint)__this->tail >> 5) + 0x1e) = (short)(((int)__this >> 0x20) << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
