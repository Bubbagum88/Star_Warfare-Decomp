// CatchTheFlagResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CatchTheFlagResponse___ctor (CatchTheFlagResponse_o* __this, const MethodInfo* method);
// RVA 0x2559dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CatchTheFlagResponse::_ctor(CatchTheFlagResponse *__this,void *method)

{
  int in_r2;
  int unaff_r7;
  uint uVar1;
  char in_OV;
  
  while( true ) {
    if (unaff_r7 << 2 != 0 && unaff_r7 << 2 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    in_OV = SCARRY4(unaff_r7 + 0x68,0x5c);
    uVar1 = unaff_r7 + 0xc4;
    if ((uVar1 & 0x3fffffff) != 0) break;
    in_r2 = *(int *)(uVar1 * 4);
    unaff_r7 = ((int *)(uVar1 * 4))[3];
    if (unaff_r7 << 2 != 0 && unaff_r7 << 2 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *(uint *)(in_r2 + ((int)(uVar1 * 4) >> 1)) = uVar1 * 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CatchTheFlagResponse__ReadData (CatchTheFlagResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x2559e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CatchTheFlagResponse::ReadData(CatchTheFlagResponse *__this,void *data,void *method)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = uRame59010e4;
  *puRame59010d8 = uRame59010e0;
  iVar2 = (int)__this >> ((uVar1 & 0x3f) << 2);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)(*(int *)(*(int *)(*(ushort *)((int)method + 0x20) + 0xc) * 4 + 4) * 4);
    *(undefined4 *)puVar3[1] = *puVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)iVar2 = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CatchTheFlagResponse__ProcessLogic (CatchTheFlagResponse_o* __this, const MethodInfo* method);
// RVA 0x255a70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CatchTheFlagResponse::ProcessLogic(CatchTheFlagResponse *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



