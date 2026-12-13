// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__Press (UIDraggablePanel_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x4ad61c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Press(UIDraggablePanel *__this,bool pressed,void *method)

{
  int unaff_r7;
  
  *(int *)(unaff_r7 + (uint)pressed) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
