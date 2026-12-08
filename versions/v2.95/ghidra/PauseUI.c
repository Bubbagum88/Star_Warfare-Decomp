// PauseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PauseUI___ctor (PauseUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1f9fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI::_ctor(PauseUI *__this,UIStateManager *stateMgr,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}



// void PauseUI__Init (PauseUI_o* __this, const MethodInfo* method);
// RVA 0x1f9fd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI::Init(PauseUI *__this,void *method)

{
  UnityEngine_Mesh *__this_00;
  UIStateManager *pUVar1;
  UIManager *pUVar2;
  PauseUI *uipause;
  undefined4 uVar3;
  GameUIManager *__this_01;
  MessageBoxUI *pMVar4;
  int iVar5;
  int iVar6;
  void *method_00;
  UIManager *extraout_r2;
  PauseUI *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 unaff_lr;
  undefined4 *puVar9;
  float in_s0;
  undefined1 auStack_8c [128];
  
  puVar7 = auStack_8c + 0x84;
  puVar8 = auStack_8c + 0x80;
  __this->state = 0;
  UnityEngine.Time::set_timeScale((void *)0x0,in_s0,(void *)0x0);
  pUVar1 = __this->stateMgr;
  pUVar2 = (UIManager *)0x0;
  if (pUVar1 != (UIStateManager *)0x0) {
    pUVar2 = pUVar1->m_UIManager;
  }
  if (pUVar1 != (UIStateManager *)0x0 && pUVar2 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar2,true,(void *)0x0);
    pUVar1 = __this->stateMgr;
    pUVar2 = (UIManager *)0x0;
    if (pUVar1 != (UIStateManager *)0x0) {
      pUVar2 = pUVar1->m_UIManager;
    }
    if (pUVar1 != (UIStateManager *)0x0 && pUVar2 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar2,__this,(void *)0x0);
      pUVar1 = __this->stateMgr;
      pUVar2 = (UIManager *)0x0;
      if (pUVar1 != (UIStateManager *)0x0) {
        pUVar2 = pUVar1->m_UIPopupManager;
      }
      if (pUVar1 != (UIStateManager *)0x0 && pUVar2 != (UIManager *)0x0) {
        UIManager::SetUIHandler(pUVar2,__this,(void *)0x0);
        uipause = __this;
        __this = unaff_r4;
        puVar7 = unaff_r7;
        puVar8 = (undefined1 *)register0x00000054;
        goto PauseUI_Create;
      }
    }
  }
  unaff_lr = 0x1fe037;
  uipause = (PauseUI *)func_0x00e899f0();
