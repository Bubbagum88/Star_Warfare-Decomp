// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__Destory (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x4ff778

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::Destory(UISliderIAP_UIIAPIcon *__this,void *method)

{
  UIImage *pUVar1;
  UINumericButton *pUVar2;
  UINumeric *pUVar3;
  
  if (cRam00e730f6 == '\0') {
    func_0x00b9583c(0x2ce5);
    cRam00e730f6 = '\x01';
  }
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  pUVar1 = __this->m_background;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar2 = __this->m_buyBtn;
  if (pUVar2 != (UINumericButton *)0x0) {
    (**(code **)((int)pUVar2->klass + 0xec))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xf0));
  }
  pUVar3 = __this->m_original;
  if (pUVar3 != (UINumeric *)0x0) {
    (**(code **)((int)pUVar3->klass + 0xec))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xf0));
  }
  pUVar3 = __this->m_mithril;
  if (pUVar3 != (UINumeric *)0x0) {
    (**(code **)((int)pUVar3->klass + 0xec))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xf0));
  }
  pUVar3 = __this->m_saving;
  if (pUVar3 != (UINumeric *)0x0) {
    (**(code **)((int)pUVar3->klass + 0xec))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xf0));
  }
  pUVar1 = __this->m_decorate;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (*(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) != 1) {
    return;
  }
  pUVar1 = __this->m_rankimg;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar1 = __this->m_expBarImgBG;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar1 = __this->m_rankdes;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar1 = __this->m_expBarImg;
  if (pUVar1 == (UIImage *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0050f91c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  return;
}
