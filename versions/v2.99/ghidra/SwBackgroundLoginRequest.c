// SwBackgroundLoginRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SwBackgroundLoginRequest___ctor (SwBackgroundLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17c510

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0018cd54) overlaps instruction at (ram,0x0018cd52)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwBackgroundLoginRequest::_ctor(SwBackgroundLoginRequest *__this,void *method)

{
  byte bVar1;
  int unaff_r7;
  int *piVar2;
  
  *(int *)((int)__this >> 0x20) = (int)__this >> 0x20;
  do {
    piVar2 = (int *)((int)register0x00000054 + 8);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x28);
    bVar1 = *(byte *)(*piVar2 * 2);
    *(char *)((int)method * 8 + 4) = (char)*piVar2;
    *(ushort *)(unaff_r7 + 0x16) = (ushort)bVar1;
    software_interrupt(0xb0);
  } while (((uint)method & 0x20000000) == 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* SwBackgroundLoginRequest__GetUrl (SwBackgroundLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17c520

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SwBackgroundLoginRequest::GetUrl(SwBackgroundLoginRequest *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SwBackgroundLoginRequest__ReadData (SwBackgroundLoginRequest_o* __this, BytesBuffer_o* bb, const MethodInfo* method);
// RVA 0x17ce94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwBackgroundLoginRequest::ReadData
               (SwBackgroundLoginRequest *__this,BytesBuffer *bb,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SwBackgroundLoginRequest__ProcessLogic (SwBackgroundLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17cf6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwBackgroundLoginRequest::ProcessLogic(SwBackgroundLoginRequest *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



