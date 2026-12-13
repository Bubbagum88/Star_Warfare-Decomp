// BossCoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BossCoopHUDBattle__OnCreate (BossCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BossCoopHUDBattle::OnCreate(BossCoopHUDBattle *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  GameUI *pGVar3;
  int iVar4;
  UnityEngine_GameObject *pUVar5;
  CoopHUDBattle *__this_00;
  GameApp *pGVar6;
  UserState *pUVar7;
  GameWorld *__this_01;
  LocalPlayer *pLVar8;
  HUDBattle *pHVar9;
  GameMode *__this_02;
  void *method_00;
  BossCoopHUDBattle *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar10;
  undefined4 unaff_lr;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  iVar10 = (int)register0x00000054 + -8;
  if (cRam0141e878 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3ee);
    method = PTR_DAT_0127edc0;
    *(undefined4 *)PTR_DAT_0127edc0 = uVar2;
    cRam0141e878 = '\x01';
  }
  CoopHUDBattle::OnCreate((CoopHUDBattle *)__this,method);
  pGVar3 = GameSubUI::GetGameUI((GameSubUI *)__this,(void *)0x0);
  iVar4 = func_0x001ce94c(pGVar3,*(undefined4 *)PTR_DAT_0127edc0);
  pUVar5 = (UnityEngine_GameObject *)0x0;
  if (iVar4 != 0) {
    pUVar5 = *(UnityEngine_GameObject **)(iVar4 + 0x4c);
  }
  if (iVar4 != 0 && pUVar5 != (UnityEngine_GameObject *)0x0) {
    __this = unaff_r4;
    iVar10 = unaff_r7;
code_r0x004f1120:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = iVar10;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(BossCoopHUDBattle **)((int)register0x00000054 + -0x14) = __this;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(pUVar5,1);
    return;
  }
  __this_00 = (CoopHUDBattle *)func_0x00e899f0();
  uStack_14 = 0x22d1d9;
  uStack_1c = 0x141e878;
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
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 != (GameApp *)0x0) {
    pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
    __this_00->mUserState = pUVar7;
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetGameWorld(pGVar6,(void *)0x0), __this_01 != (GameWorld *)0x0)) {
      pLVar8 = GameWorld::GetPlayer(__this_01,(void *)0x0);
      __this_00->mPlayer = (Player *)pLVar8;
      pGVar3 = GameSubUI::GetGameUI((GameSubUI *)__this_00,(void *)0x0);
      pHVar9 = (HUDBattle *)func_0x001ce94c(pGVar3,*(undefined4 *)PTR_DAT_0127edc0);
      __this_00->mHudBattle = pHVar9;
      pUVar5 = (UnityEngine_GameObject *)0x0;
      if (pHVar9 != (HUDBattle *)0x0) {
        pUVar5 = pHVar9->stateRemotePlayer;
      }
      if (pHVar9 != (HUDBattle *)0x0 && pUVar5 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
        pHVar9 = __this_00->mHudBattle;
        pUVar5 = (UnityEngine_GameObject *)0x0;
        if (pHVar9 != (HUDBattle *)0x0) {
          pUVar5 = pHVar9->stateAmmo;
        }
        if (pHVar9 != (HUDBattle *)0x0 && pUVar5 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
          pHVar9 = __this_00->mHudBattle;
          pUVar5 = (UnityEngine_GameObject *)0x0;
          if (pHVar9 != (HUDBattle *)0x0) {
            pUVar5 = pHVar9->statePlayerHpLabel;
          }
          if (pHVar9 != (HUDBattle *)0x0 && pUVar5 != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
            CoopHUDBattle::InitEnergyMax(__this_00,method_00);
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar6 != (GameApp *)0x0) &&
               (__this_02 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_02 != (GameMode *)0x0))
            {
              bVar1 = GameMode::IsCoopMode(__this_02,(void *)0x0);
              pHVar9 = __this_00->mHudBattle;
              if (pHVar9 != (HUDBattle *)0x0) {
                if (bVar1) {
                  pUVar5 = pHVar9->buttonExitRoom;
                }
                else {
                  pUVar5 = pHVar9->buttonPause;
                }
                if (pUVar5 != (UnityEngine_GameObject *)0x0) {
                  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
                  unaff_r5 = uStack_1c;
                  unaff_lr = uStack_14;
                  goto code_r0x004f1120;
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
