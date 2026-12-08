// CoopMantisFlyState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CoopMantisFlyState___ctor (CoopMantisFlyState_o* __this, const MethodInfo* method);
// RVA 0x1390fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyState::_ctor(CoopMantisFlyState *__this,void *method)

{
  return;
}



// void CoopMantisFlyState__NextState (CoopMantisFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x139104

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyState::NextState
               (CoopMantisFlyState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  float extraout_r0;
  float extraout_r0_00;
  uint uVar6;
  float extraout_s0;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d49c == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d49c = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar5 < 1) {
    func_0x00e97d5c(&uStack_28,0x1f,enemy);
    (*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
  }
  else {
    Enemy::GetTransform(enemy,(void *)0x0);
    puVar2 = PTR_DAT_0127d6c8;
    puVar1 = PTR_DAT_0127c980;
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar6) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) != *(int *)PTR_DAT_0127d6c8) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x90);
    func_0x00e97d5c(&uStack_28,6,enemy);
    (*(code *)*puStack_24)(uStack_28,uVar4,2);
    CoopMantis::CoopFly((CoopMantis *)enemy,(void *)0x0);
    CoopMantis::LookAtTargetPoint((CoopMantis *)enemy,(void *)0x0);
    bVar3 = CoopMantis::CloseToTargetPoint((CoopMantis *)enemy,(void *)0x0);
    if (!bVar3) {
      CoopMantis::GetCoopFlyDuration((CoopMantis *)enemy,(void *)0x0);
      CoopMantis::get_MaxCoopFlyTime((CoopMantis *)enemy,(void *)0x0);
      if (extraout_r0 <= extraout_r0_00) {
        return;
      }
    }
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
  }
  func_0x00e97d5c(&uStack_28,0xd,enemy);
  (*(code *)*puStack_24)(uStack_28,uVar4);
  return;
}



// void CoopMantisFlyState__OnHit (CoopMantisFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1392a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyState::OnHit(CoopMantisFlyState *__this,Enemy *enemy,void *method)

{
  return;
}



