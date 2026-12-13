// UIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIManager__Add (UIManager_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0xfcdd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Add(UIManager *__this,UIControl *control,void *method)

{
  int iVar1;
  UnityEngine_Mesh *__this_00;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  int ***pppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  UIControl *pUStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&iStack_18,0x1e);
    (*(code *)*puStack_14)(iStack_18,control);
    if (control != (UIControl *)0x0) {
      control->m_Parent = __this;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uStack_1c = 0x100e03;
  pUStack_24 = control;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar3 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_2c,0x26);
    (*(code *)*puStack_28)(uStack_2c,uVar2);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_30 = 0x100e2b;
  ppiStack_34 = &piStack_20;
  if (*(int *)(iVar1 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_3c,0x1f);
    (*(code *)*puStack_38)(uStack_3c);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_40 = 0x100e4f;
  iVar1 = *(int *)(iVar1 + 0x1c);
  pppiStack_44 = &ppiStack_34;
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  uStack_48 = uVar2;
  if (*(int *)(iVar1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_50,0x1f);
    (*(code *)*puStack_4c)(uStack_50);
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
