// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__OnVSRebirth (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x2275a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::OnVSRebirth(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  BattleHUD *pBVar2;
  UserStateUI *__this_00;
  int iVar3;
  Timer *__this_01;
  void *pvVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e838 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3ed);
    *(undefined4 *)PTR_DAT_0127f004 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3ec);
    *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
    cRam0141e838 = '\x01';
  }
  pBVar2 = __this->battleHUD;
  if (pBVar2 != (BattleHUD *)0x0) {
    pvVar4 = *(void **)PTR_DAT_0127f004;
    if ((((uint)*(byte *)((int)pvVar4 + 0xa8) <= (uint)*(byte *)((int)pBVar2->klass + 0xa8)) &&
        (*(void **)(*(int *)((int)pBVar2->klass + 0x58) + (uint)*(byte *)((int)pvVar4 + 0xa8) * 4 +
                   -4) == pvVar4)) && (pBVar2[1].monitor != (WaitVSRebirthHUD *)0x0)) {
      WaitVSRebirthHUD::OnRebirth(pBVar2[1].monitor,pvVar4);
    }
    __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_00 == (UserStateUI *)0x0) ||
       (pvVar4 = UserStateUI::GetWaitVSRebirth(__this_00,(void *)0x0), pvVar4 == (void *)0x0)) {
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
    func_0x00e97d9c(&uStack_18,2,*(undefined4 *)PTR_DAT_0127edc8);
    (*(code *)*puStack_14)(uStack_18);
  }
  return;
}
