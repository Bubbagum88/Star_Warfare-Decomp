// Tank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Tank__Rush (Tank_o* __this, const MethodInfo* method);
// RVA 0x18245c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Tank::Rush(Tank *__this,void *method)

{
  *(Tank **)((int)method * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
