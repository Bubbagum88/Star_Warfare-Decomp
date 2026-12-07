// EarthwormContinuousShotState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EarthwormContinuousShotState___ctor (EarthwormContinuousShotState_o* __this, const MethodInfo* method);
// RVA 0x13bfb8

void EarthwormContinuousShotState::_ctor(void)

{
  return;
}



// void EarthwormContinuousShotState__NextState (EarthwormContinuousShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13bfc0

void EarthwormContinuousShotState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d4ec == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d4ec = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar3 = Enemy::get_HP(param_2,0);
  puVar1 = PTR_DAT_0127c980;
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
    return;
  }
  uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
  if (*(byte *)(*param_2 + 0xa8) < uVar4) {
    return;
  }
  if (*(int *)(*(int *)(*param_2 + 0x58) + uVar4 * 4 + -4) != *(int *)PTR_DAT_0127d734) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x114);
  func_0x00e97d5c(&uStack_20,6,param_2);
  (*(code *)*puStack_1c)(uStack_20,uVar2,8);
  Earthworm::DoContinuousShot(param_2,0);
  if ((char)param_2[0x8b] != '\0') {
    func_0x00e97d5c(&uStack_20,0x18,param_2);
    (*(code *)*puStack_1c)(uStack_20);
    if ((char)param_2[0x8b] != '\0') {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = Enemy::AnimationPlayed
                        (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x114),0x3e8a3d71
                         ,0);
      if (iVar3 == 1) {
        Earthworm::StartContinuousShot(param_2,0);
        *(undefined1 *)(param_2 + 0x8b) = 0;
      }
      else if ((char)param_2[0x8b] != '\0') goto LAB_001401ac;
    }
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Enemy::AnimationPlayed
                    (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x114),0x3f3ae148,0);
  if (iVar3 == 1) {
    Earthworm::StopContinuousShot(param_2,0);
  }
LAB_001401ac:
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Enemy::AnimationPlayed
                    (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x114),0x3f800000,0);
  puVar1 = PTR_DAT_0127cac4;
  if (iVar3 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
    func_0x00e97d5c(&uStack_20,0xd,param_2);
    (*(code *)*puStack_1c)(uStack_20,uVar2);
    Earthworm::SetIdleTimeNow(param_2,0);
    *(undefined1 *)(param_2 + 0x8b) = 1;
  }
  return;
}



// void EarthwormContinuousShotState__OnHit (EarthwormContinuousShotState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13c230

void EarthwormContinuousShotState::OnHit(void)

{
  return;
}



