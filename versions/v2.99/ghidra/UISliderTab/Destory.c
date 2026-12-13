// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTab__Destory (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x50e85c

/* WARNING: Removing unreachable block (ram,0x0051e9ac) */
/* WARNING: Removing unreachable block (ram,0x0051e9b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Destory(UISliderTab *__this,void *method)

{
  int iVar1;
  int *piVar2;
  UIImage *pUVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e7314a == '\0') {
    func_0x00b9583c(0x2e96);
    cRam00e7314a = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  pUVar3 = __this->backgroundImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar3->klass + 0xec))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xf0));
  pUVar3 = __this->sliderImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar3->klass + 0xec))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xf0));
  if (__this->tabList != (void *)0x0) {
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
              (&uStack_28,__this->tabList);
    while (iVar1 = func_0x0097fc68(&uStack_28,_DAT_00e698dc), iVar1 != 0) {
      piVar2 = (int *)func_0x0097fd2c(&uStack_28,_DAT_00e698d8);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xec))(piVar2,*(undefined4 *)(*piVar2 + 0xf0));
      }
    }
    func_0x0097fc48(&uStack_28,_DAT_00e698e0);
  }
  return;
}
