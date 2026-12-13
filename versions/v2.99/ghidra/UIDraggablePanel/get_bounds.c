// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Bounds_o UIDraggablePanel__get_bounds (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4ab9e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
UIDraggablePanel::get_bounds
          (UnityEngine_Bounds *__return_storage_ptr__,UIDraggablePanel *__this,void *method)

{
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined8 unaff_d8;
  undefined4 in_stack_000001a8;
  undefined1 auStack_20 [16];
  
  coprocessor_movefromRt(0,1,2,in_cr2,in_cr12);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr1);
  uRam00000010 = unaff_d8;
  coprocessor_load(0xc,in_cr8,auStack_20);
  iRam00000000 = in_r3 << 2;
  uRam00000004 = 0;
  uRam00000008 = in_stack_000001a8;
  uRam0000000c = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
