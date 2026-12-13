// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage__Destory (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x50ad3c

/* WARNING: Removing unreachable block (ram,0x0051af34) */
/* WARNING: Removing unreachable block (ram,0x0051af3c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Destory(UISliderStorage *__this,void *method)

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
  
  if (cRam00e73135 == '\0') {
    func_0x00b9583c(0x2e85);
    cRam00e73135 = '\x01';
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
  if (__this->m_PropsPanels != (void *)0x0) {
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
              (&uStack_28,__this->m_PropsPanels);
    while (iVar1 = func_0x0097fc68(&uStack_28,_DAT_00e698bc), iVar1 != 0) {
      piVar2 = (int *)func_0x0097fd2c(&uStack_28,_DAT_00e698b8);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xec))(piVar2,*(undefined4 *)(*piVar2 + 0xf0));
      }
    }
    func_0x0097fc48(&uStack_28,_DAT_00e698c0);
    pvVar3 = __this->m_PropsPanels;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar3,_DAT_00e698c4);
  }
  if (__this->m_drawPropsPanels != (void *)0x0) {
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
              (&uStack_38,__this->m_drawPropsPanels);
    while (iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e698bc), iVar1 != 0) {
      piVar2 = (int *)func_0x0097fd2c(&uStack_38,_DAT_00e698b8);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xec))(piVar2,*(undefined4 *)(*piVar2 + 0xf0));
      }
    }
    func_0x0097fc48(&uStack_38,_DAT_00e698c0);
    pvVar3 = __this->m_drawPropsPanels;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar3,_DAT_00e698c4);
  }
  return;
}
