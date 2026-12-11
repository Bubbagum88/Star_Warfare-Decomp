// RobotState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RobotState___ctor (RobotState_o* __this, const MethodInfo* method);
// RVA 0x1b3b74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotState::_ctor(RobotState *__this,void *method)

{
  undefined1 unaff_r4;
  
  *(int *)((int)__this >> 0x20) = (int)__this >> 0x20;
  *(undefined1 *)method = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float RobotState__GetInStateTime (RobotState_o* __this, const MethodInfo* method);
// RVA 0x1b3b7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RobotState::GetInStateTime(RobotState *__this,void *method)

{
  byte bVar1;
  uint uVar2;
  undefined2 *puVar3;
  char *pcVar4;
  int in_r3;
  int iVar5;
  int *piVar6;
  int unaff_r5;
  undefined4 in_r12;
  undefined1 *puVar7;
  char in_OV;
  undefined4 in_cr0;
  undefined1 auStack_10 [8];
  
  iVar5 = -0x1f710000;
  puVar7 = auStack_10;
  while( true ) {
    pcVar4 = (char *)((int)method * 8);
    if ((int)pcVar4 < 0 == (bool)in_OV) break;
    uVar2 = (uint)*(ushort *)((iVar5 >> 1) * 8 + 0x1a);
    coprocessor_load(0,in_cr0,uVar2);
    *(uint *)(uVar2 * 8 + (int)method) = uVar2;
    piVar6 = (int *)(in_r3 + 2);
    *(int **)(puVar7 + 0x3a0) = piVar6;
    *(int **)(puVar7 + 0x360) = piVar6;
    *piVar6 = in_r3;
    *(uint *)(in_r3 + 6) = uVar2 << 3;
    in_OV = SCARRY4(in_r3 + 10,in_r3 + 10);
    puVar3 = (undefined2 *)(uint)*(byte *)(*pcVar4 + 0x1f);
    bVar1 = *(byte *)(*(ushort *)(unaff_r5 + 0xba) + 0x14);
    *(undefined4 *)(puVar7 + -4) = 0x1c5ace;
    *(undefined1 **)(puVar7 + -8) = puVar7;
    *(undefined4 *)(puVar7 + -0xc) = in_r12;
    *(uint *)(puVar7 + -0x10) = (uint)bVar1;
    *(int *)(puVar7 + -0x14) = in_r3;
    *(char **)(puVar7 + -0x18) = pcVar4;
    iVar5 = 0x4bffc780;
    *puVar3 = 0xc780;
    *(undefined2 **)(puVar7 + -0x18) = puVar3;
    *(undefined2 **)(puVar7 + -0x18) = puVar3;
    unaff_r5 = unaff_r5 + 0x7c;
    puVar7 = puVar7 + -0x18;
  }
  *(char **)(puVar7 + 0x1a0) = pcVar4;
  *(undefined4 *)(puVar7 + -4) = 0x1c46da;
  *(undefined1 **)(puVar7 + -8) = puVar7;
  *(undefined4 *)(puVar7 + -0xc) = in_r12;
  *(undefined1 **)(puVar7 + -0x10) = puVar7 + 0xf0;
  *(int *)(puVar7 + -0x14) = in_r3;
  *(char **)(puVar7 + -0x18) = pcVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



