// UISliderStorage.UIDragPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderStorage_UIDragPanel__HandleInput (UISliderStorage_UIDragPanel_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x50d2d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStorage.UIDragPanel::HandleInput
               (UISliderStorage_UIDragPanel *__this,UITouchInner touch,void *method)

{
  undefined1 uVar1;
  UIDragGrid *pUVar2;
  
  pUVar2 = __this->m_dragGrid;
  if (pUVar2 == (UIDragGrid *)0x0) {
    func_0x00bbf674();
  }
  uVar1 = (**(code **)((int)pUVar2->klass + 0xf4))(pUVar2);
  return (bool)uVar1;
}
