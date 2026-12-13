// UISliderProps.UIPropsBoxIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderProps_UIPropsBoxIcon__Draw (UISliderProps_UIPropsBoxIcon_o* __this, const MethodInfo* method);
// RVA 0x507e5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::Draw(UISliderProps_UIPropsBoxIcon *__this,void *method)

{
  UIImage *pUVar1;
  UINumericButton *pUVar2;
  FrUIText *pFVar3;
  
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  pUVar2 = __this->m_buyBtn;
  if (pUVar2 == (UINumericButton *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
  pUVar1 = __this->m_plateImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  pUVar1 = __this->m_propsImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  pFVar3 = __this->m_description;
  if (pFVar3 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pFVar3->klass + 0xdc))(pFVar3,*(undefined4 *)((int)pFVar3->klass + 0xe0));
  pUVar1 = __this->m_nameImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00517f40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  return;
}
