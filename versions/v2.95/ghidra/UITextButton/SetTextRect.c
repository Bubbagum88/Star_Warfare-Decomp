// UITextButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextButton__SetTextRect (UITextButton_o* __this, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x9b224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextRect(UITextButton *__this,UnityEngine_Rect rect,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect clip_rect;
  UnityEngine_Vector2 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ushort c;
  int iVar7;
  int iVar8;
  mgrFont *__this_08;
  FrFont *pFVar9;
  undefined4 uVar10;
  System_String *pSVar11;
  System_Collections_ArrayList *__this_09;
  System_Collections_ArrayList *__this_10;
  void *pvVar12;
  System_Collections_ArrayList *__this_11;
  void *pvVar13;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar14;
  undefined1 (*method_00) [16];
  undefined4 uVar15;
  int iVar16;
  undefined4 extraout_r0_01;
  UISpriteX *__this_12;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_13;
  float fVar17;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  float extraout_r3;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  bool bVar23;
  float extraout_s0;
  float fVar24;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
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
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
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
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  undefined4 uVar25;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar26;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  ulonglong uVar35;
  undefined8 uVar36;
  int iStack_124;
  int iStack_110;
  int iStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  
  if (__this->m_Text != (FrUIText *)0x0) {
    FrUIText::set_Rect(__this->m_Text,rect,method);
    return;
  }
  uVar34 = func_0x00e899f0();
  iVar7 = *(int *)((int)uVar34 + 0x4c);
  uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),iVar7);
  if (iVar7 == 0) {
    uVar34 = func_0x00e899f0();
  }
  pSVar11 = (System_String *)((ulonglong)uVar34 >> 0x20);
  iVar7 = (int)uVar34;
  if (cRam0141cd40 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar8 = func_0x00e8e7f8(0x14e,pSVar11,0);
    *(int *)PTR_DAT_0127db44 = iVar8;
    cRam0141cd40 = '\x01';
  }
  uVar35 = (ulonglong)CONCAT14(*(byte *)(iVar8 + 0xad),iVar8);
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
     (uVar35 = CONCAT44(*(int *)(iVar8 + 0x60),iVar8), *(int *)(iVar8 + 0x60) == 0)) {
    uVar35 = func_0x00e97f1c();
  }
  __this_08 = mgrFont::Instance((void *)uVar35,(void *)(uVar35 >> 0x20));
  pvVar12 = extraout_r2;
  if (__this_08 == (mgrFont *)0x0) {
    __this_08 = (mgrFont *)func_0x00e899f0();
    pvVar12 = extraout_r2_00;
  }
  pFVar9 = mgrFont::getFont(__this_08,pSVar11,pvVar12);
  *(FrFont **)(iVar7 + 0x3c) = pFVar9;
  uVar10 = extraout_s1;
  uVar15 = extraout_s3;
  if (cRam0141cd48 == '\0') {
    uVar10 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar10;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uVar10 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar10;
    uVar10 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar10;
    uVar10 = extraout_s1_00;
    uVar15 = extraout_s3_00;
  }
  puVar6 = PTR_DAT_0127d81c;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  *(undefined4 *)(iVar7 + 0x34) = 0;
  iVar8 = *(int *)puVar6;
  uVar25 = *(undefined4 *)(iVar7 + 0x40);
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar6;
    uVar10 = extraout_s1_01;
    uVar15 = extraout_s3_01;
  }
  uVar34 = FloatVectorMult(CONCAT44(uVar15,**(undefined4 **)(iVar8 + 0x50)),
                           CONCAT44(uVar10,*(undefined4 *)(iVar7 + 0x68)),2,0x20);
  uVar34 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar25),uVar34,2,0x20);
  *(int *)(iVar7 + 0x40) = (int)uVar34;
  bVar23 = *(int *)(iVar7 + 0x3c) == 0;
  pSVar11 = (System_String *)0x0;
  if (!bVar23) {
    pSVar11 = *(System_String **)(iVar7 + 0x38);
  }
  if (bVar23 || pSVar11 == (System_String *)0x0) {
    return;
  }
  iVar8 = System.String::get_Length(pSVar11,(void *)0x0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar8 < 1) {
    return;
  }
  __this_09 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_09,(void *)0x0);
  __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
  puVar4 = PTR_DAT_0127c63c;
  pSVar11 = *(System_String **)(iVar7 + 0x38);
  uVar10 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar10);
  pvVar12 = (void *)func_0x00e860a0(uVar10,1);
  if (pvVar12 != (void *)0x0) {
    if (*(int *)((int)pvVar12 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar12 + 0x10) = 10;
    if (pSVar11 != (System_String *)0x0) {
      pvVar12 = System.String::Split(pSVar11,pvVar12,(void *)0x0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar10 = extraout_s1_02;
      uVar15 = extraout_s3_02;
      if (*(char *)(iVar7 + 0x58) == '\0') {
        if (pvVar12 == (void *)0x0) goto LAB_000f1012;
        for (uVar18 = 0; (int)uVar18 < (int)*(uint *)((int)pvVar12 + 0xc); uVar18 = uVar18 + 1) {
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar10 = *(undefined4 *)((int)pvVar12 + uVar18 * 4 + 0x10);
          func_0x00e97d5c(&uStack_88,0x1e,__this_10);
          (*(code *)*puStack_84)(uStack_88,uVar10);
          uVar10 = extraout_s1_06;
          uVar15 = extraout_s3_05;
        }
      }
      else {
        if (pvVar12 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar18 = 0; (int)uVar18 < *(int *)((int)pvVar12 + 0xc); uVar18 = uVar18 + 1) {
          __this_11 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_11,(void *)0x0);
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar10 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar10);
          pvVar13 = (void *)func_0x00e860a0(uVar10,1);
          if (pvVar13 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar13 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar13 + 0x10) = 0x20;
          pSVar11 = *(System_String **)((int)pvVar12 + uVar18 * 4 + 0x10);
          if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
          pvVar13 = System.String::Split(pSVar11,pvVar13,(void *)0x0);
          fVar24 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar24 = (float)func_0x00e97f1c();
          }
          if (pvVar13 == (void *)0x0) goto LAB_000f1012;
          uVar20 = 0;
          uVar34 = 0;
          pSVar11 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar20 < (int)*(uint *)((int)pvVar13 + 0xc)) {
            pFVar9 = *(FrFont **)(iVar7 + 0x3c);
            if (*(uint *)((int)pvVar13 + 0xc) <= uVar20) {
              func_0x00e89b48();
              fVar24 = (float)func_0x00e89944();
            }
            if (pFVar9 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar9,*(System_String **)((int)pvVar13 + uVar20 * 4 + 0x10),fVar24,
                       *(void **)(iVar7 + 0x44));
            uVar26 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_03,*(undefined4 *)(iVar7 + 0x68)),2,0x20);
            uVar27 = FloatVectorMult(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar7 + 0x60)),
                                     unaff_d11,2,0x20);
            uVar34 = FloatVectorAdd(uVar34,uVar26,2);
            if ((float)uVar34 <= (float)uVar27) {
              if (*(uint *)((int)pvVar13 + 0xc) <= uVar20) {
                func_0x00e89b48((float)uVar27,(int)((ulonglong)uVar27 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar11 = System.String::Concat
                                  ((void *)0x0,pSVar11,
                                   *(System_String **)((int)pvVar13 + uVar20 * 4 + 0x10),(void *)0x0
                                  );
            }
            else {
              if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
              pSVar11 = System.String::Trim(pSVar11,(void *)0x0);
              iVar8 = *(int *)puVar2;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar2;
              }
              bVar23 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),
                                  pSVar11,(void *)0x0);
              if (bVar23) {
                if (__this_11 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_88,0x1e,__this_11);
                (*(code *)*puStack_84)(uStack_88,pSVar11);
              }
              if (*(uint *)((int)pvVar13 + 0xc) <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar11 = *(System_String **)((int)pvVar13 + uVar20 * 4 + 0x10);
              uVar34 = uVar26;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar11 = System.String::Concat
                                ((void *)0x0,pSVar11,*(System_String **)puVar5,(void *)0x0);
            if (*(FrFont **)(iVar7 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),*(undefined4 *)(iVar7 + 0x44));
            FrFont::GetTextWidth(*(FrFont **)(iVar7 + 0x3c),*(System_String **)puVar5,method_01);
            fVar24 = *(float *)(iVar7 + 0x68);
            uVar27 = FloatVectorAdd(uVar34,unaff_d9,2);
            uVar20 = uVar20 + 1;
            uVar34 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_03,fVar24),2,0x20);
            uVar34 = FloatVectorAdd(uVar27,uVar34,2);
          }
          if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
          pSVar11 = System.String::Trim(pSVar11,(void *)0x0);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          bVar23 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),pSVar11,
                              (void *)0x0);
          if (bVar23) {
            if (__this_11 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_88,0x1e,__this_11);
            (*(code *)*puStack_84)(uStack_88,pSVar11);
          }
          else if (__this_11 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar8 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_88,0x17,__this_11);
            iVar14 = (*(code *)*puStack_84)(uStack_88);
            if (iVar14 <= iVar8) break;
            func_0x00e97d5c(&uStack_88,0x15,__this_11);
            uVar10 = (*(code *)*puStack_84)(uStack_88,iVar8);
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_88,0x1e,__this_10);
            (*(code *)*puStack_84)(uStack_88,uVar10);
            iVar8 = iVar8 + 1;
          }
          uVar10 = extraout_s1_05;
          uVar15 = extraout_s3_04;
        }
      }
      if (*(int *)(iVar7 + 0x3c) != 0) {
        uVar34 = FixedToFP(CONCAT44(uVar15,*(undefined4 *)(*(int *)(iVar7 + 0x3c) + 0x18)),0,0,0,
                           0x20);
        if (__this_10 != (System_Collections_ArrayList *)0x0) {
          uVar27 = FloatVectorAdd(uVar34,CONCAT44(uVar10,*(undefined4 *)(iVar7 + 0x40)),2);
          func_0x00e97d5c(&uStack_88,0x17,__this_10);
          uVar10 = (*(code *)*puStack_84)(uStack_88);
          uVar34 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
          uVar34 = FloatVectorMult(uVar27,uVar34,2,0x20);
          *(int *)(iVar7 + 0x5c) = (int)uVar34;
          iVar8 = *(int *)(iVar7 + 0x3c);
          if (iVar8 != 0) {
            uVar10 = ___divsi3((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),
                               *(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x14));
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            method_00 = (undefined1 (*) [16])(iVar7 + 0x10);
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_88,0x17,__this_10);
              iVar14 = (*(code *)*puStack_84)(uStack_88);
              if (iVar14 <= iVar8) break;
              iVar14 = iVar8 + 1;
              uVar34 = 0;
              uVar26 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
              iStack_100 = 0;
              uVar26 = FloatVectorMult(uVar27,uVar26,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_88,0x15,__this_10);
                uVar15 = (*(code *)*puStack_84)(uStack_88,iVar8);
                iVar16 = func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                if (iVar16 == 0) goto LAB_000f1012;
                pSVar11 = (System_String *)func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                iVar16 = System.String::get_Length(pSVar11,(void *)0x0);
                if (iVar16 <= iStack_100) break;
                func_0x00e97d5c(&uStack_88,0x15,__this_10);
                uVar15 = (*(code *)*puStack_84)(uStack_88,iVar8);
                iVar16 = func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                if (iVar16 == 0) goto LAB_000f1012;
                pSVar11 = (System_String *)func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                c = System.String::get_Chars(pSVar11,iStack_100,(void *)0x0);
                if (*(FrFont **)(iVar7 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(*(FrFont **)(iVar7 + 0x3c),c,method_02);
                iVar16 = *(int *)(iVar7 + 0x3c);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar7 + 0x68));
                if (iVar16 == 0) goto LAB_000f1012;
                iVar19 = *(int *)(iVar16 + 0x14);
                iVar21 = *(int *)(iVar16 + 0x18);
                uVar36 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_12 = (UISpriteX *)uVar36;
                UISpriteX::_ctor(__this_12,(void *)((ulonglong)uVar36 >> 0x20));
                iVar16 = ___divmodsi4(c - 0x20,uVar10,&iStack_fc);
                iVar21 = iVar21 * iVar16;
                iVar19 = iVar19 * iStack_fc;
                unaff_d10 = CONCAT44(iVar21,iVar21);
                if (__this_12 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_12->m_bLoadMateMode = false;
                __this_12->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_08;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_06;
                fVar24 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000f1012;
                iVar21 = *(int *)(*(int *)(iVar7 + 0x3c) + 0x14);
                iVar16 = *(int *)puVar6;
                uVar15 = extraout_s1_09;
                uVar25 = extraout_s2_00;
                fVar17 = extraout_s3_07;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *(int *)puVar6;
                  fVar24 = extraout_s0_01;
                  uVar15 = extraout_s1_10;
                  uVar25 = extraout_s2_01;
                  fVar17 = extraout_s3_08;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar7 + 0x68)
                                   );
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar16 + 0x50));
                __this_05.m_YMin = (float)uVar15;
                __this_05.m_XMin = fVar24;
                __this_05.m_Width = (float)uVar25;
                __this_05.m_Height = fVar17;
                fVar24 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_11;
                __this_06.m_XMin = fVar24;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_09;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000f1012;
                iVar21 = iVar21 / 2;
                uVar29 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                uVar33 = FixedToFP(CONCAT44(extraout_s5,
                                            *(undefined4 *)(*(int *)(iVar7 + 0x3c) + 0x18)),0,0,0,
                                   0x20);
                uVar36 = FloatVectorAdd(uVar34,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar29 = FloatVectorMult(unaff_d12,uVar29,2,0x20);
                fStack_cc = 0.0;
                uVar31 = FloatVectorMult(uVar26,CONCAT44(extraout_s3_10,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                fStack_d0 = 0.0;
                uVar32 = FloatVectorMult(CONCAT44(extraout_s3_10,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),
                                         CONCAT44(extraout_s1_12,*(undefined4 *)(iVar7 + 0x68)),2,
                                         0x20);
                uVar30 = FloatVectorMult(unaff_d9,uVar29,2,0x20);
                uVar29 = FloatVectorMult(uVar31,CONCAT44(extraout_s1_12,
                                                         *(undefined4 *)(iVar7 + 0x68)),2,0x20);
                uVar31 = FloatVectorMult(uVar32,uVar33,2,0x20);
                uVar36 = FloatVectorAdd(uVar36,uVar30,2);
                uVar28 = FloatVectorSub(uVar28,uVar29,2,0x20);
                uVar36 = FPToFixed(uVar36,0,0,3,0x20);
                uVar29 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
                uVar36 = FixedToFP(uVar36,0,0,0,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar28,uVar29,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),&fStack_d0);
                (__this_12->m_Position).x = fStack_d0;
                (__this_12->m_Position).y = fStack_cc;
                __this_12->m_UpdateVertices = true;
                if (__this_12->m_Clip != false) {
                  __this_12->m_UpdateUV = true;
                }
                iVar16 = *(int *)(iVar7 + 0x3c);
                if (iVar16 == 0) goto LAB_000f1012;
                uVar28 = FixedToFP(CONCAT44(extraout_s3_11,*(undefined4 *)(iVar16 + 0x18)),0,0,0,
                                   0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar16 + 0x14)),0,0,0,
                                   0x20);
                fStack_d4 = 0.0;
                uVar28 = FloatVectorMult(CONCAT44(extraout_s1_13,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),uVar28,2
                                         ,0x20);
                fStack_d8 = 0.0;
                uVar36 = FloatVectorMult(uVar36,CONCAT44(extraout_s1_13,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                UVar1 = (UnityEngine_Vector2)
                        FloatVectorMult(uVar36,CONCAT44(extraout_s3_11,*(undefined4 *)(iVar7 + 0x68)
                                                       ),2,0x20);
                uVar36 = FloatVectorMult(CONCAT44(extraout_s3_11,*(undefined4 *)(iVar7 + 0x68)),
                                         uVar28,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),&fStack_d8);
                (__this_12->m_Size).x = fStack_d8;
                (__this_12->m_Size).y = fStack_d4;
                __this_12->m_UpdateVertices = true;
                if (__this_12->m_Clip != false) {
                  __this_12->m_UpdateUV = true;
                }
                iVar16 = *(int *)(iVar7 + 0x3c);
                if (iVar16 == 0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_12->m_Material = *(UnityEngine_Material **)(iVar16 + 8);
                uVar28 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                __this_12->m_UpdateUV = true;
                uVar29 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar16 + 0x14)),0,0,0,
                                   0x20);
                uVar25 = 0;
                uStack_e8 = 0;
                uStack_e0 = 0;
                uVar36 = FixedToFP(CONCAT44(height,*(float *)(iVar16 + 0x18)),0,0,0,0x20);
                uVar15 = (undefined4)uVar36;
                __this_07.m_Width = (float)(int)uVar28;
                __this_07.m_XMin = (float)(int)uVar36;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar36 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar28 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),
                           *(float *)(iVar16 + 0x18),height,&uStack_e8);
                (__this_12->m_TextureRect).m_XMin = (float)uStack_e8;
                (__this_12->m_TextureRect).m_YMin = uStack_e8._4_4_;
                (__this_12->m_TextureRect).m_Width = (float)uStack_e0;
                (__this_12->m_TextureRect).m_Height = uStack_e0._4_4_;
                __this_12->m_UpdateUV = true;
                uVar36 = *(undefined8 *)(iVar7 + 0x50);
                fVar24 = *(float *)(iVar7 + 0x48);
                fVar17 = *(float *)(iVar7 + 0x4c);
                (__this_12->m_Color).b = (float)(int)uVar36;
                (__this_12->m_Color).a = (float)(int)((ulonglong)uVar36 >> 0x20);
                (__this_12->m_Color).r = fVar24;
                (__this_12->m_Color).g = fVar17;
                fVar24 = uStack_e0._4_4_;
                if (*(char *)(iVar7 + 0x22) != '\0') {
                  uVar15 = *(undefined4 *)(iVar7 + 0x30);
                  clip_rect.m_YMin = (float)extraout_s1_14;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_12;
                  UISpriteX::SetClip(__this_12,clip_rect,*(void **)(iVar7 + 0x24));
                  fVar24 = extraout_r3;
                }
                if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar36 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_88,0x1e,__this_09,fVar24,uVar15,uVar25);
                (*(code *)*puStack_84)(uStack_88,__this_12);
                uVar36 = FloatVectorAdd(uVar36,CONCAT44(extraout_s1_07,*(undefined4 *)(iVar7 + 0x44)
                                                       ),2);
                iStack_100 = iStack_100 + 1;
                uVar34 = FloatVectorAdd(uVar34,uVar36,2);
              }
              iVar8 = iVar14;
            }
            iVar8 = *(int *)(iVar7 + 100);
            if (iVar8 == 1 || iVar8 == 3) {
              iStack_124 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_88,0x17,__this_10);
                iVar14 = (*(code *)*puStack_84)(uStack_88);
                if (iVar14 <= iVar8) break;
                func_0x00e97d5c(&uStack_88,0x15,__this_10);
                uVar10 = (*(code *)*puStack_84)(uStack_88,iVar8);
                pSVar11 = (System_String *)func_0x000e9ad4(uVar10,*(undefined4 *)puVar3);
                if (*(FrFont **)(iVar7 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar7 + 0x3c),pSVar11,CharacterSpacing_00,
                           *(void **)(iVar7 + 0x44));
                uStack_98 = *(undefined8 *)*method_00;
                uStack_90 = *(undefined8 *)(iVar7 + 0x18);
                uVar34 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                         CONCAT44(extraout_s1_17,*(undefined4 *)(iVar7 + 0x68)),2,
                                         0x20);
                __this_00.m_YMin = (float)extraout_s1_17;
                __this_00.m_XMin = (float)*(undefined4 *)(iVar7 + 0x68);
                __this_00.m_Width = (float)extraout_s2_05;
                __this_00.m_Height = extraout_s3_14;
                fVar24 = UnityEngine.Rect::get_width(__this_00,&uStack_98);
                uVar34 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar34,2,0x20);
                if (*(int *)(iVar7 + 100) == 3) {
                  uStack_a8 = SUB168(*method_00,0);
                  uStack_a0 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_18;
                  __this_01.m_XMin = fVar24;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_15;
                  UnityEngine.Rect::get_height(__this_01,&uStack_a8);
                  if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000f1012;
                  uVar15 = *(undefined4 *)(*(int *)(iVar7 + 0x3c) + 0x18);
                  iVar14 = *(int *)puVar6;
                  uVar10 = extraout_s1_19;
                  fVar24 = extraout_s3_16;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *(int *)puVar6;
                    uVar10 = extraout_s1_20;
                    fVar24 = extraout_s3_17;
                  }
                  uVar27 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                  uVar27 = FloatVectorMult(uVar27,CONCAT44(fVar24,**(undefined4 **)(iVar14 + 0x50)),
                                           2,0x20);
                  uStack_b8 = *(undefined8 *)*method_00;
                  uStack_b0 = *(undefined8 *)(iVar7 + 0x18);
                  uVar27 = FloatVectorMult(uVar27,CONCAT44(uVar10,*(undefined4 *)(iVar7 + 0x68)),2,
                                           0x20);
                  __this_02.m_YMin = (float)uVar10;
                  __this_02.m_XMin = (float)*(undefined4 *)(iVar7 + 0x68);
                  __this_02.m_Width = (float)**(undefined4 **)(iVar14 + 0x50);
                  __this_02.m_Height = fVar24;
                  UnityEngine.Rect::get_height(__this_02,&uStack_b8);
                  uVar26 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar27,2,0x20);
                  uVar27 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar27 = FloatVectorAdd(uVar26,uVar27,2);
                  uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                }
                else {
                  uVar27 = 0;
                }
                if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
                uVar34 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                for (iVar14 = 0; iVar16 = System.String::get_Length(pSVar11,(void *)0x0),
                    iVar14 < iVar16; iVar14 = iVar14 + 1) {
                  if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_88,0x15,__this_09);
                  iVar21 = iStack_124 + iVar14;
                  uVar10 = (*(code *)*puStack_84)(uStack_88,iVar21);
                  func_0x00e97d5c(&uStack_88,0x15,__this_09);
                  uVar15 = (*(code *)*puStack_84)(uStack_88,iVar21);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar25 = *(undefined4 *)(iVar16 + 0x1c);
                  func_0x00e97d5c(&uStack_88,0x15,__this_09);
                  uVar15 = (*(code *)*puStack_84)(uStack_88,iVar21);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar26 = FloatVectorAdd(uVar34,CONCAT44(uVar25,uVar25),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_21,*(undefined4 *)(iVar16 + 0x20)),
                                         uVar27,2,0x20);
                  uStack_ec = 0;
                  uStack_f0 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar26,(float)((ulonglong)uVar26 >> 0x20),&uStack_f0);
                  iVar16 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar16 + 0x1c) = uStack_f0;
                  *(undefined4 *)(iVar16 + 0x20) = uStack_ec;
                  *(undefined1 *)(iVar16 + 100) = 1;
                  if (*(char *)(iVar16 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar16 + 0x6c) = 1;
                  }
                }
                iVar14 = System.String::get_Length(pSVar11,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStack_124 = iStack_124 + iVar14;
              }
            }
            else if (iVar8 == 2) {
              iStack_110 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_88,0x17,__this_10);
                iVar14 = (*(code *)*puStack_84)(uStack_88);
                if (iVar14 <= iVar8) break;
                func_0x00e97d5c(&uStack_88,0x15,__this_10);
                uVar10 = (*(code *)*puStack_84)(uStack_88,iVar8);
                pSVar11 = (System_String *)func_0x000e9ad4(uVar10,*(undefined4 *)puVar3);
                if (*(FrFont **)(iVar7 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar7 + 0x3c),pSVar11,CharacterSpacing,
                           *(void **)(iVar7 + 0x44));
                uStack_c8 = *(undefined8 *)*method_00;
                uStack_c0 = *(undefined8 *)(iVar7 + 0x18);
                uVar34 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_s1_15,*(undefined4 *)(iVar7 + 0x68)),2,
                                         0x20);
                __this_03.m_YMin = (float)extraout_s1_15;
                __this_03.m_XMin = (float)*(undefined4 *)(iVar7 + 0x68);
                __this_03.m_Width = (float)extraout_s2_04;
                __this_03.m_Height = extraout_s3_13;
                UnityEngine.Rect::get_width(__this_03,&uStack_c8);
                if (pSVar11 == (System_String *)0x0) goto LAB_000f101e;
                uVar34 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar34,2,0x20);
                for (iVar14 = 0; iVar16 = System.String::get_Length(pSVar11,(void *)0x0),
                    iVar14 < iVar16; iVar14 = iVar14 + 1) {
                  if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_88,0x15,__this_09);
                  iVar21 = iStack_110 + iVar14;
                  uVar10 = (*(code *)*puStack_84)(uStack_88,iVar21);
                  func_0x00e97d5c(&uStack_88,0x15,__this_09);
                  uVar15 = (*(code *)*puStack_84)(uStack_88,iVar21);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar25 = *(undefined4 *)(iVar16 + 0x1c);
                  func_0x00e97d5c(&uStack_88,0x15,__this_09);
                  uVar15 = (*(code *)*puStack_84)(uStack_88,iVar21);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar34,CONCAT44(uVar25,uVar25),2);
                  func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uStack_f4 = 0;
                  uStack_f8 = 0;
                  UVar1.y = extraout_s1_16;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStack_f8);
                  iVar16 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar16 + 0x1c) = uStack_f8;
                  *(undefined4 *)(iVar16 + 0x20) = uStack_f4;
                  *(undefined1 *)(iVar16 + 100) = 1;
                  if (*(char *)(iVar16 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar16 + 0x6c) = 1;
                  }
                }
                iVar14 = System.String::get_Length(pSVar11,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStack_110 = iStack_110 + iVar14;
              }
            }
            if (__this_09 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_88,0x17,__this_09);
              uVar10 = (*(code *)*puStack_84)(uStack_88);
              uVar15 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar15);
              uVar10 = func_0x00e860a0(uVar15,uVar10);
              *(undefined4 *)(iVar7 + 0x34) = uVar10;
              puVar6 = PTR_DAT_0127d8b0;
              iVar8 = 4;
              do {
                func_0x00e97d5c(&uStack_88,0x17,__this_09);
                iVar14 = (*(code *)*puStack_84)(uStack_88);
                uVar18 = iVar8 - 4;
                if (iVar14 <= (int)uVar18) {
                  return;
                }
                piVar22 = *(int **)(iVar7 + 0x34);
                uVar34 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_13 = (UISpriteSet *)uVar34;
                UISpriteSet::_ctor(__this_13,(void *)((ulonglong)uVar34 >> 0x20));
                if (piVar22 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar22[3] <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_13 != (UISpriteSet *)0x0) &&
                   (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar22 + 0x18),__this_13->klass),
                   iVar14 == 0)) goto LAB_000f1016;
                piVar22[iVar8] = (int)__this_13;
                iVar14 = *(int *)(iVar7 + 0x34);
                if (iVar14 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar14 + 0xc) <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar14 = *(int *)(iVar14 + iVar8 * 4);
                if (iVar14 == 0) goto LAB_000f0ff8;
                iVar14 = *(int *)(iVar14 + 8);
                func_0x00e97d5c(&uStack_88,0x15,__this_09);
                uVar10 = (*(code *)*puStack_84)(uStack_88,uVar18);
                if (iVar14 == 0) goto LAB_000f0ff8;
                uVar10 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStack_88,0x1e,iVar14);
                (*(code *)*puStack_84)(uStack_88,uVar10);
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
