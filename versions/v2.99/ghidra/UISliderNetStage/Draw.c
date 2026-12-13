// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage__Draw (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x501da4

/* WARNING: Removing unreachable block (ram,0x00511eb4) */
/* WARNING: Removing unreachable block (ram,0x00511ebc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Draw(UISliderNetStage *__this,void *method)

{
  int iVar1;
  int *piVar2;
  void *method_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e73104 == '\0') {
    func_0x00b9583c(0x2e58);
    method = (void *)0x1;
    cRam00e73104 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  method_00 = __this->m_drawStageIcons;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
  while (iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e69830), iVar1 != 0) {
    piVar2 = (int *)func_0x0097fd2c(&uStack_30,_DAT_00e6982c);
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar2 + 0xdc))(piVar2,*(undefined4 *)(*piVar2 + 0xe0));
  }
  func_0x0097fc48(&uStack_30,_DAT_00e69834);
  UIPanelX::Draw((UIPanelX *)__this,(void *)0x0);
  return;
}
