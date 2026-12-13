// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool HUDBattle__IsCanInit (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22c838

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HUDBattle::IsCanInit(HUDBattle *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  LocalPlayer *pLVar5;
  GameUI *pGVar6;
  UnityEngine_GameObject *__this_00;
  Player *__this_01;
  InputController *pIVar7;
  bool bVar8;
  
  if (cRam0141e8cc == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e8cc = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
LAB_002308e2:
    pGVar6 = (GameUI *)func_0x00e899f0();
    GameUI::OnShow(pGVar6,(void *)0x0);
    __this_00 = *(UnityEngine_GameObject **)((int)&pGVar6[1].monitor + 2);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(__this_00,true,(void *)0x0);
      pGVar6->mIsHide = false;
      __this_01 = *(Player **)((int)&pGVar6[3].m_UnityRuntimeReferenceData.cachedPtr + 2);
      if ((__this_01 != (Player *)0x0) &&
         (pIVar7 = Player::get_InputController(__this_01,(void *)0x0),
         pIVar7 != (InputController *)0x0)) {
        pIVar7->bBlockCamera = false;
        return SUB41(pIVar7,0);
      }
    }
    pGVar6 = (GameUI *)func_0x00e899f0();
    GameUI::OnHide(pGVar6,(void *)0x0);
    iVar2 = *(int *)((int)&pGVar6[1].monitor + 2);
    if (iVar2 == 0) {
      iVar2 = func_0x00e899f0();
    }
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam01423e94)(iVar2,0);
    return (bool)uVar1;
  }
  bVar8 = false;
  pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (pGVar4 != (GameWorld *)0x0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 == (GameApp *)0x0) ||
       (pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0), pGVar4 == (GameWorld *)0x0))
    goto LAB_002308e2;
    pLVar5 = GameWorld::GetPlayer(pGVar4,(void *)0x0);
    bVar8 = false;
    if (pLVar5 != (LocalPlayer *)0x0) {
      bVar8 = true;
    }
  }
  return bVar8;
}
