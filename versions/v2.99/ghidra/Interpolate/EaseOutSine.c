// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Interpolate__EaseOutSine (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f5590

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseOutSine
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r9;
  undefined4 in_cr0;
  
  *(char *)(unaff_r4 + 2) = (char)unaff_r4;
  piVar1 = piRam3fc90fe7;
  *piRam3fc90fe7 = unaff_r4 >> 1;
  piVar1[1] = unaff_r4 >> 1;
  coprocessor_store(0,in_cr0,unaff_r9 + 0x20c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
