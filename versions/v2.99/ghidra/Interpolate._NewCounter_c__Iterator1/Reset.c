// Interpolate.<NewCounter>c__Iterator1 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Interpolate__NewCounter_c__Iterator1__Reset (Interpolate__NewCounter_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x1f5ec0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Interpolate.<NewCounter>c__Iterator1::Reset(void *__this,void *method)

{
  code *pcVar1;
  
  if (((uint)method & 0x7fffffff) != 0) {
    *(void **)(((uint)method & 0x7fffffff) >> 7) = method;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xeb,0x207ac0);
    (*pcVar1)();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
