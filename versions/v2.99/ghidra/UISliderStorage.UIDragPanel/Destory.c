// UISliderStorage.UIDragPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage_UIDragPanel__Destory (UISliderStorage_UIDragPanel_o* __this, const MethodInfo* method);
// RVA 0x50d2bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage.UIDragPanel::Destory(UISliderStorage_UIDragPanel *__this,void *method)

{
  UIDragGrid *pUVar1;
  
  pUVar1 = __this->m_dragGrid;
  if (pUVar1 == (UIDragGrid *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0051d2d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  return;
}
