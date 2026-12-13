// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__Draw (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x4ff578

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::Draw(UISliderIAP_UIIAPIcon *__this,void *method)

{
  uint uVar1;
  UIImage *pUVar2;
  UINumericButton *pUVar3;
  UINumeric *pUVar4;
  
  uVar1 = (uint)bRam00e730f5;
  if (uVar1 == 0) {
    func_0x00b9583c(0x2ce6);
    uVar1 = 0x963b3d;
    method = (void *)0x1;
    bRam00e730f5 = 1;
  }
  pUVar2 = __this->m_background;
  if (pUVar2 == (UIImage *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
  pUVar3 = __this->m_buyBtn;
  if (pUVar3 == (UINumericButton *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar3->klass + 0xdc))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xe0));
  pUVar4 = __this->m_mithril;
  if (pUVar4 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar4->klass + 0xdc))(pUVar4,*(undefined4 *)((int)pUVar4->klass + 0xe0));
  pUVar4 = __this->m_original;
  if (pUVar4 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar4->klass + 0xdc))(pUVar4,*(undefined4 *)((int)pUVar4->klass + 0xe0));
  pUVar4 = __this->m_saving;
  if (pUVar4 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar4->klass + 0xdc))(pUVar4,*(undefined4 *)((int)pUVar4->klass + 0xe0));
  pUVar2 = __this->m_decorate;
  if (pUVar2 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
  if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (*(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) != 1) {
    return;
  }
  pUVar2 = __this->m_rankimg;
  if (pUVar2 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
  pUVar2 = __this->m_expBarImgBG;
  if (pUVar2 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
  pUVar2 = __this->m_rankdes;
  if (pUVar2 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
  pUVar2 = __this->m_expBarImg;
  if (pUVar2 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0050f760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
  return;
}
