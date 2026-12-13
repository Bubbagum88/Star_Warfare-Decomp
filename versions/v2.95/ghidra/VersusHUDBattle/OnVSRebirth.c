// VersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusHUDBattle__OnVSRebirth (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22db94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::OnVSRebirth(VersusHUDBattle *__this,void *method)

{
  HUDBattle *pHVar1;
  StateWaitVSRebirth *pSVar2;
  GameSubUI *__this_00;
  GameUI *pGVar3;
  undefined4 uVar4;
  int iVar5;
  void *__this_01;
  UserStateUI *pUVar6;
  UserState *__this_02;
  OperatingInfo *pOVar7;
  void *method_00;
  void *method_01;
  ulonglong uVar8;
  
  pHVar1 = __this->mHudBattle;
  pSVar2 = (StateWaitVSRebirth *)0x0;
  if (pHVar1 != (HUDBattle *)0x0) {
    pSVar2 = pHVar1->StateWaitVSRebirth;
  }
  if (pHVar1 != (HUDBattle *)0x0 && pSVar2 != (StateWaitVSRebirth *)0x0) {
    if (pSVar2->mUseMithril == false) {
      return;
    }
    pSVar2->mUseMithril = false;
    if (pSVar2->mUserState != (UserState *)0x0) {
      iVar5 = UserState::GetMithril(pSVar2->mUserState,(void *)0x0);
      if (iVar5 < 1) {
        return;
      }
      if (pSVar2->mUserState != (UserState *)0x0) {
        UserState::BuyWithMithril(pSVar2->mUserState,1,(void *)0x0);
        pUVar6 = UserStateUI::GetInstance(__this_01,method_00);
        __this_02 = (UserState *)UserStateUI::GetInstance(pUVar6,method_01);
        if (__this_02 != (UserState *)0x0) {
          if (pUVar6 != (UserStateUI *)0x0) {
            pUVar6->mUsedRiviveTimes = *(int *)&__this_02->bTwitter + 1;
            __this_02 = pSVar2->mUserState;
          }
          if ((pUVar6 != (UserStateUI *)0x0 && __this_02 != (UserState *)0x0) &&
             (pOVar7 = UserState::get_OperInfo(__this_02,(void *)0x0),
             pOVar7 != (OperatingInfo *)0x0)) {
            pOVar7->MithrilRebirthTime = pOVar7->MithrilRebirthTime + 1;
            return;
          }
        }
      }
    }
    uVar8 = func_0x00e899f0();
UserStateUI_SetUsedRiviveTimes:
    *(int *)((int)uVar8 + 0x88) = (int)(uVar8 >> 0x20);
    return;
  }
  __this_00 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnHide(__this_00,(void *)0x0);
  pGVar3 = __this_00[1].GameUI;
  pSVar2 = (StateWaitVSRebirth *)0x0;
  if (pGVar3 != (GameUI *)0x0) {
    pSVar2 = *(StateWaitVSRebirth **)((int)&pGVar3[3].m_UnityRuntimeReferenceData.instanceID + 2);
  }
  if (pGVar3 != (GameUI *)0x0 && pSVar2 != (StateWaitVSRebirth *)0x0) {
    StateWaitVSRebirth::Hide(pSVar2,(void *)0x0);
    pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar6 != (UserStateUI *)0x0) {
      uVar8 = ZEXT48(pUVar6);
      goto UserStateUI_SetUsedRiviveTimes;
    }
  }
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar4);
  return;
}
