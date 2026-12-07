// DragonInitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void DragonInitState___ctor (DragonInitState_o* __this, const MethodInfo* method);
// RVA 0x139910

void DragonInitState::_ctor(void)

{
  return;
}



// void DragonInitState__NextState (DragonInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x139918

void DragonInitState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  code *pcVar7;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d4ac == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d4ac = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(param_2,0);
  puVar2 = PTR_DAT_0127d6f4;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,param_2);
    (*(code *)*puStack_1c)(uStack_20);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,param_2);
    pcVar7 = (code *)*puStack_1c;
  }
  else {
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar6) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar6 * 4 + -4) != *(int *)PTR_DAT_0127d6f4) {
      return;
    }
    fVar5 = (float)Dragon::GetGroundIdleDuration(param_2,0);
    puVar1 = PTR_DAT_0127c980;
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (fVar5 < 0.0) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_20,6,param_2);
      (*(code *)*puStack_1c)(uStack_20,uVar3,2);
      return;
    }
    if ((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) {
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar4 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xbc);
    func_0x00e97d5c(&uStack_20,6,param_2);
    (*(code *)*puStack_1c)(uStack_20,uVar3,8);
    Dragon::OnRage(param_2,0);
    iVar4 = Enemy::AnimationPlayed
                      (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xbc),0x3f800000,0)
    ;
    if (iVar4 != 1) {
      return;
    }
    uVar3 = Enemy::GetFarthestPlayer(param_2,0);
    Enemy::ChangeTargetPlayer(param_2,uVar3,0);
    func_0x00e97d5c(&uStack_20,0x18,param_2);
    (*(code *)*puStack_1c)(uStack_20);
    Dragon::SetFlyTimeNow(param_2,0);
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = **(undefined4 **)(*(int *)puVar2 + 0x50);
    func_0x00e97d5c(&uStack_20,0xd,param_2);
    (*(code *)*puStack_1c)(uStack_20,uVar3);
    func_0x00e97d5c(&uStack_20,0x33,param_2);
    uVar3 = 0;
    pcVar7 = (code *)*puStack_1c;
  }
  (*pcVar7)(uStack_20,uVar3);
  return;
}



// void DragonInitState__OnHit (DragonInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x139b2c

void DragonInitState::OnHit(void)

{
  return;
}



