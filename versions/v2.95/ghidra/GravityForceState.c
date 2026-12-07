// GravityForceState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GravityForceState___ctor (GravityForceState_o* __this, const MethodInfo* method);
// RVA 0x13ed58

void GravityForceState::_ctor(void)

{
  return;
}



// void GravityForceState__NextState (GravityForceState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13ed60

void GravityForceState::NextState(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d540 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d540 = '\x01';
  }
  if (param_2 == 0) {
    func_0x00e899f0();
    return;
  }
  iVar3 = Enemy::get_HP(param_2,0);
  puVar1 = PTR_DAT_0127c980;
  if (iVar3 < 1) {
    func_0x00e97d5c(&uStack_1c,0x1f,param_2);
    (*(code *)*puStack_18)(uStack_1c);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_1c,0xd,param_2);
    (*(code *)*puStack_18)(uStack_1c,uVar2);
  }
  else {
    iVar3 = *(int *)PTR_DAT_0127c980;
    if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
      if (*(int *)(iVar3 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar3 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x68);
    func_0x00e97d5c(&uStack_1c,6,param_2);
    (*(code *)*puStack_18)(uStack_1c,uVar2,2);
    iVar3 = Enemy::DoGravityForce(param_2,0);
    puVar1 = PTR_DAT_0127cac4;
    if (iVar3 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
      func_0x00e97d5c(&uStack_1c,0xd,param_2);
      (*(code *)*puStack_18)(uStack_1c,uVar2);
      Enemy::StopGravityForceEffect(param_2,0);
    }
  }
  return;
}



