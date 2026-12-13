// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__OnVerticalBar (UIDraggablePanel_o* __this, UIScrollBar_o* sb, const MethodInfo* method);
// RVA 0x4ad378

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::OnVerticalBar(UIDraggablePanel *__this,UIScrollBar *sb,void *method)

{
  int in_r3;
  int *piVar1;
  undefined4 in_cr8;
  undefined8 unaff_d8;
  int in_stack_000001a8;
  undefined1 auStack_20 [24];
  
  piVar1 = (int *)((uint)method >> 0x16);
  *(undefined8 *)(piVar1 + 4) = unaff_d8;
  coprocessor_load(0xc,in_cr8,auStack_20);
  *piVar1 = in_r3 << 2;
  piVar1[1] = (int)piVar1;
  piVar1[2] = in_stack_000001a8;
  piVar1[3] = (int)method << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
