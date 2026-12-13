// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__SetFlyTimeNow (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35a19c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::SetFlyTimeNow(Dragon *__this,void *method)

{
  int in_r2;
  
  *(short *)(in_r2 + -0x11eff5f0) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
