// UIHUDPause - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIHUDPause__OnTouch (UIHUDPause_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x40018c

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnTouch(UIHUDPause *__this,GameUITouchEvent *touchEvent,void *method)

{
  int iVar1;
  uint uVar2;
  GameApp *pGVar3;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  UserState *__this_02;
  System_String *sceneName;
  GameUIManager *pGVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 unaff_r4;
  UIStateManager *pUVar8;
  int *piVar9;
  void *pvVar10;
  undefined4 unaff_r5;
  int iVar11;
  ushort uVar12;
  undefined4 unaff_r6;
  int iVar13;
  int iVar14;
  void *unaff_r10;
  float value;
  float value_00;
  
  if (cRam00e72d47 == '\0') {
    func_0x00b9583c(0x2ce1);
    cRam00e72d47 = '\x01';
  }
  if (touchEvent == (GameUITouchEvent *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = GameUITouchEvent::get_EventID(touchEvent,(void *)0x0);
  uVar2 = iVar1 - 7;
  if (3 < uVar2) {
    uVar2 = 0xfffffffd;
  }
  switch(uVar2) {
  case 0:
    pUVar8 = __this->mUIStateManager;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    UIStateManager::FrGoToPhase(pUVar8,6,true,false,false,(void *)0x0);
    UnityEngine.Time::set_timeScale((void *)0x0,value_00,(void *)0x3f800000);
    if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
    iVar1 = GameUI::get_UIStatus((GameUI *)__this,(void *)0x0);
    if (pGVar4 == (GameUIManager *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e63015 == '\0') {
      func_0x00b9583c(0x12f5,iVar1,0);
      cRam00e63015 = '\x01';
    }
    pvVar10 = pGVar4->mRemovedStatusList;
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar13 = _DAT_00e68da4;
    iVar11 = *(int *)((int)pvVar10 + 8);
    iVar14 = *(int *)((int)pvVar10 + 0xc);
    if (iVar11 == 0) {
      func_0x00bbf674();
    }
    if (iVar14 == *(int *)(iVar11 + 0xc)) {
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      puVar5 = *(undefined4 **)(*(int *)(*(int *)(iVar13 + 0xc) + 0x54) + 0x44);
      pcVar7 = (code *)*puVar5;
      (*pcVar7)(pvVar10,1,puVar5,pcVar7,unaff_r4,unaff_r5,unaff_r6);
    }
    iVar13 = *(int *)((int)pvVar10 + 8);
    uVar2 = *(uint *)((int)pvVar10 + 0xc);
    *(uint *)((int)pvVar10 + 0xc) = uVar2 + 1;
    if (iVar13 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar13 + 0xc) <= uVar2) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    *(int *)(iVar13 + uVar2 * 4 + 0x10) = iVar1;
    *(int *)((int)pvVar10 + 0x10) = *(int *)((int)pvVar10 + 0x10) + 1;
    return;
  case 1:
    UnityEngine.Time::set_timeScale((void *)0x0,value,(void *)0x3f800000);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (__this_00 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
    if (__this_01 != (LocalPlayer *)0x0) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = GameApp::GetUserState(pGVar3,(void *)0x0);
      iVar1 = Player::GetInitEnegy((Player *)__this_01,(void *)0x0);
      if (__this_02 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::set_Enegy(__this_02,iVar1,(void *)0x0);
    }
    if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameUIManager *)0x0) {
      func_0x00bbf674();
    }
    GameUIManager::RemoveAll(pGVar4,(void *)0x0);
    sceneName = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
              ((void *)0x0,sceneName,-1,false,true,unaff_r10);
    return;
  case 2:
    if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameUIManager *)0x0) {
      func_0x00bbf674();
    }
    GameUIManager::HideUI(pGVar4,(GameUI *)__this,(void *)0x0);
    pUVar8 = __this->mUIStateManager;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    UIStateManager::FrGoToPhase(pUVar8,0xf,false,false,false,(void *)0x0);
  default:
    return;
  case 3:
    break;
  }
  if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameUIManager *)0x0) {
    func_0x00bbf674();
  }
  GameUIManager::HideUI(pGVar4,(GameUI *)__this,(void *)0x0);
  piVar9 = __this->mIUIPause;
  if (piVar9 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = *piVar9;
  if (*(ushort *)(iVar1 + 0xaa) != 0) {
    uVar12 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e65c8c) {
        puVar5 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
        goto code_r0x00410598;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(ushort *)(iVar1 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar9,_DAT_00e65c8c,0);
code_r0x00410598:
                    /* WARNING: Could not recover jumptable at 0x004105ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar5)(piVar9,puVar5[1]);
  return;
}
