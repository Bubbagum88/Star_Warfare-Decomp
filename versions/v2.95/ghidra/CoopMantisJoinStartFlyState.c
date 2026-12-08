// CoopMantisJoinStartFlyState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CoopMantisJoinStartFlyState___ctor (CoopMantisJoinStartFlyState_o* __this, const MethodInfo* method);
// RVA 0x1392a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisJoinStartFlyState::_ctor(CoopMantisJoinStartFlyState *__this,void *method)

{
  return;
}



// void CoopMantisJoinStartFlyState__NextState (CoopMantisJoinStartFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1392b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisJoinStartFlyState::NextState
               (CoopMantisJoinStartFlyState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float percent;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d4a0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d4a0 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
LAB_0013d470:
    func_0x00e899f0();
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar5 < 1) {
    func_0x00e97d5c(&uStack_24,0x1f,enemy);
    (*(code *)*puStack_20)(uStack_24);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_24,0xd,enemy);
    (*(code *)*puStack_20)(uStack_24,uVar4);
  }
  else {
    Enemy::GetTransform(enemy,(void *)0x0);
    puVar2 = PTR_DAT_0127d6c8;
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xa8);
    if (((*(byte *)((int)enemy->klass + 0xa8) < uVar6) ||
        (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) != *(int *)PTR_DAT_0127d6c8))
       || (enemy == (Enemy *)0x0)) goto LAB_0013d470;
    func_0x00e97d5c(&uStack_24,0x33,enemy);
    (*(code *)*puStack_20)(uStack_24,0);
    puVar1 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x88);
    func_0x00e97d5c(&uStack_24,6,enemy);
    (*(code *)*puStack_20)(uStack_24,uVar4,8);
    CoopMantis::StartFlyHigh((CoopMantis *)enemy,(void *)0x0);
    CoopMantis::LookAtTargetPoint((CoopMantis *)enemy,(void *)0x0);
    bVar3 = Enemy::AnimationPlayed
                      (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x88),percent,
                       (void *)0x3f800000);
    if (bVar3) {
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_24,0xd,enemy);
      (*(code *)*puStack_20)(uStack_24,uVar4);
      CoopMantis::EnableHitCollider((CoopMantis *)enemy,(void *)0x0);
    }
  }
  return;
}



// void CoopMantisJoinStartFlyState__OnHit (CoopMantisJoinStartFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x139474

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisJoinStartFlyState::OnHit
               (CoopMantisJoinStartFlyState *__this,Enemy *enemy,void *method)

{
  return;
}



