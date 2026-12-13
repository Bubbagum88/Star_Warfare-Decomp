// UIDraggableCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggableCamera___ctor (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x4aa544

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::_ctor(UIDraggableCamera *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr8;
  
  coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
  coprocessor_function(0,0xb,0,in_cr8,in_cr8,in_cr0);
  *(char *)(*(int *)method + 0x15) = (char)((int)__this >> 0x1f);
  uRam4800004a = 0x48;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
