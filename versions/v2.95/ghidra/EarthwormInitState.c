// EarthwormInitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EarthwormInitState___ctor (EarthwormInitState_o* __this, const MethodInfo* method);
// RVA 0x13c994

void EarthwormInitState::_ctor(void)

{
  return;
}



// void EarthwormInitState__NextState (EarthwormInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13c99c

void EarthwormInitState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d504 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d504 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar3 = Enemy::get_HP(param_2,0);
  if (iVar3 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,param_2);
    (*(code *)*puStack_1c)(uStack_20);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,param_2);
    (*(code *)*puStack_1c)(uStack_20,uVar2);
  }
  else {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
    if ((uVar5 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127d734)) {
      fVar4 = (float)Earthworm::GetIdleTimeDuration(param_2,0);
      puVar1 = PTR_DAT_0127c980;
      iVar3 = *(int *)PTR_DAT_0127c980;
      if (0.0 <= fVar4) {
        if ((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) {
          if (*(int *)(iVar3 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar3 = *(int *)puVar1;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xbc);
        func_0x00e97d5c(&uStack_20,6,param_2);
        (*(code *)*puStack_1c)(uStack_20,uVar2,8);
        Earthworm::Rage(param_2,0);
        iVar3 = Enemy::AnimationPlayed
                          (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xbc),
                           0x3f800000,0);
        if (iVar3 == 1) {
          Earthworm::SetIdleTimeNow(param_2,0);
          puVar1 = PTR_DAT_0127cac4;
          if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
          func_0x00e97d5c(&uStack_20,0xd,param_2);
          (*(code *)*puStack_1c)(uStack_20,uVar2);
          *(undefined1 *)(param_2 + 0x8b) = 1;
        }
      }
      else {
        if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar2 = **(undefined4 **)(*(int *)puVar1 + 0x50);
        func_0x00e97d5c(&uStack_20,6,param_2);
        (*(code *)*puStack_1c)(uStack_20,uVar2,2);
      }
    }
  }
  return;
}



// void EarthwormInitState__OnHit (EarthwormInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13cb88

void EarthwormInitState::OnHit(void)

{
  return;
}



