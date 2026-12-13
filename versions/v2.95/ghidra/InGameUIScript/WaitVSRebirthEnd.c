// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__WaitVSRebirthEnd (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x2274e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::WaitVSRebirthEnd(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  BattleHUD *pBVar2;
  UserStateUI *pUVar3;
  int iVar4;
  int *piVar5;
  Timer *__this_00;
  void *pvVar6;
  uint uVar7;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  InGameUIScript *pIStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141e834 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3ed);
    *(undefined4 *)PTR_DAT_0127f004 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3ec);
    *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
    cRam0141e834 = '\x01';
  }
  pBVar2 = __this->battleHUD;
  if (pBVar2 != (BattleHUD *)0x0) {
    uVar7 = (uint)*(byte *)((int)pBVar2->klass + 0xa8);
    pvVar6 = *(void **)PTR_DAT_0127f004;
    if (((*(byte *)((int)pvVar6 + 0xa8) <= uVar7) &&
        (*(void **)(*(int *)((int)pBVar2->klass + 0x58) + (uint)*(byte *)((int)pvVar6 + 0xa8) * 4 +
                   -4) == pvVar6)) && (pBVar2[1].monitor != (WaitVSRebirthHUD *)0x0)) {
      WaitVSRebirthHUD::Hide(pBVar2[1].monitor,pvVar6);
    }
    pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar3 == (UserStateUI *)0x0) ||
       (pvVar6 = UserStateUI::GetWaitVSRebirth(pUVar3,(void *)0x0), pvVar6 == (void *)0x0)) {
      iVar4 = func_0x00e899f0();
      uStack_1c = 0x22b59f;
      pIStack_28 = __this;
      uStack_24 = uVar7;
      iStack_20 = (int)register0x00000054 + -8;
      if (cRam0141e838 == '\0') {
        uVar1 = func_0x00e8e7f8(0x3ed);
        *(undefined4 *)PTR_DAT_0127f004 = uVar1;
        uVar1 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
        cRam0141e838 = '\x01';
      }
      piVar5 = *(int **)(iVar4 + 0x38);
      if (piVar5 != (int *)0x0) {
        pvVar6 = *(void **)PTR_DAT_0127f004;
        if ((((uint)*(byte *)((int)pvVar6 + 0xa8) <= (uint)*(byte *)(*piVar5 + 0xa8)) &&
            (*(void **)(*(int *)(*piVar5 + 0x58) + (uint)*(byte *)((int)pvVar6 + 0xa8) * 4 + -4) ==
             pvVar6)) && ((WaitVSRebirthHUD *)piVar5[0x26] != (WaitVSRebirthHUD *)0x0)) {
          WaitVSRebirthHUD::OnRebirth((WaitVSRebirthHUD *)piVar5[0x26],pvVar6);
        }
        pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar3 == (UserStateUI *)0x0) ||
           (pvVar6 = UserStateUI::GetWaitVSRebirth(pUVar3,(void *)0x0), pvVar6 == (void *)0x0)) {
          iVar4 = func_0x00e899f0();
          if (cRam0141e83c == '\x01') {
            uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
          }
          else {
            uVar1 = func_0x00e8e7f8(0xda);
            *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
            cRam0141e83c = '\x01';
          }
          __this_00 = (Timer *)func_0x00e919f4(uVar1);
          Timer::_ctor(__this_00,(void *)0x0);
          *(Timer **)(iVar4 + 0x5c) = __this_00;
          *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
          *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
          *(undefined4 *)(iVar4 + 0x18) = 0xffffffff;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar4);
          return;
        }
        func_0x00e97d9c(&uStack_30,2,*(undefined4 *)PTR_DAT_0127edc8);
        (*(code *)*puStack_2c)(uStack_30);
      }
      return;
    }
    func_0x00e97d9c(&uStack_18,1,*(undefined4 *)PTR_DAT_0127edc8);
    (*(code *)*uStack_14)(uStack_18);
  }
  return;
}
