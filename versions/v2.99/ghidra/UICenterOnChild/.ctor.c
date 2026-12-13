// UICenterOnChild - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICenterOnChild___ctor (UICenterOnChild_o* __this, const MethodInfo* method);
// RVA 0x4961c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICenterOnChild::_ctor(UICenterOnChild *__this,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r9;
  int in_r12;
  undefined2 in_stack_00000080;
  
  iVar1 = in_r12 + unaff_r9 + (int)__this * 2;
  *(undefined2 *)(in_r3 + 0x3e) = in_stack_00000080;
  *(short *)(unaff_r6 + 0x38) = (short)iVar1;
  *(undefined2 *)(iVar1 + 0x34) = *(undefined2 *)(in_r3 + 0x3c);
  *(int *)unaff_r5 = unaff_r5;
  *(undefined **)(unaff_r5 + 4) = &UNK_004a6de4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
