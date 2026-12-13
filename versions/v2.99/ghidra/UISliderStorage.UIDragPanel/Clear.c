// UISliderStorage.UIDragPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage_UIDragPanel__Clear (UISliderStorage_UIDragPanel_o* __this, const MethodInfo* method);
// RVA 0x50c208

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage.UIDragPanel::Clear(UISliderStorage_UIDragPanel *__this,void *method)

{
  System_Collections_ArrayList *pSVar1;
  UIDragGrid *pUVar2;
  void *__this_00;
  
  pUVar2 = __this->m_dragGrid;
  if (pUVar2 == (UIDragGrid *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72f4e == '\0') {
    func_0x00b9583c(0x2c64,0);
    cRam00e72f4e = '\x01';
  }
  __this_00 = pUVar2->m_dragIcons;
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(__this_00,_DAT_00e6955c);
  pSVar1 = pUVar2->m_Controls;
  if (pSVar1 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(pUVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00424220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar1->klass + 0x1ac))(pSVar1,*(undefined4 *)((int)pSVar1->klass + 0x1b0));
  return;
}
