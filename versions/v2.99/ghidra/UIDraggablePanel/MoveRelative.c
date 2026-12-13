// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__MoveRelative (UIDraggablePanel_o* __this, UnityEngine_Vector3_o relative, const MethodInfo* method);
// RVA 0x4acb94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::MoveRelative
               (UIDraggablePanel *__this,UnityEngine_Vector3 relative,void *method)

{
  int iVar1;
  int in_r2;
  int in_r3;
  int unaff_r4;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined8 unaff_d8;
  undefined4 in_stack_00000004;
  undefined4 in_stack_000001ac;
  undefined1 auStack_1c [12];
  
  *(UIDraggablePanel **)(in_r3 + (int)method) = __this;
  coprocessor_function(0,1,0,in_cr7,in_cr10,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr3);
  coprocessor_movefromRt(10,1,0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0,0,2,in_cr0,in_cr8);
  if (in_r3 << 2 < 0) {
    unaff_r4 = ((uint)method >> 9) << 2;
  }
  else if (in_r2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = in_r3 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    puVar2 = (undefined4 *)-((int)method >> 0x1f);
    *(undefined8 *)(puVar2 + 4) = unaff_d8;
    coprocessor_load(0xc,in_cr8,auStack_1c);
    *puVar2 = 0x68000000;
    puVar2[1] = puVar2;
    puVar2[2] = in_stack_000001ac;
    puVar2[3] = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_stack_00000004,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
