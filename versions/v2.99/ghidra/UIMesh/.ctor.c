// UIMesh - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMesh___ctor (UIMesh_o* __this, const MethodInfo* method);
// RVA 0x414e94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00426e14) */
/* WARNING: Removing unreachable block (ram,0x00427290) */
/* WARNING: Removing unreachable block (ram,0x0042733e) */
/* WARNING: Removing unreachable block (ram,0x00427866) */
/* WARNING: Removing unreachable block (ram,0x00427848) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::_ctor(UIMesh *__this,void *method)

{
  int *piVar1;
  uint uVar2;
  int unaff_r7;
  int unaff_r11;
  int unaff_lr;
  undefined4 in_cr6;
  undefined4 in_cr15;
  int in_stack_00000004;
  int in_stack_00000008;
  undefined1 uStack000000b0;
  
  uVar2 = in_stack_00000004 >> 1 & in_stack_00000004 << 6;
  coprocessor_store(0,in_cr6,unaff_r7 * 4 + 0x30);
  piVar1 = (int *)(unaff_r11 + unaff_lr);
  if (piVar1 == (int *)0x0) {
    coprocessor_store(0xf,in_cr15,&uStack000000b0);
    uRam00000000 = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar1 = in_stack_00000008 + -0x8b;
  piVar1[1] = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
