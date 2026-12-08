// StartScreenDirection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StartScreenDirection___ctor (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x195020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartScreenDirection::_ctor(StartScreenDirection *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StartScreenDirection__Start (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x195028

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartScreenDirection::Start(StartScreenDirection *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  return;
}



// void StartScreenDirection__Update (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x19503c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartScreenDirection::Update(StartScreenDirection *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  GameApp *pGVar5;
  undefined4 uVar6;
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
  iVar4 = __this->state;
  if (iVar4 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_001991e6;
    iVar4 = GameApp::get_PreviousOrientation(pGVar5,(void *)0x0);
    if (iVar4 != 1) {
      iVar4 = __this->state;
      goto LAB_001990da;
    }
    UnityEngine.iPhoneSettings::set_screenOrientation((void *)0x0,4,(void *)0x0);
    __this->state = 1;
LAB_001990de:
    UnityEngine.iPhoneSettings::set_screenOrientation((void *)0x0,3,(void *)0x0);
    __this->state = 2;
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
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
LAB_001991e6:
    func_0x00e899f0();
    return;
  }
  GameApp::set_PreviousOrientation(pGVar5,iVar4,(void *)0x0);
  if (__this->state != 2) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_001991e6;
    iVar4 = GameApp::get_PreviousOrientation(pGVar5,(void *)0x0);
    if (iVar4 == 1) {
      return;
    }
  }
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
  if (iVar4 == 4) {
    uVar6 = 4;
    uVar3 = extraout_r3;
  }
  else {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
    if (iVar4 != 3) {
      return;
    }
    uVar6 = 3;
    uVar3 = extraout_r3_00;
  }
  if (pcRam014247e4 == (code *)0x0) {
    pcRam014247e4 =
         (code *)func_0x00e8c184("UnityEngine.iPhoneSettings::set_screenOrientation(UnityEngine.iPhoneScreenOrientation)"
                                 ,0,0,uVar3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  }
                    /* WARNING: Could not recover jumptable at 0x0050ec34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014247e4)(uVar6);
  return;
}



// void StartScreenDirection__ResetDirection (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x195040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartScreenDirection::ResetDirection(StartScreenDirection *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  GameApp *pGVar5;
  undefined4 uVar6;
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
  iVar4 = __this->state;
  if (iVar4 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_001991e6;
    iVar4 = GameApp::get_PreviousOrientation(pGVar5,(void *)0x0);
    if (iVar4 != 1) {
      iVar4 = __this->state;
      goto LAB_001990da;
    }
    UnityEngine.iPhoneSettings::set_screenOrientation((void *)0x0,4,(void *)0x0);
    __this->state = 1;
LAB_001990de:
    UnityEngine.iPhoneSettings::set_screenOrientation((void *)0x0,3,(void *)0x0);
    __this->state = 2;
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
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
LAB_001991e6:
    func_0x00e899f0();
    return;
  }
  GameApp::set_PreviousOrientation(pGVar5,iVar4,(void *)0x0);
  if (__this->state != 2) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_001991e6;
    iVar4 = GameApp::get_PreviousOrientation(pGVar5,(void *)0x0);
    if (iVar4 == 1) {
      return;
    }
  }
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
  if (iVar4 == 4) {
    uVar6 = 4;
    uVar3 = extraout_r3;
  }
  else {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
    if (iVar4 != 3) {
      return;
    }
    uVar6 = 3;
    uVar3 = extraout_r3_00;
  }
  if (pcRam014247e4 == (code *)0x0) {
    pcRam014247e4 =
         (code *)func_0x00e8c184("UnityEngine.iPhoneSettings::set_screenOrientation(UnityEngine.iPhoneScreenOrientation)"
                                 ,0,0,uVar3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  }
                    /* WARNING: Could not recover jumptable at 0x0050ec34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014247e4)(uVar6);
  return;
}



// void StartScreenDirection__LateUpdate (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x1951ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartScreenDirection::LateUpdate(StartScreenDirection *__this,void *method)

{
  return;
}



