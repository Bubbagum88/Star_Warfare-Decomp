// CoopMantisStartFlyState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CoopMantisStartFlyState___ctor (CoopMantisStartFlyState_o* __this, const MethodInfo* method);
// RVA 0x139478

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisStartFlyState::_ctor(CoopMantisStartFlyState *__this,void *method)

{
  return;
}



// void CoopMantisStartFlyState__NextState (CoopMantisStartFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x139480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisStartFlyState::NextState
               (CoopMantisStartFlyState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *method_00;
  uint uVar5;
  float percent;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d4a4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d4a4 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
LAB_0013d5fe:
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,enemy);
    (*(code *)*puStack_1c)(uStack_20);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,enemy);
    (*(code *)*puStack_1c)(uStack_20,uVar3);
  }
  else {
    Enemy::GetTransform(enemy,(void *)0x0);
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xa8);
    if (((*(byte *)((int)enemy->klass + 0xa8) < uVar5) ||
        (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar5 * 4 + -4) != *(int *)PTR_DAT_0127d6c8))
       || (enemy == (Enemy *)0x0)) goto LAB_0013d5fe;
    func_0x00e97d5c(&uStack_20,0x33,enemy);
    (*(code *)*puStack_1c)(uStack_20,0);
    puVar1 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x88);
    func_0x00e97d5c(&uStack_20,6,enemy);
    (*(code *)*puStack_1c)(uStack_20,uVar3,8);
    Mantis::StartFly((Mantis *)enemy,method_00);
    CoopMantis::LookAtTargetPoint((CoopMantis *)enemy,(void *)0x0);
    bVar2 = Enemy::AnimationPlayed
                      (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x88),percent,
                       (void *)0x3f800000);
    if (bVar2) {
      CoopMantis::GoToTargetPoint((CoopMantis *)enemy,(void *)0x0);
    }
  }
  return;
}



// void CoopMantisStartFlyState__OnHit (CoopMantisStartFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x139604

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisStartFlyState::OnHit(CoopMantisStartFlyState *__this,Enemy *enemy,void *method)

{
  return;
}



