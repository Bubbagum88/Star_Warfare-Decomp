// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
