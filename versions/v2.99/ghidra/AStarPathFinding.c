// AStarPathFinding - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AStarPathFinding___ctor (AStarPathFinding_o* __this, const MethodInfo* method);
// RVA 0x3f4cb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AStarPathFinding::_ctor(AStarPathFinding *__this,void *method)

{
  code *pcVar1;
  int iVar2;
  undefined2 in_r3;
  int *piVar3;
  uint unaff_r6;
  int unaff_r7;
  int in_r12;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr13;
  undefined1 uStack00000060;
  int in_stack_00000140;
  int in_stack_00000240;
  
  coprocessor_load(0,in_cr13,&uStack00000060);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr0);
  *(undefined2 *)(*(ushort *)(((uint)__this >> 8) + 0x18) + 0x2e) = in_r3;
  if ((unaff_r6 & 0x40000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r6 & 0x3fffffff) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xac,0x407bbc);
    (*pcVar1)();
  }
  if ((unaff_r6 & 0x3fffffff) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r6 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = unaff_lr + (in_stack_00000140 >> 0x1f);
  *(short *)(unaff_r6 * 4 + 4) = (short)in_stack_00000240;
  piVar3 = (int *)(iVar2 * 4);
  *piVar3 = unaff_lr + (in_r12 >> 2);
  piVar3[1] = iVar2;
  piVar3[2] = in_stack_00000240;
  piVar3[3] = unaff_r7;
  software_bkpt(0x14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// WayPoint_o* AStarPathFinding__get_Target (AStarPathFinding_o* __this, const MethodInfo* method);
// RVA 0x3f4cdc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WayPoint * AStarPathFinding::get_Target(AStarPathFinding *__this,void *method)

{
  int unaff_r5;
  undefined4 unaff_r7;
  code *unaff_r8;
  undefined4 in_cr0;
  
  *(short *)(unaff_r5 + 0x2c) = (short)method;
  software_interrupt(0xb3);
  if ((int)method << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((uint)method & 0x40000000) == 0) {
    (*unaff_r8)(__this,method,(int)method * 4,(int)method << 2);
    coprocessor_load(0,in_cr0,unaff_r5 + 4);
    software_interrupt(0x58);
    software_interrupt(0x4c);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)((int)method * 4 + 0x50) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AStarPathFinding__Reset (AStarPathFinding_o* __this, const MethodInfo* method);
// RVA 0x3f4ce4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AStarPathFinding::Reset(AStarPathFinding *__this,void *method)

{
  code *unaff_r8;
  
  (*unaff_r8)(__this);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool AStarPathFinding__GetNextWayPoint (AStarPathFinding_o* __this, UnityEngine_Vector3_o enemyPos, Player_o* target, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x3f4d10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AStarPathFinding::GetNextWayPoint
               (AStarPathFinding *__this,UnityEngine_Vector3 enemyPos,Player *target,Enemy *enemy,
               void *method)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  uint unaff_r4;
  int in_r12;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr13;
  int in_stack_000000c8;
  int in_stack_000001c8;
  Enemy *pEStack_18;
  void *pvStack_14;
  
  coprocessor_load(0,in_cr13,&pEStack_18);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr0);
  *(short *)(*(ushort *)(((uint)__this >> 8) + 0x18) + 0x2e) = (short)method;
  if ((unaff_r4 & 0x40000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r4 & 0x3fffffff) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xac,0x407bbc);
    pEStack_18 = enemy;
    pvStack_14 = method;
    (*pcVar1)();
  }
  if ((unaff_r4 & 0x3fffffff) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r4 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = unaff_lr + (in_stack_000000c8 >> 0x1f);
  *(short *)(unaff_r4 * 4 + 4) = (short)in_stack_000001c8;
  piVar3 = (int *)(iVar2 * 4);
  *piVar3 = unaff_lr + (in_r12 >> 2);
  piVar3[1] = iVar2;
  piVar3[2] = in_stack_000001c8;
  piVar3[3] = -0x1a62ffbc;
  software_bkpt(0x14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



