// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__Update (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x277b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::Update(UIDialog *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  System_Collections_ArrayList *__this_05;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  UIControl *pUVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar5;
  undefined4 unaff_r5;
  UnityEngine_Rect *unaff_r6;
  code *pcVar6;
  FrUIText *unaff_r10;
  undefined4 extraout_s0;
  float fVar7;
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
  undefined8 uVar8;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined8 uStack_6c;
  FrUIText *pFStack_60;
  UIDialog *pUStack_5c;
  undefined4 uStack_58;
  UnityEngine_Rect *pUStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (__this->m_useScroller == false) {
    return;
  }
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_30,6);
    (*(code *)*uStack_2c)(uStack_30);
    __this_00.m_Height = (float)extraout_s3;
    __this_00.m_Width = (float)extraout_s2;
    unaff_r6 = &__this->m_textPos;
    unaff_r10 = __this->m_text;
    __this_00.m_YMin = (float)extraout_s1;
    __this_00.m_XMin = (float)extraout_s0;
    fVar7 = UnityEngine.Rect::get_x(__this_00,unaff_r6);
    __this_01.m_YMin = (float)extraout_s1_00;
    __this_01.m_XMin = fVar7;
    __this_01.m_Width = (float)(int)extraout_d1;
    __this_01.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
    UnityEngine.Rect::get_y(__this_01,unaff_r6);
    if (__this->m_scroller != (UIScroller *)0x0) {
      fVar7 = UIScroller::get_ScrollerPos(__this->m_scroller,(void *)0x0);
      unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                CONCAT44(extraout_r0_00,extraout_r0_00),2);
      __this_02.m_YMin = (float)extraout_s1_01;
      __this_02.m_XMin = fVar7;
      __this_02.m_Width = (float)(int)extraout_d1_00;
      __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
      fVar7 = UnityEngine.Rect::get_width(__this_02,unaff_r6);
      __this_03.m_YMin = (float)extraout_s1_02;
      __this_03.m_XMin = fVar7;
      __this_03.m_Width = (float)(int)extraout_d1_01;
      __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
      fVar7 = UnityEngine.Rect::get_height(__this_03,unaff_r6);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pvStack_40 = (void *)0x0;
      uStack_44 = 0;
      __this_04.m_YMin = (float)extraout_s1_03;
      __this_04.m_XMin = fVar7;
      __this_04.m_Width = (float)(int)extraout_d1_02;
      __this_04.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20);
      fStack_48 = (float)extraout_r0_02;
      UnityEngine.Rect::_ctor(__this_04,left,top,width,height,&pvStack_40);
      unaff_r5 = extraout_r0_01;
      if (unaff_r10 != (FrUIText *)0x0) {
        unaff_r5 = 0;
        fStack_48 = (float)uStack_34;
        uStack_44 = 0;
        value.m_YMin = (float)extraout_s1_04;
        value.m_XMin = (float)extraout_s0_00;
        value.m_Width = (float)(int)extraout_d1_03;
        value.m_Height = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
        FrUIText::set_Rect(unaff_r10,value,pvStack_40);
        if (__this->m_text != (FrUIText *)0x0) {
          fStack_48 = (__this->m_textShowRect).m_Height;
          uStack_44 = 0;
          clip_rect.m_YMin = (float)extraout_s1_05;
          clip_rect.m_XMin = (float)extraout_s0_01;
          clip_rect.m_Width = (float)(int)extraout_d1_04;
          clip_rect.m_Height = (float)(int)((ulonglong)extraout_d1_04 >> 0x20);
          UIControlVisible::SetClip
                    ((UIControlVisible *)__this->m_text,clip_rect,
                     (void *)(__this->m_textShowRect).m_XMin);
          return;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  pUVar4 = (UIControl *)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  uStack_4c = 0x27bc3b;
  uStack_6c = unaff_d8;
  pFStack_60 = unaff_r10;
  pUStack_5c = __this;
  uStack_58 = unaff_r5;
  pUStack_54 = unaff_r6;
  iStack_50 = (int)register0x00000054 + -8;
  if (cRam0141ee30 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee30 = '\x01';
  }
  fVar7 = fStack_48;
  iVar5 = *(int *)(iVar1 + 8);
  if (pUVar4 == *(UIControl **)(iVar1 + 0x58)) {
    if (iVar5 == 0) goto UIPanelX__ctor;
    uVar8 = func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
    pcVar6 = (code *)*puStack_70;
    uVar2 = extraout_r3;
  }
  else {
    if ((pUVar4 == (UIControl *)0x0) || (iVar3 = UIControl::get_Id(pUVar4,(void *)0x0), iVar5 == 0))
    {
UIPanelX__ctor:
      pUVar4 = (UIControl *)func_0x00e899f0();
      if (cRam0141c68c == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar2;
        cRam0141c68c = '\x01';
      }
      __this_05 = (System_Collections_ArrayList *)func_0x00e919f4(uVar2);
      System.Collections.ArrayList::_ctor(__this_05,(void *)0x0);
      pUVar4[1].klass = __this_05;
      UIControl::_ctor(pUVar4,(void *)0x0);
      UIControl::set_Visible(pUVar4,false,(void *)0x0);
      pUVar4->m_Enable = false;
      return;
    }
    func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
    uVar8 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    uVar2 = (undefined4)uVar8;
    pcVar6 = (code *)*puStack_70;
  }
  (*pcVar6)((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uStack_74,iVar1,extraout_r2,uVar2,fVar7,
            puStack_70);
  return;
}
