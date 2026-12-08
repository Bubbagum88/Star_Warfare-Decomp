// ScreenDirection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ScreenDirection___ctor (ScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x194d9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenDirection::_ctor(ScreenDirection *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void ScreenDirection__Start (ScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x194da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenDirection::Start(ScreenDirection *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  return;
}



// void ScreenDirection__Update (ScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x194db8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenDirection::Update(ScreenDirection *__this,void *method)

{
  return;
}



// void ScreenDirection__ResetDirection (ScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x194dbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenDirection::ResetDirection(ScreenDirection *__this,void *method)

{
  undefined4 uVar1;
  GameApp *pGVar2;
  int iVar3;
  int iVar4;
  void *extraout_r1;
  undefined4 unaff_r4;
  undefined *unaff_r5;
  undefined *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  undefined4 *puVar5;
  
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
      uVar1 = func_0x00e8e7f8(0xcd,method);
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
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 != (GameApp *)0x0) {
      iVar3 = GameApp::get_PreviousOrientation(pGVar2,(void *)0x0);
      unaff_r5 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
      if (iVar3 == iVar4) {
        return;
      }
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
      unaff_r4 = 0;
      if (pGVar2 != (GameApp *)0x0) {
        GameApp::set_PreviousOrientation(pGVar2,iVar3,(void *)0x0);
        iVar3 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
        if (iVar3 == 4) {
          uVar1 = 4;
        }
        else {
          if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
          if (iVar3 != 3) {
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
    func_0x00e899f0();
    method = extraout_r1;
    register0x00000054 = (BADSPACEBASE *)puVar5;
  } while( true );
}



// void ScreenDirection__LateUpdate (ScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x194ef4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenDirection::LateUpdate(ScreenDirection *__this,void *method)

{
  undefined4 uVar1;
  GameApp *pGVar2;
  int iVar3;
  int iVar4;
  void *extraout_r1;
  undefined4 unaff_r4;
  undefined *unaff_r5;
  undefined *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  undefined4 *puVar5;
  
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
      uVar1 = func_0x00e8e7f8(0xcd,method);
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
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 != (GameApp *)0x0) {
      iVar3 = GameApp::get_PreviousOrientation(pGVar2,(void *)0x0);
      unaff_r5 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
      if (iVar3 == iVar4) {
        return;
      }
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
      unaff_r4 = 0;
      if (pGVar2 != (GameApp *)0x0) {
        GameApp::set_PreviousOrientation(pGVar2,iVar3,(void *)0x0);
        iVar3 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
        if (iVar3 == 4) {
          uVar1 = 4;
        }
        else {
          if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
          if (iVar3 != 3) {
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
    func_0x00e899f0();
    method = extraout_r1;
    register0x00000054 = (BADSPACEBASE *)puVar5;
  } while( true );
}



