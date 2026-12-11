// CatchTheFlagRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CatchTheFlagRequest___ctor (CatchTheFlagRequest_o* __this, const MethodInfo* method);
// RVA 0x255920

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CatchTheFlagRequest::_ctor(CatchTheFlagRequest *__this,void *method)

{
  undefined4 in_r2;
  int *piVar1;
  undefined4 unaff_r6;
  uint unaff_r7;
  int iVar2;
  char in_OV;
  
  *(void **)method = method;
  *(undefined4 *)((int)method + 4) = in_r2;
  *(uint *)((int)method + 8) = unaff_r7 << 2;
  *(undefined4 *)((int)method + 0xc) = unaff_r6;
  software_hlt(8);
  while( true ) {
    piVar1 = (int *)(unaff_r7 * 4);
    iVar2 = piVar1[3];
    if (iVar2 << 2 != 0 && iVar2 << 2 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (iVar2 << 2 != 0 && iVar2 << 2 < 0 == (bool)in_OV) break;
    in_OV = SCARRY4(iVar2 + 0x68,0x5c);
    unaff_r7 = iVar2 + 0xc4;
    if ((unaff_r7 & 0x3fffffff) != 0) {
      *(uint *)(*piVar1 + ((int)(unaff_r7 * 4) >> 1)) = unaff_r7 * 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* CatchTheFlagRequest__GetBytes (CatchTheFlagRequest_o* __this, const MethodInfo* method);
// RVA 0x255928

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CatchTheFlagRequest::GetBytes(CatchTheFlagRequest *__this,void *method)

{
  int iVar1;
  int extraout_r2;
  uint unaff_r7;
  int iVar2;
  int unaff_r10;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr14;
  undefined4 in_s1;
  float in_s8;
  float in_stack_00000000;
  
  coprocessor_function(0,2,0,in_cr0,in_cr1,in_cr4);
  iVar1 = func_0x001cd178(in_stack_00000000,in_s1,in_stack_00000000 * in_s8,__this);
  bVar3 = SBORROW4(iVar1,iVar1);
  coprocessor_store(0xb,in_cr14,unaff_r10 + -0x84);
  iVar1 = extraout_r2;
  while( true ) {
    if ((unaff_r7 & 0x3fffffff) != 0) {
      *(uint *)(iVar1 + ((int)(unaff_r7 << 2) >> 1)) = unaff_r7 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar1 = *(int *)(unaff_r7 * 4);
    iVar2 = ((int *)(unaff_r7 * 4))[3];
    if (iVar2 << 2 != 0 && iVar2 << 2 < 0 == bVar3) break;
    if (iVar2 << 2 != 0 && iVar2 << 2 < 0 == bVar3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar3 = SCARRY4(iVar2 + 0x68,0x5c);
    unaff_r7 = iVar2 + 0xc4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



