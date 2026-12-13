// UISliderItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem__Destory (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x500134

/* WARNING: Removing unreachable block (ram,0x0051032c) */
/* WARNING: Removing unreachable block (ram,0x00510334) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Destory(UISliderItem *__this,void *method)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e730fc == '\0') {
    func_0x00b9583c(0x2e4e);
    cRam00e730fc = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_28 = 0;
  uStack_38 = 0;
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  if (__this->m_gunLst != (void *)0x0) {
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
              (&uStack_28,__this->m_gunLst);
    while (iVar1 = func_0x0097fc68(&uStack_28,_DAT_00e69810), iVar1 != 0) {
      piVar2 = (int *)func_0x0097fd2c(&uStack_28,_DAT_00e6980c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xec))(piVar2,*(undefined4 *)(*piVar2 + 0xf0));
      }
    }
    func_0x0097fc48(&uStack_28,_DAT_00e69814);
    pvVar3 = __this->m_gunLst;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar3,_DAT_00e697fc);
  }
  if (__this->m_drawGunLst != (void *)0x0) {
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
              (&uStack_38,__this->m_drawGunLst);
    while (iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e69810), iVar1 != 0) {
      piVar2 = (int *)func_0x0097fd2c(&uStack_38,_DAT_00e6980c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xec))(piVar2,*(undefined4 *)(*piVar2 + 0xf0));
      }
    }
    func_0x0097fc48(&uStack_38,_DAT_00e69814);
    pvVar3 = __this->m_drawGunLst;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar3,_DAT_00e697fc);
  }
  return;
}
