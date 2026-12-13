// PauseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
