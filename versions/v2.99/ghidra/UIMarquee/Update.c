// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__Update (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x414700

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Update(UIMarquee *__this,void *method)

{
  uint uVar1;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  byte bVar2;
  float extraout_r0;
  int iVar3;
  UIMarquee_UINumIcon *__this_00;
  undefined4 uVar4;
  undefined4 uVar5;
  UnityEngine_Rect *pUVar6;
  UIImage *__this_01;
  int index;
  uint in_fpscr;
  uint uVar7;
  float fVar8;
  float extraout_s0;
  float extraout_s0_00;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  float in_s1;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float fVar12;
  float extraout_s2;
  float extraout_s2_00;
  float fVar13;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  void *pvVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (cRam00e72dae == '\0') {
    func_0x00b9583c(0x2d4e);
    cRam00e72dae = '\x01';
    in_s1 = extraout_s1;
  }
  fVar8 = __this->m_velocity + __this->m_deltaTime * __this->m_acceleration;
  __this->m_velocity = fVar8;
  fVar12 = __this->m_velocityMax;
  uVar1 = in_fpscr & 0xfffffff;
  uVar7 = uVar1 | (uint)(fVar8 < fVar12) << 0x1f | (uint)(fVar8 == fVar12) << 0x1e;
  bVar2 = (byte)(uVar7 >> 0x18);
  if ((!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == (NAN(fVar8) || NAN(fVar12))) ||
     (uVar7 = uVar1, fVar12 = __this->m_velocityMin, fVar8 < __this->m_velocityMin)) {
    fVar8 = fVar12;
    __this->m_velocity = fVar8;
  }
  if (__this->m_bStop != false) {
    fVar8 = 0.0;
    __this->m_velocity = 0.0;
  }
  fVar8 = (float)VectorSignedToFloat((int)fVar8,(byte)(uVar7 >> 0x16) & 3);
  fVar12 = __this->m_marqueePos;
  pvVar14 = (void *)(fVar12 + fVar8);
  __this->m_marqueePos = (float)pvVar14;
  fVar15 = __this->m_max;
  uVar7 = uVar7 & 0xfffffff;
  if (__this->m_min <= (float)pvVar14) {
    uVar1 = uVar7 | (uint)((float)pvVar14 < fVar15) << 0x1f |
            (uint)((float)pvVar14 == fVar15) << 0x1e;
    uVar7 = uVar1 | (uint)(NAN((float)pvVar14) || NAN(fVar15)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) {
      pvVar14 = (void *)func_0x00112558(pvVar14,fVar15);
      __this->m_marqueePos = (float)pvVar14;
      fVar8 = extraout_s0;
      in_s1 = extraout_s1_00;
      fVar12 = extraout_s2;
    }
  }
  else {
    fVar8 = (float)pvVar14 - __this->m_min;
    pvVar14 = (void *)(fVar15 + fVar8);
    __this->m_marqueePos = (float)pvVar14;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar8 = extraout_s0_00;
    in_s1 = extraout_s1_01;
    fVar12 = extraout_s2_00;
  }
  UnityEngine.Mathf::Clamp((void *)0x0,fVar8,in_s1,fVar12,pvVar14);
  pUVar6 = &__this->m_showRect;
  __this->m_marqueePos = extraout_r0;
  func_0x00ae9118(pUVar6,0);
  func_0x00ae9298(pUVar6,0);
  fVar8 = (float)func_0x00ae9138(pUVar6,0);
  fVar12 = (float)func_0x00ae92b8(pUVar6,0);
  pvVar14 = __this->m_numsLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar14,_DAT_00e69690);
  if (0 < iVar3) {
    index = 0;
    fVar15 = (float)VectorSignedToFloat(iVar3,(byte)(uVar7 >> 0x16) & 3);
    do {
      pvVar14 = __this->m_numsLst;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar14,index,_DAT_00e69040);
      fVar9 = (float)VectorSignedToFloat(index,(byte)(uVar7 >> 0x16) & 3);
      fVar13 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(uVar7 >> 0x16) & 3);
      fVar16 = ((fVar8 + fVar12 * 0.5 + fVar9 * __this->m_spacing) - __this->m_marqueePos) +
               fVar13 * -0.5;
      fVar9 = (float)func_0x00ae9138(pUVar6,0);
      uVar7 = uVar7 & 0xfffffff;
      if (fVar9 <= fVar13 + fVar16) {
        fVar13 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(uVar7 >> 0x16) & 3);
        fVar9 = (float)func_0x00ae9138(pUVar6,0);
        fVar13 = fVar16 + fVar13;
        fVar9 = fVar9 + fVar15 * __this->m_spacing;
        uVar1 = uVar7 & 0xfffffff | (uint)(fVar13 < fVar9) << 0x1f | (uint)(fVar13 == fVar9) << 0x1e
        ;
        uVar7 = uVar1 | (uint)(NAN(fVar13) || NAN(fVar9)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) {
          fVar18 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(uVar7 >> 0x16) & 3);
          fVar9 = (float)func_0x00ae9138(pUVar6,0);
          fVar17 = __this->m_spacing;
          fVar13 = (float)func_0x00ae9138(pUVar6,0);
          fVar10 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(uVar7 >> 0x16) & 3);
          fVar16 = ((fVar16 + fVar18) - (fVar9 + fVar15 * fVar17)) + (fVar13 - fVar10);
        }
      }
      else {
        fVar9 = (float)func_0x00ae9138(pUVar6,0);
        fVar17 = __this->m_spacing;
        fVar13 = (float)func_0x00ae9138(pUVar6,0);
        fVar16 = (fVar9 + fVar15 * fVar17) - (fVar13 - fVar16);
      }
      uVar4 = func_0x00ae9118(pUVar6,0);
      uVar5 = func_0x00ae9298(pUVar6,0);
      uVar11 = VectorSignedToFloat(__this->m_IconHeight,(byte)(uVar7 >> 0x16) & 3);
      uStack_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      pvStack_70 = (void *)0x0;
      func_0x00ae90c0(&pvStack_70,uVar4,fVar16,uVar5,uVar11,0);
      uVar4 = extraout_s0_01;
      uVar5 = extraout_s1_02;
      uVar11 = extraout_s2_01;
      fVar9 = extraout_s3;
      if (__this_00 == (UIMarquee_UINumIcon *)0x0) {
        func_0x00bbf674();
        uVar4 = extraout_s0_02;
        uVar5 = extraout_s1_03;
        uVar11 = extraout_s2_02;
        fVar9 = extraout_s3_00;
      }
      value.m_YMin = (float)uVar5;
      value.m_XMin = (float)uVar4;
      value.m_Width = (float)uVar11;
      value.m_Height = fVar9;
      UIMarquee.UINumIcon::set_Rect(__this_00,value,pvStack_70);
      pvVar14 = (void *)(__this->m_showRect).m_XMin;
      uVar4 = extraout_s0_03;
      uVar5 = extraout_s1_04;
      uVar11 = extraout_s2_03;
      fVar9 = extraout_s3_01;
      if (__this_00 == (UIMarquee_UINumIcon *)0x0) {
        func_0x00bbf674();
        uVar4 = extraout_s0_04;
        uVar5 = extraout_s1_05;
        uVar11 = extraout_s2_04;
        fVar9 = extraout_s3_02;
      }
      __this_01 = __this_00->m_background;
      if (__this_01 == (UIImage *)0x0) {
        func_0x00bbf674();
        uVar4 = extraout_s0_05;
        uVar5 = extraout_s1_06;
        uVar11 = extraout_s2_05;
        fVar9 = extraout_s3_03;
      }
      clip_rect.m_YMin = (float)uVar5;
      clip_rect.m_XMin = (float)uVar4;
      clip_rect.m_Width = (float)uVar11;
      clip_rect.m_Height = fVar9;
      UIControlVisible::SetClip((UIControlVisible *)__this_01,clip_rect,pvVar14);
      index = index + 1;
    } while (iVar3 != index);
  }
  fVar8 = __this->m_marqueePos;
  iVar3 = (int)(fVar8 / __this->m_spacing + 0.5);
  if (iVar3 == __this->m_destIndex) {
    fVar12 = (float)VectorSignedToFloat(iVar3,(byte)(uVar7 >> 0x16) & 3);
    fVar12 = __this->m_spacing * fVar12;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (ABS(fVar8 - fVar12) <= ABS(__this->m_velocity)) {
      __this->m_marqueePos = fVar12;
      __this->m_velocity = 0.0;
      __this->m_acceleration = 0.0;
      __this->m_selectIndex = iVar3;
      __this->m_bStop = true;
    }
  }
  return;
}
