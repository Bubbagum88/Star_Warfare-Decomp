// UISliderTag - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTag__SetScroller (UISliderTag_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x9a280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::SetScroller
               (UISliderTag *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Rect value;
  UnityEngine_Vector2 UVar1;
  UIScroller *__this_01;
  int iVar2;
  UIControl *pUVar3;
  UIControl *parent;
  UIPanelX *__this_02;
  UIPanelX *__this_03;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  float in_r2;
  int iVar5;
  int extraout_r2;
  float in_r3;
  undefined4 unaff_r5;
  UIScroller *pUVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar7;
  undefined4 extraout_s2;
  float extraout_s3;
  undefined8 uVar8;
  void *in_stack_00000000;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  UIPanelX *pUStack_88;
  int iStack_84;
  undefined1 *puStack_80;
  int ****ppppiStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  int iStack_6c;
  UIControl *pUStack_68;
  UIScroller *pUStack_64;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  UISliderTag *pUStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  
  pUVar6 = __this->m_scroller;
  if (pUVar6 != (UIScroller *)0x0) {
    pUVar6->m_Loop = true;
    unaff_r5 = 0;
    pUVar6->m_Dir = 0;
    pUVar6->m_ScrollerPos = 0.0;
    pUVar6->m_minPos = (float)method;
    pUVar6->m_maxPos = in_r2;
    pUVar6->m_Spacing = in_r3;
    fStack_1c = 0.0;
    fStack_20 = 0.0;
    __this_00.y = in_r3;
    __this_00.x = in_r3;
    UnityEngine.Vector2::_ctor(__this_00,in_r2,in_r2,&fStack_20);
    UVar1.y = fStack_1c;
    UVar1.x = fStack_20;
    pUVar6->m_lastVelocity = UVar1;
    __this_01 = __this->m_scroller;
    if (__this_01 != (UIScroller *)0x0) {
      pUVar6 = (UIScroller *)0x3c83126f;
      __this_01->m_deltaTime = 0.016;
      uStack_24 = 0;
      value.m_YMin = (float)extraout_s1;
      value.m_XMin = (float)extraout_s0;
      value.m_Width = (float)extraout_s2;
      value.m_Height = extraout_s3;
      UIControl::set_Rect((UIControl *)__this_01,value,in_stack_00000000);
      if (__this->m_scroller != (UIScroller *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_scroller,__this,(void *)0x0);
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_2c = 0x9e311;
  iVar5 = *(int *)(iVar2 + 0x3c);
  uVar4 = extraout_r1;
  uVar7 = extraout_s1_00;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (iVar5 == 0) {
    iVar2 = func_0x00e899f0();
    uVar4 = extraout_r1_00;
    iVar5 = extraout_r2;
    uVar7 = extraout_s1_01;
  }
  uVar8 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
  uVar8 = FloatVectorMult(uVar8,CONCAT44(uVar7,*(undefined4 *)(iVar5 + 0x70)),2,0x20);
  *(int *)(iVar5 + 0x58) = (int)uVar8;
  pUStack_38 = __this;
  uStack_34 = unaff_r5;
  if (*(int *)(iVar2 + 100) != 0) {
    func_0x00e97d5c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),&uStack_40,0x1f);
    pUVar3 = (UIControl *)(*(code *)*puStack_3c)(uStack_40,uVar4);
    if (pUVar3 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar3,true,(void *)0x0);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  parent = (UIControl *)uVar8;
  uStack_44 = 0x9e373;
  uStack_50 = 1;
  pUVar3 = parent;
  if (iVar5 != 0) {
    pUVar3 = *(UIControl **)(iVar5 + 0x3c);
  }
  uStack_4c = uVar4;
  ppiStack_48 = &piStack_30;
  if (iVar5 != 0 && pUVar3 != (UIControl *)0x0) {
    UIControl::SetParent(pUVar3,parent,(void *)0x0);
    if ((*(UIControl **)(iVar5 + 0x40) != (UIControl *)0x0) &&
       (UIControl::SetParent(*(UIControl **)(iVar5 + 0x40),parent,(void *)0x0),
       parent[1].m_ClipRect.m_Height != 0.0)) {
      func_0x00e97d5c(&uStack_58,0x16);
      (*(code *)*puStack_54)(uStack_58,iVar5);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  __this_02 = (UIPanelX *)uVar8;
  uStack_5c = 0x9e3bb;
  iStack_6c = iVar5;
  pUStack_68 = parent;
  pUStack_64 = pUVar6;
  pppiStack_60 = &ppiStack_48;
  UIPanelX::Draw(__this_02,(void *)((ulonglong)uVar8 >> 0x20));
  if (__this_02[1].m_ClipRect.m_Width != 0.0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_74,0x14);
      iVar2 = (*(code *)*puStack_70)(uStack_74);
      if (iVar2 <= iVar5) {
        return;
      }
      if (__this_02[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e41e:
        uVar8 = func_0x00e899f0();
        __this_03 = (UIPanelX *)uVar8;
        uStack_78 = 0x9e423;
        pUStack_88 = __this_02;
        iStack_84 = iVar5;
        puStack_80 = (undefined1 *)&uStack_74;
        ppppiStack_7c = &pppiStack_60;
        UIPanelX::Destory(__this_03,(void *)((ulonglong)uVar8 >> 0x20));
        if (__this_03[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e4b2;
        iVar5 = 0;
        goto LAB_0009e43a;
      }
      func_0x00e97d5c(&uStack_74,0x1f);
      iVar2 = (*(code *)*puStack_70)(uStack_74,iVar5);
      if (iVar2 == 0) goto LAB_0009e41e;
      func_0x00e97d5c(&uStack_74,5);
      (*(code *)*puStack_70)(uStack_74);
      iVar5 = iVar5 + 1;
    } while (__this_02[1].m_ClipRect.m_Width != 0.0);
  }
  func_0x00e899f0();
  return;
LAB_0009e43a:
  func_0x00e97d5c(&uStack_90,0x14);
  iVar2 = (*(code *)*puStack_8c)(uStack_90);
  if (__this_03[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
  if (iVar5 < iVar2) {
    func_0x00e97d5c(&uStack_90,0x1f);
    iVar2 = (*(code *)*puStack_8c)(uStack_90,iVar5);
    if (iVar2 != 0) {
      if (__this_03[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_90,0x1f);
      iVar2 = (*(code *)*puStack_8c)(uStack_90,iVar5);
      if (iVar2 == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_90,7);
      (*(code *)*puStack_8c)(uStack_90);
    }
    iVar5 = iVar5 + 1;
    if (__this_03[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
    goto LAB_0009e43a;
  }
  func_0x00e97d5c(&uStack_90,0x17);
  (*(code *)*puStack_8c)(uStack_90);
LAB_0009e4b2:
  if (__this_03[1].m_ClipRect.m_Width == 0.0) {
    return;
  }
  iVar5 = 0;
  while( true ) {
    func_0x00e97d5c(&uStack_90,0x14);
    iVar2 = (*(code *)*puStack_8c)(uStack_90);
    if (__this_03[1].m_ClipRect.m_Width == 0.0) goto LAB_0009e51c;
    if (iVar2 <= iVar5) goto LAB_0009e520;
    func_0x00e97d5c(&uStack_90,0x1f);
    iVar2 = (*(code *)*puStack_8c)(uStack_90,iVar5);
    if (iVar2 != 0) break;
LAB_0009e514:
    iVar5 = iVar5 + 1;
    if (__this_03[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e51c:
      func_0x00e899f0();
LAB_0009e520:
      func_0x00e97d5c(&uStack_90,0x17);
      (*(code *)*puStack_8c)(uStack_90);
      return;
    }
  }
  if (__this_03[1].m_ClipRect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_90,0x1f);
    iVar2 = (*(code *)*puStack_8c)(uStack_90,iVar5);
    if (iVar2 != 0) {
      func_0x00e97d5c(&uStack_90,7);
      (*(code *)*puStack_8c)(uStack_90);
      goto LAB_0009e514;
    }
  }
  goto LAB_0009e51c;
}
