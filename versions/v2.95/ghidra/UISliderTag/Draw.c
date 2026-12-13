// UISliderTag - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTag__Draw (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x9a3bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Draw(UISliderTag *__this,void *method)

{
  int iVar1;
  UIPanelX *__this_00;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  UISliderTag *pUStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  UIPanelX::Draw((UIPanelX *)__this,method);
  if (__this->m_drawTagLst != (void *)0x0) {
    iVar2 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar1 = (*(code *)*uStack_18)(uStack_1c);
      if (iVar1 <= iVar2) {
        return;
      }
      if (__this->m_drawTagLst == (void *)0x0) {
LAB_0009e41e:
        uVar3 = func_0x00e899f0();
        __this_00 = (UIPanelX *)uVar3;
        uStack_20 = 0x9e423;
        pUStack_30 = __this;
        iStack_2c = iVar2;
        puStack_28 = (undefined1 *)&uStack_1c;
        iStack_24 = (int)register0x00000054 + -8;
        UIPanelX::Destory(__this_00,(void *)((ulonglong)uVar3 >> 0x20));
        if (__this_00[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e4b2;
        iVar2 = 0;
        goto LAB_0009e43a;
      }
      func_0x00e97d5c(&uStack_1c,0x1f);
      iVar1 = (*(code *)*uStack_18)(uStack_1c,iVar2);
      if (iVar1 == 0) goto LAB_0009e41e;
      func_0x00e97d5c(&uStack_1c,5);
      (*(code *)*uStack_18)(uStack_1c);
      iVar2 = iVar2 + 1;
    } while (__this->m_drawTagLst != (void *)0x0);
  }
  func_0x00e899f0();
  return;
LAB_0009e43a:
  func_0x00e97d5c(&uStack_38,0x14);
  iVar1 = (*(code *)*puStack_34)(uStack_38);
  if (__this_00[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
  if (iVar2 < iVar1) {
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar1 = (*(code *)*puStack_34)(uStack_38,iVar2);
    if (iVar1 != 0) {
      if (__this_00[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_38,0x1f);
      iVar1 = (*(code *)*puStack_34)(uStack_38,iVar2);
      if (iVar1 == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_38,7);
      (*(code *)*puStack_34)(uStack_38);
    }
    iVar2 = iVar2 + 1;
    if (__this_00[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
    goto LAB_0009e43a;
  }
  func_0x00e97d5c(&uStack_38,0x17);
  (*(code *)*puStack_34)(uStack_38);
LAB_0009e4b2:
  if (__this_00[1].m_ClipRect.m_Width == 0.0) {
    return;
  }
  iVar2 = 0;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar1 = (*(code *)*puStack_34)(uStack_38);
    if (__this_00[1].m_ClipRect.m_Width == 0.0) goto LAB_0009e51c;
    if (iVar1 <= iVar2) goto LAB_0009e520;
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar1 = (*(code *)*puStack_34)(uStack_38,iVar2);
    if (iVar1 != 0) break;
LAB_0009e514:
    iVar2 = iVar2 + 1;
    if (__this_00[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e51c:
      func_0x00e899f0();
LAB_0009e520:
      func_0x00e97d5c(&uStack_38,0x17);
      (*(code *)*puStack_34)(uStack_38);
      return;
    }
  }
  if (__this_00[1].m_ClipRect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar1 = (*(code *)*puStack_34)(uStack_38,iVar2);
    if (iVar1 != 0) {
      func_0x00e97d5c(&uStack_38,7);
      (*(code *)*puStack_34)(uStack_38);
      goto LAB_0009e514;
    }
  }
  goto LAB_0009e51c;
}
