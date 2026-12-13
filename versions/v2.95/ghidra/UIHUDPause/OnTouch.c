// UIHUDPause - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIHUDPause__OnTouch (UIHUDPause_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x2372c8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnTouch(UIHUDPause *__this,GameUITouchEvent *touchEvent,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  UserState *__this_02;
  int iVar4;
  GameUIManager *pGVar5;
  System_String *pSVar6;
  void *method_00;
  void *message;
  void *method_01;
  void *method_02;
  void *method_03;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  float in_s0;
  float extraout_s0;
  float value;
  ulonglong uVar7;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e9d4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x411);
    *(undefined4 *)PTR_DAT_0127f3c0 = uVar2;
    cRam0141e9d4 = '\x01';
    in_s0 = extraout_s0;
  }
  if (touchEvent != (GameUITouchEvent *)0x0) {
    switch(touchEvent-><EventID>k__BackingField) {
    case 7:
      if (__this->mUIStateManager != (UIStateManager *)0x0) {
        UIStateManager::FrGoToPhase(__this->mUIStateManager,6,true,false,false,(void *)0x0);
        UnityEngine.Time::set_timeScale((void *)0x0,value,(void *)0x3f800000);
        iVar4 = *(int *)PTR_DAT_0127edac;
        uVar7 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
           (uVar7 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
          uVar7 = func_0x00e97f1c();
        }
        pGVar5 = GameUIManager::GetInstance((void *)uVar7,(void *)(uVar7 >> 0x20));
        if (pGVar5 != (GameUIManager *)0x0) {
          iVar4 = __this->mUIStatus;
          while( true ) {
            *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
            *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
            *(int *)((int)register0x00000054 + -0xc) = unaff_r4;
            if (pGVar5->mRemovedStatusList != (void *)0x0) break;
            pGVar5 = (GameUIManager *)func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0x18) = 0x23b53f;
            *(undefined4 **)((int)register0x00000054 + -0x1c) =
                 (undefined4 *)((int)register0x00000054 + -8);
            *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
            *(int *)((int)register0x00000054 + -0x24) = iVar4;
            if (cRam0141ea2c == '\x01') {
              message = *(void **)PTR_DAT_0127f640;
            }
            else {
              message = (void *)func_0x00e8f1d0(0x542);
              *(void **)PTR_DAT_0127f640 = message;
              cRam0141ea2c = '\x01';
            }
            UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
            GameUIManager::RemoveUI(pGVar5,1,method_03);
            iVar4 = 2;
            unaff_r4 = *(int *)((int)register0x00000054 + -0x24);
            unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x20);
            unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1c);
            unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x18);
            register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
          }
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x14),0x16);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x10))
                    (*(undefined4 *)((int)register0x00000054 + -0x14),iVar4);
          return;
        }
      }
      break;
    case 8:
      goto code_r0x0023b394;
    case 9:
      iVar4 = *(int *)PTR_DAT_0127edac;
      uVar7 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
         (uVar7 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
        uVar7 = func_0x00e97f1c();
      }
      pGVar5 = GameUIManager::GetInstance((void *)uVar7,(void *)(uVar7 >> 0x20));
      if (pGVar5 != (GameUIManager *)0x0) {
        GameUIManager::HideUI(pGVar5,(GameUI *)__this,method_01);
        if (__this->mUIStateManager != (UIStateManager *)0x0) {
          UIStateManager::FrGoToPhase(__this->mUIStateManager,0xf,false,false,false,(void *)0x0);
          return;
        }
      }
      break;
    case 10:
      iVar4 = *(int *)PTR_DAT_0127edac;
      uVar7 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
         (uVar7 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
        uVar7 = func_0x00e97f1c();
      }
      pGVar5 = GameUIManager::GetInstance((void *)uVar7,(void *)(uVar7 >> 0x20));
      if ((pGVar5 != (GameUIManager *)0x0) &&
         (GameUIManager::HideUI(pGVar5,(GameUI *)__this,method_02), __this->mIUIPause != (void *)0x0
         )) {
        func_0x00e97d9c(&uStack_1c,0,*(undefined4 *)PTR_DAT_0127f3c0);
        (*(code *)*puStack_18)(uStack_1c);
        return;
      }
      break;
    default:
      return;
    }
  }
LAB_0023b390:
  do {
    do {
      in_s0 = (float)func_0x00e899f0();
code_r0x0023b394:
      UnityEngine.Time::set_timeScale((void *)0x0,in_s0,(void *)0x3f800000);
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    } while ((pGVar3 == (GameApp *)0x0) ||
            (__this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0), __this_00 == (GameWorld *)0x0));
    __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
    if (__this_01 != (LocalPlayer *)0x0) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) goto LAB_0023b390;
      __this_02 = GameApp::GetUserState(pGVar3,(void *)0x0);
      iVar4 = Player::GetInitEnegy((Player *)__this_01,(void *)0x0);
      if (__this_02 == (UserState *)0x0) goto LAB_0023b390;
      UserState::set_Enegy(__this_02,iVar4,(void *)0x0);
    }
    iVar4 = *(int *)PTR_DAT_0127edac;
    uVar7 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
       (uVar7 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
      uVar7 = func_0x00e97f1c();
    }
    pGVar5 = GameUIManager::GetInstance((void *)uVar7,(void *)(uVar7 >> 0x20));
    if (pGVar5 != (GameUIManager *)0x0) {
      GameUIManager::RemoveAll(pGVar5,method_00);
      pSVar6 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,pSVar6,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424900)(pSVar6,0xffffffff,0,1);
      return;
    }
  } while( true );
}
