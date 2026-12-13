// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1187d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  GraveBornState *__this_00;
  EnemyIdleState *__this_01;
  CatchingState *__this_02;
  GotHitState *__this_03;
  EnemyAttackState *__this_04;
  DeadState *__this_05;
  GravityForceState *__this_06;
  
  if (cRam0141d108 == '\0') {
    uVar3 = func_0x00e8e7f8(0x1cd);
    *(undefined4 *)PTR_DAT_0127d7a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1ce);
    *(undefined4 *)PTR_DAT_0127d740 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1cf);
    *(undefined4 *)PTR_DAT_0127d68c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d0);
    *(undefined4 *)PTR_DAT_0127d7a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d1);
    *(undefined4 *)PTR_DAT_0127d738 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d2);
    *(undefined4 *)PTR_DAT_0127d6cc = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d3);
    method = PTR_DAT_0127d7a8;
    *(undefined4 *)PTR_DAT_0127d7a8 = uVar3;
    cRam0141d108 = '\x01';
  }
  __this_00 = (GraveBornState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7a4,method);
  GraveBornState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127d740;
  puVar1 = PTR_DAT_0127cac4;
  **(undefined4 **)(*(int *)PTR_DAT_0127cac4 + 0x50) = __this_00;
  __this_01 = (EnemyIdleState *)func_0x00e919f4(*(undefined4 *)puVar2);
  EnemyIdleState::_ctor(__this_01,(void *)0x0);
  puVar2 = PTR_DAT_0127d68c;
  *(EnemyIdleState **)(*(int *)(*(int *)puVar1 + 0x50) + 4) = __this_01;
  __this_02 = (CatchingState *)func_0x00e919f4(*(undefined4 *)puVar2);
  CatchingState::_ctor(__this_02,(void *)0x0);
  puVar2 = PTR_DAT_0127d7a0;
  *(CatchingState **)(*(int *)(*(int *)puVar1 + 0x50) + 8) = __this_02;
  __this_03 = (GotHitState *)func_0x00e919f4(*(undefined4 *)puVar2);
  GotHitState::_ctor(__this_03,(void *)0x0);
  puVar2 = PTR_DAT_0127d738;
  *(GotHitState **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = __this_03;
  __this_04 = (EnemyAttackState *)func_0x00e919f4(*(undefined4 *)puVar2);
  EnemyAttackState::_ctor(__this_04,(void *)0x0);
  puVar2 = PTR_DAT_0127d6cc;
  *(EnemyAttackState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10) = __this_04;
  __this_05 = (DeadState *)func_0x00e919f4(*(undefined4 *)puVar2);
  DeadState::_ctor(__this_05,(void *)0x0);
  puVar2 = PTR_DAT_0127d7a8;
  *(DeadState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x14) = __this_05;
  __this_06 = (GravityForceState *)func_0x00e919f4(*(undefined4 *)puVar2);
  GravityForceState::_ctor(__this_06,(void *)0x0);
  *(GravityForceState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = __this_06;
  return;
}
