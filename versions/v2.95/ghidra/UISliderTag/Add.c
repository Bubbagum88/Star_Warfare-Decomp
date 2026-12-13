// UISliderTag - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTag__Add (UISliderTag_o* __this, UISliderTag_UITagIcon_o* control, const MethodInfo* method);
// RVA 0x9a374

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Add(UISliderTag *__this,UISliderTag_UITagIcon *control,void *method)

{
  UISliderTag *__this_00;
  UIPanelX *__this_01;
  int iVar1;
  UIPanelX *__this_02;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  UIPanelX *pUStack_48;
  int iStack_44;
  undefined1 *puStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  UISliderTag_UITagIcon *pUStack_2c;
  UISliderTag *pUStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  __this_00 = __this;
  if (control != (UISliderTag_UITagIcon *)0x0) {
    __this_00 = (UISliderTag *)control->m_background;
  }
  if (control != (UISliderTag_UITagIcon *)0x0 && __this_00 != (UISliderTag *)0x0) {
    UIControl::SetParent((UIControl *)__this_00,__this,(void *)0x0);
    if ((control->m_tagIcon != (UIImage *)0x0) &&
       (UIControl::SetParent((UIControl *)control->m_tagIcon,__this,(void *)0x0),
       __this->m_tagLst != (void *)0x0)) {
      func_0x00e97d5c(&iStack_18,0x16);
      (*(code *)*puStack_14)(iStack_18,control);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  __this_01 = (UIPanelX *)uVar3;
  uStack_1c = 0x9e3bb;
  pUStack_2c = control;
  pUStack_28 = __this;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  UIPanelX::Draw(__this_01,(void *)((ulonglong)uVar3 >> 0x20));
  if (__this_01[1].m_ClipRect.m_Width != 0.0) {
    iVar2 = 0;
    do {
      func_0x00e97d5c(&uStack_34,0x14);
      iVar1 = (*(code *)*puStack_30)(uStack_34);
      if (iVar1 <= iVar2) {
        return;
      }
      if (__this_01[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e41e:
        uVar3 = func_0x00e899f0();
        __this_02 = (UIPanelX *)uVar3;
        uStack_38 = 0x9e423;
        pUStack_48 = __this_01;
        iStack_44 = iVar2;
        puStack_40 = (undefined1 *)&uStack_34;
        ppiStack_3c = &piStack_20;
        UIPanelX::Destory(__this_02,(void *)((ulonglong)uVar3 >> 0x20));
        if (__this_02[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e4b2;
        iVar2 = 0;
        goto LAB_0009e43a;
      }
      func_0x00e97d5c(&uStack_34,0x1f);
      iVar1 = (*(code *)*puStack_30)(uStack_34,iVar2);
      if (iVar1 == 0) goto LAB_0009e41e;
      func_0x00e97d5c(&uStack_34,5);
      (*(code *)*puStack_30)(uStack_34);
      iVar2 = iVar2 + 1;
    } while (__this_01[1].m_ClipRect.m_Width != 0.0);
  }
  func_0x00e899f0();
  return;
LAB_0009e43a:
  func_0x00e97d5c(&uStack_50,0x14);
  iVar1 = (*(code *)*puStack_4c)(uStack_50);
  if (__this_02[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
  if (iVar2 < iVar1) {
    func_0x00e97d5c(&uStack_50,0x1f);
    iVar1 = (*(code *)*puStack_4c)(uStack_50,iVar2);
    if (iVar1 != 0) {
      if (__this_02[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_50,0x1f);
      iVar1 = (*(code *)*puStack_4c)(uStack_50,iVar2);
      if (iVar1 == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_50,7);
      (*(code *)*puStack_4c)(uStack_50);
    }
    iVar2 = iVar2 + 1;
    if (__this_02[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
    goto LAB_0009e43a;
  }
  func_0x00e97d5c(&uStack_50,0x17);
  (*(code *)*puStack_4c)(uStack_50);
LAB_0009e4b2:
  if (__this_02[1].m_ClipRect.m_Width == 0.0) {
    return;
  }
  iVar2 = 0;
  while( true ) {
    func_0x00e97d5c(&uStack_50,0x14);
    iVar1 = (*(code *)*puStack_4c)(uStack_50);
    if (__this_02[1].m_ClipRect.m_Width == 0.0) goto LAB_0009e51c;
    if (iVar1 <= iVar2) goto LAB_0009e520;
    func_0x00e97d5c(&uStack_50,0x1f);
    iVar1 = (*(code *)*puStack_4c)(uStack_50,iVar2);
    if (iVar1 != 0) break;
LAB_0009e514:
    iVar2 = iVar2 + 1;
    if (__this_02[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e51c:
      func_0x00e899f0();
LAB_0009e520:
      func_0x00e97d5c(&uStack_50,0x17);
      (*(code *)*puStack_4c)(uStack_50);
      return;
    }
  }
  if (__this_02[1].m_ClipRect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_50,0x1f);
    iVar1 = (*(code *)*puStack_4c)(uStack_50,iVar2);
    if (iVar1 != 0) {
      func_0x00e97d5c(&uStack_50,7);
      (*(code *)*puStack_4c)(uStack_50);
      goto LAB_0009e514;
    }
  }
  goto LAB_0009e51c;
}
