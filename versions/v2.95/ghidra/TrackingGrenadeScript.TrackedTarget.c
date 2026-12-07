// TrackingGrenadeScript.TrackedTarget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TrackingGrenadeScript_TrackedTarget___ctor (TrackingGrenadeScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0xd822c

void TrackingGrenadeScript.TrackedTarget::_ctor(void)

{
  return;
}



// bool TrackingGrenadeScript_TrackedTarget__get_IsExist (TrackingGrenadeScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0xd8234

undefined4 TrackingGrenadeScript.TrackedTarget::get_IsExist(int param_1)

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



// UnityEngine_Vector3_o TrackingGrenadeScript_TrackedTarget__get_Position (TrackingGrenadeScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0xd8264

void TrackingGrenadeScript.TrackedTarget::get_Position(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_2 + 8) != 0) {
    Enemy::GetPosition(param_1,*(int *)(param_2 + 8),0);
    return;
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    UnityEngine.Vector3::get_zero(param_1,0,0);
    return;
  }
  iVar2 = Player::GetGameObject(*(int *)(param_2 + 0xc),0);
  if ((iVar2 != 0) && (iVar2 = UnityEngine.GameObject::get_transform(iVar2,0), iVar2 != 0)) {
    UnityEngine.Transform::get_position(param_1,iVar2,0);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_1c = param_1;
  if (cRam0141cbec == '\0') {
    uVar3 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar3;
    uVar3 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar3;
    cRam0141cbec = '\x01';
  }
  *(undefined4 *)(iVar2 + 0x2c) = 100;
  *(undefined4 *)(iVar2 + 0x30) = 0x40a00000;
  *(undefined4 *)(iVar2 + 0x34) = 0x3f800000;
  *(undefined1 *)(iVar2 + 0x54) = 1;
  UnityEngine.Vector3::get_zero(&uStack_28,0,0);
  *(undefined4 *)(iVar2 + 0x68) = uStack_20;
  puVar1 = PTR_DAT_0127d27c;
  *(undefined8 *)(iVar2 + 0x60) = uStack_28;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(iVar2 + 0x70) = uVar3;
  UnityEngine.MonoBehaviour::_ctor(iVar2,0);
  return;
}



