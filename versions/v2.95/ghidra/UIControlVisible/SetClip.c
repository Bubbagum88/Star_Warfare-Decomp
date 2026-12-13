// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIControlVisible__SetClip (UIControlVisible_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0xf9764

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetClip(UIControlVisible *__this,UnityEngine_Rect clip_rect,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect clip_rect_00;
  undefined *puVar1;
  int iVar2;
  undefined4 extraout_r0;
  int iVar3;
  undefined4 extraout_r0_00;
  int iVar4;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISpriteSet *__this_05;
  void *pvVar5;
  uint uVar6;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uVar7;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float width;
  float height;
  float fVar8;
  undefined8 uVar9;
  double dVar10;
  undefined4 uVar11;
  undefined8 unaff_d9;
  float fVar12;
  undefined4 uVar13;
  undefined8 unaff_d11;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  void *apvStack_70 [4];
  
  apvStack_70[0] = method;
  if (cRam0141ce10 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar2 = func_0x00e8e7f8(clip_rect.m_XMin,0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar2;
    cRam0141ce10 = '\x01';
  }
  fStack_7c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_78 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_74 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_80 = 0.0;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  uVar6 = 0;
  fVar12 = *(float *)(*(int *)(iVar2 + 0x50) + 8);
  fVar8 = *(float *)(*(int *)(iVar2 + 0x50) + 0xc);
  iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = (float)extraout_s0;
  __this_00.m_Width = (float)extraout_s2;
  __this_00.m_Height = extraout_s3;
  UnityEngine.Rect::get_xMin(__this_00,apvStack_70);
  puVar1 = PTR_DAT_0127ccd8;
  uVar7 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar11 = **(undefined4 **)(*(int *)PTR_DAT_0127ccd8 + 0x50);
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  __this_01.m_YMin = (float)extraout_s1_00;
  __this_01.m_XMin = (float)extraout_s0_00;
  __this_01.m_Width = (float)extraout_s2_00;
  __this_01.m_Height = extraout_s3_00;
  UnityEngine.Rect::get_xMax(__this_01,apvStack_70);
  uVar9 = FixedToFP(CONCAT44(extraout_s1_01,(int)(longlong)(fVar8 * 0.5)),0,0,0,0x20);
  uVar13 = **(undefined4 **)(*(int *)puVar1 + 0x50);
  uVar16 = FixedToFP(CONCAT44(extraout_s3_01,(int)(longlong)(fVar12 * 0.5)),0,0,0,0x20);
  iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar15 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),uVar16,2,0x20);
  __this_02.m_YMin = (float)extraout_s1_02;
  __this_02.m_XMin = (float)extraout_s0_01;
  __this_02.m_Width = (float)extraout_s2_01;
  __this_02.m_Height = extraout_s3_02;
  UnityEngine.Rect::get_yMin(__this_02,apvStack_70);
  uVar16 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar16,2,0x20);
  dVar18 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  uVar14 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar9,2,0x20);
  dVar17 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  uVar15 = FloatVectorMult(uVar15,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar13),2,0x20);
  uVar16 = FloatVectorMult(uVar16,CONCAT44(uVar7,uVar11),2,0x20);
  uVar11 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
  iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar14 = FloatVectorMult(uVar14,CONCAT44(uVar7,uVar11),2,0x20);
  dVar10 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  __this_03.m_YMin = (float)iVar2;
  __this_03.m_XMin = (float)iVar2;
  __this_03.m_Width = (float)extraout_s2_02;
  __this_03.m_Height = extraout_s3_03;
  UnityEngine.Rect::get_yMax(__this_03,apvStack_70);
  uVar9 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar9,2,0x20);
  dVar19 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = (int)(longlong)(dVar17 * 0.5 + (double)(float)uVar16);
  uVar16 = FloatVectorMult(uVar9,CONCAT44(iVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4)
                                         ),2,0x20);
  iVar3 = (int)(longlong)(dVar19 * 0.5 + (double)(float)uVar14);
  iVar4 = (int)(longlong)(dVar18 * 0.5 + (double)(float)uVar15) - iVar2;
  uVar9 = FixedToFP(CONCAT44(extraout_s3_04,iVar2),0,0,0,0x20);
  FixedToFP(CONCAT44((int)((ulonglong)uVar16 >> 0x20),iVar3),0,0,0,0x20);
  uVar14 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  iVar3 = (int)(longlong)(dVar10 * 0.5 + (double)(float)uVar16) - iVar3;
  uVar15 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  __this_04.m_Width = (float)(int)uVar9;
  __this_04.m_XMin = (float)(int)uVar15;
  __this_04.m_YMin = (float)(int)((ulonglong)uVar15 >> 0x20);
  __this_04.m_Height = (float)((ulonglong)uVar9 >> 0x20);
  UnityEngine.Rect::_ctor
            (__this_04,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),width,height,&fStack_80);
  __this->m_Clip = true;
  (__this->m_ClipRect).m_XMin = fStack_80;
  (__this->m_ClipRect).m_YMin = fStack_7c;
  (__this->m_ClipRect).m_Width = fStack_78;
  (__this->m_ClipRect).m_Height = fStack_74;
  pvVar5 = __this->m_SpriteSet;
  uVar11 = extraout_s0_02;
  uVar7 = extraout_s1_03;
  uVar13 = extraout_s2_03;
  fVar8 = extraout_s3_05;
  if (pvVar5 != (void *)0x0) {
    do {
      if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar6) {
        return;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar11 = extraout_s0_03;
        uVar7 = extraout_s1_04;
        uVar13 = extraout_s2_04;
        fVar8 = extraout_s3_06;
      }
      __this_05 = *(UISpriteSet **)((int)pvVar5 + uVar6 * 4 + 0x10);
      if (__this_05 == (UISpriteSet *)0x0) break;
      clip_rect_00.m_YMin = (float)uVar7;
      clip_rect_00.m_XMin = (float)uVar11;
      clip_rect_00.m_Width = (float)uVar13;
      clip_rect_00.m_Height = fVar8;
      UISpriteSet::SetClip(__this_05,clip_rect_00,apvStack_70[0]);
      pvVar5 = __this->m_SpriteSet;
      uVar6 = uVar6 + 1;
      uVar11 = extraout_s0_04;
      uVar7 = extraout_s1_05;
      uVar13 = extraout_s2_05;
      fVar8 = extraout_s3_07;
    } while (pvVar5 != (void *)0x0);
    func_0x00e899f0();
  }
  return;
}
