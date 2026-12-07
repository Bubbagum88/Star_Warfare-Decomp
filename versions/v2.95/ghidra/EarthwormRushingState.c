// EarthwormRushingState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EarthwormRushingState___ctor (EarthwormRushingState_o* __this, const MethodInfo* method);
// RVA 0x13d0fc

void EarthwormRushingState::_ctor(void)

{
  return;
}



// void EarthwormRushingState__NextState (EarthwormRushingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13d104

void EarthwormRushingState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d514 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d514 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(param_2,0);
  puVar2 = PTR_DAT_0127d734;
  puVar1 = PTR_DAT_0127c980;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,param_2);
    (*(code *)*puStack_1c)(uStack_20);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,param_2);
    pcVar6 = (code *)*puStack_1c;
  }
  else {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar5) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar5 * 4 + -4) != *(int *)PTR_DAT_0127d734) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x120);
    func_0x00e97d5c(&uStack_20,7,param_2);
    (*(code *)*puStack_1c)(uStack_20,uVar3,2,0x40000000,puStack_1c);
    Earthworm::Rush(param_2,0);
    iVar4 = Earthworm::CloseToRushTarget(param_2,0);
    if (iVar4 != 1) {
      return;
    }
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c);
    func_0x00e97d5c(&uStack_20,0xd,param_2);
    (*(code *)*puStack_1c)(uStack_20,uVar3);
    func_0x00e97d5c(&uStack_20,0x31,param_2);
    uVar3 = 0;
    pcVar6 = (code *)*puStack_1c;
  }
  (*pcVar6)(uStack_20,uVar3);
  return;
}



// void EarthwormRushingState__OnHit (EarthwormRushingState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13d298

void EarthwormRushingState::OnHit(void)

{
  return;
}



