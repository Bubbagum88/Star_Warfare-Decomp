// StartRushState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StartRushState___ctor (StartRushState_o* __this, const MethodInfo* method);
// RVA 0x1461c0

void StartRushState::_ctor(void)

{
  return;
}



// void StartRushState__NextState (StartRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1461c8

uint StartRushState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d60c == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d60c = '\x01';
  }
  if (param_2 == (int *)0x0) {
    iVar4 = func_0x00e899f0();
    return (uint)*(byte *)(iVar4 + 0x211);
  }
  iVar4 = Enemy::get_HP(param_2,0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_1c,0x1f,param_2);
    (*(code *)*puStack_18)(uStack_1c);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_1c,0xd,param_2);
    uVar5 = (*(code *)*puStack_18)(uStack_1c,uVar3);
  }
  else {
    Enemy::GetTransform(param_2,0);
    puVar2 = PTR_DAT_0127df60;
    uVar5 = *(uint *)PTR_DAT_0127df60;
    if (((uint)*(byte *)(uVar5 + 0xa8) <= (uint)*(byte *)(*param_2 + 0xa8)) &&
       (*(uint *)(*(int *)(*param_2 + 0x58) + (uint)*(byte *)(uVar5 + 0xa8) * 4 + -4) == uVar5)) {
      if (*(char *)((int)param_2 + 0x211) != '\0') {
        func_0x00e97d5c(&uStack_1c,0x17,param_2);
        (*(code *)*puStack_18)(uStack_1c);
      }
      puVar1 = PTR_DAT_0127c980;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar5 = Enemy::AnimationPlayed
                        (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xd8),0x3f800000,
                         0);
      if (uVar5 == 1) {
        iVar4 = *(int *)puVar2;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4);
        func_0x00e97d5c(&uStack_1c,0xd,param_2);
        (*(code *)*puStack_18)(uStack_1c,uVar3);
        uVar5 = Tank::OnRush(param_2);
      }
    }
  }
  return uVar5;
}



// void StartRushState__OnHit (StartRushState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1463d0

void StartRushState::OnHit(void)

{
  return;
}



