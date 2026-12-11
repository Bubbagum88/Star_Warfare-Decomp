// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// int32_t Enemy__get_HP (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21799c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Enemy::get_HP(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Enemy__AnimationPlayed (Enemy_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x2179a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::AnimationPlayed(Enemy *__this,System_String *name,float percent,void *method)

{
  int iVar1;
  int *unaff_r7;
  
  iVar1 = unaff_r7[2];
  *(undefined2 *)((int)unaff_r7 + 0x42) = 0x10b2;
  *(undefined2 *)(*unaff_r7 + 0x32) = 0x10b2;
  *(undefined2 *)(iVar1 + 0x30) = 0x10b2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Transform_o* Enemy__GetTransform (Enemy_o* __this, const MethodInfo* method);
// RVA 0x217cb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * Enemy::GetTransform(Enemy *__this,void *method)

{
  return __this->enemyTransform;
}



// int32_t Enemy__GetRandomPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21a100

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Enemy::GetRandomPlayer(Enemy *__this,void *method)

{
  int iVar1;
  int extraout_r2;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  undefined4 in_cr2;
  undefined4 in_cr12;
  undefined4 in_stack_0000014c;
  
  coprocessor_movefromRt(0,0,5,in_cr2,in_cr12);
  iVar2 = unaff_r7 << 6;
  iVar1 = (*unaff_r8)(unaff_r7 << 3,unaff_r7 << 6,in_stack_0000014c);
  *(short *)(iVar1 + 0x14) = (short)iVar1;
  *(int *)iVar2 = iVar2;
  *(int *)(extraout_r2 + unaff_r6) = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__ChangeTargetPlayer (Enemy_o* __this, int32_t targetID, const MethodInfo* method);
// RVA 0x21a474

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::ChangeTargetPlayer(Enemy *__this,int targetID,void *method)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int extraout_r2;
  int in_r3;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  int in_r12;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_00000178;
  
  bVar1 = *(byte *)((uint)*(ushort *)(unaff_r6 + 0x36) * 8 + 0x18);
  cVar2 = *(char *)((uint)*(ushort *)(unaff_r6 + 0x36) * 2);
  *(undefined2 *)(in_r12 + 0x2e) = *(undefined2 *)(in_r3 + unaff_r7);
  if (cVar2 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar4 = unaff_r7 << 6;
  iVar3 = (*unaff_r8)(unaff_r7 << 3,unaff_r7 << 6,in_stack_00000178,in_stack_000000d8);
  *(short *)(iVar3 + 0x14) = (short)iVar3;
  *(int *)iVar4 = iVar4;
  *(int *)(extraout_r2 + (uint)bVar1) = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int16_t Enemy__get_EnemyID (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21a5c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short Enemy::get_EnemyID(Enemy *__this,void *method)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int extraout_r2;
  int in_r3;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  int in_stack_00000004;
  undefined4 in_stack_000000e8;
  undefined4 in_stack_00000188;
  
  bVar1 = *(byte *)((uint)*(ushort *)(unaff_r6 + 0x36) * 8 + 0x18);
  cVar2 = *(char *)((uint)*(ushort *)(unaff_r6 + 0x36) * 2);
  *(undefined2 *)(in_stack_00000004 + 0x2e) = *(undefined2 *)(in_r3 + unaff_r7);
  if (cVar2 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar4 = unaff_r7 << 6;
  iVar3 = (*unaff_r8)(unaff_r7 << 3,unaff_r7 << 6,in_stack_00000188,in_stack_000000e8);
  *(short *)(iVar3 + 0x14) = (short)iVar3;
  *(int *)iVar4 = iVar4;
  *(int *)(extraout_r2 + (uint)bVar1) = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy___ctor (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21a778

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::_ctor(Enemy *__this,void *method)

{
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  
  coprocessor_function(0,0,6,in_cr1,in_cr0,in_cr12);
  *(void **)(unaff_r6 + unaff_r7) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* Enemy__get_EnemyName (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21a9c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Enemy::get_EnemyName(Enemy *__this,void *method)

{
  int iVar1;
  int extraout_r2;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  
  iVar2 = unaff_r7 << 6;
  iVar1 = (*unaff_r8)(unaff_r7 << 3,unaff_r7 << 6);
  *(short *)(iVar1 + 0x14) = (short)iVar1;
  *(int *)iVar2 = iVar2;
  *(int *)(extraout_r2 + unaff_r6) = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__set_EnemyName (Enemy_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x21a9cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::set_EnemyName(Enemy *__this,System_String *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__set_EnemyID (Enemy_o* __this, int16_t value, const MethodInfo* method);
// RVA 0x21a9d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::set_EnemyID(Enemy *__this,short value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Enemy__get_IsElite (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21a9dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::get_IsElite(Enemy *__this,void *method)

{
  undefined4 extraout_r1;
  undefined4 in_r2;
  int extraout_r2;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr12;
  float fVar2;
  undefined8 uVar1;
  int in_stack_00000008;
  undefined1 *puStack00000010;
  undefined4 uStack00000014;
  undefined1 uStack00000018;
  
  uVar1 = func_0xfff3b5bc(0,method,in_r2,__this);
  fVar2 = (float)((ulonglong)uVar1 >> 0x20);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
  puStack00000010 = &uStack00000018;
  uStack00000014 = 0x22aad2;
  func_0xfff1b63c((float)uVar1,fVar2,-(fVar2 * (float)uVar1),*(undefined2 *)(extraout_r2 + 0x20));
  coprocessor_function(0,0,6,in_cr1,in_cr0,in_cr12);
  *(undefined4 *)(in_stack_00000008 + unaff_r7) = extraout_r1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__set_IsElite (Enemy_o* __this, bool value, const MethodInfo* method);
// RVA 0x21a9e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::set_IsElite(Enemy *__this,bool value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Timer_o* Enemy__GetLastBloodEffectTimer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21a9ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Timer * Enemy::GetLastBloodEffectTimer(Enemy *__this,void *method)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int in_r2;
  int extraout_r2;
  int in_r3;
  undefined4 unaff_r4;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  int in_r12;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_00000178;
  
  *(undefined4 *)(in_r2 + (int)method) = unaff_r4;
  *(int *)((unaff_r6 >> 6) * 2) = unaff_r6 >> 6;
  bVar1 = *(byte *)((uint)*(ushort *)(unaff_r6 + 0x36) * 8 + 0x18);
  cVar2 = *(char *)((uint)*(ushort *)(unaff_r6 + 0x36) * 2);
  *(undefined2 *)(in_r12 + 0x2e) = *(undefined2 *)(in_r3 + unaff_r7);
  if (cVar2 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar4 = unaff_r7 << 6;
  iVar3 = (*unaff_r8)(unaff_r7 << 3,unaff_r7 << 6,in_stack_00000178,in_stack_000000d8);
  *(short *)(iVar3 + 0x14) = (short)iVar3;
  *(int *)iVar4 = iVar4;
  *(int *)(extraout_r2 + (uint)bVar1) = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Enemy__GetLocalScale (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21a9f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Enemy::GetLocalScale(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* Enemy__get_RunAnimationName (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21aa04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Enemy::get_RunAnimationName(Enemy *__this,void *method)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int in_r2;
  int extraout_r2;
  int in_r3;
  int iVar4;
  int unaff_r5;
  int unaff_r7;
  code *unaff_r8;
  undefined4 in_cr2;
  undefined4 in_cr12;
  undefined4 in_stack_0000014c;
  undefined1 uStack00000160;
  int aiStack_7ffffffc [536870909];
  
  piVar3 = (int *)((int)__this * 8);
  *(char *)(unaff_r5 + in_r2) = (char)__this;
  *(short *)(in_r2 + 0x2c) = (short)((int)__this << 3);
  *piVar3 = (int)&uStack00000160;
  piVar3[1] = unaff_r5;
  piVar3[2] = unaff_r7;
  piVar3[3] = in_r3;
  piVar3[4] = unaff_r7;
  uVar1 = SUB42(&uStack00000160,0);
  *(undefined2 *)(in_r2 + 0x24) = uVar1;
  *(undefined2 *)(unaff_r7 + 0x1c) = uVar1;
  coprocessor_movefromRt(0,0,5,in_cr2,in_cr12);
  iVar4 = unaff_r7 << 6;
  iVar2 = (*unaff_r8)(unaff_r7 << 3,unaff_r7 << 6,in_stack_0000014c);
  *(short *)(iVar2 + 0x14) = (short)iVar2;
  *(int *)iVar4 = iVar4;
  *(int *)((int)register0x00000054 + extraout_r2 + 800) = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__set_HP (Enemy_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x21aa0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::set_HP(Enemy *__this,int value,void *method)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int extraout_r2;
  int in_r3;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  int in_r12;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_00000178;
  
  *(int *)((int)method + value) = unaff_r6 >> 1;
  *(int *)((unaff_r6 >> 6) * 2) = unaff_r6 >> 6;
  bVar1 = *(byte *)((uint)*(ushort *)(unaff_r6 + 0x36) * 8 + 0x18);
  cVar2 = *(char *)((uint)*(ushort *)(unaff_r6 + 0x36) * 2);
  *(undefined2 *)(in_r12 + 0x2e) = *(undefined2 *)(in_r3 + unaff_r7);
  if (cVar2 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar4 = unaff_r7 << 6;
  iVar3 = (*unaff_r8)(unaff_r7 << 3,unaff_r7 << 6,in_stack_00000178,in_stack_000000d8);
  *(short *)(iVar3 + 0x14) = (short)iVar3;
  *(int *)iVar4 = iVar4;
  *(int *)(extraout_r2 + (uint)bVar1) = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Enemy__get_MaxHP (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21aa14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Enemy::get_MaxHP(Enemy *__this,void *method)

{
  int iVar1;
  int extraout_r2;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr12;
  undefined4 in_cr13;
  float in_s0;
  undefined4 in_stack_00000160;
  
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_movefromRt(0,0,5,in_cr2,in_cr12);
  iVar2 = unaff_r7 << 6;
  iVar1 = (*unaff_r8)((int)in_s0,unaff_r7 << 3,unaff_r7 << 6,in_stack_00000160);
  *(short *)(iVar1 + 0x14) = (short)iVar1;
  *(int *)iVar2 = iVar2;
  *(int *)(extraout_r2 + unaff_r6) = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__set_MaxHP (Enemy_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x21aa1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::set_MaxHP(Enemy *__this,int value,void *method)

{
  undefined4 uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int extraout_r2;
  int in_r3;
  int unaff_r4;
  int iVar5;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  int in_r12;
  undefined8 in_d0;
  undefined8 in_d16;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_00000178;
  
  *(char *)(unaff_r4 + 8) = (char)unaff_r4;
  *(char *)(unaff_r7 + 7) = (char)unaff_r4;
  uVar1 = VectorGetElement(in_d0,0,4,0);
  VectorMultiplyAccumulate(in_d16,uVar1,4);
  bVar2 = *(byte *)((uint)*(ushort *)(unaff_r6 + 0x36) * 8 + 0x18);
  cVar3 = *(char *)((uint)*(ushort *)(unaff_r6 + 0x36) * 2);
  *(undefined2 *)(in_r12 + 0x2e) = *(undefined2 *)(in_r3 + unaff_r7);
  if (cVar3 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar5 = unaff_r7 << 6;
  iVar4 = (*unaff_r8)(unaff_r7 << 3,unaff_r7 << 6,in_stack_00000178,in_stack_000000d8);
  *(short *)(iVar4 + 0x14) = (short)iVar4;
  *(int *)iVar5 = iVar5;
  *(int *)(extraout_r2 + (uint)bVar2) = iVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Enemy__get_DetectionRange (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21aa24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::get_DetectionRange(Enemy *__this,void *method)

{
  int unaff_r6;
  undefined2 unaff_r7;
  
  *(undefined2 *)(unaff_r6 + (int)method) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Enemy__get_AttackRange (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21aa2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::get_AttackRange(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Enemy__get_EnemyType (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21aa34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Enemy::get_EnemyType(Enemy *__this,void *method)

{
  undefined1 unaff_r4;
  
  *(undefined1 *)method = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__set_EnemyType (Enemy_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x21aa3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::set_EnemyType(Enemy *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Enemy__get_LastTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21aa44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Enemy::get_LastTarget(Enemy *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  *(Enemy **)((int)method + (int)__this) = __this;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr5,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Enemy__get_WayPointSqrDistance (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21aa54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::get_WayPointSqrDistance(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Enemy__CouldMakeNextAttack (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21aa5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::CouldMakeNextAttack(Enemy *__this,void *method)

{
  undefined2 *unaff_r4;
  
  *unaff_r4 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Enemy__CouldEnterAttackState (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21aa9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::CouldEnterAttackState(Enemy *__this,void *method)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int in_r2;
  int extraout_r2;
  int in_r3;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  int in_r12;
  undefined4 in_stack_000000c8;
  undefined4 in_stack_00000168;
  
  *(undefined4 *)(in_r2 + (int)method) = 0xe08f0000;
  *(int *)((unaff_r6 >> 6) * 2) = unaff_r6 >> 6;
  bVar1 = *(byte *)((uint)*(ushort *)(unaff_r6 + 0x36) * 8 + 0x18);
  cVar2 = *(char *)((uint)*(ushort *)(unaff_r6 + 0x36) * 2);
  *(undefined2 *)(in_r12 + 0x2e) = *(undefined2 *)(in_r3 + unaff_r7);
  if (cVar2 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar4 = unaff_r7 << 6;
  iVar3 = (*unaff_r8)(unaff_r7 << 3,unaff_r7 << 6,in_stack_00000168,in_stack_000000c8);
  *(short *)(iVar3 + 0x14) = (short)iVar3;
  *(int *)iVar4 = iVar4;
  *(int *)(extraout_r2 + (uint)bVar1) = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Enemy__get_SqrDistanceFromPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21aacc
// (no function at this address)

// void Enemy__PlayAnimation (Enemy_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x21ac40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::PlayAnimation(Enemy *__this,System_String *name,void *method)

{
  undefined4 unaff_r4;
  int unaff_r6;
  
  *(undefined4 *)unaff_r4 = unaff_r4;
  *(undefined4 *)((int)method + unaff_r6) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__PlayAnimation (Enemy_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x21ac70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::PlayAnimation(Enemy *__this,System_String *name,int mode,void *method)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + unaff_r4) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__PlayAnimation (Enemy_o* __this, System_String_o* name, int32_t mode, float speed, const MethodInfo* method);
// RVA 0x21ad18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::PlayAnimation(Enemy *__this,System_String *name,int mode,float speed,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__StopAnimation (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21ae04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::StopAnimation(Enemy *__this,void *method)

{
  func_0xffe4d974(__this);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__SetInGrave (Enemy_o* __this, bool inGrave, const MethodInfo* method);
// RVA 0x21ae2c
// (no function at this address)

// bool Enemy__IsBoss (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21b3d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::IsBoss(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Enemy__MoveFromGrave (Enemy_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x21b3fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::MoveFromGrave(Enemy *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__UpdatePosition (Enemy_o* __this, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x21b594

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::UpdatePosition(Enemy *__this,UnityEngine_Vector3 position,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__LoadConfig (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21b5e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::LoadConfig(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__Init (Enemy_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x21c4a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::Init(Enemy *__this,UnityEngine_GameObject *gObject,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__StopGravityForceEffect (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21ce20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::StopGravityForceEffect(Enemy *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr5,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__SetState (Enemy_o* __this, EnemyState_o* newState, const MethodInfo* method);
// RVA 0x21d13c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SetState(Enemy *__this,EnemyState *newState,void *method)

{
  int unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_cr14;
  
  __this->klass = __this;
  *(undefined4 *)method = 0x34;
  coprocessor_load(0xb,in_cr14,unaff_r7);
  if (unaff_r5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// EnemyState_o* Enemy__GetState (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d144

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Enemy::GetState(Enemy *__this,void *method)

{
  int in_r3;
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr9;
  
  coprocessor_function(0,0,0,in_cr5,in_cr9,in_cr0);
  *(int *)method = in_r3 << 2;
  if (unaff_r5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__CheckHit (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d14c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::CheckHit(Enemy *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr5,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Enemy__AttackAnimationEnds (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d150

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::AttackAnimationEnds(Enemy *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr5,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Enemy__AttackAnimationEnds (Enemy_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x21d280

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::AttackAnimationEnds(Enemy *__this,System_String *name,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Transform_o* Enemy__GetAimedTransform (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d370

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * Enemy::GetAimedTransform(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Enemy__GetPosition (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d378

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Enemy::GetPosition(Enemy *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr5,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Collider_o* Enemy__GetCollider (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d3a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Collider * Enemy::GetCollider(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Enemy__GotHitAnimationEnds (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d3b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::GotHitAnimationEnds(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__OnHit (Enemy_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x21d4d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::OnHit(Enemy *__this,DamageProperty *dp,void *method)

{
  uRame3a00000 = 0xf1d00000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__OnHitResponse (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d658

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::OnHitResponse(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__SetCriticalAttack (Enemy_o* __this, bool criticalAttack, const MethodInfo* method);
// RVA 0x21d860

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SetCriticalAttack(Enemy *__this,bool criticalAttack,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__OnIdle (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d874

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::OnIdle(Enemy *__this,void *method)

{
  *(undefined2 *)((int)method + 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__OnAttack (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d918

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::OnAttack(Enemy *__this,void *method)

{
  int unaff_r5;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  iRam00000004 = unaff_r5 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Player_o* Enemy__GetTargetPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d91c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * Enemy::GetTargetPlayer(Enemy *__this,void *method)

{
  int unaff_r5;
  
  iRam00000004 = unaff_r5 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__LookAtPoint (Enemy_o* __this, UnityEngine_Vector3_o target, const MethodInfo* method);
// RVA 0x21d924

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::LookAtPoint(Enemy *__this,UnityEngine_Vector3 target,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__ChangeTarget (Enemy_o* __this, UnityEngine_Vector3_o target, int32_t targetCode, bool fly, const MethodInfo* method);
// RVA 0x21d970

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::ChangeTarget(Enemy *__this,UnityEngine_Vector3 target,int targetCode,bool fly,
                        void *method)

{
  UnityEngine_Transform *unaff_r9;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined1 auStack_178 [360];
  
  coprocessor_function(0xf,0xf,6,in_cr15,in_cr1,in_cr0);
  __this->klass = method;
  __this->monitor = (void *)((int)__this >> 0x20);
  __this->enemyObject = (UnityEngine_GameObject *)(targetCode << 2);
  __this->enemyTransform = unaff_r9;
  coprocessor_store(0,in_cr13,auStack_178);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__LookAtTargetPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21e050

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::LookAtTargetPlayer(Enemy *__this,void *method)

{
  int unaff_r5;
  
  if (unaff_r5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__LookAtTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21e150

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::LookAtTarget(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__FindNewTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21e258

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::FindNewTarget(Enemy *__this,void *method)

{
  int iVar1;
  int extraout_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  code *unaff_r8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  iVar1 = (*unaff_r8)(__this);
  *(short *)(extraout_r3 + 0x10) = (short)iVar1;
  *(char *)(unaff_r5 + iVar1) = (char)iVar1;
  *(undefined4 *)(extraout_r3 + 0xc) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__FindTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21e25c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::FindTarget(Enemy *__this,void *method)

{
  int iVar1;
  int extraout_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  code *unaff_r8;
  
  iVar1 = (*unaff_r8)(__this);
  *(short *)(extraout_r3 + 0x10) = (short)iVar1;
  *(char *)(unaff_r5 + iVar1) = (char)iVar1;
  *(undefined4 *)(extraout_r3 + 0xc) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Enemy__GetNearestDistanceToPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21e5b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::GetNearestDistanceToPlayer(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Enemy__GetNearestPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21e960

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Enemy::GetNearestPlayer(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Enemy__GetFarthestPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21ed14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Enemy::GetFarthestPlayer(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Enemy__GetAveragehorizontalDistance (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21f0c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::GetAveragehorizontalDistance(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Enemy__GetNearestDistanceToTargetPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21f5a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::GetNearestDistanceToTargetPlayer(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Enemy__ArriveAtTargetWaypoint (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21f8e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::ArriveAtTargetWaypoint(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Enemy__RaycastTargetPlayer (Enemy_o* __this, UnityEngine_RaycastHit_o* rayhit, const MethodInfo* method);
// RVA 0x21faa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::RaycastTargetPlayer(Enemy *__this,UnityEngine_RaycastHit *rayhit,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  coprocessor_function(0,1,3,in_cr0,in_cr9,in_cr0);
  *(uint *)((int)method + ((uint)&__this->gameWorld & (uint)method >> 8) * 8) = (uint)method >> 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__FindPath (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21fdf0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::FindPath(Enemy *__this,void *method)

{
  undefined4 in_r2;
  undefined4 unaff_r5;
  undefined4 in_r12;
  
  __this->klass = __this;
  *(undefined4 *)method = in_r2;
  *(undefined4 *)((int)method + 4) = unaff_r5;
  *(undefined4 *)((int)method + 8) = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Enemy__GetLoot (Enemy_o* __this, int32_t lootType, const MethodInfo* method);
// RVA 0x2207bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Enemy::GetLoot(Enemy *__this,int lootType,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  coprocessor_function(0,1,3,in_cr0,in_cr9,in_cr0);
  *(undefined4 *)((int)method + lootType) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__OnDead (Enemy_o* __this, const MethodInfo* method);
// RVA 0x22089c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00230dc6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::OnDead(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__AddCashAndExpToPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x2216e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::AddCashAndExpToPlayer(Enemy *__this,void *method)

{
  short *unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr2;
  
  if ((int)__this >> 0x20 == 0) {
    coprocessor_function(0,0,0,in_cr2,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r5 = (short)((int)__this >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Enemy__OnSpecialState (Enemy_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x222264

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::OnSpecialState(Enemy *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// EnemyState_o* Enemy__EnterSpecialState (Enemy_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x22226c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Enemy::EnterSpecialState(Enemy *__this,float deltaTime,void *method)

{
  int in_r2;
  undefined4 *in_r3;
  undefined4 unaff_r4;
  
  *in_r3 = *(undefined4 *)(in_r2 + 8);
  *in_r3 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__DoMove (Enemy_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x222274

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::DoMove(Enemy *__this,float deltaTime,void *method)

{
  int unaff_r5;
  int unaff_r6;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr7;
  undefined4 in_cr13;
  
  if (unaff_r6 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  VectorSignedToFloat(deltaTime,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_function(0,1,0,in_cr1,in_cr0,in_cr7);
  coprocessor_store(0,in_cr0,*(int *)(unaff_r5 + 0xc) + 0xc);
  coprocessor_storelong(0,in_cr0,*(int *)(unaff_r5 + 8) + -0x300);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Enemy__GetSqrDistanceFromPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x222468

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::GetSqrDistanceFromPlayer(Enemy *__this,void *method)

{
  undefined4 in_r12;
  char in_OV;
  undefined4 in_cr0;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x23246e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0x1a000000;
    coprocessor_store(0,in_cr0,(undefined1 *)((int)register0x00000054 + -0x10));
    if (in_OV == '\0') break;
    in_OV = '\0';
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Enemy__GetHorizontalSqrDistanceFromPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x222598

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::GetHorizontalSqrDistanceFromPlayer(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Enemy__GetHorizontalSqrDistanceFromTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x2226cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::GetHorizontalSqrDistanceFromTarget(Enemy *__this,void *method)

{
  uint in_r3;
  int unaff_r5;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr7;
  undefined4 in_cr13;
  undefined4 in_s0;
  
  if ((int)((uint)__this & in_r3) < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  VectorSignedToFloat(in_s0,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_function(0,1,0,in_cr1,in_cr0,in_cr7);
  coprocessor_store(0,in_cr0,unaff_r5 + 0xc);
  coprocessor_storelong(0,in_cr0,0xe1a00d06);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__DoShoutAudio (Enemy_o* __this, const MethodInfo* method);
// RVA 0x2227e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::DoShoutAudio(Enemy *__this,void *method)

{
  char in_NG;
  
  if (in_NG == '\0') {
    func_0x0064bb0c(__this);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__HitEnemy (Enemy_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x222a08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::HitEnemy(Enemy *__this,DamageProperty *dp,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__DoLogic (Enemy_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2231f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::DoLogic(Enemy *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Enemy__isAllPlayerDead (Enemy_o* __this, const MethodInfo* method);
// RVA 0x223cdc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::isAllPlayerDead(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Enemy__RemoveDeadBodyTimer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x223f3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::RemoveDeadBodyTimer(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Enemy__GetGround (Enemy_o* __this, const MethodInfo* method);
// RVA 0x224054

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Enemy::GetGround(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Enemy__NeedShowDefent (Enemy_o* __this, const MethodInfo* method);
// RVA 0x22438c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::NeedShowDefent(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Enemy__GetFloorHeight (Enemy_o* __this, const MethodInfo* method);
// RVA 0x224394

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::GetFloorHeight(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__CheckKnocked (Enemy_o* __this, float speed, const MethodInfo* method);
// RVA 0x22439c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::CheckKnocked(Enemy *__this,float speed,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_GameObject_o* Enemy__GetEnemyByCollider (Il2CppObject* __this, UnityEngine_Collider_o* c, const MethodInfo* method);
// RVA 0x22470c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
Enemy::GetEnemyByCollider(void *__this,UnityEngine_Collider *c,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__SlowDownEffect (Enemy_o* __this, const MethodInfo* method);
// RVA 0x224958

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SlowDownEffect(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__SetAimEffect (Enemy_o* __this, const MethodInfo* method);
// RVA 0x2249ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SetAimEffect(Enemy *__this,void *method)

{
  uRam0a000003 = 0xa000003;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Enemy__GetColliderCenterPosition (Enemy_o* __this, const MethodInfo* method);
// RVA 0x224b60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Enemy::GetColliderCenterPosition(Enemy *__this,void *method)

{
  uRam0a000003 = 0xa000003;
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__SetGravityForceTarget (Enemy_o* __this, UnityEngine_Vector3_o gfTarget, const MethodInfo* method);
// RVA 0x224c6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SetGravityForceTarget(Enemy *__this,UnityEngine_Vector3 gfTarget,void *method)

{
  undefined1 *puVar1;
  undefined1 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  puVar1 = (undefined1 *)coprocessor_movefromRt(1,7,4,in_cr1,in_cr3);
  *puVar1 = unaff_r4;
  return;
}



// void Enemy__SetStartGravityForceTimeNow (Enemy_o* __this, const MethodInfo* method);
// RVA 0x224c78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SetStartGravityForceTimeNow(Enemy *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__StartGravityForceEffect (Enemy_o* __this, const MethodInfo* method);
// RVA 0x224c98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::StartGravityForceEffect(Enemy *__this,void *method)

{
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Enemy__DoGravityForce (Enemy_o* __this, const MethodInfo* method);
// RVA 0x225798

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::DoGravityForce(Enemy *__this,void *method)

{
  uint uVar1;
  undefined1 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr12;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(1,0xf,2,in_cr0,in_cr1,in_cr12);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
                    /* WARNING: Read-only address (ram,0x00236030) is written */
    UNK_00236030 = unaff_r4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x225eb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::_cctor(void *__this,void *method)

{
  *(undefined1 *)method = 0xd7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



