// PauseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
