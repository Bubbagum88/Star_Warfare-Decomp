// UISliderTag - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTag__SetSelection (UISliderTag_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x9a310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::SetSelection(UISliderTag *__this,int index,void *method)

{
  UIControl *pUVar1;
  UIControl *parent;
  UIPanelX *__this_00;
  int iVar2;
  UIPanelX *__this_01;
  undefined4 uVar3;
  UIScroller *pUVar4;
  UIScroller *extraout_r2;
  int iVar5;
  float fVar6;
  float extraout_s0;
  undefined8 in_d0;
  undefined4 uVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined8 uVar9;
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
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  uVar9 = CONCAT44(index,__this);
  uVar7 = (undefined4)((ulonglong)in_d0 >> 0x20);
  pUVar4 = __this->m_scroller;
  if (pUVar4 == (UIScroller *)0x0) {
    uVar9 = func_0x00e899f0();
    pUVar4 = extraout_r2;
    uVar7 = extraout_s1;
  }
  uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar8 = FloatVectorMult(uVar8,CONCAT44(uVar7,pUVar4->m_Spacing),2,0x20);
  fVar6 = (float)uVar8;
  pUVar4->m_ScrollerPos = fVar6;
  if (*(int *)((int)uVar9 + 100) != 0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    pUVar1 = (UIControl *)(*(code *)*puStack_14)(iStack_18,uVar3);
    fVar6 = extraout_s0;
    if (pUVar1 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar1,true,(void *)0x0);
      return;
    }
  }
  uVar9 = func_0x00e899f0(fVar6);
  iVar5 = (int)((ulonglong)uVar9 >> 0x20);
  parent = (UIControl *)uVar9;
  uStack_1c = 0x9e373;
  uStack_28 = 1;
  pUVar1 = parent;
  if (iVar5 != 0) {
    pUVar1 = *(UIControl **)(iVar5 + 0x3c);
  }
  uStack_24 = uVar3;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (iVar5 != 0 && pUVar1 != (UIControl *)0x0) {
    UIControl::SetParent(pUVar1,parent,(void *)0x0);
    if ((*(UIControl **)(iVar5 + 0x40) != (UIControl *)0x0) &&
       (UIControl::SetParent(*(UIControl **)(iVar5 + 0x40),parent,(void *)0x0),
       parent[1].m_ClipRect.m_Height != 0.0)) {
      func_0x00e97d5c(&uStack_30,0x16);
      (*(code *)*puStack_2c)(uStack_30,iVar5);
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar9;
  uStack_34 = 0x9e3bb;
  iStack_44 = iVar5;
  pUStack_40 = parent;
  ppiStack_38 = &piStack_20;
  UIPanelX::Draw(__this_00,(void *)((ulonglong)uVar9 >> 0x20));
  if (__this_00[1].m_ClipRect.m_Width != 0.0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_4c,0x14);
      iVar2 = (*(code *)*puStack_48)(uStack_4c);
      if (iVar2 <= iVar5) {
        return;
      }
      if (__this_00[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e41e:
        uVar9 = func_0x00e899f0();
        __this_01 = (UIPanelX *)uVar9;
        uStack_50 = 0x9e423;
        pUStack_60 = __this_00;
        iStack_5c = iVar5;
        puStack_58 = (undefined1 *)&uStack_4c;
        pppiStack_54 = &ppiStack_38;
        UIPanelX::Destory(__this_01,(void *)((ulonglong)uVar9 >> 0x20));
        if (__this_01[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e4b2;
        iVar5 = 0;
        goto LAB_0009e43a;
      }
      func_0x00e97d5c(&uStack_4c,0x1f);
      iVar2 = (*(code *)*puStack_48)(uStack_4c,iVar5);
      if (iVar2 == 0) goto LAB_0009e41e;
      func_0x00e97d5c(&uStack_4c,5);
      (*(code *)*puStack_48)(uStack_4c);
      iVar5 = iVar5 + 1;
    } while (__this_00[1].m_ClipRect.m_Width != 0.0);
  }
  func_0x00e899f0();
  return;
LAB_0009e43a:
  func_0x00e97d5c(&uStack_68,0x14);
  iVar2 = (*(code *)*puStack_64)(uStack_68);
  if (__this_01[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
  if (iVar5 < iVar2) {
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar2 = (*(code *)*puStack_64)(uStack_68,iVar5);
    if (iVar2 != 0) {
      if (__this_01[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar2 = (*(code *)*puStack_64)(uStack_68,iVar5);
      if (iVar2 == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_68,7);
      (*(code *)*puStack_64)(uStack_68);
    }
    iVar5 = iVar5 + 1;
    if (__this_01[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
    goto LAB_0009e43a;
  }
  func_0x00e97d5c(&uStack_68,0x17);
  (*(code *)*puStack_64)(uStack_68);
LAB_0009e4b2:
  if (__this_01[1].m_ClipRect.m_Width == 0.0) {
    return;
  }
  iVar5 = 0;
  while( true ) {
    func_0x00e97d5c(&uStack_68,0x14);
    iVar2 = (*(code *)*puStack_64)(uStack_68);
    if (__this_01[1].m_ClipRect.m_Width == 0.0) goto LAB_0009e51c;
    if (iVar2 <= iVar5) goto LAB_0009e520;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar2 = (*(code *)*puStack_64)(uStack_68,iVar5);
    if (iVar2 != 0) break;
LAB_0009e514:
    iVar5 = iVar5 + 1;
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
    iVar2 = (*(code *)*puStack_64)(uStack_68,iVar5);
    if (iVar2 != 0) {
      func_0x00e97d5c(&uStack_68,7);
      (*(code *)*puStack_64)(uStack_68);
      goto LAB_0009e514;
    }
  }
  goto LAB_0009e51c;
}
