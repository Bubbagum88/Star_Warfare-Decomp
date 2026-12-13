// UIListRoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom__Destory (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x40fbd4

/* WARNING: Removing unreachable block (ram,0x0041fcd8) */
/* WARNING: Removing unreachable block (ram,0x0041fce0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Destory(UIListRoom *__this,void *method)

{
  int iVar1;
  int *piVar2;
  UIImage *pUVar3;
  void *__this_00;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72d95 == '\0') {
    func_0x00b9583c(0x2d37);
    method = (void *)0x1;
    cRam00e72d95 = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  UIPanelX::Destory((UIPanelX *)__this,method);
  if (__this->m_roomLst != (void *)0x0) {
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
              (&uStack_28,__this->m_roomLst);
    while (iVar1 = func_0x0097fc68(&uStack_28,_DAT_00e69668), iVar1 != 0) {
      piVar2 = (int *)func_0x0097fd2c(&uStack_28,_DAT_00e69664);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xec))(piVar2,*(undefined4 *)(*piVar2 + 0xf0));
      }
    }
    func_0x0097fc48(&uStack_28,_DAT_00e6966c);
    __this_00 = __this->m_roomLst;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(__this_00,_DAT_00e6965c);
  }
  pUVar3 = __this->m_brief;
  if (pUVar3 != (UIImage *)0x0) {
    (**(code **)((int)pUVar3->klass + 0xec))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xf0));
  }
  pUVar3 = __this->m_selectionImg;
  if (pUVar3 != (UIImage *)0x0) {
    (**(code **)((int)pUVar3->klass + 0xec))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xf0));
  }
  return;
}
