// SpringPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpringPosition__Start (SpringPosition_o* __this, const MethodInfo* method);
// RVA 0x10afa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPosition::Start(SpringPosition *__this,void *method)

{
  int in_r2;
  int unaff_r8;
  undefined4 in_cr4;
  
  *(int *)(in_r2 * 4) = in_r2 * 2;
  coprocessor_load(2,in_cr4,unaff_r8 + 0x80);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
