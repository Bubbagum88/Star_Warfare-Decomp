// UIDraggablePanel.OnDragFinished - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel_OnDragFinished__Invoke (UIDraggablePanel_OnDragFinished_o* __this, const MethodInfo* method);
// RVA 0x4ad9ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel.OnDragFinished::Invoke(UIDraggablePanel_OnDragFinished *__this,void *method)

{
  uint in_r2;
  int in_r3;
  int *piVar1;
  int unaff_r7;
  undefined4 in_cr8;
  undefined8 unaff_d8;
  int in_stack_000001b8;
  undefined1 auStack_90 [128];
  
  piVar1 = (int *)(in_r2 >> 0x16);
  *(undefined8 *)(piVar1 + 4) = unaff_d8;
  coprocessor_load(0xc,in_cr8,auStack_90 + 0x80);
  *piVar1 = in_r3 << 2;
  piVar1[1] = (int)piVar1;
  piVar1[2] = in_stack_000001b8;
  piVar1[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
