// UIHUDPause - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIHUDPause___ctor (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x236cb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::_ctor(UIHUDPause *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  
  if (cRam0141ea00 == '\0') {
    uVar2 = func_0x00e8e7f8(0x415);
    *(undefined4 *)PTR_DAT_0127f29c = uVar2;
    uVar2 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar2;
    uVar2 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar2;
    uVar2 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar2;
    uVar2 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar2;
    cRam0141ea00 = '\x01';
  }
  puVar1 = PTR_DAT_0127f29c;
  iVar3 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f2a0;
  __this->mGameSubUI = (GameSubUI *)**(undefined4 **)(iVar3 + 0x50);
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f480;
  __this->mGameUIListener = (void *)**(undefined4 **)(iVar3 + 0x50);
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f428);
  __this->mTouchList = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f42c);
  __this->mComponentList = pvVar4;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIHUDPause__OnInit (UIHUDPause_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x236e14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnInit(UIHUDPause *__this,GameUIBundle *bundle,void *method)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  void *pvVar5;
  UIStateManager *pUVar6;
  undefined4 *puVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  undefined *extraout_r2_01;
  undefined *extraout_r2_02;
  undefined *method_01;
  undefined *extraout_r2_03;
  undefined1 auStack_b0 [12];
  GameUIBundle *pGStack_a4;
  UIHUDPause *pUStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141e9cc;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b768;
  puStack_70 = &UNK_0023afdf;
  __Unwind_SjLj_Register(auStack_94);
  pvVar5 = extraout_r2;
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x411);
    *(undefined4 *)PTR_DAT_0127f3c0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3f0);
    *(undefined4 *)PTR_DAT_0127efe4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x533);
    *(undefined4 *)PTR_DAT_0127f604 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x534);
    *(undefined4 *)PTR_DAT_0127f608 = uVar3;
    cRam0141e9cc = '\x01';
    pvVar5 = extraout_r2_00;
  }
  uStack_90 = 0xffffffff;
  GameUI::SetListener((GameUI *)__this,__this,pvVar5);
  if (bundle == (GameUIBundle *)0x0) goto LAB_0023af9e;
  uStack_90 = 0xffffffff;
  piVar4 = GameUIBundle::Get(bundle,*(System_String **)PTR_DAT_0127f604,method_00);
  method_01 = extraout_r2_01;
  if (piVar4 == (int *)0x0) {
LAB_0023af66:
    pvVar5 = (void *)0x0;
  }
  else {
    uVar3 = *(undefined4 *)PTR_DAT_0127f3c0;
    uStack_90 = 0xffffffff;
    pvVar5 = (void *)func_0x00e91ac4(piVar4,uVar3);
    method_01 = extraout_r2_02;
    if (pvVar5 == (void *)0x0) {
      uStack_90 = 0xffffffff;
      pGStack_a4 = bundle;
      pUStack_a0 = __this;
      func_0x00e89e94(&iStack_9c,*(undefined4 *)(*piVar4 + 0x18),uVar3);
      uStack_90 = 1;
      func_0x00e89b0c(iStack_9c);
      uStack_90 = 2;
      func_0x00e89944();
      __this = pUStack_a0;
      bundle = pGStack_a4;
      method_01 = PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390;
      if ((undefined *)(iStack_9c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        puVar7 = (undefined4 *)(iStack_9c + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(puVar7);
          method_01 = (undefined *)*puVar7;
          bVar1 = (bool)hasExclusiveAccess(puVar7);
        } while (!bVar1);
        *puVar7 = method_01 + -1;
        DataMemoryBarrier(0x1b);
        if ((int)method_01 < 1) {
          __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_9c + -0xc),auStack_98);
          method_01 = extraout_r2_03;
        }
      }
      goto LAB_0023af66;
    }
  }
  __this->mIUIPause = pvVar5;
  uStack_90 = 0xffffffff;
  pvVar5 = GameUIBundle::Get(bundle,*(System_String **)PTR_DAT_0127f608,method_01);
  uStack_90 = 0xffffffff;
  pUVar6 = (UIStateManager *)func_0x00239d48(pvVar5,*(undefined4 *)PTR_DAT_0127efe4);
  __this->mUIStateManager = pUVar6;
LAB_0023af9e:
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void UIHUDPause__OnUIUpdate (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x2371a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnUIUpdate(UIHUDPause *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  GameUIManager *__this_00;
  ulonglong uVar4;
  void *in_stack_fffffff0;
  
  if (cRam0141e9d0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    uVar2 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar2;
    cRam0141e9d0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,0x20,(void *)0x0);
  if (bVar1) {
    iVar3 = *(int *)PTR_DAT_0127edac;
    uVar4 = (ulonglong)CONCAT14(*(byte *)(iVar3 + 0xad),iVar3);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
       (uVar4 = CONCAT44(*(int *)(iVar3 + 0x60),iVar3), *(int *)(iVar3 + 0x60) == 0)) {
      uVar4 = func_0x00e97f1c();
    }
    __this_00 = GameUIManager::GetInstance((void *)uVar4,(void *)(uVar4 >> 0x20));
    if (__this_00 == (GameUIManager *)0x0) {
      func_0x00e899f0();
      return;
    }
    GameUIManager::LoadUI(__this_00,3,(GameUIBundle *)0x0,(void *)0x0,in_stack_fffffff0);
  }
  return;
}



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



// void UIHUDPause__OnHide (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x2375b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnHide(UIHUDPause *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  pUVar1 = __this->buttonContainer;
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    pUVar1 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(pUVar1,0);
  return;
}



// void UIHUDPause__OnShow (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x2375d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnShow(UIHUDPause *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  pUVar1 = __this->buttonContainer;
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    pUVar1 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(pUVar1,1);
  return;
}



