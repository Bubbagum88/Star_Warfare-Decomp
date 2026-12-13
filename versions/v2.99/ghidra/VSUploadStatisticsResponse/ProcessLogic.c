// VSUploadStatisticsResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
