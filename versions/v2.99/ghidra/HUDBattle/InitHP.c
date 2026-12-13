// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__InitHP (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x16fb78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::InitHP(HUDBattle *__this,void *method)

{
  int in_r3;
  undefined4 in_cr14;
  
  coprocessor_loadlong(0xb,in_cr14,in_r3 + -0xa0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
