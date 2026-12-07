// ScreenDirection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ScreenDirection___ctor (ScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x194d9c

void ScreenDirection::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void ScreenDirection__Start (ScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x194da4

void ScreenDirection::Start(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}



// void ScreenDirection__Update (ScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x194db8

void ScreenDirection::Update(void)

{
  return;
}



// void ScreenDirection__ResetDirection (ScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x194dbc

void ScreenDirection::ResetDirection(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined *unaff_r5;
  undefined *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    puVar5 = (undefined4 *)((int)register0x00000054 + -0x14);
    *puVar5 = unaff_r4;
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -8);
    unaff_r4 = 0x141dc70;
    if (cRam0141dc70 == '\0') {
      uVar1 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
      uVar1 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar1;
      cRam0141dc70 = '\x01';
    }
    unaff_r6 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar6 = GameApp::GetInstance(0,0);
    uVar1 = 0;
    uVar4 = (int)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 != 0) {
      iVar2 = GameApp::get_PreviousOrientation((int)uVar6,0);
      unaff_r5 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = UnityEngine.Input::get_deviceOrientation(0,0);
      if (iVar2 == iVar3) {
        return;
      }
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar1 = UnityEngine.Input::get_deviceOrientation(0,0);
      unaff_r4 = 0;
      uVar4 = uVar1;
      if (iVar2 != 0) {
        GameApp::set_PreviousOrientation(iVar2,uVar1,0);
        iVar2 = UnityEngine.Input::get_deviceOrientation(0,0);
        if (iVar2 == 4) {
          uVar1 = 4;
        }
        else {
          if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = UnityEngine.Input::get_deviceOrientation(0,0);
          if (iVar2 != 3) {
            return;
          }
          uVar1 = 3;
        }
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0xc) =
             *(undefined4 *)((int)register0x00000054 + -0x10);
        *(undefined4 *)((int)register0x00000054 + -0x10) = *puVar5;
        if (pcRam014247e4 == (code *)0x0) {
          pcRam014247e4 =
               (code *)func_0x00e8c184("UnityEngine.iPhoneSettings::set_screenOrientation(UnityEngine.iPhoneScreenOrientation)"
                                       ,0,0);
        }
                    /* WARNING: Could not recover jumptable at 0x0050ec34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014247e4)(uVar1);
        return;
      }
    }
    unaff_lr = 0x198ef3;
    func_0x00e899f0(uVar1,uVar4);
    register0x00000054 = (BADSPACEBASE *)puVar5;
  } while( true );
}



// void ScreenDirection__LateUpdate (ScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x194ef4

void ScreenDirection::LateUpdate(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined *unaff_r5;
  undefined *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    puVar5 = (undefined4 *)((int)register0x00000054 + -0x14);
    *puVar5 = unaff_r4;
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -8);
    unaff_r4 = 0x141dc70;
    if (cRam0141dc70 == '\0') {
      uVar1 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
      uVar1 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar1;
      cRam0141dc70 = '\x01';
    }
    unaff_r6 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar6 = GameApp::GetInstance(0,0);
    uVar1 = 0;
    uVar4 = (int)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 != 0) {
      iVar2 = GameApp::get_PreviousOrientation((int)uVar6,0);
      unaff_r5 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = UnityEngine.Input::get_deviceOrientation(0,0);
      if (iVar2 == iVar3) {
        return;
      }
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar1 = UnityEngine.Input::get_deviceOrientation(0,0);
      unaff_r4 = 0;
      uVar4 = uVar1;
      if (iVar2 != 0) {
        GameApp::set_PreviousOrientation(iVar2,uVar1,0);
        iVar2 = UnityEngine.Input::get_deviceOrientation(0,0);
        if (iVar2 == 4) {
          uVar1 = 4;
        }
        else {
          if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = UnityEngine.Input::get_deviceOrientation(0,0);
          if (iVar2 != 3) {
            return;
          }
          uVar1 = 3;
        }
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0xc) =
             *(undefined4 *)((int)register0x00000054 + -0x10);
        *(undefined4 *)((int)register0x00000054 + -0x10) = *puVar5;
        if (pcRam014247e4 == (code *)0x0) {
          pcRam014247e4 =
               (code *)func_0x00e8c184("UnityEngine.iPhoneSettings::set_screenOrientation(UnityEngine.iPhoneScreenOrientation)"
                                       ,0,0);
        }
                    /* WARNING: Could not recover jumptable at 0x0050ec34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014247e4)(uVar1);
        return;
      }
    }
    unaff_lr = 0x198ef3;
    func_0x00e899f0(uVar1,uVar4);
    register0x00000054 = (BADSPACEBASE *)puVar5;
  } while( true );
}



