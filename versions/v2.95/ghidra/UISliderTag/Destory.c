// UISliderTag - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTag__Destory (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x9a424

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Destory(UISliderTag *__this,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  if (__this->m_tagLst == (void *)0x0) {
LAB_0009e4b2:
    if (__this->m_drawTagLst == (void *)0x0) {
      return;
    }
    iVar2 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar1 = (*(code *)*puStack_18)(uStack_1c);
      if (__this->m_drawTagLst == (void *)0x0) break;
      if (iVar1 <= iVar2) goto LAB_0009e520;
      func_0x00e97d5c(&uStack_1c,0x1f);
      iVar1 = (*(code *)*puStack_18)(uStack_1c,iVar2);
      if (iVar1 != 0) {
        if (__this->m_drawTagLst == (void *)0x0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar1 = (*(code *)*puStack_18)(uStack_1c,iVar2);
        if (iVar1 == 0) break;
        func_0x00e97d5c(&uStack_1c,7);
        (*(code *)*puStack_18)(uStack_1c);
      }
      iVar2 = iVar2 + 1;
    } while (__this->m_drawTagLst != (void *)0x0);
  }
  else {
    iVar2 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar1 = (*(code *)*puStack_18)(uStack_1c);
      if (__this->m_tagLst == (void *)0x0) break;
      if (iVar1 <= iVar2) {
        func_0x00e97d5c(&uStack_1c,0x17);
        (*(code *)*puStack_18)(uStack_1c);
        goto LAB_0009e4b2;
      }
      func_0x00e97d5c(&uStack_1c,0x1f);
      iVar1 = (*(code *)*puStack_18)(uStack_1c,iVar2);
      if (iVar1 != 0) {
        if (__this->m_tagLst == (void *)0x0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar1 = (*(code *)*puStack_18)(uStack_1c,iVar2);
        if (iVar1 == 0) break;
        func_0x00e97d5c(&uStack_1c,7);
        (*(code *)*puStack_18)(uStack_1c);
      }
      iVar2 = iVar2 + 1;
    } while (__this->m_tagLst != (void *)0x0);
  }
  func_0x00e899f0();
LAB_0009e520:
  func_0x00e97d5c(&uStack_1c,0x17);
  (*(code *)*puStack_18)(uStack_1c);
  return;
}
