// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIDialog__HandleInput (UIDialog_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x277aa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDialog::HandleInput(UIDialog *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  bool bVar1;
  undefined1 extraout_r0;
  undefined1 uVar2;
  System_Collections_ArrayList *__this_05;
  int iVar3;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIDialog *extraout_r0_03;
  undefined4 extraout_r0_04;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  UIControl *pUVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar8;
  code *pcVar9;
  FrUIText *__this_06;
  undefined4 extraout_s0;
  float fVar10;
  float fVar11;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  float left;
  float top;
  float width;
  float height;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined8 uStack_b4;
  float fStack_ac;
  FrUIText *pFStack_a8;
  int iStack_a4;
  UIDialog *pUStack_a0;
  void *pvStack_9c;
  int **ppiStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  __this_06 = (FrUIText *)touch.tapCount;
  fVar10 = touch.deltaPosition.y;
  if (__this->m_useScroller == false) {
LAB_0027bafa:
    if (__this->m_ownBtn != (UIDialogButton *)0x0) {
      func_0x00e97d5c(&uStack_28,8);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (iVar3 == 0) {
        touch_00.position.x = touch.position.x;
        touch_00.fingerId = touch.fingerId;
        touch_00.position.y = touch.position.y;
        touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
        touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
        touch_00.deltaTime = touch.deltaTime;
        touch_00.tapCount = touch.tapCount;
        touch_00.phase = touch.phase;
        bVar1 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,(void *)0x0);
      }
      else {
        bVar1 = true;
      }
      return bVar1;
    }
  }
  else if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_28,8);
    (*(code *)*puStack_24)(uStack_28);
    goto LAB_0027bafa;
  }
  iVar3 = func_0x00e899f0();
  uStack_4c = 0x27bb6f;
  if (*(char *)(iVar3 + 0x80) == '\0') {
    return false;
  }
  piStack_50 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar3 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_78,6);
    (*(code *)*puStack_74)(uStack_78);
    __this_00.m_Height = (float)extraout_s3;
    __this_00.m_Width = (float)extraout_s2;
    touch.position.y = (float)(iVar3 + 0x70);
    __this_06 = *(FrUIText **)(iVar3 + 0x4c);
    __this_00.m_YMin = (float)extraout_s1;
    __this_00.m_XMin = (float)extraout_s0;
    fVar10 = UnityEngine.Rect::get_x(__this_00,(void *)touch.position.y);
    __this_01.m_YMin = (float)extraout_s1_00;
    __this_01.m_XMin = fVar10;
    __this_01.m_Width = (float)(int)extraout_d1;
    __this_01.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
    UnityEngine.Rect::get_y(__this_01,(void *)touch.position.y);
    fVar10 = extraout_r0_00;
    if (*(UIScroller **)(iVar3 + 0x58) != (UIScroller *)0x0) {
      fVar11 = UIScroller::get_ScrollerPos(*(UIScroller **)(iVar3 + 0x58),(void *)0x0);
      unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                CONCAT44(extraout_r0_02,extraout_r0_02),2);
      __this_02.m_YMin = (float)extraout_s1_01;
      __this_02.m_XMin = fVar11;
      __this_02.m_Width = (float)(int)extraout_d1_00;
      __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
      fVar11 = UnityEngine.Rect::get_width(__this_02,(void *)touch.position.y);
      __this_03.m_YMin = (float)extraout_s1_02;
      __this_03.m_XMin = fVar11;
      __this_03.m_Width = (float)(int)extraout_d1_01;
      __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
      fVar11 = UnityEngine.Rect::get_height(__this_03,(void *)touch.position.y);
      uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pvStack_88 = (void *)0x0;
      uStack_8c = 0;
      __this_04.m_YMin = (float)extraout_s1_03;
      __this_04.m_XMin = fVar11;
      __this_04.m_Width = (float)(int)extraout_d1_02;
      __this_04.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20);
      uStack_90 = extraout_r0_04;
      UnityEngine.Rect::_ctor(__this_04,left,top,width,height,&pvStack_88);
      __this = extraout_r0_03;
      if (__this_06 != (FrUIText *)0x0) {
        __this = (UIDialog *)0x0;
        uStack_90 = uStack_7c;
        uStack_8c = 0;
        value.m_YMin = (float)extraout_s1_04;
        value.m_XMin = (float)extraout_s0_00;
        value.m_Width = (float)(int)extraout_d1_03;
        value.m_Height = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
        FrUIText::set_Rect(__this_06,value,pvStack_88);
        if (*(UIControlVisible **)(iVar3 + 0x4c) != (UIControlVisible *)0x0) {
          uStack_90 = *(undefined4 *)(iVar3 + 0x6c);
          uStack_8c = 0;
          clip_rect.m_YMin = (float)extraout_s1_05;
          clip_rect.m_XMin = (float)extraout_s0_01;
          clip_rect.m_Width = (float)(int)extraout_d1_04;
          clip_rect.m_Height = (float)(int)((ulonglong)extraout_d1_04 >> 0x20);
          UIControlVisible::SetClip
                    (*(UIControlVisible **)(iVar3 + 0x4c),clip_rect,*(void **)(iVar3 + 0x60));
          return (bool)extraout_r0;
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pUVar7 = (UIControl *)((ulonglong)uVar12 >> 0x20);
  iVar4 = (int)uVar12;
  uStack_94 = 0x27bc3b;
  uStack_b4 = unaff_d8;
  fStack_ac = fVar10;
  pFStack_a8 = __this_06;
  iStack_a4 = iVar3;
  pUStack_a0 = __this;
  pvStack_9c = (void *)touch.position.y;
  ppiStack_98 = &piStack_50;
  if (cRam0141ee30 == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141ee30 = '\x01';
  }
  uVar5 = uStack_90;
  iVar3 = *(int *)(iVar4 + 8);
  if (pUVar7 == *(UIControl **)(iVar4 + 0x58)) {
    if (iVar3 == 0) goto UIPanelX__ctor;
    uVar12 = func_0x00e97d9c(&uStack_bc,1,*(undefined4 *)PTR_DAT_0127d394,iVar3);
    pcVar9 = (code *)*puStack_b8;
    uVar8 = extraout_r3;
  }
  else {
    if ((pUVar7 == (UIControl *)0x0) || (iVar6 = UIControl::get_Id(pUVar7,(void *)0x0), iVar3 == 0))
    {
UIPanelX__ctor:
      pUVar7 = (UIControl *)func_0x00e899f0();
      if (cRam0141c68c == '\x01') {
        uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar5 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar5;
        cRam0141c68c = '\x01';
      }
      __this_05 = (System_Collections_ArrayList *)func_0x00e919f4(uVar5);
      System.Collections.ArrayList::_ctor(__this_05,(void *)0x0);
      pUVar7[1].klass = __this_05;
      UIControl::_ctor(pUVar7,(void *)0x0);
      UIControl::set_Visible(pUVar7,false,(void *)0x0);
      pUVar7->m_Enable = false;
      return SUB41(pUVar7,0);
    }
    func_0x00e97d9c(&uStack_bc,1,*(undefined4 *)PTR_DAT_0127d394,iVar3);
    uVar12 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar8 = (undefined4)uVar12;
    pcVar9 = (code *)*puStack_b8;
  }
  uVar2 = (*pcVar9)((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uStack_bc,iVar4,extraout_r2,uVar8,
                    uVar5,puStack_b8);
  return (bool)uVar2;
}
