// SynQueue - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t SynQueue__getHead (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180e10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SynQueue::getHead(SynQueue *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  *(SynQueue **)((int)__this * 2) = __this;
  puVar1 = (undefined4 *)(uint)*(ushort *)&__this->elements;
  *puVar1 = in_r3;
  puVar1[1] = method;
  puVar1[2] = unaff_r5;
  puVar1[3] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
