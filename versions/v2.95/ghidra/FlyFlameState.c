// FlyFlameState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FlyFlameState___ctor (FlyFlameState_o* __this, const MethodInfo* method);
// RVA 0x13a22c

void FlyFlameState::_ctor(void)

{
  return;
}



// void FlyFlameState__NextState (FlyFlameState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13a234

void FlyFlameState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d4c0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d4c0 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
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
    (*(code *)*puStack_18)(uStack_1c,uVar3);
  }
  else {
    Enemy::GetTransform(param_2,0);
    puVar2 = PTR_DAT_0127d6f4;
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if ((uVar5 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127d6f4)) {
      Dragon::FlyOnFlame(param_2,0);
      Dragon::FlyCheckFlame(param_2,0);
      puVar1 = PTR_DAT_0127c980;
      iVar4 = *(int *)PTR_DAT_0127c980;
      if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
        if (*(int *)(iVar4 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        iVar4 = *(int *)puVar1;
      }
      iVar4 = Enemy::AnimationPlayed
                        (param_2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xb0),0x3f800000,0);
      if (iVar4 == 1) {
        iVar4 = *(int *)puVar2;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
        func_0x00e97d5c(&uStack_1c,0xd,param_2);
        (*(code *)*puStack_18)(uStack_1c,uVar3);
        Dragon::SetFlyIdleTimeNow(param_2,0);
      }
    }
  }
  return;
}



// void FlyFlameState__OnHit (FlyFlameState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13a3ac

void FlyFlameState::OnHit(void)

{
  return;
}



