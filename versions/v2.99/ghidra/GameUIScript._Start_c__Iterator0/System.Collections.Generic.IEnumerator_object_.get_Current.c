// GameUIScript.<Start>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* GameUIScript__Start_c__Iterator0__System_Collections_Generic_IEnumerator_object__get_Current (GameUIScript__Start_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x158e10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameUIScript.<Start>c__Iterator0::System_Collections_Generic_IEnumerator<object>_get_Current
                 (void *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  puVar1 = (undefined4 *)((int)__this >> 0x1f);
  coprocessor_load(0,in_cr0,puVar1 + -0xcc);
  puRame1500027 = puVar1;
  *puVar1 = in_r3;
  puVar1[1] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
