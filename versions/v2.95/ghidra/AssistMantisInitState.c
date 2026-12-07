// AssistMantisInitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AssistMantisInitState___ctor (AssistMantisInitState_o* __this, const MethodInfo* method);
// RVA 0x1373f8

void AssistMantisInitState::_ctor(void)

{
  return;
}



// void AssistMantisInitState__NextState (AssistMantisInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x137400

void AssistMantisInitState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d468 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d468 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(param_2,0);
  puVar2 = PTR_DAT_0127d674;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_28,0x1f,param_2);
    (*(code *)*puStack_24)(uStack_28);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
  }
  else {
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d674 + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar6) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar6 * 4 + -4) != *(int *)PTR_DAT_0127d674) {
      return;
    }
    uVar3 = UnityEngine.Time::get_time(0,0);
    uVar7 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1,param_2[0xa9]),2,0x20);
    fVar5 = (float)CoopMantis::get_InitIdleTime(param_2,0);
    puVar1 = PTR_DAT_0127c980;
    if ((float)uVar7 < fVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_28,6,param_2);
      (*(code *)*puStack_24)(uStack_28,uVar3,2);
      return;
    }
    uVar3 = CoopMantis::get_InitAniamtion(param_2,0);
    func_0x00e97d5c(&uStack_28,6,param_2);
    (*(code *)*puStack_24)(uStack_28,uVar3,8);
    Mantis::CriticalAttack(param_2);
    uVar3 = CoopMantis::get_InitAniamtion(param_2,0);
    iVar4 = Enemy::AnimationPlayed(param_2,uVar3,0x3f800000,0);
    if (iVar4 != 1) {
      return;
    }
    iVar4 = UnityEngine.Time::get_time(0,0);
    param_2[0xa9] = iVar4;
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = **(undefined4 **)(*(int *)puVar2 + 0x50);
  }
  func_0x00e97d5c(&uStack_28,0xd,param_2);
  (*(code *)*puStack_24)(uStack_28,uVar3);
  return;
}



// void AssistMantisInitState__OnHit (AssistMantisInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1375d0

void AssistMantisInitState::OnHit(void)

{
  return;
}



