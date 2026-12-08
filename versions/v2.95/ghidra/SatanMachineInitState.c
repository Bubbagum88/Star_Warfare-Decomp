// SatanMachineInitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SatanMachineInitState___ctor (SatanMachineInitState_o* __this, const MethodInfo* method);
// RVA 0x1430e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineInitState::_ctor(SatanMachineInitState *__this,void *method)

{
  return;
}



// void SatanMachineInitState__NextState (SatanMachineInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1430ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineInitState::NextState
               (SatanMachineInitState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_r0;
  uint uVar4;
  float extraout_s0;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d5b4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d5b4 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar3 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar3 < 1) {
    func_0x00e97d5c(&uStack_18,0x1f,enemy);
    (*(code *)*puStack_14)(uStack_18);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_18,0xd,enemy);
    (*(code *)*puStack_14)(uStack_18,uVar2);
  }
  else {
    uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if ((uVar4 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127dc60))
    {
      SatanMachine::GetIdleTimeDuration((SatanMachine *)enemy,(void *)0x0);
      puVar1 = PTR_DAT_0127c980;
      if (0.0 <= extraout_r0) {
        SatanMachine::SetIdleTimeNow((SatanMachine *)enemy,(void *)0x0);
        puVar1 = PTR_DAT_0127cac4;
        iVar3 = *(int *)PTR_DAT_0127cac4;
        if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
          if (*(int *)(iVar3 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar3 = *(int *)puVar1;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 4);
        func_0x00e97d5c(&uStack_18,0xd,enemy);
        (*(code *)*puStack_14)(uStack_18,uVar2);
        EnemyBoss::set_CanShot((EnemyBoss *)enemy,true,(void *)0x0);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar2 = **(undefined4 **)(*(int *)puVar1 + 0x50);
        func_0x00e97d5c(&uStack_18,6,enemy);
        (*(code *)*puStack_14)(uStack_18,uVar2,2);
      }
    }
  }
  return;
}



// void SatanMachineInitState__OnHit (SatanMachineInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x143280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineInitState::OnHit(SatanMachineInitState *__this,Enemy *enemy,void *method)

{
  return;
}



