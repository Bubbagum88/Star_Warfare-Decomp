// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Interpolate__EaseInCirc (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f5a44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInCirc
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  int *piVar1;
  int iVar2;
  int unaff_r9;
  undefined4 in_cr0;
  
  iVar2 = iRamee100a10 >> 1;
  *(char *)(iRamee100a10 + 2) = (char)iRamee100a10;
  piVar1 = piRam0000000c;
  *piRam0000000c = iVar2;
  piVar1[1] = iVar2;
  coprocessor_store(0,in_cr0,unaff_r9 + 0x20c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
