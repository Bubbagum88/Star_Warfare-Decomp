// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetClip (UIControlVisible_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x49c9d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetClip(UIControlVisible *__this,UnityEngine_Rect clip_rect,void *method)

{
  UnityEngine_Rect clip_rect_00;
  void *method_00;
  int iVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  void *pvVar7;
  UISpriteSet *__this_00;
  uint uVar8;
  uint in_fpscr;
  undefined4 uVar9;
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
  undefined4 extraout_s1_04;
  undefined4 uVar10;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  undefined4 uVar11;
  double dVar12;
  undefined4 uVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  void *apvStack_78 [4];
  
  apvStack_78[0] = method;
  if (cRam00e72f16 == '\0') {
    func_0x00b9583c(clip_rect.m_XMin,0x2c32);
    cRam00e72f16 = '\x01';
  }
  uVar8 = 0;
  fStack_7c = 0.0;
  fStack_80 = 0.0;
  fStack_84 = 0.0;
  fStack_88 = 0.0;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar15 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar16 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar2 = (float)func_0x00ae9204(apvStack_78,0);
  fVar18 = **(float **)(_DAT_00e64fdc + 0x50);
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar4 = (float)func_0x00ae924c(apvStack_78,0);
  fVar20 = **(float **)(_DAT_00e64fdc + 0x50);
  iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar6 = (float)func_0x00ae920c(apvStack_78,0);
  fVar19 = (float)VectorSignedToFloat((int)(longlong)(fVar15 * 0.5),(byte)(in_fpscr >> 0x16) & 3);
  dVar21 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar22 = (float)VectorSignedToFloat((int)(longlong)(fVar16 * 0.5),(byte)(in_fpscr >> 0x16) & 3);
  fVar16 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 4);
  iVar1 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar15 = (float)func_0x00ae9260(apvStack_78,0);
  dVar12 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  dVar14 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  dVar17 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = (int)(longlong)(dVar21 * 0.5 + (double)((fVar2 - fVar19) * fVar18));
  iVar3 = (int)(longlong)(dVar12 * 0.5 + (double)((fVar6 - fVar22) * fVar16));
  uVar13 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  uVar11 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  uVar10 = VectorSignedToFloat((int)(longlong)(dVar14 * 0.5 + (double)((fVar4 - fVar19) * fVar20)) -
                               iVar1,(byte)(in_fpscr >> 0x16) & 3);
  uVar9 = VectorSignedToFloat((int)(longlong)
                                   (dVar17 * 0.5 +
                                   (double)((fVar15 - fVar22) *
                                           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 4))) - iVar3,
                              (byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae90c0(&fStack_88,uVar13,uVar11,uVar10,uVar9,0);
  __this->m_Clip = true;
  (__this->m_ClipRect).m_XMin = fStack_88;
  (__this->m_ClipRect).m_YMin = fStack_84;
  (__this->m_ClipRect).m_Width = fStack_80;
  (__this->m_ClipRect).m_Height = fStack_7c;
  pvVar7 = __this->m_SpriteSet;
  uVar9 = extraout_s0;
  uVar10 = extraout_s1;
  uVar11 = extraout_s2;
  fVar2 = extraout_s3;
  if (pvVar7 != (void *)0x0) {
    while( true ) {
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
        uVar9 = extraout_s0_01;
        uVar10 = extraout_s1_01;
        uVar11 = extraout_s2_01;
        fVar2 = extraout_s3_01;
      }
      if (*(int *)((int)pvVar7 + 0xc) <= (int)uVar8) break;
      pvVar7 = __this->m_SpriteSet;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
        uVar9 = extraout_s0_02;
        uVar10 = extraout_s1_02;
        uVar11 = extraout_s2_02;
        fVar2 = extraout_s3_02;
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar9 = func_0x00bc04b4();
        func_0x00bbf534(uVar9,0);
        uVar9 = extraout_s0_03;
        uVar10 = extraout_s1_03;
        uVar11 = extraout_s2_03;
        fVar2 = extraout_s3_03;
      }
      method_00 = apvStack_78[0];
      __this_00 = *(UISpriteSet **)((int)pvVar7 + uVar8 * 4 + 0x10);
      if (__this_00 == (UISpriteSet *)0x0) {
        func_0x00bbf674();
        uVar9 = extraout_s0_04;
        uVar10 = extraout_s1_04;
        uVar11 = extraout_s2_04;
        fVar2 = extraout_s3_04;
      }
      clip_rect_00.m_YMin = (float)uVar10;
      clip_rect_00.m_XMin = (float)uVar9;
      clip_rect_00.m_Width = (float)uVar11;
      clip_rect_00.m_Height = fVar2;
      UISpriteSet::SetClip(__this_00,clip_rect_00,method_00);
      pvVar7 = __this->m_SpriteSet;
      uVar8 = uVar8 + 1;
      uVar9 = extraout_s0_00;
      uVar10 = extraout_s1_00;
      uVar11 = extraout_s2_00;
      fVar2 = extraout_s3_00;
    }
  }
  return;
}
