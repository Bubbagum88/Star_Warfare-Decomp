// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel___ctor (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4ab880

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::_ctor(UIDraggablePanel *__this,void *method)

{
  int iVar1;
  uint in_r2;
  int in_r3;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined8 unaff_d8;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_000001b4;
  undefined1 auStack_14 [12];
  
  coprocessor_function(0,1,0,in_cr0,in_cr12,in_cr0);
  if (in_r3 << 2 < 0) {
    puVar3 = (undefined1 *)(in_r2 << 2);
  }
  else {
    puVar3 = (undefined1 *)register0x00000054;
    if (in_r3 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar1 = in_r3 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    puVar2 = (undefined4 *)(in_r2 >> 0x16);
    *(undefined8 *)(puVar2 + 4) = unaff_d8;
    coprocessor_load(0xc,in_cr8,auStack_14);
    *puVar2 = 0x68000000;
    puVar2[1] = puVar2;
    puVar2[2] = in_stack_000001b4;
    puVar2[3] = puVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_stack_0000000c,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
