// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__Drag (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4adba8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Drag(UIDraggablePanel *__this,void *method)

{
  uint in_r2;
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined8 unaff_d8;
  int in_stack_000001a0;
  undefined1 auStack_a8 [128];
  
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr11);
  piVar1 = (int *)(in_r2 >> 0x16);
  *(undefined8 *)(piVar1 + 4) = unaff_d8;
  coprocessor_load(0xc,in_cr8,auStack_a8 + 0x80);
  *piVar1 = (in_r2 >> 8) << 2;
  piVar1[1] = (int)piVar1;
  piVar1[2] = in_stack_000001a0;
  piVar1[3] = -0x1a6fefa0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
