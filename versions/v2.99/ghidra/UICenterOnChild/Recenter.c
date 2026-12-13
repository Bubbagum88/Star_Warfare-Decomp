// UICenterOnChild - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICenterOnChild__Recenter (UICenterOnChild_o* __this, const MethodInfo* method);
// RVA 0x4961e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICenterOnChild::Recenter(UICenterOnChild *__this,void *method)

{
  int iVar1;
  undefined4 in_r2;
  int in_r3;
  int unaff_r4;
  uint in_r12;
  
  *(void **)(in_r3 + 0x3c) = method;
  iVar1 = in_r12 + (in_r12 >> 0x10 | in_r12 << 0x10);
  *(int *)((int)method + iVar1) = iVar1;
  *(int *)(iVar1 * 2) = unaff_r4;
  *(undefined4 *)(unaff_r4 * 0x20002) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