PauseUI_Create:
  *(undefined4 *)(puVar8 + -4) = unaff_lr;
  *(undefined1 **)(puVar8 + -8) = puVar7;
  *(undefined4 *)(puVar8 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar8 + -0x10) = unaff_r5;
  *(PauseUI **)(puVar8 + -0x14) = __this;
  if (cRam0141e50c == '\0') {
    uVar3 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    cRam0141e50c = '\x01';
  }
  pUVar1 = uipause->stateMgr;
  pUVar2 = (UIManager *)0x0;
  if (pUVar1 != (UIStateManager *)0x0) {
    pUVar2 = pUVar1->m_UIPopupManager;
  }
  if (pUVar1 != (UIStateManager *)0x0 && pUVar2 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar2,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_01 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 != (GameUIManager *)0x0) {
      GameUIManager::LoadHUDPause(__this_01,uipause->stateMgr,uipause,(void *)0x0);
      pUVar1 = uipause->stateMgr;
      pMVar4 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
      UIPanelX::_ctor((UIPanelX *)pMVar4,(void *)0x0);
      pMVar4->stateMgr = pUVar1;
      uipause->msgUI = pMVar4;
      if ((pMVar4 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::Create(pMVar4,method_00), uipause->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(puVar8 + -0x1c,0xd);
        (*(code *)**(undefined4 **)(puVar8 + -0x18))(*(undefined4 *)(puVar8 + -0x1c));
        pUVar1 = uipause->stateMgr;
        pUVar2 = extraout_r2;
        if (pUVar1 != (UIStateManager *)0x0) {
          pUVar2 = pUVar1->m_UIPopupManager;
        }
        if (pUVar1 != (UIStateManager *)0x0 && pUVar2 != (UIManager *)0x0) {
          pMVar4 = uipause->msgUI;
          func_0x00e97d5c(puVar8 + -0x1c,6);
          (*(code *)**(undefined4 **)(puVar8 + -0x18))(*(undefined4 *)(puVar8 + -0x1c),pMVar4);
          return;
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  puVar9 = (undefined4 *)(puVar8 + -0x20);
  *puVar9 = 0x1fe12d;
  *(undefined1 **)(puVar8 + -0x24) = puVar8 + -8;
  iVar6 = *(int *)(iVar5 + 8);
  iVar5 = 0;
  if (iVar6 != 0) {
    iVar5 = *(int *)(iVar6 + 0x28);
  }
  if (iVar6 == 0 || iVar5 == 0) {
    func_0x00e899f0();
    return;
  }
  *puVar9 = *puVar9;
  *(int *)(puVar8 + -0x24) = *(int *)(puVar8 + -0x24);
  if (*(int *)(iVar5 + 0x28) != 0) {
    func_0x00e97d5c(puVar8 + -0x2c,0x1f);
    (*(code *)**(undefined4 **)(puVar8 + -0x28))(*(undefined4 *)(puVar8 + -0x2c));
    return;
  }
  iVar5 = func_0x00e899f0(iVar5,0);
  *(undefined4 *)(puVar8 + -0x30) = 0x100e4f;
  *(undefined1 **)(puVar8 + -0x34) = puVar8 + -0x24;
  iVar5 = *(int *)(iVar5 + 0x1c);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  *(undefined4 *)(puVar8 + -0x30) = *(undefined4 *)(puVar8 + -0x30);
  *(undefined4 *)(puVar8 + -0x34) = *(undefined4 *)(puVar8 + -0x34);
  *(PauseUI **)(puVar8 + -0x38) = uipause;
  if (*(int *)(iVar5 + 0x1c) != 0) {
    func_0x00e97d5c(puVar8 + -0x40,0x1f);
    (*(code *)**(undefined4 **)(puVar8 + -0x3c))(*(undefined4 *)(puVar8 + -0x40));
    if ((*(UnityEngine_MeshFilter **)(iVar5 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
       (__this_00 = UnityEngine.MeshFilter::get_mesh
                              (*(UnityEngine_MeshFilter **)(iVar5 + 0x14),(void *)0x0),
       __this_00 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void PauseUI__Create (PauseUI_o* __this, const MethodInfo* method);
// RVA 0x1fa038

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI::Create(PauseUI *__this,void *method)

{
  int iVar1;
  UnityEngine_Mesh *__this_00;
  undefined4 uVar2;
  UIStateManager *pUVar3;
  UIManager *pUVar4;
  GameUIManager *__this_01;
  MessageBoxUI *pMVar5;
  int iVar6;
  int iVar7;
  void *method_00;
  UIManager *extraout_r2;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  PauseUI *pPStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar1 = (int)register0x00000054 + -8;
  if (cRam0141e50c == '\0') {
    uVar2 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    cRam0141e50c = '\x01';
  }
  pUVar3 = __this->stateMgr;
  pUVar4 = (UIManager *)0x0;
  if (pUVar3 != (UIStateManager *)0x0) {
    pUVar4 = pUVar3->m_UIPopupManager;
  }
  if (pUVar3 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_01 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 != (GameUIManager *)0x0) {
      GameUIManager::LoadHUDPause(__this_01,__this->stateMgr,__this,(void *)0x0);
      pUVar3 = __this->stateMgr;
      pMVar5 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
      UIPanelX::_ctor((UIPanelX *)pMVar5,(void *)0x0);
      pMVar5->stateMgr = pUVar3;
      __this->msgUI = pMVar5;
      if ((pMVar5 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::Create(pMVar5,method_00), __this->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(&uStack_1c,0xd);
        (*(code *)*uStack_18)(uStack_1c);
        pUVar3 = __this->stateMgr;
        pUVar4 = extraout_r2;
        if (pUVar3 != (UIStateManager *)0x0) {
          pUVar4 = pUVar3->m_UIPopupManager;
        }
        if (pUVar3 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
          pMVar5 = __this->msgUI;
          func_0x00e97d5c(&uStack_1c,6);
          (*(code *)*uStack_18)(uStack_1c,pMVar5);
          return;
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_20 = 0x1fe12d;
  iVar7 = *(int *)(iVar6 + 8);
  iVar6 = 0;
  if (iVar7 != 0) {
    iVar6 = *(int *)(iVar7 + 0x28);
  }
  iStack_24 = iVar1;
  if (iVar7 == 0 || iVar6 == 0) {
    func_0x00e899f0();
    return;
  }
  uStack_20 = 0x1fe12d;
  if (*(int *)(iVar6 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_2c,0x1f);
    (*(code *)*puStack_28)(uStack_2c);
    return;
  }
  iVar1 = func_0x00e899f0(iVar6,0);
  uStack_30 = 0x100e4f;
  iVar1 = *(int *)(iVar1 + 0x1c);
  piStack_34 = &iStack_24;
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  pPStack_38 = __this;
  if (*(int *)(iVar1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_40,0x1f);
    (*(code *)*puStack_3c)(uStack_40);
    if ((*(UnityEngine_MeshFilter **)(iVar1 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
       (__this_00 = UnityEngine.MeshFilter::get_mesh
                              (*(UnityEngine_MeshFilter **)(iVar1 + 0x14),(void *)0x0),
       __this_00 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void PauseUI__Close (PauseUI_o* __this, const MethodInfo* method);
// RVA 0x1fa12c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI::Close(PauseUI *__this,void *method)

{
  int iVar1;
  UnityEngine_Mesh *__this_00;
  UIStateManager *pUVar2;
  UIManager *pUVar3;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  pUVar2 = __this->stateMgr;
  pUVar3 = (UIManager *)0x0;
  if (pUVar2 != (UIStateManager *)0x0) {
    pUVar3 = pUVar2->m_UIPopupManager;
  }
  if (pUVar2 == (UIStateManager *)0x0 || pUVar3 == (UIManager *)0x0) {
    func_0x00e899f0();
    return;
  }
  if (pUVar3->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  iVar1 = func_0x00e899f0(pUVar3,0);
  iVar1 = *(int *)(iVar1 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (*(int *)(iVar1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    if ((*(UnityEngine_MeshFilter **)(iVar1 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
       (__this_00 = UnityEngine.MeshFilter::get_mesh
                              (*(UnityEngine_MeshFilter **)(iVar1 + 0x14),(void *)0x0),
       __this_00 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// bool PauseUI__Update (PauseUI_o* __this, const MethodInfo* method);
// RVA 0x1fa14c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PauseUI::Update(PauseUI *__this,void *method)

{
  return false;
}



// void PauseUI__HandleEvent (PauseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1fa150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI::HandleEvent
               (PauseUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  GameUIManager *pGVar4;
  GameApp *__this_00;
  GameWorld *__this_01;
  System_String *msg;
  int iVar5;
  void *__this_02;
  void *__this_03;
  MessageBoxUI *pMVar6;
  undefined *puVar7;
  float extraout_s0;
  float value;
  float extraout_s1;
  undefined8 uVar8;
  void *in_stack_ffffffb4;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  PauseUI *pPStack_40;
  undefined *puStack_3c;
  AudioManager *pAStack_38;
  UIControl *pUStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar7 = (undefined *)0x141e510;
  if (cRam0141e510 == '\0') {
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    cRam0141e510 = '\x01';
    wparam = extraout_s0;
    lparam = extraout_s1;
  }
  puVar1 = PTR_DAT_0127e7f0;
  pMVar6 = __this->msgUI;
  if ((MessageBoxUI *)control != pMVar6) {
    return;
  }
  if (pMVar6 != (MessageBoxUI *)0x0) {
    puVar7 = (undefined *)(uint)pMVar6->m_eventID;
    iVar3 = *(int *)PTR_DAT_0127e7f0;
    uVar8 = CONCAT44(lparam,wparam);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
       (uVar8 = CONCAT44(lparam,wparam), *(int *)(iVar3 + 0x60) == 0)) {
      uVar8 = func_0x00e97f1c(wparam,lparam);
      iVar3 = *(int *)puVar1;
    }
    if (puVar7 != (undefined *)(uint)*(byte *)(*(int *)(iVar3 + 0x50) + 4)) {
      return;
    }
    control = (UIControl *)puVar1;
    if (command == 9) {
      if (__this->msgUI != (MessageBoxUI *)0x0) {
        func_0x00e97d5c(&uStack_20,0xd);
        (*(code *)*uStack_1c)(uStack_20);
        command = (int)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar7 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((AudioManager *)command != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)command,
                     *(System_String **)(*(int *)(*(int *)puVar7 + 0x50) + 0x10),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar4 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar4 != (GameUIManager *)0x0) {
            GameUIManager::LoadHUDPause(pGVar4,__this->stateMgr,__this,(void *)0x0);
            return;
          }
        }
      }
    }
    else {
      if (command != 10) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
        func_0x00e97f1c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      }
      pGVar4 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameUIManager *)0x0) &&
         (GameUIManager::RemoveAll(pGVar4,(void *)0x0), __this->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(&uStack_20,0xd);
        value = (float)(*(code *)*uStack_1c)(uStack_20);
        puVar7 = (undefined *)0x0;
        UnityEngine.Time::set_timeScale((void *)0x0,value,(void *)0x3f800000);
        if (__this->stateMgr != (UIStateManager *)0x0) {
          UIStateManager::FrGoToPhase(__this->stateMgr,7,false,false,false,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((__this_00 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0),
             __this_01 != (GameWorld *)0x0)) {
            GameWorld::SubmitBattleScores(__this_01,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_2c = 0x1fe35b;
  pPStack_40 = __this;
  puStack_3c = puVar7;
  pAStack_38 = (AudioManager *)command;
  pUStack_34 = control;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141e514 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    cRam0141e514 = '\x01';
  }
  pMVar6 = *(MessageBoxUI **)(iVar3 + 0x14);
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  msg = UIConstant::GetMessage((void *)0x0,0,(void *)0x0);
  puVar7 = PTR_DAT_0127e7f0;
  iVar5 = *(int *)PTR_DAT_0127e7f0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar7;
  }
  if ((pMVar6 != (MessageBoxUI *)0x0) &&
     (MessageBoxUI::CreateQuery
                (pMVar6,msg,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar5 + 0x50) + 4),in_stack_ffffffb4),
     *(int *)(iVar3 + 0x14) != 0)) {
    func_0x00e97d5c(&uStack_48,0xe);
    (*(code *)*puStack_44)(uStack_48);
    return;
  }
  uVar8 = func_0x00e899f0();
  __this_02 = (void *)uVar8;
  if (cRam0141e518 == '\0') {
    uVar2 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar2;
    uVar2 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar2;
    cRam0141e518 = '\x01';
  }
  __this_03 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(__this_03,*(void **)PTR_DAT_0127ee08);
  *(void **)((int)__this_02 + 0x28) = __this_03;
  System.Object::_ctor(__this_02,(void *)0x0);
  *(int *)((int)__this_02 + 8) = (int)((ulonglong)uVar8 >> 0x20);
  *(undefined1 *)((int)__this_02 + 0x10) = 0;
  return;
}



// void PauseUI__QuitGame (PauseUI_o* __this, const MethodInfo* method);
// RVA 0x1fa35c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI::QuitGame(PauseUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_String *msg;
  int iVar3;
  void *__this_00;
  void *__this_01;
  MessageBoxUI *__this_02;
  undefined8 uVar4;
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e514 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    cRam0141e514 = '\x01';
  }
  __this_02 = __this->msgUI;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  msg = UIConstant::GetMessage((void *)0x0,0,(void *)0x0);
  puVar1 = PTR_DAT_0127e7f0;
  iVar3 = *(int *)PTR_DAT_0127e7f0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (__this_02 != (MessageBoxUI *)0x0) {
    MessageBoxUI::CreateQuery
              (__this_02,msg,*(byte *)(*(int *)(iVar3 + 0x50) + 0x2d),
               *(byte *)(*(int *)(iVar3 + 0x50) + 4),in_stack_ffffffdc);
    if (__this->msgUI != (MessageBoxUI *)0x0) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  __this_00 = (void *)uVar4;
  if (cRam0141e518 == '\0') {
    uVar2 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar2;
    uVar2 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar2;
    cRam0141e518 = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127ee08);
  *(void **)((int)__this_00 + 0x28) = __this_01;
  System.Object::_ctor(__this_00,(void *)0x0);
  *(int *)((int)__this_00 + 8) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined1 *)((int)__this_00 + 0x10) = 0;
  return;
}



