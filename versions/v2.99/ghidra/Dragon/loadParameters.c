// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__loadParameters (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35a6c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::loadParameters(Dragon *__this,void *method)

{
  int in_r2;
  int unaff_r4;
  
  *(short *)(unaff_r4 + in_r2) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
