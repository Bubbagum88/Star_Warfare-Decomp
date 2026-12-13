// UIMarquee - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIMarquee__Update (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Update(UIMarquee *__this,void *method)

{
  UITouchInner touch;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  float fVar1;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar2;
  UIMarquee_UINumIcon *__this_13;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  UnityEngine_Rect *method_00;
  int iVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 in_s1;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 uVar4;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  float fVar5;
  float extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 in_s3;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 uVar6;
  float fVar7;
  undefined8 in_d2;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined8 extraout_d2;
  undefined4 extraout_s5_01;
  undefined4 uVar9;
  ulonglong uVar8;
  float width;
  float height;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar10;
  int iVar11;
  undefined8 uVar12;
  void *pvVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  void *in_stack_ffffff5c;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  fVar5 = __this->m_acceleration;
  uVar17 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d2 >> 0x20),__this->m_deltaTime),
                           CONCAT44(in_s3,fVar5),2,0x20);
  uVar17 = FloatVectorAdd(CONCAT44(in_s1,__this->m_velocity),uVar17,2);
  fVar1 = (float)uVar17;
  __this->m_velocity = fVar1;
  fVar7 = __this->m_velocityMax;
  if ((fVar7 < fVar1) || (fVar7 = __this->m_velocityMin, fVar1 < fVar7)) {
    __this->m_velocity = fVar7;
  }
  __this->m_velocity = 0.0;
  uVar17 = FPToFixed(0,0,0,3,0x20);
  uVar17 = FixedToFP(uVar17,0,0,0,0x20);
  uVar17 = FloatVectorAdd((ulonglong)(uint)__this->m_marqueePos,uVar17,2);
  fVar1 = (float)uVar17;
  __this->m_marqueePos = fVar1;
  fVar7 = __this->m_max;
  if (__this->m_min <= fVar1) {
    min = (float)((ulonglong)uVar17 >> 0x20);
    if (fVar7 < fVar1) {
      fVar1 = (float)func_0x00e0bf50(fVar1,fVar7);
      __this->m_marqueePos = fVar1;
      min = fVar1;
      fVar5 = extraout_s2;
    }
  }
  else {
    uVar17 = FloatVectorSub(uVar17,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->m_min),2,0x20
                           );
    uVar17 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar7),uVar17,2);
    fVar1 = (float)uVar17;
    __this->m_marqueePos = fVar1;
    min = (float)((ulonglong)uVar17 >> 0x20);
  }
  fStack_90 = 0.0;
  fVar5 = UnityEngine.Mathf::Clamp((void *)0x0,fVar1,min,fVar5,(void *)fVar1);
  method_00 = &__this->m_showRect;
  __this->m_marqueePos = extraout_r0;
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = fVar5;
  __this_00.m_Width = (float)extraout_s2_00;
  __this_00.m_Height = extraout_s3;
  fVar5 = UnityEngine.Rect::get_x(__this_00,method_00);
  __this_01.m_YMin = (float)extraout_s1_00;
  __this_01.m_XMin = fVar5;
  __this_01.m_Width = (float)extraout_s2_01;
  __this_01.m_Height = extraout_s3_00;
  fVar5 = UnityEngine.Rect::get_width(__this_01,method_00);
  __this_02.m_YMin = (float)extraout_s1_01;
  __this_02.m_XMin = fVar5;
  __this_02.m_Width = (float)extraout_s2_02;
  __this_02.m_Height = extraout_s3_01;
  fVar5 = UnityEngine.Rect::get_y(__this_02,method_00);
  __this_03.m_YMin = (float)extraout_s1_02;
  __this_03.m_XMin = fVar5;
  __this_03.m_Width = (float)extraout_s2_03;
  __this_03.m_Height = extraout_s3_02;
  UnityEngine.Rect::get_height(__this_03,method_00);
  uVar17 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,0x20);
  if (__this->m_numsLst == (void *)0x0) {
LAB_00089ba4:
    uVar17 = func_0x00e899f0();
    touch.deltaPosition.y = (float)uStack_8c;
    touch.deltaPosition.x = fStack_90;
    touch.deltaTime = (float)uStack_88;
    touch.tapCount = uStack_84;
    touch.phase = uStack_80;
    touch.position.x = (float)extraout_r2;
    touch.fingerId = (int)((ulonglong)uVar17 >> 0x20);
    touch.position.y = (float)extraout_r3;
    UIPanelX::HandleInput((UIPanelX *)uVar17,touch,in_stack_ffffff5c);
    return;
  }
  func_0x00e97d5c(&uStack_68,0x14);
  iVar2 = (*(code *)*puStack_64)(uStack_68);
  uVar4 = extraout_s1_03;
  uVar6 = extraout_s3_03;
  uVar9 = extraout_s5;
  if (0 < iVar2) {
    uVar17 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),uVar17,2);
    pvVar13 = (void *)0x0;
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar3 = 0;
    uVar10 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    do {
      if (__this->m_numsLst == (void *)0x0) goto LAB_00089ba4;
      func_0x00e97d5c(&uStack_68,0x1f);
      __this_13 = (UIMarquee_UINumIcon *)(*(code *)*puStack_64)(uStack_68,iVar3);
      uVar18 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uVar12 = FixedToFP(CONCAT44(extraout_s3_04,__this->m_IconHeight),0,0,0,0x20);
      uVar19 = FloatVectorMult(uVar18,CONCAT44(extraout_s1_04,__this->m_spacing),2,0x20);
      uVar18 = FloatVectorMult(uVar12,0xbf000000bf000000,2,0x20);
      uVar19 = FloatVectorAdd(uVar17,uVar19,2);
      uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_s5_00,__this->m_marqueePos),2,0x20);
      __this_04.m_YMin = (float)extraout_s1_04;
      __this_04.m_XMin = __this->m_spacing;
      __this_04.m_Width = (float)__this->m_IconHeight;
      __this_04.m_Height = extraout_s3_04;
      UnityEngine.Rect::get_y(__this_04,method_00);
      uVar19 = FloatVectorAdd(uVar19,uVar18,2);
      uVar18 = FloatVectorAdd(uVar12,uVar19,2);
      fVar5 = (float)uVar18;
      fVar1 = (float)((ulonglong)uVar18 >> 0x20);
      if (extraout_r0_02 <= fVar5) {
        uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
        iVar11 = __this->m_IconHeight;
        __this_05.m_YMin = extraout_r0_02;
        __this_05.m_XMin = extraout_r0_02;
        __this_05.m_Width = fVar5;
        __this_05.m_Height = fVar1;
        UnityEngine.Rect::get_y(__this_05,method_00);
        uVar18 = FixedToFP(CONCAT44(uVar6,iVar11),0,0,0,0x20);
        uVar12 = FloatVectorMult(uVar10,CONCAT44(extraout_s1_07,__this->m_spacing),2,0x20);
        uVar18 = FloatVectorAdd(uVar19,uVar18,2);
        fVar7 = (float)uVar18;
        uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
        uVar12 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar12,2);
        fVar5 = (float)uVar12;
        fVar1 = (float)((ulonglong)uVar12 >> 0x20);
        if (fVar5 < fVar7) {
          iVar11 = __this->m_IconHeight;
          __this_06.m_Width = fVar5;
          __this_06.m_XMin = (float)(int)uVar18;
          __this_06.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
          __this_06.m_Height = fVar1;
          UnityEngine.Rect::get_y(__this_06,method_00);
          uVar18 = FixedToFP(CONCAT44(uVar6,iVar11),0,0,0,0x20);
          uVar12 = FloatVectorMult(uVar10,CONCAT44(extraout_s1_08,__this->m_spacing),2,0x20);
          uVar18 = FloatVectorAdd(uVar19,uVar18,2);
          uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar12,2);
          __this_07.m_YMin = (float)extraout_s1_08;
          __this_07.m_XMin = __this->m_spacing;
          __this_07.m_Width = (float)extraout_s2_06;
          __this_07.m_Height = extraout_s3_07;
          UnityEngine.Rect::get_y(__this_07,method_00);
          fVar7 = (float)__this->m_IconHeight;
          uVar19 = FloatVectorSub(uVar18,uVar19,2,0x20);
          uVar18 = FixedToFP(CONCAT44(extraout_s1_09,fVar7),0,0,0,0x20);
          uVar18 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),uVar18,2,0x20);
          FloatVectorAdd(uVar19,uVar18,2);
          uVar4 = extraout_s1_09;
          fVar5 = extraout_s2_07;
          fVar1 = extraout_s3_08;
        }
      }
      else {
        __this_08.m_YMin = extraout_r0_02;
        __this_08.m_XMin = extraout_r0_02;
        __this_08.m_Width = fVar5;
        __this_08.m_Height = fVar1;
        UnityEngine.Rect::get_y(__this_08,method_00);
        uVar18 = FloatVectorMult(uVar10,CONCAT44(extraout_s1_05,__this->m_spacing),2,0x20);
        __this_09.m_YMin = (float)extraout_s1_05;
        __this_09.m_XMin = __this->m_spacing;
        __this_09.m_Width = (float)extraout_s2_04;
        __this_09.m_Height = extraout_s3_05;
        fVar7 = UnityEngine.Rect::get_y(__this_09,method_00);
        uVar12 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar18,2);
        uVar18 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar19,2,0x20);
        FloatVectorSub(uVar12,uVar18,2,0x20);
        uVar4 = extraout_s1_06;
        fVar5 = extraout_s2_05;
        fVar1 = extraout_s3_06;
      }
      __this_10.m_YMin = (float)uVar4;
      __this_10.m_XMin = fVar7;
      __this_10.m_Width = fVar5;
      __this_10.m_Height = fVar1;
      fVar5 = UnityEngine.Rect::get_x(__this_10,method_00);
      __this_11.m_YMin = (float)extraout_s1_10;
      __this_11.m_XMin = fVar5;
      __this_11.m_Width = (float)extraout_s2_08;
      __this_11.m_Height = extraout_s3_09;
      UnityEngine.Rect::get_width(__this_11,method_00);
      uVar18 = FixedToFP(CONCAT44(extraout_s1_11,__this->m_IconHeight),0,0,0,0x20);
      fStack_90 = (float)uVar18;
      uStack_8c = 0;
      __this_12.m_Width = (float)extraout_s2_09;
      __this_12.m_XMin = (float)(int)uVar18;
      __this_12.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
      __this_12.m_Height = extraout_s3_10;
      pvStack_78 = pvVar13;
      uStack_74 = uVar14;
      uStack_70 = uVar15;
      uStack_6c = uVar16;
      UnityEngine.Rect::_ctor
                (__this_12,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),width,height,
                 &pvStack_78);
      if (__this_13 == (UIMarquee_UINumIcon *)0x0) goto LAB_00089ba4;
      value.m_YMin = (float)extraout_s1_12;
      value.m_XMin = (float)extraout_s0;
      value.m_Width = (float)extraout_s2_10;
      value.m_Height = extraout_s3_11;
      UIMarquee.UINumIcon::set_Rect(__this_13,value,pvStack_78);
      fStack_90 = (__this->m_showRect).m_Height;
      clip_rect.m_YMin = (float)extraout_s1_13;
      clip_rect.m_XMin = (float)extraout_s0_00;
      clip_rect.m_Width = (float)extraout_s2_11;
      clip_rect.m_Height = extraout_s3_12;
      UIMarquee.UINumIcon::SetClip(__this_13,clip_rect,(void *)(__this->m_showRect).m_XMin);
      iVar3 = iVar3 + 1;
      uVar4 = extraout_s1_14;
      uVar6 = extraout_s3_13;
      uVar9 = extraout_s5_01;
    } while (iVar3 < iVar2);
  }
  uVar17 = FloatVectorAdd(CONCAT44(uVar9,__this->m_marqueePos / __this->m_spacing),
                          0x3f0000003f000000,2);
  uVar8 = FPToFixed(uVar17,0,0,3,0x20);
  if ((int)uVar8 == __this->m_destIndex) {
    uVar17 = FixedToFP((uVar8 << 0x20) + (uVar8 & 0xffffffff),0,0,0,0x20);
    uVar18 = FloatVectorAbsolute(CONCAT44((int)(uVar8 >> 0x20),__this->m_velocity),4);
    uVar10 = FloatVectorMult(CONCAT44(uVar6,__this->m_spacing),uVar17,2,0x20);
    uVar17 = FloatVectorSub(CONCAT44(uVar4,__this->m_marqueePos),uVar10,2,0x20);
    uVar17 = FloatVectorAbsolute(uVar17,4);
    if ((float)uVar17 <= (float)uVar18) {
      __this->m_marqueePos = (float)uVar10;
      __this->m_velocity = 0.0;
      __this->m_acceleration = 0.0;
      __this->m_selectIndex = (int)uVar8;
      __this->m_bStop = true;
    }
  }
  return;
}
