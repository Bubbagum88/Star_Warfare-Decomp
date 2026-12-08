// CoopMantisFlyDiveState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CoopMantisFlyDiveState___ctor (CoopMantisFlyDiveState_o* __this, const MethodInfo* method);
// RVA 0x138734

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyDiveState::_ctor(CoopMantisFlyDiveState *__this,void *method)

{
  return;
}



// void CoopMantisFlyDiveState__NextState (CoopMantisFlyDiveState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13873c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyDiveState::NextState
               (CoopMantisFlyDiveState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  void *method_00;
  void *method_01;
  uint uVar6;
  code *pcVar7;
  float extraout_s0;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d488 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d488 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar5 < 1) {
    func_0x00e97d5c(&uStack_24,0x1f,enemy);
    (*(code *)*puStack_20)(uStack_24);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_24,0xd,enemy);
    pcVar7 = (code *)*puStack_20;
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
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xe4);
    func_0x00e97d5c(&uStack_24,7,enemy);
    (*(code *)*puStack_20)(uStack_24,uVar4,2,0x40000000,puStack_20);
    Mantis::Dive((Mantis *)enemy,method_00);
    Mantis::CheckDiveHit((Mantis *)enemy,method_01);
    func_0x00e97d5c(&uStack_24,0x2c,enemy);
    iVar5 = (*(code *)*puStack_20)(uStack_24);
    if ((iVar5 == 0) &&
       (bVar3 = CoopMantis::CloseToTargetPoint((CoopMantis *)enemy,(void *)0x0), !bVar3)) {
      return;
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xe8);
    func_0x00e97d5c(&uStack_24,6,enemy);
    (*(code *)*puStack_20)(uStack_24,uVar4,8);
    iVar5 = *(int *)puVar2;
    if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
      if (*(int *)(iVar5 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar5 = *(int *)puVar2;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x20);
    func_0x00e97d5c(&uStack_24,0xd,enemy);
    (*(code *)*puStack_20)(uStack_24,uVar4);
    func_0x00e97d5c(&uStack_24,0x31,enemy);
    uVar4 = 0;
    pcVar7 = (code *)*puStack_20;
  }
  (*pcVar7)(uStack_24,uVar4);
  return;
}



// void CoopMantisFlyDiveState__OnHit (CoopMantisFlyDiveState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x138930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyDiveState::OnHit(CoopMantisFlyDiveState *__this,Enemy *enemy,void *method)

{
  return;
}



