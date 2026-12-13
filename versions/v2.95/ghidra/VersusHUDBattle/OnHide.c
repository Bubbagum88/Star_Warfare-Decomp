// VersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusHUDBattle__OnHide (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22dbb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::OnHide(VersusHUDBattle *__this,void *method)

{
  HUDBattle *pHVar1;
  StateWaitVSRebirth *__this_00;
  UserStateUI *pUVar2;
  undefined4 uVar3;
  
  GameSubUI::OnHide((GameSubUI *)__this,(void *)0x0);
  pHVar1 = __this->mHudBattle;
  __this_00 = (StateWaitVSRebirth *)0x0;
  if (pHVar1 != (HUDBattle *)0x0) {
    __this_00 = pHVar1->StateWaitVSRebirth;
  }
  if (pHVar1 != (HUDBattle *)0x0 && __this_00 != (StateWaitVSRebirth *)0x0) {
    StateWaitVSRebirth::Hide(__this_00,(void *)0x0);
    pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar2 != (UserStateUI *)0x0) {
      pUVar2->mUsedRiviveTimes = 0;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar3);
  return;
}
