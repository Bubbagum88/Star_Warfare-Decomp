// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialogButton__SetButtonPosition (UIDialogButton_o* __this, int32_t buttonId, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x2774e0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetButtonPosition
               (UIDialogButton *__this,int buttonId,UnityEngine_Rect pos,void *method)

{
  UnityEngine_Color color;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect value;
  UnityEngine_Vector2 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ushort c;
  undefined4 uVar7;
  int iVar8;
  System_String *pSVar9;
  System_Collections_ArrayList *__this_08;
  System_Collections_ArrayList *__this_09;
  System_Collections_ArrayList *__this_10;
  void *pvVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar11;
  undefined1 (*method_00) [16];
  undefined4 uVar12;
  int iVar13;
  undefined4 extraout_r0_01;
  UISpriteX *__this_11;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_12;
  UITextButton *__this_13;
  int iVar14;
  undefined4 extraout_r1;
  float fVar15;
  uint extraout_r1_00;
  int buttonId_00;
  void *method_01;
  void *method_02;
  undefined4 extraout_r2;
  System_String *font;
  System_String *text;
  uint uVar16;
  void *pvVar17;
  int iVar18;
  FrFont *__this_14;
  uint uVar19;
  int iVar20;
  int *piVar21;
  bool bVar22;
  float extraout_s0;
  float fVar23;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  float extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  float extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  float fVar24;
  float extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float y;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float fVar25;
  float extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  float extraout_s3_21;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  undefined4 uVar26;
  undefined8 unaff_d8;
  undefined8 uVar27;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  int iStackY_124;
  int iStackY_110;
  int iStackY_100;
  int iStackY_fc;
  undefined4 uStackY_f8;
  undefined4 uStackY_f4;
  undefined4 uStackY_f0;
  undefined4 uStackY_ec;
  undefined8 uStackY_e8;
  undefined8 uStackY_e0;
  float fStackY_d8;
  float fStackY_d4;
  float fStackY_d0;
  float fStackY_cc;
  undefined8 uStackY_c8;
  undefined8 uStackY_c0;
  undefined8 uStackY_b8;
  undefined8 uStackY_b0;
  undefined8 uStackY_a8;
  undefined8 uStackY_a0;
  undefined8 uStackY_98;
  undefined8 uStackY_90;
  undefined4 uStackY_88;
  undefined4 *puStackY_84;
  
  fVar23 = pos.m_XMin;
  fVar15 = pos.m_YMin;
  fVar24 = pos.m_Width;
  fVar25 = pos.m_Height;
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar17 = __this->mButtons;
  if (pvVar17 != (void *)0x0) {
    if (*(uint *)((int)pvVar17 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
      fVar23 = extraout_s0_04;
      fVar15 = extraout_s1_22;
      fVar24 = extraout_s2_07;
      fVar25 = extraout_s3_18;
    }
    __this_13 = *(UITextButton **)((int)pvVar17 + buttonId * 4 + 0x10);
    if (__this_13 != (UITextButton *)0x0) {
      value.m_YMin = fVar15;
      value.m_XMin = fVar23;
      value.m_Width = fVar24;
      value.m_Height = fVar25;
      UITextButton::set_Rect(__this_13,value,method);
      return;
    }
  }
  iVar14 = func_0x00e899f0();
  iVar14 = *(int *)(iVar14 + 0x40);
  if (iVar14 == 0) {
    return;
  }
  if (*(int *)(iVar14 + 0x40) <= (int)extraout_r1_00) {
    return;
  }
  iVar14 = *(int *)(iVar14 + 0x3c);
  if (iVar14 == 0) {
LAB_0027b574:
    iVar14 = func_0x00e899f0();
    if (*(UIDialogButton **)(iVar14 + 0x40) != (UIDialogButton *)0x0) {
      color.g = (float)extraout_s1_25;
      color.r = (float)extraout_s0_05;
      color.b = (float)extraout_s2_08;
      color.a = extraout_s3_21;
      SetText(*(UIDialogButton **)(iVar14 + 0x40),buttonId_00,font,text,color,pvVar17);
    }
    return;
  }
  uVar7 = extraout_s1_23;
  uVar12 = extraout_s3_19;
  if (*(uint *)(iVar14 + 0xc) <= extraout_r1_00) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar7 = extraout_s1_24;
    uVar12 = extraout_s3_20;
  }
  iVar14 = *(int *)(iVar14 + extraout_r1_00 * 4 + 0x10);
  if (iVar14 == 0) goto LAB_0027b574;
  iVar14 = *(int *)(iVar14 + 0x4c);
  uVar26 = extraout_r2;
  if (iVar14 == 0) {
    iVar14 = func_0x00e899f0(0,extraout_r2,0);
    uVar26 = extraout_r1;
    uVar7 = extraout_s1;
    uVar12 = extraout_s3;
  }
  *(undefined4 *)(iVar14 + 0x38) = uVar26;
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(0x14d,uVar26,0);
    *(undefined4 *)PTR_DAT_0127d81c = uVar7;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uVar7 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar7;
    uVar7 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar7;
    uVar7 = extraout_s1_00;
    uVar12 = extraout_s3_00;
  }
  puVar6 = PTR_DAT_0127d81c;
  uStackY_98 = 0;
  uStackY_90 = 0;
  uStackY_b8 = 0;
  uStackY_b0 = 0;
  uStackY_a8 = 0;
  uStackY_a0 = 0;
  uStackY_c8 = 0;
  uStackY_c0 = 0;
  *(undefined4 *)(iVar14 + 0x34) = 0;
  iVar8 = *(int *)puVar6;
  uVar26 = *(undefined4 *)(iVar14 + 0x40);
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar6;
    uVar7 = extraout_s1_01;
    uVar12 = extraout_s3_01;
  }
  uVar28 = FloatVectorMult(CONCAT44(uVar12,**(undefined4 **)(iVar8 + 0x50)),
                           CONCAT44(uVar7,*(undefined4 *)(iVar14 + 0x68)),2,0x20);
  uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar26),uVar28,2,0x20);
  *(int *)(iVar14 + 0x40) = (int)uVar28;
  bVar22 = *(int *)(iVar14 + 0x3c) == 0;
  pSVar9 = (System_String *)0x0;
  if (!bVar22) {
    pSVar9 = *(System_String **)(iVar14 + 0x38);
  }
  if (bVar22 || pSVar9 == (System_String *)0x0) {
    return;
  }
  iVar8 = System.String::get_Length(pSVar9,(void *)0x0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar8 < 1) {
    return;
  }
  __this_08 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_08,(void *)0x0);
  __this_09 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(__this_09,(void *)0x0);
  puVar4 = PTR_DAT_0127c63c;
  pSVar9 = *(System_String **)(iVar14 + 0x38);
  uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar7);
  pvVar17 = (void *)func_0x00e860a0(uVar7,1);
  if (pvVar17 != (void *)0x0) {
    if (*(int *)((int)pvVar17 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar17 + 0x10) = 10;
    if (pSVar9 != (System_String *)0x0) {
      pvVar17 = System.String::Split(pSVar9,pvVar17,(void *)0x0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar7 = extraout_s1_02;
      uVar12 = extraout_s3_02;
      if (*(char *)(iVar14 + 0x58) == '\0') {
        if (pvVar17 == (void *)0x0) goto LAB_000f1012;
        for (uVar16 = 0; (int)uVar16 < (int)*(uint *)((int)pvVar17 + 0xc); uVar16 = uVar16 + 1) {
          if (*(uint *)((int)pvVar17 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)((int)pvVar17 + uVar16 * 4 + 0x10);
          func_0x00e97d5c(&uStackY_88,0x1e,__this_09);
          (*(code *)*puStackY_84)(uStackY_88,uVar7);
          uVar7 = extraout_s1_06;
          uVar12 = extraout_s3_05;
        }
      }
      else {
        if (pvVar17 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar16 = 0; (int)uVar16 < *(int *)((int)pvVar17 + 0xc); uVar16 = uVar16 + 1) {
          __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
          if (*(uint *)((int)pvVar17 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar7);
          pvVar10 = (void *)func_0x00e860a0(uVar7,1);
          if (pvVar10 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar10 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar10 + 0x10) = 0x20;
          pSVar9 = *(System_String **)((int)pvVar17 + uVar16 * 4 + 0x10);
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pvVar10 = System.String::Split(pSVar9,pvVar10,(void *)0x0);
          fVar23 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar23 = (float)func_0x00e97f1c();
          }
          if (pvVar10 == (void *)0x0) goto LAB_000f1012;
          uVar19 = 0;
          uVar28 = 0;
          pSVar9 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar19 < (int)*(uint *)((int)pvVar10 + 0xc)) {
            __this_14 = *(FrFont **)(iVar14 + 0x3c);
            if (*(uint *)((int)pvVar10 + 0xc) <= uVar19) {
              func_0x00e89b48();
              fVar23 = (float)func_0x00e89944();
            }
            if (__this_14 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (__this_14,*(System_String **)((int)pvVar10 + uVar19 * 4 + 0x10),fVar23,
                       *(void **)(iVar14 + 0x44));
            uVar27 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_03,*(undefined4 *)(iVar14 + 0x68)),2,0x20)
            ;
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar14 + 0x60)),
                                     unaff_d11,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,uVar27,2);
            if ((float)uVar28 <= (float)uVar29) {
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar19) {
                func_0x00e89b48((float)uVar29,(int)((ulonglong)uVar29 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar9 = System.String::Concat
                                 ((void *)0x0,pSVar9,
                                  *(System_String **)((int)pvVar10 + uVar19 * 4 + 0x10),(void *)0x0)
              ;
            }
            else {
              if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
              pSVar9 = System.String::Trim(pSVar9,(void *)0x0);
              iVar8 = *(int *)puVar2;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar2;
              }
              bVar22 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),
                                  pSVar9,(void *)0x0);
              if (bVar22) {
                if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStackY_88,0x1e,__this_10);
                (*(code *)*puStackY_84)(uStackY_88,pSVar9);
              }
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar19) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar9 = *(System_String **)((int)pvVar10 + uVar19 * 4 + 0x10);
              uVar28 = uVar27;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,*(System_String **)puVar5,(void *)0x0)
            ;
            if (*(FrFont **)(iVar14 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),*(undefined4 *)(iVar14 + 0x44));
            FrFont::GetTextWidth(*(FrFont **)(iVar14 + 0x3c),*(System_String **)puVar5,method_01);
            fVar23 = *(float *)(iVar14 + 0x68);
            uVar29 = FloatVectorAdd(uVar28,unaff_d9,2);
            uVar19 = uVar19 + 1;
            uVar28 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_03,fVar23),2,0x20);
            uVar28 = FloatVectorAdd(uVar29,uVar28,2);
          }
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pSVar9 = System.String::Trim(pSVar9,(void *)0x0);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          bVar22 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),pSVar9,
                              (void *)0x0);
          if (bVar22) {
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStackY_88,0x1e,__this_10);
            (*(code *)*puStackY_84)(uStackY_88,pSVar9);
          }
          else if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar8 = 0;
          while( true ) {
            func_0x00e97d5c(&uStackY_88,0x17,__this_10);
            iVar11 = (*(code *)*puStackY_84)(uStackY_88);
            if (iVar11 <= iVar8) break;
            func_0x00e97d5c(&uStackY_88,0x15,__this_10);
            uVar7 = (*(code *)*puStackY_84)(uStackY_88,iVar8);
            if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStackY_88,0x1e,__this_09);
            (*(code *)*puStackY_84)(uStackY_88,uVar7);
            iVar8 = iVar8 + 1;
          }
          uVar7 = extraout_s1_05;
          uVar12 = extraout_s3_04;
        }
      }
      if (*(int *)(iVar14 + 0x3c) != 0) {
        uVar28 = FixedToFP(CONCAT44(uVar12,*(undefined4 *)(*(int *)(iVar14 + 0x3c) + 0x18)),0,0,0,
                           0x20);
        if (__this_09 != (System_Collections_ArrayList *)0x0) {
          uVar29 = FloatVectorAdd(uVar28,CONCAT44(uVar7,*(undefined4 *)(iVar14 + 0x40)),2);
          func_0x00e97d5c(&uStackY_88,0x17,__this_09);
          uVar7 = (*(code *)*puStackY_84)(uStackY_88);
          uVar28 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          uVar28 = FloatVectorMult(uVar29,uVar28,2,0x20);
          *(int *)(iVar14 + 0x5c) = (int)uVar28;
          iVar8 = *(int *)(iVar14 + 0x3c);
          if (iVar8 != 0) {
            uVar7 = ___divsi3((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),
                              *(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x14));
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            method_00 = (undefined1 (*) [16])(iVar14 + 0x10);
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&uStackY_88,0x17,__this_09);
              iVar11 = (*(code *)*puStackY_84)(uStackY_88);
              if (iVar11 <= iVar8) break;
              iVar11 = iVar8 + 1;
              uVar28 = 0;
              uVar27 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
              iStackY_100 = 0;
              uVar27 = FloatVectorMult(uVar29,uVar27,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStackY_88,0x15,__this_09);
                uVar12 = (*(code *)*puStackY_84)(uStackY_88,iVar8);
                iVar13 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                if (iVar13 == 0) goto LAB_000f1012;
                pSVar9 = (System_String *)func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                iVar13 = System.String::get_Length(pSVar9,(void *)0x0);
                if (iVar13 <= iStackY_100) break;
                func_0x00e97d5c(&uStackY_88,0x15,__this_09);
                uVar12 = (*(code *)*puStackY_84)(uStackY_88,iVar8);
                iVar13 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                if (iVar13 == 0) goto LAB_000f1012;
                pSVar9 = (System_String *)func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                c = System.String::get_Chars(pSVar9,iStackY_100,(void *)0x0);
                if (*(FrFont **)(iVar14 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(*(FrFont **)(iVar14 + 0x3c),c,method_02);
                iVar13 = *(int *)(iVar14 + 0x3c);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar14 + 0x68));
                if (iVar13 == 0) goto LAB_000f1012;
                iVar18 = *(int *)(iVar13 + 0x14);
                iVar20 = *(int *)(iVar13 + 0x18);
                uVar36 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_11 = (UISpriteX *)uVar36;
                UISpriteX::_ctor(__this_11,(void *)((ulonglong)uVar36 >> 0x20));
                iVar13 = ___divmodsi4(c - 0x20,uVar7,&iStackY_fc);
                iVar20 = iVar20 * iVar13;
                iVar18 = iVar18 * iStackY_fc;
                unaff_d10 = CONCAT44(iVar20,iVar20);
                if (__this_11 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_11->m_bLoadMateMode = false;
                __this_11->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_08;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_06;
                fVar23 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_000f1012;
                iVar20 = *(int *)(*(int *)(iVar14 + 0x3c) + 0x14);
                iVar13 = *(int *)puVar6;
                uVar12 = extraout_s1_09;
                uVar26 = extraout_s2_00;
                fVar15 = extraout_s3_07;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar6;
                  fVar23 = extraout_s0_01;
                  uVar12 = extraout_s1_10;
                  uVar26 = extraout_s2_01;
                  fVar15 = extraout_s3_08;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                    *(undefined4 *)(iVar14 + 0x68));
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar13 + 0x50));
                __this_05.m_YMin = (float)uVar12;
                __this_05.m_XMin = fVar23;
                __this_05.m_Width = (float)uVar26;
                __this_05.m_Height = fVar15;
                fVar23 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_11;
                __this_06.m_XMin = fVar23;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_09;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_000f1012;
                iVar20 = iVar20 / 2;
                uVar31 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
                uVar35 = FixedToFP(CONCAT44(extraout_s5,
                                            *(undefined4 *)(*(int *)(iVar14 + 0x3c) + 0x18)),0,0,0,
                                   0x20);
                uVar36 = FloatVectorAdd(uVar28,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar31 = FloatVectorMult(unaff_d12,uVar31,2,0x20);
                fStackY_cc = 0.0;
                uVar33 = FloatVectorMult(uVar27,CONCAT44(extraout_s3_10,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                fStackY_d0 = 0.0;
                uVar34 = FloatVectorMult(CONCAT44(extraout_s3_10,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),
                                         CONCAT44(extraout_s1_12,*(undefined4 *)(iVar14 + 0x68)),2,
                                         0x20);
                uVar32 = FloatVectorMult(unaff_d9,uVar31,2,0x20);
                uVar31 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_12,
                                                         *(undefined4 *)(iVar14 + 0x68)),2,0x20);
                uVar33 = FloatVectorMult(uVar34,uVar35,2,0x20);
                uVar36 = FloatVectorAdd(uVar36,uVar32,2);
                uVar30 = FloatVectorSub(uVar30,uVar31,2,0x20);
                uVar36 = FPToFixed(uVar36,0,0,3,0x20);
                uVar31 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
                uVar36 = FixedToFP(uVar36,0,0,0,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar30,uVar31,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),&fStackY_d0);
                (__this_11->m_Position).x = fStackY_d0;
                (__this_11->m_Position).y = fStackY_cc;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                iVar13 = *(int *)(iVar14 + 0x3c);
                if (iVar13 == 0) goto LAB_000f1012;
                uVar30 = FixedToFP(CONCAT44(extraout_s3_11,*(undefined4 *)(iVar13 + 0x18)),0,0,0,
                                   0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar13 + 0x14)),0,0,0,
                                   0x20);
                fStackY_d4 = 0.0;
                uVar30 = FloatVectorMult(CONCAT44(extraout_s1_13,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),uVar30,2
                                         ,0x20);
                fStackY_d8 = 0.0;
                uVar36 = FloatVectorMult(uVar36,CONCAT44(extraout_s1_13,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                UVar1 = (UnityEngine_Vector2)
                        FloatVectorMult(uVar36,CONCAT44(extraout_s3_11,
                                                        *(undefined4 *)(iVar14 + 0x68)),2,0x20);
                uVar36 = FloatVectorMult(CONCAT44(extraout_s3_11,*(undefined4 *)(iVar14 + 0x68)),
                                         uVar30,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),&fStackY_d8);
                (__this_11->m_Size).x = fStackY_d8;
                (__this_11->m_Size).y = fStackY_d4;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                iVar13 = *(int *)(iVar14 + 0x3c);
                if (iVar13 == 0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_11->m_Material = *(UnityEngine_Material **)(iVar13 + 8);
                uVar30 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
                __this_11->m_UpdateUV = true;
                uVar31 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar13 + 0x14)),0,0,0,
                                   0x20);
                uStackY_e8 = 0;
                uStackY_e0 = 0;
                uVar36 = FixedToFP(CONCAT44(height,*(float *)(iVar13 + 0x18)),0,0,0,0x20);
                __this_07.m_Width = (float)(int)uVar30;
                __this_07.m_XMin = (float)(int)uVar36;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar36 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar30 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                           *(float *)(iVar13 + 0x18),height,&uStackY_e8);
                (__this_11->m_TextureRect).m_XMin = (float)uStackY_e8;
                (__this_11->m_TextureRect).m_YMin = uStackY_e8._4_4_;
                (__this_11->m_TextureRect).m_Width = (float)uStackY_e0;
                (__this_11->m_TextureRect).m_Height = uStackY_e0._4_4_;
                __this_11->m_UpdateUV = true;
                uVar36 = *(undefined8 *)(iVar14 + 0x50);
                fVar23 = *(float *)(iVar14 + 0x48);
                fVar15 = *(float *)(iVar14 + 0x4c);
                (__this_11->m_Color).b = (float)(int)uVar36;
                (__this_11->m_Color).a = (float)(int)((ulonglong)uVar36 >> 0x20);
                (__this_11->m_Color).r = fVar23;
                (__this_11->m_Color).g = fVar15;
                if (*(char *)(iVar14 + 0x22) != '\0') {
                  clip_rect.m_YMin = (float)extraout_s1_14;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_12;
                  UISpriteX::SetClip(__this_11,clip_rect,*(void **)(iVar14 + 0x24));
                }
                if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar36 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStackY_88,0x1e,__this_08);
                (*(code *)*puStackY_84)(uStackY_88,__this_11);
                uVar36 = FloatVectorAdd(uVar36,CONCAT44(extraout_s1_07,
                                                        *(undefined4 *)(iVar14 + 0x44)),2);
                iStackY_100 = iStackY_100 + 1;
                uVar28 = FloatVectorAdd(uVar28,uVar36,2);
              }
              iVar8 = iVar11;
            }
            iVar8 = *(int *)(iVar14 + 100);
            if (iVar8 == 1 || iVar8 == 3) {
              iStackY_124 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStackY_88,0x17,__this_09);
                iVar11 = (*(code *)*puStackY_84)(uStackY_88);
                if (iVar11 <= iVar8) break;
                func_0x00e97d5c(&uStackY_88,0x15,__this_09);
                uVar7 = (*(code *)*puStackY_84)(uStackY_88,iVar8);
                pSVar9 = (System_String *)func_0x000e9ad4(uVar7,*(undefined4 *)puVar3);
                if (*(FrFont **)(iVar14 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar14 + 0x3c),pSVar9,CharacterSpacing_00,
                           *(void **)(iVar14 + 0x44));
                uStackY_98 = *(undefined8 *)*method_00;
                uStackY_90 = *(undefined8 *)(iVar14 + 0x18);
                uVar28 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                         CONCAT44(extraout_s1_17,*(undefined4 *)(iVar14 + 0x68)),2,
                                         0x20);
                __this_00.m_YMin = (float)extraout_s1_17;
                __this_00.m_XMin = (float)*(undefined4 *)(iVar14 + 0x68);
                __this_00.m_Width = (float)extraout_s2_05;
                __this_00.m_Height = extraout_s3_14;
                fVar23 = UnityEngine.Rect::get_width(__this_00,&uStackY_98);
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar28,2,0x20);
                if (*(int *)(iVar14 + 100) == 3) {
                  uStackY_a8 = SUB168(*method_00,0);
                  uStackY_a0 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_18;
                  __this_01.m_XMin = fVar23;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_15;
                  UnityEngine.Rect::get_height(__this_01,&uStackY_a8);
                  if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_000f1012;
                  uVar12 = *(undefined4 *)(*(int *)(iVar14 + 0x3c) + 0x18);
                  iVar11 = *(int *)puVar6;
                  uVar7 = extraout_s1_19;
                  fVar23 = extraout_s3_16;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *(int *)puVar6;
                    uVar7 = extraout_s1_20;
                    fVar23 = extraout_s3_17;
                  }
                  uVar29 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(fVar23,**(undefined4 **)(iVar11 + 0x50)),
                                           2,0x20);
                  uStackY_b8 = *(undefined8 *)*method_00;
                  uStackY_b0 = *(undefined8 *)(iVar14 + 0x18);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar7,*(undefined4 *)(iVar14 + 0x68)),2,
                                           0x20);
                  __this_02.m_YMin = (float)uVar7;
                  __this_02.m_XMin = (float)*(undefined4 *)(iVar14 + 0x68);
                  __this_02.m_Width = (float)**(undefined4 **)(iVar11 + 0x50);
                  __this_02.m_Height = fVar23;
                  UnityEngine.Rect::get_height(__this_02,&uStackY_b8);
                  uVar27 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar29 = FloatVectorAdd(uVar27,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                }
                else {
                  uVar29 = 0;
                }
                if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
                uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                for (iVar11 = 0; iVar13 = System.String::get_Length(pSVar9,(void *)0x0),
                    iVar11 < iVar13; iVar11 = iVar11 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStackY_88,0x15,__this_08);
                  iVar20 = iStackY_124 + iVar11;
                  uVar7 = (*(code *)*puStackY_84)(uStackY_88,iVar20);
                  func_0x00e97d5c(&uStackY_88,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_84)(uStackY_88,iVar20);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar26 = *(undefined4 *)(iVar13 + 0x1c);
                  func_0x00e97d5c(&uStackY_88,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_84)(uStackY_88,iVar20);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar27 = FloatVectorAdd(uVar28,CONCAT44(uVar26,uVar26),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_21,*(undefined4 *)(iVar13 + 0x20)),
                                         uVar29,2,0x20);
                  uStackY_ec = 0;
                  uStackY_f0 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar27,(float)((ulonglong)uVar27 >> 0x20),&uStackY_f0);
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar13 + 0x1c) = uStackY_f0;
                  *(undefined4 *)(iVar13 + 0x20) = uStackY_ec;
                  *(undefined1 *)(iVar13 + 100) = 1;
                  if (*(char *)(iVar13 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar13 + 0x6c) = 1;
                  }
                }
                iVar11 = System.String::get_Length(pSVar9,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStackY_124 = iStackY_124 + iVar11;
              }
            }
            else if (iVar8 == 2) {
              iStackY_110 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStackY_88,0x17,__this_09);
                iVar11 = (*(code *)*puStackY_84)(uStackY_88);
                if (iVar11 <= iVar8) break;
                func_0x00e97d5c(&uStackY_88,0x15,__this_09);
                uVar7 = (*(code *)*puStackY_84)(uStackY_88,iVar8);
                pSVar9 = (System_String *)func_0x000e9ad4(uVar7,*(undefined4 *)puVar3);
                if (*(FrFont **)(iVar14 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar14 + 0x3c),pSVar9,CharacterSpacing,
                           *(void **)(iVar14 + 0x44));
                uStackY_c8 = *(undefined8 *)*method_00;
                uStackY_c0 = *(undefined8 *)(iVar14 + 0x18);
                uVar28 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_s1_15,*(undefined4 *)(iVar14 + 0x68)),2,
                                         0x20);
                __this_03.m_YMin = (float)extraout_s1_15;
                __this_03.m_XMin = (float)*(undefined4 *)(iVar14 + 0x68);
                __this_03.m_Width = (float)extraout_s2_04;
                __this_03.m_Height = extraout_s3_13;
                UnityEngine.Rect::get_width(__this_03,&uStackY_c8);
                if (pSVar9 == (System_String *)0x0) goto LAB_000f101e;
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar28,2,0x20);
                for (iVar11 = 0; iVar13 = System.String::get_Length(pSVar9,(void *)0x0),
                    iVar11 < iVar13; iVar11 = iVar11 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStackY_88,0x15,__this_08);
                  iVar20 = iStackY_110 + iVar11;
                  uVar7 = (*(code *)*puStackY_84)(uStackY_88,iVar20);
                  func_0x00e97d5c(&uStackY_88,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_84)(uStackY_88,iVar20);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar26 = *(undefined4 *)(iVar13 + 0x1c);
                  func_0x00e97d5c(&uStackY_88,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_84)(uStackY_88,iVar20);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar28,CONCAT44(uVar26,uVar26),2);
                  func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uStackY_f4 = 0;
                  uStackY_f8 = 0;
                  UVar1.y = extraout_s1_16;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStackY_f8);
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar13 + 0x1c) = uStackY_f8;
                  *(undefined4 *)(iVar13 + 0x20) = uStackY_f4;
                  *(undefined1 *)(iVar13 + 100) = 1;
                  if (*(char *)(iVar13 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar13 + 0x6c) = 1;
                  }
                }
                iVar11 = System.String::get_Length(pSVar9,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStackY_110 = iStackY_110 + iVar11;
              }
            }
            if (__this_08 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStackY_88,0x17,__this_08);
              uVar7 = (*(code *)*puStackY_84)(uStackY_88);
              uVar12 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar12);
              uVar7 = func_0x00e860a0(uVar12,uVar7);
              *(undefined4 *)(iVar14 + 0x34) = uVar7;
              puVar6 = PTR_DAT_0127d8b0;
              iVar8 = 4;
              do {
                func_0x00e97d5c(&uStackY_88,0x17,__this_08);
                iVar11 = (*(code *)*puStackY_84)(uStackY_88);
                uVar16 = iVar8 - 4;
                if (iVar11 <= (int)uVar16) {
                  return;
                }
                piVar21 = *(int **)(iVar14 + 0x34);
                uVar28 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_12 = (UISpriteSet *)uVar28;
                UISpriteSet::_ctor(__this_12,(void *)((ulonglong)uVar28 >> 0x20));
                if (piVar21 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar21[3] <= uVar16) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_12 != (UISpriteSet *)0x0) &&
                   (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar21 + 0x18),__this_12->klass),
                   iVar11 == 0)) goto LAB_000f1016;
                piVar21[iVar8] = (int)__this_12;
                iVar11 = *(int *)(iVar14 + 0x34);
                if (iVar11 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar11 + 0xc) <= uVar16) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *(int *)(iVar11 + iVar8 * 4);
                if (iVar11 == 0) goto LAB_000f0ff8;
                iVar11 = *(int *)(iVar11 + 8);
                func_0x00e97d5c(&uStackY_88,0x15,__this_08);
                uVar7 = (*(code *)*puStackY_84)(uStackY_88,uVar16);
                if (iVar11 == 0) goto LAB_000f0ff8;
                uVar7 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStackY_88,0x1e,iVar11);
                (*(code *)*puStackY_84)(uStackY_88,uVar7);
                iVar8 = iVar8 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0();
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return;
}
