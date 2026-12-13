// DragDropRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DragDropRoot__Awake (DragDropRoot_o* __this, const MethodInfo* method);
// RVA 0x359710

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragDropRoot::Awake(DragDropRoot *__this,void *method)

{
  int in_r2;
  int in_r3;
  
  *(short *)(in_r3 + in_r2) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
