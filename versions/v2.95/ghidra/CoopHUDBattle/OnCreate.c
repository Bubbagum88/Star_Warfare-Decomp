// CoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopHUDBattle__OnCreate (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2291d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::OnCreate(CoopHUDBattle *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  UserState *pUVar4;
  GameWorld *__this_00;
  LocalPlayer *pLVar5;
  GameUI *pGVar6;
  HUDBattle *pHVar7;
  UnityEngine_GameObject *pUVar8;
  GameMode *__this_01;
  void *method_00;
  
  if (cRam0141e88c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar2;
    cRam0141e88c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 != (GameApp *)0x0) {
    pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
    __this->mUserState = pUVar4;
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0), __this_00 != (GameWorld *)0x0)) {
      pLVar5 = GameWorld::GetPlayer(__this_00,(void *)0x0);
      __this->mPlayer = (Player *)pLVar5;
      pGVar6 = GameSubUI::GetGameUI((GameSubUI *)__this,(void *)0x0);
      pHVar7 = (HUDBattle *)func_0x001ce94c(pGVar6,*(undefined4 *)PTR_DAT_0127edc0);
      __this->mHudBattle = pHVar7;
      pUVar8 = (UnityEngine_GameObject *)0x0;
      if (pHVar7 != (HUDBattle *)0x0) {
        pUVar8 = pHVar7->stateRemotePlayer;
      }
      if (pHVar7 != (HUDBattle *)0x0 && pUVar8 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar8,true,(void *)0x0);
        pHVar7 = __this->mHudBattle;
        pUVar8 = (UnityEngine_GameObject *)0x0;
        if (pHVar7 != (HUDBattle *)0x0) {
          pUVar8 = pHVar7->stateAmmo;
        }
        if (pHVar7 != (HUDBattle *)0x0 && pUVar8 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar8,true,(void *)0x0);
          pHVar7 = __this->mHudBattle;
          pUVar8 = (UnityEngine_GameObject *)0x0;
          if (pHVar7 != (HUDBattle *)0x0) {
            pUVar8 = pHVar7->statePlayerHpLabel;
          }
          if (pHVar7 != (HUDBattle *)0x0 && pUVar8 != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActive(pUVar8,true,(void *)0x0);
            InitEnergyMax(__this,method_00);
            pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar3 != (GameApp *)0x0) &&
               (__this_01 = GameApp::GetGameMode(pGVar3,(void *)0x0), __this_01 != (GameMode *)0x0))
            {
              bVar1 = GameMode::IsCoopMode(__this_01,(void *)0x0);
              pHVar7 = __this->mHudBattle;
              if (pHVar7 != (HUDBattle *)0x0) {
                if (bVar1) {
                  pUVar8 = pHVar7->buttonExitRoom;
                }
                else {
                  pUVar8 = pHVar7->buttonPause;
                }
                if (pUVar8 != (UnityEngine_GameObject *)0x0) {
                  if (pcRam01423e94 == (code *)0x0) {
                    pcRam01423e94 =
                         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam01423e94)(pUVar8,1);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
