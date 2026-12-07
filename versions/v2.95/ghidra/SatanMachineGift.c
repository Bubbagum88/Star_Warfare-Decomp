// SatanMachineGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SatanMachineGift___ctor (SatanMachineGift_o* __this, const MethodInfo* method);
// RVA 0x130450

void SatanMachineGift::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1c) = 0x40000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void SatanMachineGift__OnExplode (SatanMachineGift_o* __this, const MethodInfo* method);
// RVA 0x130464

void SatanMachineGift::OnExplode(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar7 = 0x141d39c;
  if (cRam0141d39c == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x234);
    *(undefined4 *)PTR_DAT_0127dcdc = uVar1;
    uVar1 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar1;
    cRam0141d39c = '\x01';
  }
  piVar2 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcdc,0);
  piVar8 = (int *)0x0;
  if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar2;
  }
  iVar3 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar3 != 0) {
    UnityEngine.Transform::get_position(&uStack_2c,iVar3,0);
    UnityEngine.Quaternion::get_identity(&uStack_3c,0,0);
    uStack_60 = uStack_24;
    uStack_5c = uStack_3c;
    uStack_58 = uStack_38;
    uStack_54 = uStack_34;
    uStack_50 = uStack_30;
    uStack_4c = 0;
    UnityEngine.Object::Instantiate(0,piVar8,uStack_2c,uStack_28);
    iVar7 = AudioManager::GetInstance(0,0);
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    unaff_r4 = uStack_30;
    if ((iVar3 != 0) && (UnityEngine.Transform::get_position(&uStack_48,iVar3,0), iVar7 != 0)) {
      uStack_60 = uStack_40;
      uStack_5c = 0;
      AudioManager::PlaySoundAt(iVar7,*(undefined4 *)PTR_DAT_0127d52c,uStack_48,uStack_44);
      OnLoot(param_1);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_64 = 0x13458d;
  uStack_6c = unaff_r4;
  iStack_68 = (int)register0x00000054 + -8;
  fVar4 = (float)UnityEngine.Random::get_value(0,0);
  if (*(float *)(iVar3 + 0x28) <= fVar4) {
    return;
  }
  uVar5 = *(uint *)(iVar3 + 0x30);
  uStack_74 = uStack_6c;
  uStack_78 = 0;
  iStack_70 = iVar7;
  if (cRam0141d3a4 == '\0') {
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar1;
    cRam0141d3a4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = Lobby::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar7 = Lobby::get_IsMasterPlayer(iVar7,0);
    if (iVar7 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_00134810;
      iVar7 = GameMode::IsSingle(iVar7,0);
      if (iVar7 != 1) {
        return;
      }
    }
    iVar7 = UnityEngine.Component::get_transform(iVar3,0);
    if (iVar7 != 0) {
      UnityEngine.Transform::get_position(&uStack_84,iVar7,0);
      uVar6 = *(undefined4 *)(iVar3 + 0x2c);
      uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
      ItemSpawnRequest::_ctor(uVar1,uVar5 & 0xff,uStack_84,uStack_80,uStack_7c,uVar6,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
        NetworkManager::SendRequest(iVar7,uVar1,0);
        return;
      }
    }
  }
LAB_00134810:
  iVar7 = func_0x00e899f0();
  if (cRam0141d3a8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141d3a8 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar7 + 0x1c) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar7);
  return;
}



// void SatanMachineGift__OnLoot (SatanMachineGift_o* __this, const MethodInfo* method);
// RVA 0x13058c

void SatanMachineGift::OnLoot(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  fVar1 = (float)UnityEngine.Random::get_value(0,0);
  if (*(float *)(param_1 + 0x28) <= fVar1) {
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x30);
  if (cRam0141d3a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar2;
    cRam0141d3a4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
    if (iVar3 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) goto LAB_00134810;
      iVar3 = GameMode::IsSingle(iVar3,0);
      if (iVar3 != 1) {
        return;
      }
    }
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar3 != 0) {
      UnityEngine.Transform::get_position(&uStack_24,iVar3,0);
      uVar5 = *(undefined4 *)(param_1 + 0x2c);
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
      ItemSpawnRequest::_ctor(uVar2,uVar4 & 0xff,uStack_24,uStack_20,uStack_1c,uVar5,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 != 0) && (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
        NetworkManager::SendRequest(iVar3,uVar2,0);
        return;
      }
    }
  }
