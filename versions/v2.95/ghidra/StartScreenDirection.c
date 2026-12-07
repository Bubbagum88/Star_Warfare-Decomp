// StartScreenDirection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StartScreenDirection___ctor (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x195020

void StartScreenDirection::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StartScreenDirection__Start (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x195028

void StartScreenDirection::Start(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}



// void StartScreenDirection__Update (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x19503c

void StartScreenDirection::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141dc78 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    cRam0141dc78 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_001991e6;
    iVar4 = GameApp::get_PreviousOrientation(iVar4,0);
    if (iVar4 != 1) {
      iVar4 = *(int *)(param_1 + 0x14);
      goto LAB_001990da;
    }
    UnityEngine.iPhoneSettings::set_screenOrientation(0,4,0);
    *(undefined4 *)(param_1 + 0x14) = 1;
LAB_001990de:
    UnityEngine.iPhoneSettings::set_screenOrientation(0,3,0);
    *(undefined4 *)(param_1 + 0x14) = 2;
  }
  else {
LAB_001990da:
    if (iVar4 == 1) goto LAB_001990de;
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  puVar1 = PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = UnityEngine.Input::get_deviceOrientation(0,0);
  if (iVar4 == 0) {
LAB_001991e6:
    func_0x00e899f0();
    return;
  }
  GameApp::set_PreviousOrientation(iVar4,uVar3,0);
  if (*(int *)(param_1 + 0x14) != 2) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_001991e6;
    iVar4 = GameApp::get_PreviousOrientation(iVar4,0);
    if (iVar4 == 1) {
      return;
    }
  }
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = UnityEngine.Input::get_deviceOrientation(0,0);
  if (iVar4 == 4) {
    uVar5 = 4;
    uVar3 = extraout_r3;
  }
  else {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = UnityEngine.Input::get_deviceOrientation(0,0);
    if (iVar4 != 3) {
      return;
    }
    uVar5 = 3;
    uVar3 = extraout_r3_00;
  }
  if (pcRam014247e4 == (code *)0x0) {
    pcRam014247e4 =
         (code *)func_0x00e8c184("UnityEngine.iPhoneSettings::set_screenOrientation(UnityEngine.iPhoneScreenOrientation)"
                                 ,0,0,uVar3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  }
                    /* WARNING: Could not recover jumptable at 0x0050ec34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014247e4)(uVar5);
  return;
}



// void StartScreenDirection__ResetDirection (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x195040

void StartScreenDirection::ResetDirection(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141dc78 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    cRam0141dc78 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_001991e6;
    iVar4 = GameApp::get_PreviousOrientation(iVar4,0);
    if (iVar4 != 1) {
      iVar4 = *(int *)(param_1 + 0x14);
      goto LAB_001990da;
    }
    UnityEngine.iPhoneSettings::set_screenOrientation(0,4,0);
    *(undefined4 *)(param_1 + 0x14) = 1;
LAB_001990de:
    UnityEngine.iPhoneSettings::set_screenOrientation(0,3,0);
    *(undefined4 *)(param_1 + 0x14) = 2;
  }
  else {
LAB_001990da:
    if (iVar4 == 1) goto LAB_001990de;
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  puVar1 = PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = UnityEngine.Input::get_deviceOrientation(0,0);
  if (iVar4 == 0) {
LAB_001991e6:
    func_0x00e899f0();
    return;
  }
  GameApp::set_PreviousOrientation(iVar4,uVar3,0);
  if (*(int *)(param_1 + 0x14) != 2) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_001991e6;
    iVar4 = GameApp::get_PreviousOrientation(iVar4,0);
    if (iVar4 == 1) {
      return;
    }
  }
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = UnityEngine.Input::get_deviceOrientation(0,0);
  if (iVar4 == 4) {
    uVar5 = 4;
    uVar3 = extraout_r3;
  }
  else {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = UnityEngine.Input::get_deviceOrientation(0,0);
    if (iVar4 != 3) {
      return;
    }
    uVar5 = 3;
    uVar3 = extraout_r3_00;
  }
  if (pcRam014247e4 == (code *)0x0) {
    pcRam014247e4 =
         (code *)func_0x00e8c184("UnityEngine.iPhoneSettings::set_screenOrientation(UnityEngine.iPhoneScreenOrientation)"
                                 ,0,0,uVar3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  }
                    /* WARNING: Could not recover jumptable at 0x0050ec34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014247e4)(uVar5);
  return;
}



// void StartScreenDirection__LateUpdate (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x1951ec

void StartScreenDirection::LateUpdate(void)

{
  return;
}



