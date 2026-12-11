// SwLoginRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SwLoginRequest___ctor (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17c518

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwLoginRequest::_ctor(SwLoginRequest *__this,void *method)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint unaff_r5;
  int unaff_r7;
  
  iVar2 = (int)__this >> 0x20;
  while( true ) {
    iVar3 = (int)unaff_r5 >> 9;
    software_interrupt(0xb0);
    if (((uint)method & 0x20000000) != 0) break;
    unaff_r5 = (uint)*(byte *)((int)method + (uint)*(byte *)(iVar2 + unaff_r5));
    iVar2 = (int)method << 3;
    bVar1 = *(byte *)(iVar3 * 2);
    *(char *)((int)method * 8 + 4) = (char)iVar3;
    *(ushort *)(unaff_r7 + 0x16) = (ushort)bVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t SwLoginRequest__get_Platform (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17cdcc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SwLoginRequest::get_Platform(SwLoginRequest *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* SwLoginRequest__get_Device (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17cdd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SwLoginRequest::get_Device(SwLoginRequest *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* SwLoginRequest__get_OS (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17cde0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SwLoginRequest::get_OS(SwLoginRequest *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* SwLoginRequest__get_REGIST_SERVER_ADDRESS (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17cdec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SwLoginRequest::get_REGIST_SERVER_ADDRESS(SwLoginRequest *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SwLoginRequest__OnTimeOut (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17d564

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwLoginRequest::OnTimeOut(SwLoginRequest *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  code *unaff_r11;
  char in_OV;
  undefined8 unaff_d14;
  undefined8 uVar2;
  undefined8 in_d31;
  
  uVar2 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar2,in_d31,2,1);
  iVar1 = (int)__this >> 0x20;
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*unaff_r11)(&UNK_00cb1134,iVar1,iVar1 << 3,iVar1);
  *unaff_r7 = extraout_r1;
  unaff_r7[1] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SwLoginRequest__OnResponseError (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17d568

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwLoginRequest::OnResponseError(SwLoginRequest *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  code *unaff_r11;
  char in_OV;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  iVar1 = (int)__this >> 0x20;
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*unaff_r11)(&UNK_00cb1134,iVar1,iVar1 << 3,iVar1);
  *unaff_r7 = extraout_r1;
  unaff_r7[1] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



