// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__DisableSpring (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4acd10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::DisableSpring(UIDraggablePanel *__this,void *method)

{
  int in_r2;
  char in_r3;
  int unaff_r7;
  int unaff_pc;
  undefined4 in_cr0;
  
  *(char *)((int)&__this->klass + unaff_r7) = in_r3 << 2;
  if ((in_r2 - 0x83U & 0x3fffffff) == 0) {
    coprocessor_load(0,in_cr0,unaff_pc + 0x270);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
