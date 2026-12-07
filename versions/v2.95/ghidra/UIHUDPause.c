// UIHUDPause - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIHUDPause___ctor (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x236cb8

void UIHUDPause::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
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
  *(undefined4 *)(param_1 + 0x18) = **(undefined4 **)(iVar3 + 0x50);
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f480;
  *(undefined4 *)(param_1 + 0x24) = **(undefined4 **)(iVar3 + 0x50);
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f428);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f42c);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIHUDPause__OnInit (UIHUDPause_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x236e14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIHUDPause::OnInit(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_b0 [12];
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141e9cc;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = _DAT_0023b034 + 0x23ae4e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0023b038 | 1) + 0x23ae66;
  __Unwind_SjLj_Register(auStack_94);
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
  }
  uStack_90 = 0xffffffff;
  GameUI::SetListener(param_1,param_1);
  if (param_2 == 0) goto LAB_0023af9e;
  uStack_90 = 0xffffffff;
  piVar4 = (int *)GameUIBundle::Get(param_2,*(undefined4 *)PTR_DAT_0127f604);
  if (piVar4 == (int *)0x0) {
LAB_0023af66:
    iVar5 = 0;
  }
  else {
    uVar3 = *(undefined4 *)PTR_DAT_0127f3c0;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91ac4(piVar4,uVar3);
    if (iVar5 == 0) {
      uStack_90 = 0xffffffff;
      iStack_a4 = param_2;
      iStack_a0 = param_1;
      func_0x00e89e94(&iStack_9c,*(undefined4 *)(*piVar4 + 0x18),uVar3);
      uStack_90 = 1;
      func_0x00e89b0c(iStack_9c);
      uStack_90 = 2;
      func_0x00e89944();
      param_1 = iStack_a0;
      param_2 = iStack_a4;
      if ((undefined *)(iStack_9c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        piVar4 = (int *)(iStack_9c + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar5 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 < 1) {
          __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_9c + -0xc),auStack_98);
        }
      }
      goto LAB_0023af66;
    }
  }
  *(int *)(param_1 + 0x3c) = iVar5;
  uStack_90 = 0xffffffff;
  uVar3 = GameUIBundle::Get(param_2,*(undefined4 *)PTR_DAT_0127f608);
  uStack_90 = 0xffffffff;
  uVar3 = func_0x00239d48(uVar3,*(undefined4 *)PTR_DAT_0127efe4);
  *(undefined4 *)(param_1 + 0x38) = uVar3;
