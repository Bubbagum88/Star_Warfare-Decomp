// SatanMachineStompState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SatanMachineStompState___ctor (SatanMachineStompState_o* __this, const MethodInfo* method);
// RVA 0x143e6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineStompState::_ctor(SatanMachineStompState *__this,void *method)

{
  return;
}



// void SatanMachineStompState__NextState (SatanMachineStompState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x143e74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineStompState::NextState
               (SatanMachineStompState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  float extraout_s0;
  float extraout_s0_00;
  float fVar6;
  float extraout_s0_01;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d5cc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d5cc = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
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
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if ((uVar5 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127dc60))
    {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x138);
      func_0x00e97d5c(&uStack_20,7,enemy);
      (*(code *)*puStack_1c)(uStack_20,uVar3,8,0x3f800000,puStack_1c);
      bVar2 = SatanMachine::get_IsDoStomp((SatanMachine *)enemy,(void *)0x0);
      fVar6 = extraout_s0_00;
      if (!bVar2) {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          fVar6 = (float)func_0x00e97f1c();
        }
        bVar2 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x138),fVar6,
                           (void *)0x3e800000);
        fVar6 = extraout_s0_01;
        if (bVar2) {
          SatanMachine::set_IsDoStomp((SatanMachine *)enemy,true,(void *)0x0);
          SatanMachine::CheckStomp((SatanMachine *)enemy,(void *)0x0);
          return;
        }
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        fVar6 = (float)func_0x00e97f1c();
      }
      bVar2 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x138),fVar6,
                         (void *)0x3f800000);
      if (bVar2) {
        SatanMachine::ResetStomp((SatanMachine *)enemy,(void *)0x0);
        SatanMachine::ReadyToShotLaser((SatanMachine *)enemy,(void *)0x0);
      }
    }
  }
  return;
}



// void SatanMachineStompState__OnHit (SatanMachineStompState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x14404c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineStompState::OnHit(SatanMachineStompState *__this,Enemy *enemy,void *method)

{
  return;
}



