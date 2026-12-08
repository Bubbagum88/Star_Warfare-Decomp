// SatanMachineRageEndState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SatanMachineRageEndState___ctor (SatanMachineRageEndState_o* __this, const MethodInfo* method);
// RVA 0x143b9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineRageEndState::_ctor(SatanMachineRageEndState *__this,void *method)

{
  return;
}



// void SatanMachineRageEndState__NextState (SatanMachineRageEndState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x143ba4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineRageEndState::NextState
               (SatanMachineRageEndState *__this,Enemy *enemy,float deltaTime,Player *player,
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
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d5c4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d5c4 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_18,0x1f,enemy);
    (*(code *)*puStack_14)(uStack_18);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
  }
  else {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar5) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar5 * 4 + -4) != *(int *)PTR_DAT_0127dc60) {
      return;
    }
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    name = *(System_String **)(*(int *)(iVar4 + 0x50) + 0x160);
    func_0x00e97d5c(&uStack_18,7,enemy);
    percent = (float)(*(code *)*puStack_14)(uStack_18,name,8,0x3f800000,puStack_14);
    bVar2 = Enemy::AnimationPlayed(enemy,name,percent,(void *)0x3f800000);
    if (!bVar2) {
      return;
    }
    SatanMachine::SetIdleTimeNow((SatanMachine *)enemy,(void *)0x0);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
  }
  func_0x00e97d5c(&uStack_18,0xd,enemy);
  (*(code *)*puStack_14)(uStack_18,uVar3);
  return;
}



