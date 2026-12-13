// UICursor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICursor__Start (UICursor_o* __this, const MethodInfo* method);
// RVA 0x4a6618

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICursor::Start(UICursor *__this,void *method)

{
  int in_r2;
  uint in_r3;
  int unaff_r5;
  undefined4 *unaff_r7;
  int in_r12;
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined1 in_stack_00000120;
  undefined1 auStack_10 [8];
  
  puVar1 = (undefined4 *)auStack_10;
  *unaff_r7 = method;
  unaff_r7[1] = in_r2;
  unaff_r7[2] = unaff_r5;
  *(undefined2 *)(in_r3 * 4 + 0x2c) = 0xbc;
  *(short *)(in_r2 + 0x28) = (short)unaff_r7[0x10];
  if (-1 < (int)(unaff_r7 + 3)) {
    do {
    } while ((in_r3 & 0x10000000) != 0);
    *(undefined1 *)(in_r3 * 0x10) = in_stack_00000120;
    *(int *)(in_r12 * 2) = in_r2;
    *(int **)(in_r2 + 0x40) = (int *)(in_r12 * 2) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
    coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
    puVar1[8] = 0x4b8692;
    puVar1[7] = puVar1 + 9;
    puVar1[6] = in_r12;
    puVar1[5] = *puVar1;
    puVar1[4] = in_r3 * 4;
    puVar1[3] = ((int)(in_r3 << 4) >> 0x20) - unaff_r5;
    puVar1 = puVar1 + 3;
    coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
  } while( true );
}
