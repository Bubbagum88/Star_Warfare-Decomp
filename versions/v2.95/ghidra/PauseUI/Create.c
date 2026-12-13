// PauseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
