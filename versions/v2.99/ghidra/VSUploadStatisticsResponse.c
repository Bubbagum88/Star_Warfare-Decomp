// VSUploadStatisticsResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void VSUploadStatisticsResponse___ctor (VSUploadStatisticsResponse_o* __this, const MethodInfo* method);
// RVA 0x2cdbf8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSUploadStatisticsResponse::_ctor(VSUploadStatisticsResponse *__this,void *method)

{
  int unaff_r6;
  int unaff_r7;
  
  *(char *)(unaff_r6 + 0x18) = (char)((int)__this >> 0x1f);
  *(char *)(unaff_r6 * 0x4000 + 0x1a) =
       (char)*(undefined4 *)(*(char *)(unaff_r7 + *(char *)(unaff_r6 * 0x100 + unaff_r7)) + 0x24);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void VSUploadStatisticsResponse__ReadData (VSUploadStatisticsResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x2cdc00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSUploadStatisticsResponse::ReadData
               (VSUploadStatisticsResponse *__this,void *data,void *method)

{
  int unaff_r6;
  uint unaff_r7;
  
  if ((unaff_r7 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)((uint)*(ushort *)(unaff_r6 + 0x22) * 2) = (uint)*(ushort *)(unaff_r6 + 0x22);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void VSUploadStatisticsResponse__ProcessLogic (VSUploadStatisticsResponse_o* __this, const MethodInfo* method);
// RVA 0x2cddfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSUploadStatisticsResponse::ProcessLogic(VSUploadStatisticsResponse *__this,void *method)

{
  undefined1 uVar1;
  uint uVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  int iVar3;
  int unaff_r7;
  
  iVar3 = unaff_r6 * 4 + -0x3c;
  uVar2 = unaff_r4 + 0x3fU >> 0x12;
  uVar1 = (undefined1)(in_r3 + 0x71U >> 0xd);
  *(undefined1 *)(iVar3 * 0x400 + 0x1a) = uVar1;
  *(undefined1 *)(uVar2 + 0x1a) = uVar1;
  uVar1 = (undefined1)uVar2;
  *(undefined1 *)(in_r3 + 0x8a) = uVar1;
  *(undefined1 *)(iVar3 * 0x400 + 0x18) = uVar1;
  *(char *)(iVar3 * 0x1000000 + 0x1a) =
       (char)*(undefined4 *)(*(char *)(unaff_r7 + *(char *)(iVar3 * 0x40000 + unaff_r7)) + 0x24);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



