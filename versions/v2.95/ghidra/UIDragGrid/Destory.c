// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragGrid__Destory (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x279240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::Destory(UIDragGrid *__this,void *method)

{
  UnityEngine_Vector2 point;
  undefined1 auVar1 [16];
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *__this_00;
  int iVar6;
  void *method_00;
  int iVar7;
  int iVar8;
  UIImage *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar9;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 uVar10;
  void *pvVar11;
  code *pcVar12;
  int iVar13;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar14;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar15;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_10;
  float extraout_s4;
  float left;
  float left_00;
  float extraout_s5;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 unaff_d11;
  undefined8 uVar20;
  undefined8 uVar21;
  float fVar22;
  undefined4 *puVar23;
  undefined1 auStack_1b0 [28];
  float fStack_194;
  void *pvStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float afStack_180 [2];
  undefined1 auStack_178 [32];
  void *pvStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  longlong lStack_148;
  undefined8 uStack_140;
  float fStack_138;
  undefined4 *puStack_134;
  undefined4 auStack_d0 [2];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  UIDragGrid *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar3 = cRam0141ee5c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125bbd0;
  puStack_70 = &UNK_0027d3a5;
  pUStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar5;
    cRam0141ee5c = '\x01';
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory((UIPanelX *)pUStack_98,(void *)0x0);
  if (pUStack_98->m_dragIcons == (void *)0x0) {
LAB_0027d450:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b0,pUStack_98->m_dragIcons);
  puStack_c4 = (undefined4 *)PTR_DAT_0127f2f0;
  puStack_c8 = (undefined4 *)PTR_DAT_0127f340;
  while( true ) {
    uStack_90 = 2;
    bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b0,(void *)*puStack_c4);
    if (!bVar4) break;
    uStack_90 = 3;
    __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_b0,(void *)*puStack_c8);
    if (__this_00 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_90 = 1;
      UIDragGrid.UIDragIcon::Destory((UIDragGrid_UIDragIcon *)__this_00,(void *)0x1);
    }
  }
  uStack_c0 = CONCAT44(uStack_ac,uStack_b0);
  auVar1._8_4_ = uStack_a8;
  auVar1._0_8_ = uStack_c0;
  auVar1._12_4_ = uStack_a4;
  uStack_b8 = auVar1._8_8_;
  uStack_90 = 0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
  if (iVar6 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00237844(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (pUStack_98->m_dragIcons != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_0027d450;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  iVar6 = extraout_r3 * 0x10;
  if (cRam0141ee60 == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141ee60 = '\x01';
  }
  puVar2 = PTR_DAT_0127d394;
  pvVar16 = (void *)0x0;
  fVar17 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar19 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_148 = (ulonglong)(uint)fVar17 << 0x20;
  uStack_140 = CONCAT44(fVar19,fVar18);
  if (*(int *)(iVar6 + 0x3c) != 0) {
    uVar20 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),auStack_d0[0]);
    iVar13 = 0;
    method_00 = (void *)(iVar6 + 0x44);
    do {
      func_0x00e97d5c(&fStack_138,0x14);
      iVar7 = (*(code *)*puStack_134)(fStack_138);
      if (iVar7 <= iVar13) {
        return;
      }
      if (*(int *)(iVar6 + 0x3c) == 0) break;
      func_0x00e97d5c(&fStack_138,0x1f);
      iVar8 = (*(code *)*puStack_134)(fStack_138,iVar13);
      iVar7 = extraout_r2_00;
      if (iVar8 != 0) {
        *(undefined1 *)(iVar8 + 0x18) = 0;
        iVar7 = *(int *)(iVar6 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) break;
      func_0x00e97d5c(&fStack_138,0x1f);
      iVar8 = (*(code *)*puStack_134)(fStack_138,iVar13);
      iVar7 = extraout_r2_01;
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar6 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) break;
      pvVar11 = *(void **)(iVar8 + 8);
      func_0x00e97d5c(&fStack_138,0x1f);
      iVar7 = (*(code *)*puStack_134)(fStack_138,iVar13);
      UVar15.m_YMin = (float)extraout_var._0_4_;
      UVar15.m_Width = (float)extraout_var._4_4_;
      UVar15.m_Height = (float)extraout_var._8_4_;
      UVar15.m_XMin = extraout_s0;
      if (iVar7 == 0) break;
      if (extraout_r1 == pvVar11) {
        if (extraout_r2 == 0) {
          if (*(int *)(iVar6 + 8) == 0) break;
          func_0x00e97d9c(&fStack_138,1,*(undefined4 *)puVar2);
          uVar21 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
          uVar9 = 0;
          pcVar12 = (code *)*puStack_134;
          uVar10 = (undefined4)uVar21;
          uVar5 = auStack_d0[0];
        }
        else {
          __this_01 = *(UIImage **)(iVar7 + 0xc);
          if (extraout_r2 == 2) {
            if ((pvVar11 == (void *)0x0) ||
               (UVar15 = UIControl::get_Rect((UIControl *)(auStack_178 + 0x10),pvVar11),
               __this_01 == (UIImage *)0x0)) break;
            iVar8 = 0;
            UIImage::set_Rect(__this_01,UVar15,(void *)auStack_178._16_4_);
            iVar7 = *(int *)(iVar6 + 0x3c);
            while( true ) {
              if (iVar7 == 0) goto LAB_0027d8f4;
              func_0x00e97d5c(&fStack_138,0x14);
              iVar7 = (*(code *)*puStack_134)(fStack_138);
              __this_02.m_YMin = (float)extraout_var_00._0_4_;
              __this_02.m_Width = (float)extraout_var_00._4_4_;
              __this_02.m_Height = (float)extraout_var_00._8_4_;
              __this_02.m_XMin = extraout_s0_00;
              if (iVar7 <= iVar8) goto LAB_0027d7ca;
              if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_0027d8f4;
              func_0x00e97d5c(&fStack_138,0x1f);
              uVar21 = (*(code *)*puStack_134)(fStack_138,iVar8);
              pvVar11 = (void *)((ulonglong)uVar21 >> 0x20);
              iVar7 = (int)uVar21;
              if (iVar7 != 0) {
                pvVar11 = *(void **)(iVar7 + 8);
              }
              if (iVar7 == 0 || pvVar11 == (void *)0x0) goto LAB_0027d8f4;
              __this_02 = UIControl::get_Rect((UIControl *)auStack_178,pvVar11);
              afStack_180[1] = 0.0;
              lStack_148 = auStack_178._0_8_;
              uStack_140 = auStack_178._8_8_;
              afStack_180[0] = 0.0;
              UnityEngine.Vector2::_ctor
                        (__this_02._0_8_,__this_02.m_Width,__this_02.m_Height,afStack_180);
              point.y = extraout_s5;
              point.x = extraout_s4;
              bVar4 = UnityEngine.Rect::Contains(__this_02,point,&lStack_148);
              if (bVar4) break;
              iVar7 = *(int *)(iVar6 + 0x3c);
              iVar8 = iVar8 + 1;
            }
            if (iVar8 == -1) {
LAB_0027d7ca:
              __this_07.m_XMin = UnityEngine.Rect::get_width(__this_02,method_00);
              __this_07.m_YMin = (float)extraout_var_05._0_4_;
              __this_07.m_Width = (float)extraout_var_05._4_4_;
              __this_07.m_Height = (float)extraout_var_05._8_4_;
              uVar21 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                       0x20);
              __this_08.m_XMin = UnityEngine.Rect::get_height(__this_07,method_00);
              __this_08.m_YMin = (float)extraout_var_06._0_4_;
              __this_08.m_Width = (float)extraout_var_06._4_4_;
              __this_08.m_Height = (float)extraout_var_06._8_4_;
              uVar14 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                       0x20);
              FloatVectorSub(CONCAT44(extraout_r3,extraout_r3),uVar21,2,0x20);
              FloatVectorSub(uVar20,uVar14,2,0x20);
              __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,method_00);
              __this_09.m_YMin = (float)extraout_var_07._0_4_;
              __this_09.m_Width = (float)extraout_var_07._4_4_;
              __this_09.m_Height = (float)extraout_var_07._8_4_;
              __this_10.m_XMin = UnityEngine.Rect::get_height(__this_09,method_00);
              __this_10.m_YMin = (float)extraout_var_08._0_4_;
              __this_10.m_Width = (float)extraout_var_08._4_4_;
              __this_10.m_Height = (float)extraout_var_08._8_4_;
              pvStack_190 = pvVar16;
              fStack_18c = fVar17;
              fStack_188 = fVar18;
              fStack_184 = fVar19;
              UnityEngine.Rect::_ctor(__this_10,left_00,top_00,width_00,height_00,&pvStack_190);
              uVar5 = 0;
              fVar22 = fStack_184;
              UIImage::set_Rect(__this_01,__this_10,pvStack_190);
              if (*(int *)(iVar6 + 8) == 0) break;
              func_0x00e97d9c(&fStack_138,1,*(undefined4 *)puVar2,*(int *)(iVar6 + 8),fVar22,uVar5);
              uVar21 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              iVar7 = 0;
              puVar23 = puStack_134;
              (*(code *)*puStack_134)(fStack_138,iVar6,4,(int)uVar21,0,puStack_134);
            }
            else {
              if (*(int *)(iVar6 + 0x3c) == 0) break;
              func_0x00e97d5c(&fStack_138,0x1f);
              uVar21 = (*(code *)*puStack_134)(fStack_138,iVar8);
              pvVar11 = (void *)((ulonglong)uVar21 >> 0x20);
              iVar7 = (int)uVar21;
              if (iVar7 != 0) {
                pvVar11 = *(void **)(iVar7 + 8);
              }
              if (iVar7 == 0 || pvVar11 == (void *)0x0) break;
              if (iVar13 == iVar8) {
                UVar15 = UIControl::get_Rect((UIControl *)auStack_1b0,pvVar11);
                puVar23 = (undefined4 *)0x0;
                iVar7 = auStack_1b0._12_4_;
                UIImage::set_Rect(__this_01,UVar15,(void *)auStack_1b0._0_4_);
              }
              else {
                UVar15 = UIControl::get_Rect((UIControl *)(auStack_1b0 + 0x10),pvVar11);
                uVar5 = 0;
                fVar22 = fStack_194;
                UIImage::set_Rect(__this_01,UVar15,(void *)auStack_1b0._16_4_);
                if (*(int *)(iVar6 + 8) == 0) break;
                func_0x00e97d9c(&fStack_138,1,*(undefined4 *)puVar2,*(int *)(iVar6 + 8),fVar22,uVar5
                               );
                uVar21 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
                uVar14 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                iVar7 = (int)uVar14;
                puVar23 = puStack_134;
                (*(code *)*puStack_134)(fStack_138,iVar6,3,(int)uVar21,iVar7,puStack_134);
              }
            }
            if (*(int *)(iVar6 + 8) == 0) break;
            func_0x00e97d9c(&fStack_138,1,*(undefined4 *)puVar2,*(int *)(iVar6 + 8),iVar7,puVar23);
            uVar9 = 2;
            uVar10 = 0;
            pcVar12 = (code *)*puStack_134;
            uVar5 = 0;
          }
          else {
            if (extraout_r2 != 3) goto LAB_0027d8e6;
            __this_03.m_XMin = UnityEngine.Rect::get_width(UVar15,method_00);
            __this_03.m_YMin = (float)extraout_var_01._0_4_;
            __this_03.m_Width = (float)extraout_var_01._4_4_;
            __this_03.m_Height = (float)extraout_var_01._8_4_;
            uVar21 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x3f0000003f000000,2,0x20);
            __this_04.m_XMin = UnityEngine.Rect::get_height(__this_03,method_00);
            __this_04.m_YMin = (float)extraout_var_02._0_4_;
            __this_04.m_Width = (float)extraout_var_02._4_4_;
            __this_04.m_Height = (float)extraout_var_02._8_4_;
            uVar14 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                     0x20);
            FloatVectorSub(CONCAT44(extraout_r3,extraout_r3),uVar21,2,0x20);
            FloatVectorSub(uVar20,uVar14,2,0x20);
            __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,method_00);
            __this_05.m_YMin = (float)extraout_var_03._0_4_;
            __this_05.m_Width = (float)extraout_var_03._4_4_;
            __this_05.m_Height = (float)extraout_var_03._8_4_;
            __this_06.m_XMin = UnityEngine.Rect::get_height(__this_05,method_00);
            __this_06.m_YMin = (float)extraout_var_04._0_4_;
            __this_06.m_Width = (float)extraout_var_04._4_4_;
            __this_06.m_Height = (float)extraout_var_04._8_4_;
            pvStack_158 = pvVar16;
            fStack_154 = fVar17;
            fStack_150 = fVar18;
            fStack_14c = fVar19;
            UnityEngine.Rect::_ctor(__this_06,left,top,width,height,&pvStack_158);
            if (__this_01 == (UIImage *)0x0) break;
            uVar5 = 0;
            fVar22 = fStack_14c;
            UIImage::set_Rect(__this_01,__this_06,pvStack_158);
            if (*(int *)(iVar6 + 0x3c) == 0) break;
            func_0x00e97d5c(&fStack_138,0x1f);
            iVar8 = (*(code *)*puStack_134)
                              (fStack_138,iVar13,puStack_134,(code *)*puStack_134,fVar22,uVar5);
            iVar7 = extraout_r3_00;
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0x18) = 1;
              iVar7 = *(int *)(iVar6 + 8);
            }
            if (iVar8 == 0 || iVar7 == 0) break;
            func_0x00e97d9c(&fStack_138,1,*(undefined4 *)puVar2);
            uVar21 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
            uVar9 = 1;
            pcVar12 = (code *)*puStack_134;
            uVar10 = (undefined4)uVar21;
            uVar5 = 0;
          }
        }
        (*pcVar12)(fStack_138,iVar6,uVar9,uVar10,uVar5,puStack_134);
      }
LAB_0027d8e6:
      iVar13 = iVar13 + 1;
    } while (*(int *)(iVar6 + 0x3c) != 0);
  }
LAB_0027d8f4:
  func_0x00e899f0();
  return;
}
