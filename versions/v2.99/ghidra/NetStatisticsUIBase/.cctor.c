// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
