// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteSet__SetClipOffs (UISpriteSet_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0xf96b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetClipOffs
               (UISpriteSet *__this,int index,UnityEngine_Vector2 clip_offs,void *method)

{
  UnityEngine_Vector2 clip_offs_00;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect clip_rect;
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  UISpriteX *__this_05;
  undefined4 extraout_r0;
  int iVar4;
  undefined4 extraout_r0_00;
  int iVar5;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISpriteSet *__this_06;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 uVar8;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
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
  float fVar9;
  undefined8 uVar10;
  double dVar11;
  undefined8 unaff_d9;
  float fVar12;
  undefined4 uVar13;
  undefined8 unaff_d11;
  undefined8 uVar14;
  undefined8 uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  void *apvStack_b0 [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cebc == '\0') {
    uVar2 = func_0x00e8e7f8(clip_offs.x,0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141cebc = '\x01';
  }
  puVar1 = PTR_DAT_0127d8b4;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    iVar6 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (iVar3 <= iVar6) {
        return;
      }
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) {
LAB_000fd75e:
        uVar19 = func_0x00e899f0();
        apvStack_b0[0] = (void *)((ulonglong)uVar19 >> 0x20);
        iVar6 = (int)uVar19;
        if (cRam0141ce10 == '\x01') {
          iVar3 = *(int *)PTR_DAT_0127ccd8;
        }
        else {
          iVar3 = func_0x00e8e7f8(0x123);
          *(int *)PTR_DAT_0127ccd8 = iVar3;
          cRam0141ce10 = '\x01';
        }
        uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_c0 = 0;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)PTR_DAT_0127ccd8;
        }
        uVar7 = 0;
        fVar12 = *(float *)(*(int *)(iVar3 + 0x50) + 8);
        fVar9 = *(float *)(*(int *)(iVar3 + 0x50) + 0xc);
        iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        __this_00.m_YMin = (float)extraout_s1_00;
        __this_00.m_XMin = (float)extraout_s0_00;
        __this_00.m_Width = (float)extraout_s2;
        __this_00.m_Height = extraout_s3;
        UnityEngine.Rect::get_xMin(__this_00,apvStack_b0);
        puVar1 = PTR_DAT_0127ccd8;
        uVar8 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar2 = **(undefined4 **)(*(int *)PTR_DAT_0127ccd8 + 0x50);
        iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        __this_01.m_YMin = (float)extraout_s1_01;
        __this_01.m_XMin = (float)extraout_s0_01;
        __this_01.m_Width = (float)extraout_s2_00;
        __this_01.m_Height = extraout_s3_00;
        UnityEngine.Rect::get_xMax(__this_01,apvStack_b0);
        uVar10 = FixedToFP(CONCAT44(extraout_s1_02,(int)(longlong)(fVar9 * 0.5)),0,0,0,0x20);
        uVar13 = **(undefined4 **)(*(int *)puVar1 + 0x50);
        uVar15 = FixedToFP(CONCAT44(extraout_s3_01,(int)(longlong)(fVar12 * 0.5)),0,0,0,0x20);
        iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar19 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),uVar15,2,0x20);
        __this_02.m_YMin = (float)extraout_s1_03;
        __this_02.m_XMin = (float)extraout_s0_02;
        __this_02.m_Width = (float)extraout_s2_01;
        __this_02.m_Height = extraout_s3_02;
        UnityEngine.Rect::get_yMin(__this_02,apvStack_b0);
        uVar15 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar15,2,0x20);
        dVar17 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        uVar14 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar10,2,0x20);
        dVar16 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        uVar19 = FloatVectorMult(uVar19,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar13),2,0x20)
        ;
        uVar15 = FloatVectorMult(uVar15,CONCAT44(uVar8,uVar2),2,0x20);
        uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
        iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar14 = FloatVectorMult(uVar14,CONCAT44(uVar8,uVar2),2,0x20);
        dVar11 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        __this_03.m_YMin = (float)iVar3;
        __this_03.m_XMin = (float)iVar3;
        __this_03.m_Width = (float)extraout_s2_02;
        __this_03.m_Height = extraout_s3_03;
        UnityEngine.Rect::get_yMax(__this_03,apvStack_b0);
        uVar10 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar10,2,0x20);
        dVar18 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
        iVar3 = (int)(longlong)(dVar16 * 0.5 + (double)(float)uVar15);
        uVar15 = FloatVectorMult(uVar10,CONCAT44(iVar5,*(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 4)),2,
                                 0x20);
        iVar4 = (int)(longlong)(dVar18 * 0.5 + (double)(float)uVar14);
        iVar5 = (int)(longlong)(dVar17 * 0.5 + (double)(float)uVar19) - iVar3;
        uVar10 = FixedToFP(CONCAT44(extraout_s3_04,iVar3),0,0,0,0x20);
        FixedToFP(CONCAT44((int)((ulonglong)uVar15 >> 0x20),iVar4),0,0,0,0x20);
        uVar14 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        iVar4 = (int)(longlong)(dVar11 * 0.5 + (double)(float)uVar15) - iVar4;
        uVar19 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        __this_04.m_Width = (float)(int)uVar10;
        __this_04.m_XMin = (float)(int)uVar19;
        __this_04.m_YMin = (float)(int)((ulonglong)uVar19 >> 0x20);
        __this_04.m_Height = (float)((ulonglong)uVar10 >> 0x20);
        UnityEngine.Rect::_ctor
                  (__this_04,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),width,height,
                   &uStack_c0);
        *(undefined1 *)(iVar6 + 0x22) = 1;
        *(undefined4 *)(iVar6 + 0x24) = uStack_c0;
        *(undefined4 *)(iVar6 + 0x28) = uStack_bc;
        *(undefined4 *)(iVar6 + 0x2c) = uStack_b8;
        *(undefined4 *)(iVar6 + 0x30) = uStack_b4;
        iVar3 = *(int *)(iVar6 + 0x34);
        uVar2 = extraout_s0_03;
        uVar8 = extraout_s1_04;
        uVar13 = extraout_s2_03;
        fVar9 = extraout_s3_05;
        if (iVar3 == 0) {
          return;
        }
        goto LAB_000fd9a4;
      }
      func_0x00e97d5c(&uStack_28,0x15);
      uVar2 = (*(code *)*puStack_24)(uStack_28,iVar6);
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      if (iVar3 == 0) goto LAB_000fd75e;
      __this_05 = (UISpriteX *)func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      clip_offs_00.y = extraout_s1;
      clip_offs_00.x = extraout_s0;
      UISpriteX::SetClipOffs(__this_05,index,clip_offs_00,method);
      iVar6 = iVar6 + 1;
    } while (__this->m_Sprite != (System_Collections_ArrayList *)0x0);
  }
  func_0x00e899f0();
  return;
  while( true ) {
    clip_rect.m_YMin = (float)uVar8;
    clip_rect.m_XMin = (float)uVar2;
    clip_rect.m_Width = (float)uVar13;
    clip_rect.m_Height = fVar9;
    SetClip(__this_06,clip_rect,apvStack_b0[0]);
    iVar3 = *(int *)(iVar6 + 0x34);
    uVar7 = uVar7 + 1;
    uVar2 = extraout_s0_05;
    uVar8 = extraout_s1_06;
    uVar13 = extraout_s2_05;
    fVar9 = extraout_s3_07;
    if (iVar3 == 0) break;
LAB_000fd9a4:
    if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar7) {
      return;
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar2 = extraout_s0_04;
      uVar8 = extraout_s1_05;
      uVar13 = extraout_s2_04;
      fVar9 = extraout_s3_06;
    }
    __this_06 = *(UISpriteSet **)(iVar3 + uVar7 * 4 + 0x10);
    if (__this_06 == (UISpriteSet *)0x0) break;
  }
  func_0x00e899f0();
  return;
}
