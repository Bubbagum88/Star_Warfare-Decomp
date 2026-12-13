// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__AddWhoKillsWho (InGameUIScript_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x22736c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::AddWhoKillsWho
               (InGameUIScript *__this,int killerID,int action,int killedID,void *method)

{
  UserStateUI *pUVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  VersusBattleHUD *__this_00;
  int *piVar6;
  Timer *__this_01;
  code *pcVar7;
  uint uVar8;
  undefined4 uStackY_88;
  undefined4 *puStackY_84;
  int iStackY_80;
  uint uStackY_7c;
  int ***pppiStackY_78;
  undefined4 uStackY_74;
  undefined4 uStackY_70;
  undefined4 *puStackY_6c;
  int iStackY_68;
  uint uStackY_64;
  int ***pppiStackY_60;
  undefined4 uStackY_5c;
  undefined4 uStackY_58;
  undefined4 *puStackY_54;
  int iStackY_50;
  undefined4 uStackY_4c;
  int **ppiStackY_48;
  undefined4 uStackY_44;
  undefined4 uStackY_40;
  undefined4 *puStackY_3c;
  code *pcStackY_38;
  int iStackY_34;
  int *piStackY_30;
  undefined4 uStackY_2c;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (__this->battleHUD != (BattleHUD *)0x0) {
    func_0x00e97d5c(&uStack_24,0x14);
    pcVar7 = (code *)*puStack_20;
    (*pcVar7)(uStack_24,killerID,action,killedID);
    pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar1 == (UserStateUI *)0x0) {
      iVar2 = func_0x00e899f0();
      uStackY_2c = 0x22b3c1;
      pcStackY_38 = pcVar7;
      iStackY_34 = action;
      piStackY_30 = (int *)((int)register0x00000054 + -8);
      if (cRam0141e82c == '\0') {
        uVar3 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar3;
        cRam0141e82c = '\x01';
      }
      if (*(int *)(iVar2 + 0x38) != 0) {
        pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar1 == (UserStateUI *)0x0) ||
           (pvVar4 = UserStateUI::GetWaitVSRebirth(pUVar1,(void *)0x0), pvVar4 == (void *)0x0)) {
          iVar5 = func_0x00e899f0();
          uStackY_44 = 0x22b42f;
          uStackY_4c = 0x141e82c;
          iStackY_50 = iVar2;
          ppiStackY_48 = &piStackY_30;
          if (cRam0141e830 == '\0') {
            uVar3 = func_0x00e8e7f8(0x3ed);
            *(undefined4 *)PTR_DAT_0127f004 = uVar3;
            uVar3 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar3;
            cRam0141e830 = '\x01';
          }
          __this_00 = *(VersusBattleHUD **)(iVar5 + 0x38);
          if (__this_00 != (VersusBattleHUD *)0x0) {
            uVar8 = (uint)*(byte *)((int)__this_00->klass + 0xa8);
            pvVar4 = *(void **)PTR_DAT_0127f004;
            if ((*(byte *)((int)pvVar4 + 0xa8) <= uVar8) &&
               (*(void **)(*(int *)((int)__this_00->klass + 0x58) +
                           (uint)*(byte *)((int)pvVar4 + 0xa8) * 4 + -4) == pvVar4)) {
              VersusBattleHUD::WaitVSRebirthStart(__this_00,pvVar4);
            }
            pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pUVar1 == (UserStateUI *)0x0) ||
               (pvVar4 = UserStateUI::GetWaitVSRebirth(pUVar1,(void *)0x0), pvVar4 == (void *)0x0))
            {
              iVar2 = func_0x00e899f0();
              uStackY_5c = 0x22b4e3;
              iStackY_68 = iVar5;
              uStackY_64 = uVar8;
              pppiStackY_60 = &ppiStackY_48;
              if (cRam0141e834 == '\0') {
                uVar3 = func_0x00e8e7f8(0x3ed);
                *(undefined4 *)PTR_DAT_0127f004 = uVar3;
                uVar3 = func_0x00e8e7f8(0x3ec);
                *(undefined4 *)PTR_DAT_0127edc8 = uVar3;
                cRam0141e834 = '\x01';
              }
              piVar6 = *(int **)(iVar2 + 0x38);
              if (piVar6 != (int *)0x0) {
                uVar8 = (uint)*(byte *)(*piVar6 + 0xa8);
                pvVar4 = *(void **)PTR_DAT_0127f004;
                if (((*(byte *)((int)pvVar4 + 0xa8) <= uVar8) &&
                    (*(void **)(*(int *)(*piVar6 + 0x58) + (uint)*(byte *)((int)pvVar4 + 0xa8) * 4 +
                               -4) == pvVar4)) &&
                   ((WaitVSRebirthHUD *)piVar6[0x26] != (WaitVSRebirthHUD *)0x0)) {
                  WaitVSRebirthHUD::Hide((WaitVSRebirthHUD *)piVar6[0x26],pvVar4);
                }
                pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pUVar1 == (UserStateUI *)0x0) ||
                   (pvVar4 = UserStateUI::GetWaitVSRebirth(pUVar1,(void *)0x0),
                   pvVar4 == (void *)0x0)) {
                  iVar5 = func_0x00e899f0();
                  uStackY_74 = 0x22b59f;
                  iStackY_80 = iVar2;
                  uStackY_7c = uVar8;
                  pppiStackY_78 = (int ***)&pppiStackY_60;
                  if (cRam0141e838 == '\0') {
                    uVar3 = func_0x00e8e7f8(0x3ed);
                    *(undefined4 *)PTR_DAT_0127f004 = uVar3;
                    uVar3 = func_0x00e8e7f8(0x3ec);
                    *(undefined4 *)PTR_DAT_0127edc8 = uVar3;
                    cRam0141e838 = '\x01';
                  }
                  piVar6 = *(int **)(iVar5 + 0x38);
                  if (piVar6 != (int *)0x0) {
                    pvVar4 = *(void **)PTR_DAT_0127f004;
                    if ((((uint)*(byte *)((int)pvVar4 + 0xa8) <= (uint)*(byte *)(*piVar6 + 0xa8)) &&
                        (*(void **)(*(int *)(*piVar6 + 0x58) +
                                    (uint)*(byte *)((int)pvVar4 + 0xa8) * 4 + -4) == pvVar4)) &&
                       ((WaitVSRebirthHUD *)piVar6[0x26] != (WaitVSRebirthHUD *)0x0)) {
                      WaitVSRebirthHUD::OnRebirth((WaitVSRebirthHUD *)piVar6[0x26],pvVar4);
                    }
                    pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if ((pUVar1 == (UserStateUI *)0x0) ||
                       (pvVar4 = UserStateUI::GetWaitVSRebirth(pUVar1,(void *)0x0),
                       pvVar4 == (void *)0x0)) {
                      iVar2 = func_0x00e899f0();
                      if (cRam0141e83c == '\x01') {
                        uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
                      }
                      else {
                        uVar3 = func_0x00e8e7f8(0xda);
                        *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
                        cRam0141e83c = '\x01';
                      }
                      __this_01 = (Timer *)func_0x00e919f4(uVar3);
                      Timer::_ctor(__this_01,(void *)0x0);
                      *(Timer **)(iVar2 + 0x5c) = __this_01;
                      *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
                      *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
                      *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam014249f4)(iVar2);
                      return;
                    }
                    func_0x00e97d9c(&uStackY_88,2,*(undefined4 *)PTR_DAT_0127edc8);
                    (*(code *)*puStackY_84)(uStackY_88);
                  }
                  return;
                }
                func_0x00e97d9c(&uStackY_70,1,*(undefined4 *)PTR_DAT_0127edc8);
                (*(code *)*puStackY_6c)(uStackY_70);
              }
              return;
            }
            func_0x00e97d9c(&uStackY_58,0,*(undefined4 *)PTR_DAT_0127edc8);
            (*(code *)*puStackY_54)(uStackY_58);
          }
          return;
        }
        func_0x00e97d9c(&uStackY_40,3,*(undefined4 *)PTR_DAT_0127edc8);
        (*(code *)*puStackY_3c)(uStackY_40);
      }
      return;
    }
    UserStateUI::PushKillInfo(pUVar1,killerID,action,killedID,(void *)0x0);
  }
  return;
}
