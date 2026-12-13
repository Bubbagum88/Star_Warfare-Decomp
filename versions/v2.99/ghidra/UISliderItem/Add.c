// UISliderItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem__Add (UISliderItem_o* __this, UISliderItem_UIGunIcon_o* control, const MethodInfo* method);
// RVA 0x4ffca8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Add(UISliderItem *__this,UISliderItem_UIGunIcon *control,void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *pvVar4;
  int iVar5;
  undefined4 unaff_r6;
  UIImage *pUVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  if (cRam00e730f9 == '\0') {
    func_0x00b9583c(0x2e4b);
    cRam00e730f9 = '\x01';
  }
  if (control == (UISliderItem_UIGunIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = control->m_background;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar6,__this,(void *)0x0);
  pUVar6 = control->m_gunIcon;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar6,__this,(void *)0x0);
  pUVar6 = control->m_gunDisableIcon;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar6,__this,(void *)0x0);
  pvVar4 = __this->m_gunLst;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = _DAT_00e697f8;
  iVar5 = *(int *)((int)pvVar4 + 8);
  iVar8 = *(int *)((int)pvVar4 + 0xc);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (iVar8 == *(int *)(iVar5 + 0xc)) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar2 = *(undefined4 **)(*(int *)(*(int *)(iVar7 + 0xc) + 0x54) + 0x44);
    pcVar3 = (code *)*puVar2;
    (*pcVar3)(pvVar4,1,puVar2,pcVar3,unaff_r4,unaff_r5,unaff_r6);
  }
  iVar7 = *(int *)((int)pvVar4 + 8);
  uVar9 = *(uint *)((int)pvVar4 + 0xc);
  *(uint *)((int)pvVar4 + 0xc) = uVar9 + 1;
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar9) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(UISliderItem_UIGunIcon **)(iVar7 + uVar9 * 4 + 0x10) = control;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  return;
}
