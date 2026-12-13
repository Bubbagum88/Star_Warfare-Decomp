// NetStatisticsUIBase.<PostFacebook>c__Iterator1 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* NetStatisticsUIBase__PostFacebook_c__Iterator1__System_Collections_IEnumerator_get_Current (NetStatisticsUIBase__PostFacebook_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x43ddd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIBase.<PostFacebook>c__Iterator1::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  uint in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 uStack00000000;
  
  puVar2 = (undefined4 *)(&uStack00000000 + unaff_r4 * 8);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = &uStack00000000 + (in_r12 >> 3);
  puVar2[3] = unaff_r5;
  puVar2[4] = 0;
  puVar2[5] = unaff_r7;
  coprocessor_moveto(0,0,3,&uStack00000000 + (unaff_r8 >> 0xe),in_cr0,in_cr8);
  *(undefined4 *)(&uStack00000000 + (unaff_r8 >> 0xe)) = uRam00000008;
  puVar1 = &uStack00000000 + unaff_r7 * 0x10000;
  *(undefined1 **)puVar1 = puVar1;
  *(undefined1 **)(puVar1 + 4) = puVar1;
  *(undefined4 *)(puVar1 + 8) = unaff_r5;
  *(undefined4 *)(puVar1 + 0xc) = 0;
  *(int *)(puVar1 + 0x10) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
