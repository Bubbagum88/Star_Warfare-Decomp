// TimeSynchronizeRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TimeSynchronizeRequest___ctor (TimeSynchronizeRequest_o* __this, uint8_t id, int64_t mTime, const MethodInfo* method);
// RVA 0x18a750

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0019b34a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeSynchronizeRequest::_ctor
               (TimeSynchronizeRequest *__this,byte id,longlong mTime,void *method)

{
  int unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 in_r12;
  
  *(int *)((int)mTime + 0x68) = unaff_r4;
  *(int *)(id + 100) = unaff_r4;
  *(undefined4 *)((int)((ulonglong)mTime >> 0x20) + 0x40) = in_r12;
  *(char *)(unaff_r4 + 6) = (char)in_r12;
  *(undefined4 *)(unaff_r6 + 0x58) = in_r12;
  *unaff_r7 = in_r12;
  *(undefined4 *)((uint)id * 8 + 0x6c) = unaff_r7[1];
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* TimeSynchronizeRequest__GetBytes (TimeSynchronizeRequest_o* __this, const MethodInfo* method);
// RVA 0x18d3a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeSynchronizeRequest::GetBytes(TimeSynchronizeRequest *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



