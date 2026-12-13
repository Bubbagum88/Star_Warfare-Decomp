// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__ResetPosition (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4ad1c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::ResetPosition(UIDraggablePanel *__this,void *method)

{
  uint in_r2;
  int in_r3;
  int *piVar1;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined8 unaff_d8;
  int in_stack_000001a8;
  undefined1 auStack_20 [24];
  
  *(void **)((int)__this * 2) = method;
  if (__this == (UIDraggablePanel *)0xe8bd8c10) {
    piVar1 = (int *)(in_r2 >> 0x16);
    *(undefined8 *)(piVar1 + 4) = unaff_d8;
    coprocessor_load(0xc,in_cr8,auStack_20);
    *piVar1 = in_r3 << 2;
    piVar1[1] = (int)piVar1;
    piVar1[2] = in_stack_000001a8;
    piVar1[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,unaff_lr,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
