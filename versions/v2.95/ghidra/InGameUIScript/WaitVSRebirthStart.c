// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__WaitVSRebirthStart (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x227430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::WaitVSRebirthStart(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  VersusBattleHUD *__this_00;
  UserStateUI *pUVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  Timer *__this_01;
  void *pvVar6;
  uint uVar7;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  uint uStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  InGameUIScript *pIStack_28;
  uint uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e830 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3ed);
    *(undefined4 *)PTR_DAT_0127f004 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3ec);
    *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
    cRam0141e830 = '\x01';
  }
  __this_00 = (VersusBattleHUD *)__this->battleHUD;
  if (__this_00 != (VersusBattleHUD *)0x0) {
    uVar7 = (uint)*(byte *)((int)__this_00->klass + 0xa8);
    pvVar6 = *(void **)PTR_DAT_0127f004;
    if ((*(byte *)((int)pvVar6 + 0xa8) <= uVar7) &&
       (*(void **)(*(int *)((int)__this_00->klass + 0x58) + (uint)*(byte *)((int)pvVar6 + 0xa8) * 4
                  + -4) == pvVar6)) {
      VersusBattleHUD::WaitVSRebirthStart(__this_00,pvVar6);
    }
    pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar2 == (UserStateUI *)0x0) ||
       (pvVar6 = UserStateUI::GetWaitVSRebirth(pUVar2,(void *)0x0), pvVar6 == (void *)0x0)) {
      iVar3 = func_0x00e899f0();
      uStack_1c = 0x22b4e3;
      pIStack_28 = __this;
      uStack_24 = uVar7;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      if (cRam0141e834 == '\0') {
        uVar1 = func_0x00e8e7f8(0x3ed);
        *(undefined4 *)PTR_DAT_0127f004 = uVar1;
        uVar1 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
        cRam0141e834 = '\x01';
      }
      piVar4 = *(int **)(iVar3 + 0x38);
      if (piVar4 != (int *)0x0) {
        uVar7 = (uint)*(byte *)(*piVar4 + 0xa8);
        pvVar6 = *(void **)PTR_DAT_0127f004;
        if (((*(byte *)((int)pvVar6 + 0xa8) <= uVar7) &&
            (*(void **)(*(int *)(*piVar4 + 0x58) + (uint)*(byte *)((int)pvVar6 + 0xa8) * 4 + -4) ==
             pvVar6)) && ((WaitVSRebirthHUD *)piVar4[0x26] != (WaitVSRebirthHUD *)0x0)) {
          WaitVSRebirthHUD::Hide((WaitVSRebirthHUD *)piVar4[0x26],pvVar6);
        }
        pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar2 == (UserStateUI *)0x0) ||
           (pvVar6 = UserStateUI::GetWaitVSRebirth(pUVar2,(void *)0x0), pvVar6 == (void *)0x0)) {
          iVar5 = func_0x00e899f0();
          uStack_34 = 0x22b59f;
          iStack_40 = iVar3;
          uStack_3c = uVar7;
          ppiStack_38 = &piStack_20;
          if (cRam0141e838 == '\0') {
            uVar1 = func_0x00e8e7f8(0x3ed);
            *(undefined4 *)PTR_DAT_0127f004 = uVar1;
            uVar1 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
            cRam0141e838 = '\x01';
          }
          piVar4 = *(int **)(iVar5 + 0x38);
          if (piVar4 != (int *)0x0) {
            pvVar6 = *(void **)PTR_DAT_0127f004;
            if ((((uint)*(byte *)((int)pvVar6 + 0xa8) <= (uint)*(byte *)(*piVar4 + 0xa8)) &&
                (*(void **)(*(int *)(*piVar4 + 0x58) + (uint)*(byte *)((int)pvVar6 + 0xa8) * 4 + -4)
                 == pvVar6)) && ((WaitVSRebirthHUD *)piVar4[0x26] != (WaitVSRebirthHUD *)0x0)) {
              WaitVSRebirthHUD::OnRebirth((WaitVSRebirthHUD *)piVar4[0x26],pvVar6);
            }
            pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pUVar2 == (UserStateUI *)0x0) ||
               (pvVar6 = UserStateUI::GetWaitVSRebirth(pUVar2,(void *)0x0), pvVar6 == (void *)0x0))
            {
              iVar3 = func_0x00e899f0();
              if (cRam0141e83c == '\x01') {
                uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
              }
              else {
                uVar1 = func_0x00e8e7f8(0xda);
                *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
                cRam0141e83c = '\x01';
              }
              __this_01 = (Timer *)func_0x00e919f4(uVar1);
              Timer::_ctor(__this_01,(void *)0x0);
              *(Timer **)(iVar3 + 0x5c) = __this_01;
              *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
              *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
              *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar3);
              return;
            }
            func_0x00e97d9c(&uStack_48,2,*(undefined4 *)PTR_DAT_0127edc8);
            (*(code *)*puStack_44)(uStack_48);
          }
          return;
        }
        func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127edc8);
        (*(code *)*puStack_2c)(uStack_30);
      }
      return;
    }
    func_0x00e97d9c(&iStack_18,0,*(undefined4 *)PTR_DAT_0127edc8);
    (*(code *)*puStack_14)(iStack_18);
  }
  return;
}
