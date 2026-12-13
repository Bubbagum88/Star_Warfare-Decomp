// TimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeScript__ShowMovie (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c2d74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::ShowMovie(TimeScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  GameApp *pGVar4;
  UserState *pUVar5;
  TimeScript *__this_00;
  undefined4 uVar6;
  Promotion *pPVar7;
  System_String *pSVar8;
  void *pvVar9;
  undefined4 uVar10;
  Timer *__this_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  
  if (cRam0141e290 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e290 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 != (GameApp *)0x0) &&
     (pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0), pUVar5 != (UserState *)0x0)) {
    pUVar5->showmovie = true;
    return;
  }
  __this_00 = (TimeScript *)func_0x00e899f0();
  uStack_20 = 0x141e290;
  if (cRam0141e298 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar6;
    uVar6 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar6;
    uVar6 = func_0x00e8f1d0(0x496);
    cRam0141e298 = '\x01';
    *(undefined4 *)PTR_DAT_0127f040 = uVar6;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
LAB_001c6ff8:
    uVar6 = func_0x00e899f0();
    if (cRam0141e2a0 == '\x01') {
      uVar10 = *(undefined4 *)PTR_DAT_0127ef04;
    }
    else {
      uVar10 = func_0x00e8e7f8(0x373);
      *(undefined4 *)PTR_DAT_0127ef04 = uVar10;
      cRam0141e2a0 = '\x01';
    }
    pvVar9 = (void *)func_0x00e919f4(uVar10);
    System.Object::_ctor(pvVar9,(void *)0x0);
    if (pvVar9 != (void *)0x0) {
      *(undefined4 *)((int)pvVar9 + 0xa4) = uVar6;
      return;
    }
    uVar6 = func_0x00e899f0();
    if (cRam0141e2a4 == '\x01') {
      uVar10 = *(undefined4 *)PTR_DAT_0127ef08;
    }
    else {
      uVar10 = func_0x00e8e7f8(0x374);
      *(undefined4 *)PTR_DAT_0127ef08 = uVar10;
      cRam0141e2a4 = '\x01';
    }
    pvVar9 = (void *)func_0x00e919f4(uVar10);
    System.Object::_ctor(pvVar9,(void *)0x0);
    if (pvVar9 != (void *)0x0) {
      *(undefined4 *)((int)pvVar9 + 0x50) = uVar6;
      return;
    }
    iVar3 = func_0x00e899f0();
    if (cRam0141e2ac == '\x01') {
      uVar6 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar6 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
      cRam0141e2ac = '\x01';
    }
    *(undefined4 *)(iVar3 + 0x10) = 0x41a00000;
    *(undefined4 *)(iVar3 + 0x14) = 300;
    *(undefined4 *)(iVar3 + 0x18) = 0x41800000;
    *(undefined4 *)(iVar3 + 0x1c) = 0x40400000;
    *(undefined4 *)(iVar3 + 0x20) = 0x40000000;
    __this_01 = (Timer *)func_0x00e919f4(uVar6);
    Timer::_ctor(__this_01,(void *)0x0);
    *(Timer **)(iVar3 + 0x24) = __this_01;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar3);
    return;
  }
  pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
  pPVar7 = (Promotion *)0x0;
  if (pUVar5 != (UserState *)0x0) {
    pPVar7 = pUVar5->m_promotion;
  }
  if (pUVar5 != (UserState *)0x0 && pPVar7 != (Promotion *)0x0) {
    if (pPVar7->m_salesOff == (void *)0x0) goto LAB_001c6ff8;
    func_0x00e97d5c(&uStack_28,0x1f);
    (*(code *)*puStack_24)(uStack_28);
  }
  pSVar8 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::op_Equality
                    ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
  pvVar9 = extraout_r1;
  if (!bVar2) {
    pSVar8 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
    pvVar9 = extraout_r1_00;
    if (!bVar2) {
      pSVar8 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::op_Equality
                        ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
      pvVar9 = extraout_r1_01;
      if (!bVar2) {
        pSVar8 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar2 = System.String::op_Equality
                          ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
        pvVar9 = extraout_r1_02;
        if (!bVar2) {
          return;
        }
      }
    }
  }
  pvVar9 = GetLocalNotification(__this_00,pvVar9);
  UnityEngine.MonoBehaviour::StartCoroutine
            ((UnityEngine_MonoBehaviour *)__this_00,pvVar9,(void *)0x0);
  pvVar9 = GetSalesOff(__this_00,method_00);
  UnityEngine.MonoBehaviour::StartCoroutine
            ((UnityEngine_MonoBehaviour *)__this_00,pvVar9,(void *)0x0);
  return;
}
