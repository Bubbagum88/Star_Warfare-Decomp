// SendPlayerInputRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SendPlayerInputRequest___ctor (SendPlayerInputRequest_o* __this, bool fire, bool isMoving, const MethodInfo* method);
// RVA 0x1cd348

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendPlayerInputRequest::_ctor
               (SendPlayerInputRequest *__this,bool fire,bool isMoving,void *method)

{
  uRame3a01018 = 0x1000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* SendPlayerInputRequest__GetBytes (SendPlayerInputRequest_o* __this, const MethodInfo* method);
// RVA 0x1cd370

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SendPlayerInputRequest::GetBytes(SendPlayerInputRequest *__this,void *method)

{
  int in_r2;
  int unaff_r5;
  int *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  *unaff_r6 = in_r2;
  unaff_r6[1] = unaff_r5;
  unaff_r6[2] = (int)unaff_r6;
  unaff_r6[3] = (unaff_r5 << 1) >> 1;
  if (__this == (SendPlayerInputRequest *)0x0) {
    software_hlt(0x30);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_movefromRt(0,0,5,in_cr2,in_cr8);
  *(short *)(in_r2 + 0x18) = (short)in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



