// NetStatisticsUIBase.<PostTwitter>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* NetStatisticsUIBase__PostTwitter_c__Iterator0__System_Collections_Generic_IEnumerator_object__get_Current (NetStatisticsUIBase__PostTwitter_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x43dfb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIBase.<PostTwitter>c__Iterator0::
       System_Collections_Generic_IEnumerator<object>_get_Current(void *__this,void *method)

{
  undefined1 *puVar1;
  undefined4 *in_r2;
  undefined4 in_r3;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int in_r12;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined1 uStack00000000;
  
  *unaff_r7 = 0;
  unaff_r7[1] = method;
  unaff_r7[2] = unaff_r6;
  puVar2 = unaff_r7 + 3;
  *in_r2 = 0;
  in_r2[1] = method;
  in_r2[2] = in_r3;
  in_r2[3] = &uStack00000000 + in_r12;
  in_r2[4] = unaff_r6;
  in_r2[5] = puVar2;
  coprocessor_moveto(0,0,3,&uStack00000000 + (unaff_r8 >> 0xe),in_cr0,in_cr8);
  *(undefined4 *)(&uStack00000000 + (unaff_r8 >> 0xe)) = *(undefined4 *)(unaff_r6 + 8);
  puVar1 = &uStack00000000 + (int)puVar2 * 0x10000;
  *(undefined1 **)puVar1 = puVar1;
  *(undefined1 **)(puVar1 + 4) = puVar1;
  *(undefined1 **)(puVar1 + 8) = &uStack00000000 + in_r12;
  *(int *)(puVar1 + 0xc) = unaff_r6;
  *(undefined4 **)(puVar1 + 0x10) = puVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
