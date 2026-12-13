// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__MoveAbsolute (UIDraggablePanel_o* __this, UnityEngine_Vector3_o absolute, const MethodInfo* method);
// RVA 0x4ad4e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::MoveAbsolute
               (UIDraggablePanel *__this,UnityEngine_Vector3 absolute,void *method)

{
  uint in_r2;
  undefined4 *puVar1;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined8 unaff_d8;
  undefined4 in_stack_000001a4;
  undefined1 auStack_24 [20];
  
  *(UIDraggablePanel **)(((int)__this >> 1) * 2) = __this;
  if ((UIDraggablePanel *)((int)__this >> 1) == __this) {
    puVar1 = (undefined4 *)(in_r2 >> 0x16);
    *(undefined8 *)(puVar1 + 4) = unaff_d8;
    coprocessor_load(0xc,in_cr8,auStack_24);
    *puVar1 = 0x68000000;
    puVar1[1] = puVar1;
    puVar1[2] = in_stack_000001a4;
    puVar1[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,unaff_lr,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
