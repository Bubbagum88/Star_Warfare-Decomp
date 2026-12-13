// StageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StageChoiseUI__Create (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x1123f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::Create(StageChoiseUI *__this,void *method)

{
  int in_r2;
  uint in_r3;
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r9;
  undefined4 in_cr14;
  
  coprocessor_storelong(10,in_cr14,unaff_r9);
  iVar1 = unaff_r4 + -0xb4;
  *(int *)(in_r2 + iVar1) = iVar1;
  *(uint *)(in_r2 * 8 + iVar1) = in_r2 << 1 | in_r3;
  *(char *)(uint)uRame5975070 = (char)(in_r2 << 6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
