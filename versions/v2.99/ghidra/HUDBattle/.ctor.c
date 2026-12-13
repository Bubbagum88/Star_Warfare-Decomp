// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle___ctor (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x16f424

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::_ctor(HUDBattle *__this,void *method)

{
  int unaff_r5;
  
  *(char *)(unaff_r5 + 0xe12fff1eU >> 8) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
