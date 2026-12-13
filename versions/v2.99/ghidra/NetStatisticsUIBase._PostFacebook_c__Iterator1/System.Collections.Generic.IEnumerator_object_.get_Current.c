// NetStatisticsUIBase.<PostFacebook>c__Iterator1 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* NetStatisticsUIBase__PostFacebook_c__Iterator1__System_Collections_Generic_IEnumerator_object__get_Current (NetStatisticsUIBase__PostFacebook_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x43ddc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIBase.<PostFacebook>c__Iterator1::
       System_Collections_Generic_IEnumerator<object>_get_Current(void *__this,void *method)

{
  undefined1 *puVar1;
  undefined4 *in_r2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined1 uStack00000000;
  
  *in_r2 = 0;
  in_r2[1] = method;
  in_r2[2] = in_r3;
  in_r2[3] = unaff_r5;
  in_r2[4] = unaff_r6;
  in_r2[5] = unaff_r7;
  coprocessor_moveto(0,0,3,&uStack00000000 + (unaff_r8 >> 0xe),in_cr0,in_cr8);
  *(undefined4 *)(&uStack00000000 + (unaff_r8 >> 0xe)) = *(undefined4 *)(unaff_r6 + 8);
  puVar1 = &uStack00000000 + unaff_r7 * 0x10000;
  *(undefined1 **)puVar1 = puVar1;
  *(undefined1 **)(puVar1 + 4) = puVar1;
  *(undefined4 *)(puVar1 + 8) = unaff_r5;
  *(int *)(puVar1 + 0xc) = unaff_r6;
  *(int *)(puVar1 + 0x10) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
