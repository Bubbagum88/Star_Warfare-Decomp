// UISpriteX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteX__SetClip (UISpriteX_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0xedd20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::SetClip(UISpriteX *__this,UnityEngine_Rect clip_rect,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined *puVar1;
  int iVar2;
  undefined4 extraout_r0;
  int iVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float *pfVar4;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined8 *method_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar6;
  undefined4 extraout_s5;
  undefined8 extraout_d3;
  undefined4 uVar7;
  undefined8 unaff_d9;
  undefined4 uVar8;
  undefined8 unaff_d10;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 unaff_d15;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 in_stack_00000000;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  uStack_64 = in_stack_00000000;
  pvStack_70 = method;
  uStack_6c = in_r2;
  uStack_68 = in_r3;
  if (cRam0141cdfc == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar2 = func_0x00e8e7f8(clip_rect.m_XMin,0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar2;
    cRam0141cdfc = '\x01';
  }
  __this->m_Clip = true;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  pfVar4 = *(float **)(iVar2 + 0x50);
  if (*pfVar4 == 1.0) {
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c(0x3f800000,0x3f800000);
      iVar2 = *(int *)PTR_DAT_0127ccd8;
      pfVar4 = *(float **)(iVar2 + 0x50);
    }
    if (pfVar4[1] == 1.0) {
      iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      if (iVar2 != 0x470) {
        (__this->m_ClipRect).m_XMin = (float)pvStack_70;
        (__this->m_ClipRect).m_YMin = (float)uStack_6c;
        (__this->m_ClipRect).m_Width = (float)uStack_68;
        (__this->m_ClipRect).m_Height = (float)uStack_64;
        uVar10 = CONCAT44(uStack_6c,pvStack_70);
        uVar9 = CONCAT44(uStack_64,uStack_68);
        goto LAB_000f1fcc;
      }
      iVar2 = *(int *)PTR_DAT_0127ccd8;
    }
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar7 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 8);
  uVar8 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0xc);
  iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = (float)extraout_s0;
  __this_00.m_Width = (float)extraout_s2;
  __this_00.m_Height = extraout_s3;
  UnityEngine.Rect::get_xMin(__this_00,&pvStack_70);
  puVar1 = PTR_DAT_0127ccd8;
  uVar12 = FloatVectorMult(CONCAT44(uVar5,uVar7),0x3f0000003f000000,2,0x20);
  uVar7 = **(undefined4 **)(*(int *)PTR_DAT_0127ccd8 + 0x50);
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  __this_01.m_YMin = (float)extraout_s1_00;
  __this_01.m_XMin = (float)extraout_s0_00;
  __this_01.m_Width = (float)extraout_s2_00;
  __this_01.m_Height = extraout_s3_00;
  UnityEngine.Rect::get_xMax(__this_01,&pvStack_70);
  uVar14 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  uVar10 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar12,2,0x20);
  uVar9 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar8),0x3f0000003f000000,2,
                          0x20);
  uVar11 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
  uVar8 = **(undefined4 **)(*(int *)puVar1 + 0x50);
  uVar14 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  uVar12 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),uVar12,2,0x20);
  iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  __this_02.m_YMin = (float)extraout_s1_01;
  __this_02.m_XMin = (float)extraout_s0_01;
  __this_02.m_Width = (float)extraout_s2_01;
  __this_02.m_Height = extraout_s3_01;
  UnityEngine.Rect::get_yMin(__this_02,&pvStack_70);
  uVar15 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  uVar16 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar9,2,0x20);
  uVar10 = FloatVectorMult(uVar10,CONCAT44(uVar5,uVar7),2,0x20);
  uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
  uVar13 = FloatVectorMult(uVar12,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uVar8),2,0x20);
  uVar12 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
  uVar15 = FloatVectorMult(uVar16,CONCAT44(extraout_s1_02,
                                           *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4)),2,
                           0x20);
  iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  __this_03.m_YMin = (float)extraout_s1_03;
  __this_03.m_XMin = (float)extraout_s0_02;
  __this_03.m_Width = (float)extraout_s2_02;
  __this_03.m_Height = extraout_s3_02;
  UnityEngine.Rect::get_yMax(__this_03,&pvStack_70);
  uVar16 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  uVar17 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar9,2,0x20);
  uVar9 = FloatVectorAdd(uVar11,uVar10,2);
  uVar7 = (undefined4)uVar9;
  fVar6 = (float)((ulonglong)uVar9 >> 0x20);
  uVar11 = FloatVectorAdd(uVar14,uVar13,2);
  uVar14 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
  uVar10 = FloatVectorAdd(uVar12,uVar15,2);
  uVar12 = FloatVectorMult(uVar17,CONCAT44(extraout_s5,
                                           *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4)),2,
                           0x20);
  uVar14 = FloatVectorAdd(uVar14,uVar12,2);
  if (__this->m_bScaleWithInt == false) {
    uVar9 = FloatVectorSub(uVar11,uVar9,2,0x20);
    method_00 = (undefined8 *)&uStack_90;
    uVar10 = FloatVectorSub(uVar14,uVar10,2,0x20);
    uVar5 = (undefined4)uVar10;
    uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_90 = 0;
    uVar10 = extraout_d3;
  }
  else {
    uVar11 = FloatVectorSub(uVar11,uVar9,2,0x20);
    method_00 = (undefined8 *)&uStack_80;
    uVar9 = FPToFixed(uVar9,0,0,3,0x20);
    uVar12 = FPToFixed(uVar10,0,0,3,0x20);
    uVar14 = FloatVectorSub(uVar14,uVar10,2,0x20);
    uVar11 = FPToFixed(uVar11,0,0,3,0x20);
    uVar10 = FixedToFP(uVar9,0,0,0,0x20);
    uVar7 = (undefined4)uVar10;
    fVar6 = (float)((ulonglong)uVar10 >> 0x20);
    uVar9 = FixedToFP(uVar12,0,0,0,0x20);
    uVar14 = FPToFixed(uVar14,0,0,3,0x20);
    uVar10 = FixedToFP(uVar11,0,0,0,0x20);
    uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_80 = 0;
    uVar14 = FixedToFP(uVar14,0,0,0,0x20);
    uVar5 = (undefined4)uVar14;
    uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  }
  __this_04.m_YMin = (float)uVar8;
  __this_04.m_XMin = (float)uVar5;
  __this_04.m_Width = (float)uVar7;
  __this_04.m_Height = fVar6;
  UnityEngine.Rect::_ctor
            (__this_04,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),(float)uVar10,
             (float)((ulonglong)uVar10 >> 0x20),method_00);
  uVar10 = *method_00;
  uVar9 = method_00[1];
  (__this->m_ClipRect).m_XMin = (float)(int)uVar10;
  (__this->m_ClipRect).m_YMin = (float)(int)((ulonglong)uVar10 >> 0x20);
  (__this->m_ClipRect).m_Width = (float)(int)uVar9;
  (__this->m_ClipRect).m_Height = (float)(int)((ulonglong)uVar9 >> 0x20);
  uVar10 = CONCAT44(uStack_6c,pvStack_70);
  uVar9 = CONCAT44(uStack_64,uStack_68);
LAB_000f1fcc:
  (__this->m_UVClipRect).m_XMin = (float)(int)uVar10;
  (__this->m_UVClipRect).m_YMin = (float)(int)((ulonglong)uVar10 >> 0x20);
  (__this->m_UVClipRect).m_Width = (float)(int)uVar9;
  (__this->m_UVClipRect).m_Height = (float)(int)((ulonglong)uVar9 >> 0x20);
  __this->m_UpdateVertices = true;
  __this->m_UpdateUV = true;
  return;
}
