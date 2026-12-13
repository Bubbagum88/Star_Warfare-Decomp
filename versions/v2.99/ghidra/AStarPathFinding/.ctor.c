// AStarPathFinding - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AStarPathFinding___ctor (AStarPathFinding_o* __this, const MethodInfo* method);
// RVA 0x3f4cb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AStarPathFinding::_ctor(AStarPathFinding *__this,void *method)

{
  code *pcVar1;
  int iVar2;
  undefined2 in_r3;
  int *piVar3;
  uint unaff_r6;
  int unaff_r7;
  int in_r12;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr13;
  undefined1 uStack00000060;
  int in_stack_00000140;
  int in_stack_00000240;
  
  coprocessor_load(0,in_cr13,&uStack00000060);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr0);
  *(undefined2 *)(*(ushort *)(((uint)__this >> 8) + 0x18) + 0x2e) = in_r3;
  if ((unaff_r6 & 0x40000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r6 & 0x3fffffff) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xac,0x407bbc);
    (*pcVar1)();
  }
  if ((unaff_r6 & 0x3fffffff) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r6 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = unaff_lr + (in_stack_00000140 >> 0x1f);
  *(short *)(unaff_r6 * 4 + 4) = (short)in_stack_00000240;
  piVar3 = (int *)(iVar2 * 4);
  *piVar3 = unaff_lr + (in_r12 >> 2);
  piVar3[1] = iVar2;
  piVar3[2] = in_stack_00000240;
  piVar3[3] = unaff_r7;
  software_bkpt(0x14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
