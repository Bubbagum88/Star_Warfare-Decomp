// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__Start (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4abf48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004bd97a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Start(UIDraggablePanel *__this,void *method)

{
  uint in_r2;
  undefined4 *puVar1;
  undefined4 unaff_r7;
  undefined4 in_cr8;
  undefined8 unaff_d8;
  undefined4 in_stack_000001a4;
  undefined1 auStack_24 [20];
  
  puVar1 = (undefined4 *)(in_r2 >> 0x16);
  pvRam00000000 = method;
  *(undefined8 *)(puVar1 + 4) = unaff_d8;
  coprocessor_load(0xc,in_cr8,auStack_24);
  *puVar1 = 0x2800000c;
  puVar1[1] = puVar1;
  puVar1[2] = in_stack_000001a4;
  puVar1[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
