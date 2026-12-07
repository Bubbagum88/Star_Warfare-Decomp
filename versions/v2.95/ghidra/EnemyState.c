// EnemyState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EnemyState___ctor (EnemyState_o* __this, const MethodInfo* method);
// RVA 0x1369b4

void EnemyState::_ctor(void)

{
  return;
}



// void EnemyState__NextState (EnemyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13ea34

void EnemyState::NextState(void)

{
  return;
}



// void EnemyState__OnHit (EnemyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13ea38

void EnemyState::OnHit(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d534 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar1;
    cRam0141d534 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (param_2 == 0) {
    func_0x00e899f0();
    return;
  }
  uVar2 = *(undefined4 *)(*(int *)(*(int *)PTR_DAT_0127cac4 + 0x50) + 0xc);
  func_0x00e97d5c(&uStack_18,0xd,param_2);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  return;
}



