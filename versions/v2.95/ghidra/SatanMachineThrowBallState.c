// SatanMachineThrowBallState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SatanMachineThrowBallState___ctor (SatanMachineThrowBallState_o* __this, const MethodInfo* method);
// RVA 0x144050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineThrowBallState::_ctor(SatanMachineThrowBallState *__this,void *method)

{
  return;
}



// void SatanMachineThrowBallState__NextState (SatanMachineThrowBallState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x144058

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineThrowBallState::NextState
               (SatanMachineThrowBallState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  System_String *name;
  float extraout_s0;
  float percent;
  float extraout_s0_00;
  float percent_00;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d5d0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d5d0 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_1c,0x1f,enemy);
    (*(code *)*puStack_18)(uStack_1c);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_1c,0xd,enemy);
    (*(code *)*puStack_18)(uStack_1c,uVar3);
  }
  else {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if ((uVar5 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127dc60))
    {
      iVar4 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      name = *(System_String **)(*(int *)(iVar4 + 0x50) + 0x15c);
      func_0x00e97d5c(&uStack_1c,7,enemy);
      (*(code *)*puStack_18)(uStack_1c,name,8,0x3f800000,puStack_18);
      bVar2 = SatanMachine::get_IsDoThrowBall((SatanMachine *)enemy,(void *)0x0);
      percent_00 = percent;
      if ((bVar2) ||
         (bVar2 = Enemy::AnimationPlayed(enemy,name,percent,(void *)0x3d4ccccd),
         percent_00 = extraout_s0_00, !bVar2)) {
        bVar2 = Enemy::AnimationPlayed(enemy,name,percent_00,(void *)0x3f800000);
        if (bVar2) {
          SatanMachine::ReadyToWhirlingAttack((SatanMachine *)enemy,(void *)0x0);
        }
      }
      else {
        SatanMachine::set_IsDoThrowBall((SatanMachine *)enemy,true,(void *)0x0);
        SatanMachine::ThrowBall((SatanMachine *)enemy,(void *)0x0);
      }
    }
  }
  return;
}



