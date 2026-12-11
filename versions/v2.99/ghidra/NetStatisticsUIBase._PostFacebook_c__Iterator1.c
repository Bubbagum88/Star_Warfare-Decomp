// NetStatisticsUIBase.<PostFacebook>c__Iterator1 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIBase__PostFacebook_c__Iterator1___ctor (NetStatisticsUIBase__PostFacebook_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x43ce64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase.<PostFacebook>c__Iterator1::_ctor(void *__this,void *method)

{
  int in_r2;
  int in_r3;
  uint unaff_r4;
  int unaff_r7;
  
  *(short *)(unaff_r7 + in_r2) = (short)((int)__this >> 0x1f);
  *(char *)(in_r3 * 5) = (char)((int)__this >> 0x1f);
  *(uint *)(in_r3 * 4 + 100) = (unaff_r4 >> 0xb) << 8;
  *(int *)(in_r2 + 0x54) = (in_r3 << 2) >> 0xf;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStatisticsUIBase__PostFacebook_c__Iterator1__MoveNext (NetStatisticsUIBase__PostFacebook_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x43db9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIBase.<PostFacebook>c__Iterator1::MoveNext(void *__this,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *in_r2;
  int in_r3;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  int iVar4;
  undefined4 unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr8;
  int iStack_14;
  
  *(char *)__this = (char)__this;
  *unaff_r4 = 0;
  unaff_r4[1] = method;
  unaff_r4[2] = in_r2;
  unaff_r4[3] = unaff_r4;
  unaff_r4[4] = __this;
  unaff_r4[5] = unaff_r6;
  unaff_r4[6] = unaff_r7;
  iVar4 = in_r3 * 4;
  *in_r2 = 0;
  in_r2[1] = method;
  in_r2[2] = in_r3;
  in_r2[3] = __this;
  in_r2[4] = iVar4;
  in_r2[5] = in_r3 << 2;
  puVar2 = (undefined4 *)((int)&iStack_14 + (unaff_r8 >> 0xe));
  coprocessor_moveto(0,0,3,puVar2,in_cr0,in_cr8);
  *puVar2 = *(undefined4 *)(iVar4 + 8);
  iVar1 = in_r3 * 0x40000;
  piVar3 = &iStack_14 + in_r3 * 0x10000;
  *piVar3 = (int)piVar3;
  *(int **)((int)register0x00000054 + iVar1 + -0x10) = piVar3;
  *(void **)(&stack0xfffffff4 + iVar1) = __this;
  *(int *)((int)register0x00000054 + iVar1 + -8) = iVar4;
  *(int *)(&stack0xfffffffc + iVar1) = in_r3 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void NetStatisticsUIBase__PostFacebook_c__Iterator1__Dispose (NetStatisticsUIBase__PostFacebook_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x43ddd8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase.<PostFacebook>c__Iterator1::Dispose(void *__this,void *method)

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
  in_r2[1] = (int)__this >> 0x20;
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



// void NetStatisticsUIBase__PostFacebook_c__Iterator1__Reset (NetStatisticsUIBase__PostFacebook_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x43ddec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase.<PostFacebook>c__Iterator1::Reset(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



