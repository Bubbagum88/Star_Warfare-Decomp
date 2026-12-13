// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__UpdateScrollbars (UIDraggablePanel_o* __this, bool recalculateBounds, const MethodInfo* method);
// RVA 0x4ac298

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::UpdateScrollbars
               (UIDraggablePanel *__this,bool recalculateBounds,void *method)

{
  int iVar1;
  int in_r3;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 unaff_s17;
  undefined4 in_stack_00000004;
  undefined1 uStack00000008;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_000001ac;
  undefined1 auStack_1c [12];
  
  coprocessor_function(0,8,0,in_cr0,in_cr8,in_cr0);
  coprocessor_load(0,in_cr4,&uStack00000008);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr12);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr3);
  coprocessor_movefromRt(10,1,0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0,0,2,in_cr0,in_cr8);
  if (in_r3 << 2 < 0) {
    unaff_r4 = 0;
  }
  else if (method != (void *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = in_r3 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    uRam00000010 = CONCAT44(unaff_s17,in_stack_0000003c);
    coprocessor_load(0xc,in_cr8,auStack_1c);
    uRam00000000 = 0x68000000;
    uRam00000004 = 0;
    uRam00000008 = in_stack_000001ac;
    uRam0000000c = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_stack_00000004,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
