// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Dragon__get_MaxFlyTime (Dragon_o* __this, const MethodInfo* method);
// RVA 0x359e3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Dragon::get_MaxFlyTime(Dragon *__this,void *method)

{
  int in_r3;
  
  *(char *)(get_MaxShotTimes + in_r3) = (char)in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
