// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIDraggablePanel__get_shouldMoveVertically (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4abb44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggablePanel::get_shouldMoveVertically(UIDraggablePanel *__this,void *method)

{
  int in_r3;
  uint unaff_r4;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined8 unaff_d8;
  undefined4 in_stack_000001a8;
  undefined1 auStack_a0 [128];
  
  coprocessor_function(0,1,0,in_cr0,in_cr10,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr1,in_cr0);
  *(void **)(((int)unaff_r4 >> 1) * 2) = method;
  if ((int)unaff_r4 >> 1 == unaff_r4) {
    uRam0000031c = unaff_d8;
    coprocessor_load(0xc,in_cr8,auStack_a0 + 0x80);
    iRam0000030c = in_r3 << 2;
    uRam00000310 = 0x30c;
    uRam00000314 = in_stack_000001a8;
    uRam00000318 = unaff_r4 >> 9;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,unaff_lr,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
