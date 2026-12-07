// MantisFlyDiveEndState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MantisFlyDiveEndState___ctor (MantisFlyDiveEndState_o* __this, const MethodInfo* method);
// RVA 0x14034c

void MantisFlyDiveEndState::_ctor(void)

{
  return;
}



// void MantisFlyDiveEndState__NextState (MantisFlyDiveEndState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x140354

void MantisFlyDiveEndState::NextState(undefined4 param_1,int *param_2)

{
  ushort uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d56c == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d56c = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar5 = Enemy::get_HP(param_2,0);
  if (iVar5 < 1) {
    func_0x00e97d5c(&uStack_24,0x1f,param_2);
    (*(code *)*puStack_20)(uStack_24);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
  }
  else {
    Enemy::GetTransform(param_2,0);
    puVar3 = PTR_DAT_0127d7ec;
    puVar2 = PTR_DAT_0127c980;
    uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar8) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar8 * 4 + -4) != *(int *)PTR_DAT_0127d7ec) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xe8);
    func_0x00e97d5c(&uStack_24,6,param_2);
    (*(code *)*puStack_20)(uStack_24,uVar4,8);
    Mantis::FlyUp(param_2,0);
    iVar5 = Enemy::AnimationPlayed
                      (param_2,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xe8),0x3f800000,0)
    ;
    if (iVar5 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_24,0x2d,param_2);
    iVar5 = (*(code *)*puStack_20)(uStack_24);
    if (iVar5 == 1) {
      fVar6 = (float)Mantis::GetFlyTimeDuration(param_2,0);
      fVar7 = (float)Mantis::get_MaxFlyTime(param_2,0);
      iVar5 = *(int *)puVar3;
      uVar1 = *(ushort *)(iVar5 + 0xac);
      if (fVar6 <= fVar7) {
        if (((uVar1 & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(&uStack_24,0xd,param_2);
        (*(code *)*puStack_20)(uStack_24,uVar4);
        Mantis::SetFlyIdleTimeNow(param_2,0);
        return;
      }
    }
    else {
      fVar6 = (float)Mantis::GetLandingTimeDuration(param_2,0);
      fVar7 = (float)Mantis::get_MaxGroundTime(param_2,0);
      iVar5 = *(int *)puVar3;
      uVar1 = *(ushort *)(iVar5 + 0xac);
      if (fVar7 < fVar6) {
        if (((uVar1 & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(&uStack_24,0xd,param_2);
        (*(code *)*puStack_20)(uStack_24,uVar4);
        Mantis::SetFlyTimeNow(param_2,0);
        return;
      }
    }
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x28);
  }
  func_0x00e97d5c(&uStack_24,0xd,param_2);
  (*(code *)*puStack_20)(uStack_24,uVar4);
  return;
}



// void MantisFlyDiveEndState__OnHit (MantisFlyDiveEndState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1405bc

void MantisFlyDiveEndState::OnHit(void)

{
  return;
}



