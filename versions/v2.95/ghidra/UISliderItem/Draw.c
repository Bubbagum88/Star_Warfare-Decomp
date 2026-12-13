// UISliderItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderItem__Draw (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x8e19c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Draw(UISliderItem *__this,void *method)

{
  uint uVar1;
  void *method_00;
  void *extraout_r1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  uVar5 = CONCAT44(method,__this);
  if (__this->m_drawGunLst != (void *)0x0) {
    uVar2 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      uVar3 = (*(code *)*puStack_18)(uStack_1c);
      method_00 = (void *)((ulonglong)uVar3 >> 0x20);
      if ((int)uVar3 <= (int)uVar2) goto LAB_0009221a;
      uVar1 = (uint)__this->bWorkable;
      uVar5 = CONCAT44(method_00,uVar1);
      if (uVar1 == 0) {
        if (__this->m_drawGunLst == (void *)0x0) break;
        func_0x00e97d5c(&uStack_1c,0x14);
        uVar3 = (*(code *)*puStack_18)(uStack_1c);
        method_00 = (void *)((ulonglong)uVar3 >> 0x20);
        uVar1 = (int)uVar3 - 1;
        uVar5 = CONCAT44(method_00,uVar1);
        if (uVar2 == uVar1) goto LAB_000921e4;
      }
      else {
LAB_000921e4:
        uVar5 = CONCAT44(method_00,uVar1);
        if (__this->m_drawGunLst == (void *)0x0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        uVar4 = (*(code *)*puStack_18)(uStack_1c,uVar2);
        uVar5 = uVar4 & 0xffffffff00000000;
        if ((int)uVar4 == 0) break;
        func_0x00e97d5c(&uStack_1c,5);
        uVar5 = (*(code *)*puStack_18)(uStack_1c);
      }
      uVar2 = uVar2 + 1;
    } while (__this->m_drawGunLst != (void *)0x0);
  }
  func_0x00e899f0((int)uVar5,(int)(uVar5 >> 0x20));
  method_00 = extraout_r1;
LAB_0009221a:
  UIPanelX::Draw((UIPanelX *)__this,method_00);
  return;
}
