// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIBase___ctor (NetStatisticsUIBase_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x43b6b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0044abe2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::_ctor(NetStatisticsUIBase *__this,UIStateManager *stateMgr,void *method)

{
  do {
  } while( true );
}



// void NetStatisticsUIBase__Init (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x43b750

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::Init(NetStatisticsUIBase *__this,void *method)

{
  int iVar1;
  undefined4 *unaff_r4;
  int *unaff_r6;
  int iVar2;
  
  *unaff_r4 = 0x1a000006;
  iVar1 = *unaff_r6;
  iVar2 = unaff_r6[4];
  *(char *)(iVar1 + 2) = (char)unaff_r6[2];
  *(undefined1 *)(iVar2 + 0x1c) = 0xf0;
  *(undefined1 *)(iVar1 + 0x1c) = 0xf0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIBase__Close (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x43b7f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::Close(NetStatisticsUIBase *__this,void *method)

{
  undefined2 uVar1;
  int in_r3;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined1 auStack_10 [8];
  undefined1 auStack_2 [2];
  
  *(char *)((uint)(auStack_10 + 10) >> 8) = (char)method;
  *(char *)(in_r3 + 0x16) = (char)in_r3;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr5);
  iVar2 = *(int *)(unaff_r5 + 4);
  uVar3 = *(undefined4 *)(unaff_r5 + 8);
  iVar4 = *(int *)(unaff_r5 + 0xc);
  uVar5 = *(undefined4 *)(unaff_r5 + 0x10);
  coprocessor_movefromRt(10,1,4,in_cr0,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
  uVar6 = coprocessor_movefromRt(2,0,7,in_cr1,in_cr15);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  uVar6 = uVar6 >> 4;
  uVar1 = (undefined2)uVar6;
  *(undefined2 *)(iVar2 + 0x2a) = uVar1;
  *(undefined2 *)(iVar4 + 0x1c) = uVar1;
  *(undefined2 *)(uVar6 + 0x1c) = uVar1;
  *(ushort *)(uVar6 + 0x16) = (ushort)uVar3 & (ushort)uVar5;
  *(undefined2 *)(((uint)(auStack_10 + (unaff_r8 >> 0xc | unaff_r8 << 0x14)) >> 9) + 0x14) = uVar1;
  *(undefined2 *)(iVar2 + 0xe) = uVar1;
  *(undefined2 *)(iVar2 + 0xc) = uVar1;
  *(undefined2 *)(iVar2 + 10) = uVar1;
  *(undefined2 *)(PostTwitter + uVar6) = uVar1;
  uRam8e800021 = 0xe59f00d0;
  uRamc7401009 = 0xe59f00d0;
  uRam8ec4cda0 = 1;
  *(undefined4 *)(PostTwitter + bRam8e80003a) = 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIBase__Create (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x43b8c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::Create(NetStatisticsUIBase *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStatisticsUIBase__Update (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x43ca44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIBase::Update(NetStatisticsUIBase *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIBase__ShowMsgTwitterPosted (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x43ca4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::ShowMsgTwitterPosted(NetStatisticsUIBase *__this,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 uStack00000000;
  int iStack_14;
  
  iVar1 = unaff_r4 * 8;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  (&iStack_14)[unaff_r4 * 2] = 0;
  *(undefined4 *)((int)register0x00000054 + iVar1 + -0x10) = 0;
  *(undefined4 *)(&stack0xfffffff4 + iVar1) = in_r3;
  *(undefined4 *)((int)register0x00000054 + iVar1 + -8) = 0xeb1d2289;
  *(undefined4 *)(&stack0xfffffffc + iVar1) = 0;
  *(int *)(&uStack00000000 + iVar1) = unaff_r7;
  puVar2 = (undefined4 *)((int)&iStack_14 + (unaff_r8 >> 0xe));
  coprocessor_moveto(0,0,3,puVar2,in_cr0,in_cr8);
  *puVar2 = uRam00000008;
  iVar1 = unaff_r7 * 0x10000;
  piVar3 = &iStack_14 + unaff_r7 * 0x4000;
  *piVar3 = (int)piVar3;
  *(int **)((int)register0x00000054 + iVar1 + -0x10) = piVar3;
  *(undefined4 *)(&stack0xfffffff4 + iVar1) = 0xeb1d2289;
  *(undefined4 *)((int)register0x00000054 + iVar1 + -8) = 0;
  *(int *)(&stack0xfffffffc + iVar1) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIBase__ShowMsgFacebookPosted (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x43cbc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::ShowMsgFacebookPosted(NetStatisticsUIBase *__this,void *method)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 *in_r2;
  int in_r3;
  undefined4 unaff_r4;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr8;
  int aiStack_28 [6];
  
  *(undefined4 *)(in_r3 * 4 + 0x74) = 7;
  bVar1 = bRame59f08a4;
  uRame59f08f8 = (uint)*(byte *)(in_r3 * 4 + 0x14);
  uVar4 = (uint)bRame59f08a6;
  pbVar2 = (byte *)(uint)bRame59f08a4;
  uRame59f0900 = unaff_r4;
  *(uint *)(uVar4 + 0x5c) = uVar4;
  puVar5 = (undefined4 *)(uint)*(byte *)(uVar4 + 0xe);
  puVar5[0x15] = pbVar2;
  *pbVar2 = bVar1;
  *puVar5 = 0;
  puVar5[1] = method;
  puVar5[2] = in_r2;
  puVar5[3] = puVar5;
  puVar5[4] = pbVar2;
  puVar5[5] = in_r3 << 2;
  puVar5[6] = in_r3 << 2;
  iVar6 = in_r3 * 4;
  *in_r2 = 0;
  in_r2[1] = method;
  in_r2[2] = in_r3;
  in_r2[3] = pbVar2;
  in_r2[4] = iVar6;
  in_r2[5] = in_r3 << 2;
  puVar5 = (undefined4 *)((int)aiStack_28 + (unaff_r8 >> 0xe));
  coprocessor_moveto(0,0,3,puVar5,in_cr0,in_cr8);
  *puVar5 = *(undefined4 *)(iVar6 + 8);
  piVar3 = aiStack_28 + in_r3 * 0x10000;
  *piVar3 = (int)piVar3;
  aiStack_28[in_r3 * 0x10000 + 1] = (int)piVar3;
  aiStack_28[in_r3 * 0x10000 + 2] = (int)pbVar2;
  aiStack_28[in_r3 * 0x10000 + 3] = iVar6;
  aiStack_28[in_r3 * 0x10000 + 4] = in_r3 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_IEnumerator_o* NetStatisticsUIBase__PostTwitter (NetStatisticsUIBase_o* __this, System_String_o* pathToImage, System_String_o* str, const MethodInfo* method);
// RVA 0x43cd44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIBase::PostTwitter
                 (NetStatisticsUIBase *__this,System_String *pathToImage,System_String *str,
                 void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_IEnumerator_o* NetStatisticsUIBase__PostFacebook (NetStatisticsUIBase_o* __this, System_String_o* pathToImage, const MethodInfo* method);
// RVA 0x43cde4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIBase::PostFacebook
                 (NetStatisticsUIBase *__this,System_String *pathToImage,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint in_r3;
  int unaff_r5;
  uint unaff_r8;
  uint in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 uStack00000000;
  undefined1 uStack00000004;
  int aiStack_10 [2];
  
  *(int *)((int)method + (int)pathToImage) = (int)method << 1;
  if ((in_r3 & 0x40000000) == 0) {
    *(undefined4 *)((int)method * 0x10000000 + 0x2c) = 0;
    uRam0000009d = 0;
    iVar1 = in_r3 << 2;
    *(int *)(in_r3 * 4 + 0x78) = iVar1;
    *(short *)(in_r3 * 4 + (int)method) = (short)iVar1;
    *(char *)(in_r3 * 5) = (char)iVar1;
    *(uint *)(in_r3 * 4 + 100) = (in_r3 & 0x7f) << 0x16;
    *(int *)((int)method + 0x54) = (int)(in_r3 << 2) >> 0xf;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  aiStack_10[(int)pathToImage * 2] = 0;
  aiStack_10[(int)pathToImage * 2 + 1] = 0;
  aiStack_10[(int)pathToImage * 2 + 2] = (int)aiStack_10 + (in_r12 >> 3);
  aiStack_10[(int)pathToImage * 2 + 3] = unaff_r5;
  *(undefined4 *)(&uStack00000000 + (int)pathToImage * 8) = 0;
  *(uint *)(&uStack00000004 + (int)pathToImage * 8) = in_r3 << 2;
  puVar2 = (undefined4 *)((int)aiStack_10 + (unaff_r8 >> 0xe));
  coprocessor_moveto(0,0,3,puVar2,in_cr0,in_cr8);
  *puVar2 = uRam00000008;
  piVar3 = aiStack_10 + in_r3 * 0x10000;
  *piVar3 = (int)piVar3;
  aiStack_10[in_r3 * 0x10000 + 1] = (int)piVar3;
  aiStack_10[in_r3 * 0x10000 + 2] = unaff_r5;
  aiStack_10[in_r3 * 0x10000 + 3] = 0;
  *(uint *)(&uStack00000000 + in_r3 * 0x40000) = in_r3 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIBase__HandleEvent (NetStatisticsUIBase_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x43ce6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::HandleEvent
               (NetStatisticsUIBase *__this,UIControl *control,int command,float wparam,float lparam
               ,void *method)

{
  int unaff_r4;
  int unaff_r10;
  int in_r12;
  undefined1 auStack_a [2];
  
  if (auStack_a + unaff_r10 + unaff_r4 + -6 == (undefined1 *)0x0) {
    iRam00000004 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (auStack_a + (in_r12 >> 1) + -6 == (undefined1 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (auStack_a + (in_r12 >> 1) + -6)[*(int *)(command + 4)] = (char)*(int *)(command + 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIBase___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x43d878

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::_cctor(void *__this,void *method)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_r3;
  int unaff_r5;
  undefined2 unaff_r6;
  int iVar3;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined1 uStack00000000;
  int aiStack_10 [2];
  
  *(undefined2 *)((int)__this + in_r3) = unaff_r6;
  *(undefined2 *)(in_r3 + -0x797ffff0) = unaff_r6;
  piVar2 = _Init;
  *_Init = in_r3;
  piVar2[1] = (int)method + 6;
  piVar2[2] = in_r3 << 2;
  iVar3 = in_r3 * 4;
  piVar2[3] = 0;
  piVar2[4] = (int)register0x00000054;
  piVar2[5] = in_r3;
  piVar2[6] = unaff_r5;
  piVar2[7] = iVar3;
  piVar2[8] = in_r3 << 2;
  puVar1 = (undefined4 *)((int)aiStack_10 + (unaff_r8 >> 0xe));
  coprocessor_moveto(0,0,3,puVar1,in_cr0,in_cr8);
  *puVar1 = *(undefined4 *)(iVar3 + 8);
  piVar2 = aiStack_10 + in_r3 * 0x10000;
  *piVar2 = (int)piVar2;
  aiStack_10[in_r3 * 0x10000 + 1] = (int)piVar2;
  aiStack_10[in_r3 * 0x10000 + 2] = unaff_r5;
  aiStack_10[in_r3 * 0x10000 + 3] = iVar3;
  *(int *)(&uStack00000000 + in_r3 * 0x40000) = in_r3 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



