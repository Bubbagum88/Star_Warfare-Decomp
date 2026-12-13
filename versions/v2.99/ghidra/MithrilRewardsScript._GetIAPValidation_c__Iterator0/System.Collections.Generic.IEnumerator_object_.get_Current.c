// MithrilRewardsScript.<GetIAPValidation>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* MithrilRewardsScript__GetIAPValidation_c__Iterator0__System_Collections_Generic_IEnumerator_object__get_Current (MithrilRewardsScript__GetIAPValidation_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x2a2cdc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * MithrilRewardsScript.<GetIAPValidation>c__Iterator0::
       System_Collections_Generic_IEnumerator<object>_get_Current(void *__this,void *method)

{
  int *piVar1;
  bool bVar2;
  uint unaff_r6;
  int unaff_r7;
  char in_OV;
  
  if (unaff_r7 << 2 != 0 && unaff_r7 << 2 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1 = (int *)(unaff_r6 * 0x10 + 0x2dc);
  bVar2 = (bool)hasExclusiveAccess(piVar1);
  if (bVar2) {
    *piVar1 = unaff_r6 * 0x10;
  }
  if ((unaff_r6 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
