// UISliderAds - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds__Draw (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x42a954

/* WARNING: Removing unreachable block (ram,0x0043aa74) */
/* WARNING: Removing unreachable block (ram,0x0043aa7c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Draw(UISliderAds *__this,void *method)

{
  int iVar1;
  void *method_00;
  void *method_01;
  int *piVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e72e39 == '\0') {
    func_0x00b9583c(0x2e2b);
    method = (void *)0x1;
    cRam00e72e39 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  method_01 = __this->m_IAPIcons;
  if (method_01 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_01);
  while (iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e697a8), iVar1 != 0) {
    iVar1 = func_0x0097fd2c(&uStack_30,_DAT_00e697a4);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    piVar2 = *(int **)(iVar1 + 0x3c);
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar2 + 0xdc))(piVar2,*(undefined4 *)(*piVar2 + 0xe0));
  }
  func_0x0097fc48(&uStack_30,_DAT_00e697ac);
  UIPanelX::Draw((UIPanelX *)__this,method_00);
  return;
}
