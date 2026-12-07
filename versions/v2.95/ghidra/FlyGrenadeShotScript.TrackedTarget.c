// FlyGrenadeShotScript.TrackedTarget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FlyGrenadeShotScript_TrackedTarget___ctor (FlyGrenadeShotScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0xb0f14

void FlyGrenadeShotScript.TrackedTarget::_ctor(void)

{
  return;
}



// bool FlyGrenadeShotScript_TrackedTarget__get_IsExist (FlyGrenadeShotScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0xb0f1c

undefined4 FlyGrenadeShotScript.TrackedTarget::get_IsExist(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 8) == 0) || (iVar1 = Enemy::get_HP(*(int *)(param_1 + 8),0), iVar1 < 1)) {
    uVar2 = 0;
    if ((*(int *)(param_1 + 0xc) != 0) &&
       (iVar1 = Player::get_Hp(*(int *)(param_1 + 0xc),0), 0 < iVar1)) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// UnityEngine_Transform_o* FlyGrenadeShotScript_TrackedTarget__get_trans (FlyGrenadeShotScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0xb0f4c

ulonglong FlyGrenadeShotScript.TrackedTarget::get_trans(uint param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    return (ulonglong)*(uint *)(*(int *)(param_1 + 8) + 0xc);
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return (ulonglong)param_1 << 0x20;
  }
  return (ulonglong)*(uint *)(*(int *)(param_1 + 0xc) + 0xc);
}



// int32_t FlyGrenadeShotScript_TrackedTarget__get_ID (FlyGrenadeShotScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0xb0f6c

undefined4 FlyGrenadeShotScript.TrackedTarget::get_ID(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) != 0) {
    uVar1 = Enemy::get_EnemyID(*(int *)(param_1 + 8),0);
    return uVar1;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14);
}



