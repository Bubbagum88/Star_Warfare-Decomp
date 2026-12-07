// EarthwormStartSuperRushState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EarthwormStartSuperRushState___ctor (EarthwormStartSuperRushState_o* __this, const MethodInfo* method);
// RVA 0x13d680

void EarthwormStartSuperRushState::_ctor(void)

{
  return;
}



// void EarthwormStartSuperRushState__NextState (EarthwormStartSuperRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13d688

void EarthwormStartSuperRushState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d520 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d520 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(param_2,0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_24,0x1f,param_2);
    (*(code *)*puStack_20)(uStack_24);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_24,0xd,param_2);
    (*(code *)*puStack_20)(uStack_24,uVar3);
  }
  else {
    Enemy::GetTransform(param_2,0);
    puVar2 = PTR_DAT_0127d734;
    puVar1 = PTR_DAT_0127c980;
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
    if ((uVar6 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d734)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x128);
      func_0x00e97d5c(&uStack_24,6,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar3,8);
      func_0x00e97d5c(&uStack_24,0x18,param_2);
      (*(code *)*puStack_20)(uStack_24);
      iVar4 = Enemy::AnimationPlayed
                        (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x128),0x3f800000
                         ,0);
      if (iVar4 == 1) {
        iVar4 = *(int *)puVar2;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x30);
        func_0x00e97d5c(&uStack_24,0xd,param_2);
        (*(code *)*puStack_20)(uStack_24,uVar3);
        Earthworm::SetStartRushTimeNow(param_2,0);
        iVar4 = param_2[0xa2];
        if (0 < iVar4) {
          Earthworm::CreateEnterBlackhole(param_2,0);
          iVar4 = param_2[0xa2];
        }
        iVar5 = Earthworm::get_MaxRushTimes(param_2,0);
        if (iVar4 == iVar5 + -1) {
          Earthworm::OnRush(param_2,0);
        }
        else {
          Earthworm::OnSuperRush(param_2,0);
        }
        param_2[0xa2] = param_2[0xa2] + 1;
      }
    }
  }
  return;
}



// void EarthwormStartSuperRushState__OnHit (EarthwormStartSuperRushState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13d874

void EarthwormStartSuperRushState::OnHit(void)

{
  return;
}



