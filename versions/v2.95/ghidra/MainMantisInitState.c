// MainMantisInitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MainMantisInitState___ctor (MainMantisInitState_o* __this, const MethodInfo* method);
// RVA 0x123164

void MainMantisInitState::_ctor(void)

{
  return;
}



// void MainMantisInitState__NextState (MainMantisInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13fa30

void MainMantisInitState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d558 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar2;
    cRam0141d558 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar3 = Enemy::get_HP(param_2,0);
  if (iVar3 < 1) {
    func_0x00e97d5c(&uStack_24,0x1f,param_2);
    (*(code *)*puStack_20)(uStack_24);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
  }
  else {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar5) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar5 * 4 + -4) != *(int *)PTR_DAT_0127d6c8) {
      return;
    }
    uVar2 = UnityEngine.Time::get_time(0,0);
    uVar6 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,param_2[0xa9]),2,0x20);
    fVar4 = (float)CoopMantis::get_InitIdleTime(param_2,0);
    puVar1 = PTR_DAT_0127c980;
    if ((float)uVar6 < fVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_24,6,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar2,2);
      return;
    }
    uVar2 = CoopMantis::get_InitAniamtion(param_2,0);
    func_0x00e97d5c(&uStack_24,6,param_2);
    (*(code *)*puStack_20)(uStack_24,uVar2,8);
    Mantis::CriticalAttack(param_2);
    uVar2 = CoopMantis::get_InitAniamtion(param_2,0);
    iVar3 = Enemy::AnimationPlayed(param_2,uVar2,0x3f800000,0);
    if (iVar3 != 1) {
      return;
    }
    iVar3 = UnityEngine.Time::get_time(0,0);
    param_2[0xa9] = iVar3;
    puVar1 = PTR_DAT_0127d7e8;
    if (((*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127d7e8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = **(undefined4 **)(*(int *)puVar1 + 0x50);
  }
  func_0x00e97d5c(&uStack_24,0xd,param_2);
  (*(code *)*puStack_20)(uStack_24,uVar2);
  return;
}



// void MainMantisInitState__OnHit (MainMantisInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13fc18

void MainMantisInitState::OnHit(void)

{
  return;
}



