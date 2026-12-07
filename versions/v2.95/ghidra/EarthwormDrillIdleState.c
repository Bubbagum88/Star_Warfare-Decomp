// EarthwormDrillIdleState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EarthwormDrillIdleState___ctor (EarthwormDrillIdleState_o* __this, const MethodInfo* method);
// RVA 0x13c3f8

void EarthwormDrillIdleState::_ctor(void)

{
  return;
}



// void EarthwormDrillIdleState__NextState (EarthwormDrillIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13c400

void EarthwormDrillIdleState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d4f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar2;
    cRam0141d4f4 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  Enemy::GetTransform(param_2,0);
  puVar1 = PTR_DAT_0127d734;
  uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
  if ((uVar6 <= *(byte *)(*param_2 + 0xa8)) &&
     (*(int *)(*(int *)(*param_2 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d734)) {
    Earthworm::DrillIdle(param_2,0);
    fVar3 = (float)Earthworm::GetDrillIdleTimeDuration(param_2,0);
    fVar4 = (float)Earthworm::get_MaxDrillIdleTime(param_2,0);
    if (fVar4 < fVar3) {
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x24);
      func_0x00e97d5c(&uStack_20,0xd,param_2);
      (*(code *)*puStack_1c)(uStack_20,uVar2);
    }
  }
  return;
}



// void EarthwormDrillIdleState__OnHit (EarthwormDrillIdleState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13c4d0

void EarthwormDrillIdleState::OnHit(void)

{
  return;
}



