// UIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIManager__Remove (UIManager_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0xfce04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Remove(UIManager *__this,UIControl *control,void *method)

{
  int iVar1;
  UnityEngine_Mesh *__this_00;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  UIControl *pUStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&iStack_14,0x26);
    (*(code *)*puStack_10)(iStack_14,control);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x100e2b;
  ppiStack_2c = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_28 = 0x100e4f;
  iVar1 = *(int *)(iVar1 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  pUStack_30 = control;
  if (*(int *)(iVar1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_38,0x1f);
    (*(code *)*puStack_34)(uStack_38);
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
