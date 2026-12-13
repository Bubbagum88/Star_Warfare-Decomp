// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIDraggablePanel__get_shouldMoveHorizontally (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4aba6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggablePanel::get_shouldMoveHorizontally(UIDraggablePanel *__this,void *method)

{
  int iVar1;
  void *method_00;
  UIPanel *pUVar2;
  void *pvVar3;
  void *apvStack_40 [2];
  void *pvStack_38;
  UnityEngine_Bounds UStack_30;
  
  func_0x00112de0(&UStack_30,0x18);
  get_bounds(&UStack_30,__this,method_00);
  func_0x00919c04(apvStack_40,&UStack_30,0);
  pvVar3 = apvStack_40[0];
  pUVar2 = __this->mPanel;
  if (pUVar2 == (UIPanel *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UIPanel::get_clipping(pUVar2,(void *)0x0);
  if (iVar1 == 3) {
    pUVar2 = __this->mPanel;
    if (pUVar2 == (UIPanel *)0x0) {
      func_0x00bbf674();
    }
    UIPanel::get_clipSoftness((UIPanel *)apvStack_40,pUVar2);
    pvVar3 = (void *)((float)pvVar3 + (float)apvStack_40[0] + (float)apvStack_40[0]);
  }
  pUVar2 = __this->mPanel;
  if (pUVar2 == (UIPanel *)0x0) {
    func_0x00bbf674();
  }
  UIPanel::get_clipRange((UIPanel *)apvStack_40,pUVar2);
  return (float)pvStack_38 < (float)pvVar3;
}
