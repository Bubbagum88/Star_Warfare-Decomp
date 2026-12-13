// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
