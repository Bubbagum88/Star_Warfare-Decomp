// UISliderNum - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNum__Draw (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x503e7c

/* WARNING: Removing unreachable block (ram,0x00513fc0) */
/* WARNING: Removing unreachable block (ram,0x00513fc8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Draw(UISliderNum *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UIControl *__this_00;
  void *method_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e73111 == '\0') {
    func_0x00b9583c(0x2e63);
    cRam00e73111 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  bVar1 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar1) {
    method_00 = __this->m_numIcons;
    if (method_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
    while (iVar2 = func_0x0097fc68(&uStack_30,_DAT_00e69850), iVar2 != 0) {
      __this_00 = (UIControl *)func_0x0097fd2c(&uStack_30,_DAT_00e6984c);
      if (__this_00 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UIControl::get_Visible(__this_00,(void *)0x0);
      if (bVar1) {
        if (__this_00 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_00->klass + 0xdc))
                  (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe0));
      }
    }
    func_0x0097fc48(&uStack_30,_DAT_00e69854);
    UIPanelX::Draw((UIPanelX *)__this,(void *)0x0);
  }
  return;
}
