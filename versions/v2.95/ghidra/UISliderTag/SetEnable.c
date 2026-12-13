// UISliderTag - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTag__SetEnable (UISliderTag_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x9a340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::SetEnable(UISliderTag *__this,int index,bool enable,void *method)

{
  UIControl *pUVar1;
  UIControl *parent;
  UIPanelX *__this_00;
  int iVar2;
  UIPanelX *__this_01;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  UIPanelX *pUStack_60;
  int iStack_5c;
  undefined1 *puStack_58;
  int ***pppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  UIControl *pUStack_40;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (__this->m_tagLst != (void *)0x0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    pUVar1 = (UIControl *)(*(code *)*puStack_14)(iStack_18,index);
    if (pUVar1 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar1,enable,(void *)0x0);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  parent = (UIControl *)uVar4;
  uStack_1c = 0x9e373;
  pUVar1 = parent;
  if (iVar3 != 0) {
    pUVar1 = *(UIControl **)(iVar3 + 0x3c);
  }
  uStack_28 = (uint)enable;
  iStack_24 = index;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (iVar3 != 0 && pUVar1 != (UIControl *)0x0) {
    UIControl::SetParent(pUVar1,parent,(void *)0x0);
    if ((*(UIControl **)(iVar3 + 0x40) != (UIControl *)0x0) &&
       (UIControl::SetParent(*(UIControl **)(iVar3 + 0x40),parent,(void *)0x0),
       parent[1].m_ClipRect.m_Height != 0.0)) {
      func_0x00e97d5c(&uStack_30,0x16);
      (*(code *)*puStack_2c)(uStack_30,iVar3);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar4;
  uStack_34 = 0x9e3bb;
  iStack_44 = iVar3;
  pUStack_40 = parent;
  ppiStack_38 = &piStack_20;
  UIPanelX::Draw(__this_00,(void *)((ulonglong)uVar4 >> 0x20));
  if (__this_00[1].m_ClipRect.m_Width != 0.0) {
    iVar3 = 0;
    do {
      func_0x00e97d5c(&uStack_4c,0x14);
      iVar2 = (*(code *)*puStack_48)(uStack_4c);
      if (iVar2 <= iVar3) {
        return;
      }
      if (__this_00[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e41e:
        uVar4 = func_0x00e899f0();
        __this_01 = (UIPanelX *)uVar4;
        uStack_50 = 0x9e423;
        pUStack_60 = __this_00;
        iStack_5c = iVar3;
        puStack_58 = (undefined1 *)&uStack_4c;
        pppiStack_54 = &ppiStack_38;
        UIPanelX::Destory(__this_01,(void *)((ulonglong)uVar4 >> 0x20));
        if (__this_01[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e4b2;
        iVar3 = 0;
        goto LAB_0009e43a;
      }
      func_0x00e97d5c(&uStack_4c,0x1f);
      iVar2 = (*(code *)*puStack_48)(uStack_4c,iVar3);
      if (iVar2 == 0) goto LAB_0009e41e;
      func_0x00e97d5c(&uStack_4c,5);
      (*(code *)*puStack_48)(uStack_4c);
      iVar3 = iVar3 + 1;
    } while (__this_00[1].m_ClipRect.m_Width != 0.0);
  }
  func_0x00e899f0();
  return;
LAB_0009e43a:
  func_0x00e97d5c(&uStack_68,0x14);
  iVar2 = (*(code *)*puStack_64)(uStack_68);
  if (__this_01[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
  if (iVar3 < iVar2) {
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar2 = (*(code *)*puStack_64)(uStack_68,iVar3);
    if (iVar2 != 0) {
      if (__this_01[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar2 = (*(code *)*puStack_64)(uStack_68,iVar3);
      if (iVar2 == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_68,7);
      (*(code *)*puStack_64)(uStack_68);
    }
    iVar3 = iVar3 + 1;
    if (__this_01[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
    goto LAB_0009e43a;
  }
  func_0x00e97d5c(&uStack_68,0x17);
  (*(code *)*puStack_64)(uStack_68);
LAB_0009e4b2:
  if (__this_01[1].m_ClipRect.m_Width == 0.0) {
    return;
  }
  iVar3 = 0;
  while( true ) {
    func_0x00e97d5c(&uStack_68,0x14);
    iVar2 = (*(code *)*puStack_64)(uStack_68);
    if (__this_01[1].m_ClipRect.m_Width == 0.0) goto LAB_0009e51c;
    if (iVar2 <= iVar3) goto LAB_0009e520;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar2 = (*(code *)*puStack_64)(uStack_68,iVar3);
    if (iVar2 != 0) break;
LAB_0009e514:
    iVar3 = iVar3 + 1;
    if (__this_01[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e51c:
      func_0x00e899f0();
LAB_0009e520:
      func_0x00e97d5c(&uStack_68,0x17);
      (*(code *)*puStack_64)(uStack_68);
      return;
    }
  }
  if (__this_01[1].m_ClipRect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar2 = (*(code *)*puStack_64)(uStack_68,iVar3);
    if (iVar2 != 0) {
      func_0x00e97d5c(&uStack_68,7);
      (*(code *)*puStack_64)(uStack_68);
      goto LAB_0009e514;
    }
  }
  goto LAB_0009e51c;
}
