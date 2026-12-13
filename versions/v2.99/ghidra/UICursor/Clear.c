// UICursor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICursor__Clear (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x4a6b54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICursor::Clear(void *__this,void *method)

{
  int in_r2;
  uint in_r3;
  int in_r12;
  undefined1 in_stack_00000130;
  
  do {
  } while ((in_r3 & 0x40000000) != 0);
  *(undefined1 *)(in_r3 * 4) = in_stack_00000130;
  *(int *)(in_r12 * 2) = in_r2;
  *(int **)(in_r2 + 0x40) = (int *)(in_r12 * 2) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
