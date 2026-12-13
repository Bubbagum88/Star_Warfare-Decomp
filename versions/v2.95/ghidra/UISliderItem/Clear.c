// UISliderItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderItem__Clear (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x8e160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Clear(UISliderItem *__this,void *method)

{
  UIPanelX *__this_00;
  int iVar1;
  void *extraout_r1;
  void *method_00;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  UISliderItem *pUStack_28;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Clear((UIPanelX *)__this,method);
  if (__this->m_gunLst != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*puStack_10)(uStack_14);
    if (__this->m_drawGunLst != (void *)0x0) {
      func_0x00e97d5c(&uStack_14,0x17);
      (*(code *)*puStack_10)(uStack_14);
      return;
    }
  }
  __this_00 = (UIPanelX *)func_0x00e899f0();
  pUStack_28 = __this;
  if (__this_00[1].m_Rect.m_Height != 0.0) {
    iVar2 = 0;
    do {
      func_0x00e97d5c(&uStack_30,0x14);
      uVar3 = (*(code *)*puStack_2c)(uStack_30);
      method_00 = (void *)((ulonglong)uVar3 >> 0x20);
      if ((int)uVar3 <= iVar2) goto LAB_0009221a;
      if (*(char *)&__this_00[2].klass == '\0') {
        if (__this_00[1].m_Rect.m_Height == 0.0) break;
        func_0x00e97d5c(&uStack_30,0x14);
        iVar1 = (*(code *)*puStack_2c)(uStack_30);
        if (iVar2 == iVar1 + -1) goto LAB_000921e4;
      }
      else {
LAB_000921e4:
        if (__this_00[1].m_Rect.m_Height == 0.0) break;
        func_0x00e97d5c(&uStack_30,0x1f);
        iVar1 = (*(code *)*puStack_2c)(uStack_30,iVar2);
        if (iVar1 == 0) break;
        func_0x00e97d5c(&uStack_30,5);
        (*(code *)*puStack_2c)(uStack_30);
      }
      iVar2 = iVar2 + 1;
    } while (__this_00[1].m_Rect.m_Height != 0.0);
  }
  func_0x00e899f0();
  method_00 = extraout_r1;
LAB_0009221a:
  UIPanelX::Draw(__this_00,method_00);
  return;
}
