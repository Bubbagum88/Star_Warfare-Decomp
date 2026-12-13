// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIDraggablePanel__get_shouldMoveVertically (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4abb44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggablePanel::get_shouldMoveVertically(UIDraggablePanel *__this,void *method)

{
  int iVar1;
  void *method_00;
  UIPanel *pUVar2;
  void *pvVar3;
  undefined1 auStack_40 [4];
  void *pvStack_3c;
  float fStack_34;
  UnityEngine_Bounds UStack_30;
  
  func_0x00112de0(&UStack_30,0x18);
  get_bounds(&UStack_30,__this,method_00);
  func_0x00919c04(auStack_40,&UStack_30,0);
  pvVar3 = pvStack_3c;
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
    UIPanel::get_clipSoftness((UIPanel *)auStack_40,pUVar2);
    pvVar3 = (void *)((float)pvVar3 + (float)pvStack_3c + (float)pvStack_3c);
  }
  pUVar2 = __this->mPanel;
  if (pUVar2 == (UIPanel *)0x0) {
    func_0x00bbf674();
  }
  UIPanel::get_clipRange((UIPanel *)auStack_40,pUVar2);
  return fStack_34 < (float)pvVar3;
}