LAB_00134810:
  iVar3 = func_0x00e899f0();
  if (cRam0141d3a8 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141d3a8 = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar2);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



// void SatanMachineGift__OnTouchGround (SatanMachineGift_o* __this, const MethodInfo* method);
// RVA 0x1305bc

void SatanMachineGift::OnTouchGround(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_r8;
  int *piVar5;
  undefined8 uVar6;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d3a0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x233);
    *(undefined4 *)PTR_DAT_0127dcd8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x232);
    *(undefined4 *)PTR_DAT_0127dcd4 = uVar1;
    cRam0141d3a0 = '\x01';
  }
  iVar2 = AudioManager::GetInstance(0,0);
  if (iVar2 != 0) {
    AudioManager::PlaySound(iVar2,*(undefined4 *)PTR_DAT_0127dcd8,0);
    piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcd4,0);
    piVar5 = (int *)0x0;
    if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
      piVar5 = piVar3;
    }
    unaff_r8 = 0;
    iVar2 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar2 != 0) {
      UnityEngine.Transform::get_position(&uStack_28,iVar2,0);
      UnityEngine.Quaternion::get_identity(auStack_38,0,0);
      UnityEngine.Object::Instantiate(0,piVar5,uStack_28,uStack_24);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  uStack_60 = 0x141d3a0;
  uStack_68 = unaff_r8;
  uStack_64 = param_1;
  if (cRam0141d3a4 == '\0') {
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar1;
    cRam0141d3a4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = Lobby::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar2 = Lobby::get_IsMasterPlayer(iVar2,0);
    if (iVar2 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((iVar2 == 0) || (iVar2 = GameApp::GetGameMode(iVar2,0), iVar2 == 0)) goto LAB_00134810;
      iVar2 = GameMode::IsSingle(iVar2,0);
      if (iVar2 != 1) {
        return;
      }
    }
    iVar2 = UnityEngine.Component::get_transform((int)uVar6,0);
    if (iVar2 != 0) {
      UnityEngine.Transform::get_position(&uStack_74,iVar2,0);
      uVar4 = *(undefined4 *)((int)uVar6 + 0x2c);
      uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
      ItemSpawnRequest::_ctor
                (uVar1,(uint)((ulonglong)uVar6 >> 0x20) & 0xff,uStack_74,uStack_70,uStack_6c,uVar4,0
                );
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((iVar2 != 0) && (iVar2 = GameApp::GetNetworkManager(iVar2,0), iVar2 != 0)) {
        NetworkManager::SendRequest(iVar2,uVar1,0);
        return;
      }
    }
  }
LAB_00134810:
  iVar2 = func_0x00e899f0();
  if (cRam0141d3a8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141d3a8 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



// void SatanMachineGift__SpawnItem (SatanMachineGift_o* __this, int32_t itemType, const MethodInfo* method);
// RVA 0x1306b4

void SatanMachineGift::SpawnItem(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141d3a4 == '\0') {
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar1;
    cRam0141d3a4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = Lobby::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar2 = Lobby::get_IsMasterPlayer(iVar2,0);
    if (iVar2 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((iVar2 == 0) || (iVar2 = GameApp::GetGameMode(iVar2,0), iVar2 == 0)) goto LAB_00134810;
      iVar2 = GameMode::IsSingle(iVar2,0);
      if (iVar2 != 1) {
        return;
      }
    }
    iVar2 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar2 != 0) {
      UnityEngine.Transform::get_position(&uStack_24,iVar2,0);
      uVar3 = *(undefined4 *)(param_1 + 0x2c);
      uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
      ItemSpawnRequest::_ctor(uVar1,param_2,uStack_24,uStack_20,uStack_1c,uVar3,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((iVar2 != 0) && (iVar2 = GameApp::GetNetworkManager(iVar2,0), iVar2 != 0)) {
        NetworkManager::SendRequest(iVar2,uVar1,0);
        return;
      }
    }
  }
LAB_00134810:
  iVar2 = func_0x00e899f0();
  if (cRam0141d3a8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141d3a8 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