LAB_0023af9e:
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void UIHUDPause__OnUIUpdate (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x2371a0

void UIHUDPause::OnUIUpdate(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141e9d0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar1;
    uVar1 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e9d0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = UnityEngine.Input::GetKeyDown(0,0x20,0);
  if (iVar2 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameUIManager::GetInstance();
    if (iVar2 == 0) {
      func_0x00e899f0();
      return;
    }
    GameUIManager::LoadUI(iVar2,3,0,0);
  }
  return;
}



// void UIHUDPause__OnTouch (UIHUDPause_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x2372c8

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UIHUDPause::OnTouch(int param_1,undefined *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  uint extraout_r1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  uVar1 = (uint)bRam0141e9d4;
  puVar5 = param_2;
  if (uVar1 == 0) {
    uVar2 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x411);
    puVar5 = PTR_DAT_0127f3c0;
    *(undefined4 *)PTR_DAT_0127f3c0 = uVar2;
    uVar1 = 1;
    bRam0141e9d4 = 1;
  }
  uVar7 = CONCAT44(puVar5,uVar1);
  if (param_2 != (undefined *)0x0) {
    switch(*(undefined4 *)(param_2 + 0xc)) {
    case 7:
      uVar7 = ZEXT48(puVar5) << 0x20;
      if (*(int *)(param_1 + 0x38) != 0) {
        UIStateManager::FrGoToPhase(*(int *)(param_1 + 0x38),6,1,0);
        UnityEngine.Time::set_timeScale(0,0x3f800000,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar7 = GameUIManager::GetInstance();
        iVar3 = (int)uVar7;
        uVar7 = uVar7 & 0xffffffff00000000;
        if (iVar3 != 0) {
          uVar2 = *(undefined4 *)(param_1 + 0x10);
          while( true ) {
            *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
            *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
            *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
            if (*(int *)(iVar3 + 0x18) != 0) break;
            iVar3 = func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0x18) = 0x23b53f;
            *(undefined4 **)((int)register0x00000054 + -0x1c) =
                 (undefined4 *)((int)register0x00000054 + -8);
            *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x24) = uVar2;
            if (cRam0141ea2c == '\x01') {
              uVar2 = *(undefined4 *)PTR_DAT_0127f640;
            }
            else {
              uVar2 = func_0x00e8f1d0(0x542);
              *(undefined4 *)PTR_DAT_0127f640 = uVar2;
              cRam0141ea2c = '\x01';
            }
            UnityEngine.Debug::Log(0,uVar2,0);
            GameUIManager::RemoveUI(iVar3,1);
            uVar2 = 2;
            unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x24);
            unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x20);
            unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1c);
            unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x18);
            register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
          }
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x14),0x16);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x10))
                    (*(undefined4 *)((int)register0x00000054 + -0x14),uVar2);
          return;
        }
      }
      break;
    case 8:
      goto code_r0x0023b394;
    case 9:
      if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar6 = GameUIManager::GetInstance();
      uVar7 = uVar6 & 0xffffffff00000000;
      if ((int)uVar6 != 0) {
        GameUIManager::HideUI((int)uVar6,param_1);
        uVar7 = (ulonglong)extraout_r1 << 0x20;
        if (*(int *)(param_1 + 0x38) != 0) {
          UIStateManager::FrGoToPhase(*(int *)(param_1 + 0x38),0xf,0,0);
          return;
        }
      }
      break;
    case 10:
      if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar6 = GameUIManager::GetInstance();
      uVar7 = uVar6 & 0xffffffff00000000;
      if (((int)uVar6 != 0) &&
         (uVar7 = GameUIManager::HideUI((int)uVar6,param_1), *(int *)(param_1 + 0x3c) != 0)) {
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
      do {
        func_0x00e899f0((int)uVar7,(int)(uVar7 >> 0x20));
code_r0x0023b394:
        UnityEngine.Time::set_timeScale(0,0x3f800000,0);
        puVar5 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar6 = GameApp::GetInstance(0,0);
        uVar7 = uVar6 & 0xffffffff00000000;
      } while ((int)uVar6 == 0);
      uVar6 = GameApp::GetGameWorld((int)uVar6,0);
      uVar7 = uVar6 & 0xffffffff00000000;
    } while ((int)uVar6 == 0);
    iVar3 = GameWorld::GetPlayer((int)uVar6,0);
    if (iVar3 != 0) {
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar6 = GameApp::GetInstance(0,0);
      uVar7 = uVar6 & 0xffffffff00000000;
      if ((int)uVar6 == 0) goto LAB_0023b390;
      iVar4 = GameApp::GetUserState((int)uVar6,0);
      uVar2 = Player::GetInitEnegy(iVar3,0);
      uVar7 = CONCAT44(uVar2,uVar2);
      if (iVar4 == 0) goto LAB_0023b390;
      UserState::set_Enegy(iVar4,uVar2,0);
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar6 = GameUIManager::GetInstance();
    uVar7 = uVar6 & 0xffffffff00000000;
    if ((int)uVar6 != 0) {
      GameUIManager::RemoveAll();
      uVar2 = UnityEngine.Application::get_loadedLevelName(0,0);
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,uVar2,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424900)(uVar2,0xffffffff,0,1);
      return;
    }
  } while( true );
}



// void UIHUDPause__OnHide (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x2375b8

void UIHUDPause::OnHide(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(iVar1,0);
  return;
}



// void UIHUDPause__OnShow (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x2375d8

void UIHUDPause::OnShow(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(iVar1,1);
  return;
}



