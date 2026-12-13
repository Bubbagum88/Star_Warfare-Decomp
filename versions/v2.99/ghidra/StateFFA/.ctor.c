// StateFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateFFA___ctor (StateFFA_o* __this, const MethodInfo* method);
// RVA 0x11a7a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateFFA::_ctor(StateFFA *__this,void *method)

{
  int unaff_r5;
  int unaff_r6;
  
  *(char *)(unaff_r6 + unaff_r5) = (char)*(undefined2 *)(((int)__this >> 0x20) + 0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
