// TimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeScript__GetPromotion (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c2de4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::GetPromotion(TimeScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  UserState *pUVar4;
  Promotion *pPVar5;
  System_String *pSVar6;
  void *pvVar7;
  undefined4 uVar8;
  int iVar9;
  Timer *__this_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e298 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar3;
    uVar3 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar3;
    uVar3 = func_0x00e8f1d0(0x496);
    cRam0141e298 = '\x01';
    *(undefined4 *)PTR_DAT_0127f040 = uVar3;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
LAB_001c6ff8:
    uVar3 = func_0x00e899f0();
    if (cRam0141e2a0 == '\x01') {
      uVar8 = *(undefined4 *)PTR_DAT_0127ef04;
    }
    else {
      uVar8 = func_0x00e8e7f8(0x373);
      *(undefined4 *)PTR_DAT_0127ef04 = uVar8;
      cRam0141e2a0 = '\x01';
    }
    pvVar7 = (void *)func_0x00e919f4(uVar8);
    System.Object::_ctor(pvVar7,(void *)0x0);
    if (pvVar7 != (void *)0x0) {
      *(undefined4 *)((int)pvVar7 + 0xa4) = uVar3;
      return;
    }
    uVar3 = func_0x00e899f0();
    if (cRam0141e2a4 == '\x01') {
      uVar8 = *(undefined4 *)PTR_DAT_0127ef08;
    }
    else {
      uVar8 = func_0x00e8e7f8(0x374);
      *(undefined4 *)PTR_DAT_0127ef08 = uVar8;
      cRam0141e2a4 = '\x01';
    }
    pvVar7 = (void *)func_0x00e919f4(uVar8);
    System.Object::_ctor(pvVar7,(void *)0x0);
    if (pvVar7 != (void *)0x0) {
      *(undefined4 *)((int)pvVar7 + 0x50) = uVar3;
      return;
    }
    iVar9 = func_0x00e899f0();
    if (cRam0141e2ac == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar3 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
      cRam0141e2ac = '\x01';
    }
    *(undefined4 *)(iVar9 + 0x10) = 0x41a00000;
    *(undefined4 *)(iVar9 + 0x14) = 300;
    *(undefined4 *)(iVar9 + 0x18) = 0x41800000;
    *(undefined4 *)(iVar9 + 0x1c) = 0x40400000;
    *(undefined4 *)(iVar9 + 0x20) = 0x40000000;
    __this_01 = (Timer *)func_0x00e919f4(uVar3);
    Timer::_ctor(__this_01,(void *)0x0);
    *(Timer **)(iVar9 + 0x24) = __this_01;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar9);
    return;
  }
  pUVar4 = GameApp::GetUserState(__this_00,(void *)0x0);
  pPVar5 = (Promotion *)0x0;
  if (pUVar4 != (UserState *)0x0) {
    pPVar5 = pUVar4->m_promotion;
  }
  if (pUVar4 != (UserState *)0x0 && pPVar5 != (Promotion *)0x0) {
    if (pPVar5->m_salesOff == (void *)0x0) goto LAB_001c6ff8;
    func_0x00e97d5c(&uStack_1c,0x1f);
    (*(code *)*puStack_18)(uStack_1c);
  }
  pSVar6 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::op_Equality
                    ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
  pvVar7 = extraout_r1;
  if (!bVar2) {
    pSVar6 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
    pvVar7 = extraout_r1_00;
    if (!bVar2) {
      pSVar6 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::op_Equality
                        ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
      pvVar7 = extraout_r1_01;
      if (!bVar2) {
        pSVar6 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar2 = System.String::op_Equality
                          ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
        pvVar7 = extraout_r1_02;
        if (!bVar2) {
          return;
        }
      }
    }
  }
  pvVar7 = GetLocalNotification(__this,pvVar7);
  UnityEngine.MonoBehaviour::StartCoroutine((UnityEngine_MonoBehaviour *)__this,pvVar7,(void *)0x0);
  pvVar7 = GetSalesOff(__this,method_00);
  UnityEngine.MonoBehaviour::StartCoroutine((UnityEngine_MonoBehaviour *)__this,pvVar7,(void *)0x0);
  return;
}
