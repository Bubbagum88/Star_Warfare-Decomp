// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__SetButtonText (UIDialog_o* __this, int32_t buttonId, System_String_o* text, const MethodInfo* method);
// RVA 0x277530

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonText(UIDialog *__this,int buttonId,System_String *text,void *method)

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
  UIDialogButton *pUVar14;
  int iVar15;
  System_String *extraout_r1;
  float fVar16;
  int buttonId_00;
  void *method_01;
  void *method_02;
  System_String *font;
  System_String *text_00;
  uint uVar17;
  undefined4 uVar18;
  void *unaff_r4;
  void *pvVar19;
  int iVar20;
  FrFont *__this_13;
  uint uVar21;
  int iVar22;
  int *piVar23;
  bool bVar24;
  float extraout_s0;
  float fVar25;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
  undefined4 extraout_s0_04;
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
  undefined4 in_s1;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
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
  undefined4 in_s3;
  undefined4 extraout_s3_18;
  float extraout_s3_19;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  undefined8 unaff_d8;
  undefined8 uVar26;
  undefined8 unaff_d9;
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
  undefined8 uVar35;
  int iStackY_104;
  int iStackY_f0;
  int iStackY_e0;
  int iStackY_dc;
  undefined4 uStackY_d8;
  undefined4 uStackY_d4;
  undefined4 uStackY_d0;
  undefined4 uStackY_cc;
  undefined8 uStackY_c8;
  undefined8 uStackY_c0;
  float fStackY_b8;
  float fStackY_b4;
  float fStackY_b0;
  float fStackY_ac;
  undefined8 uStackY_a8;
  undefined8 uStackY_a0;
  undefined8 uStackY_98;
  undefined8 uStackY_90;
  undefined8 uStackY_88;
  undefined8 uStackY_80;
  undefined8 uStackY_78;
  undefined8 uStackY_70;
  undefined4 uStackY_68;
  undefined4 *puStackY_64;
  
  pUVar14 = __this->m_ownBtn;
  if (pUVar14 == (UIDialogButton *)0x0) {
    return;
  }
  if (pUVar14->mButtonNum <= buttonId) {
    return;
  }
  pvVar19 = pUVar14->mButtons;
  if (pvVar19 == (void *)0x0) {
LAB_0027b574:
    iVar15 = func_0x00e899f0();
    if (*(UIDialogButton **)(iVar15 + 0x40) != (UIDialogButton *)0x0) {
      color.g = (float)extraout_s1_23;
      color.r = (float)extraout_s0_04;
      color.b = (float)extraout_s2_07;
      color.a = extraout_s3_19;
      UIDialogButton::SetText
                (*(UIDialogButton **)(iVar15 + 0x40),buttonId_00,font,text_00,color,unaff_r4);
    }
    return;
  }
  if (*(uint *)((int)pvVar19 + 0xc) <= (uint)buttonId) {
    func_0x00e89b48();
    func_0x00e89944();
    in_s1 = extraout_s1_22;
    in_s3 = extraout_s3_18;
  }
  iVar15 = *(int *)((int)pvVar19 + buttonId * 4 + 0x10);
  if (iVar15 == 0) goto LAB_0027b574;
  iVar15 = *(int *)(iVar15 + 0x4c);
  if (iVar15 == 0) {
    iVar15 = func_0x00e899f0(0,text,0);
    text = extraout_r1;
    in_s1 = extraout_s1;
    in_s3 = extraout_s3;
  }
  *(System_String **)(iVar15 + 0x38) = text;
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(0x14d,text,0);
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
    in_s1 = extraout_s1_00;
    in_s3 = extraout_s3_00;
  }
  puVar6 = PTR_DAT_0127d81c;
  uStackY_78 = 0;
  uStackY_70 = 0;
  uStackY_98 = 0;
  uStackY_90 = 0;
  uStackY_88 = 0;
  uStackY_80 = 0;
  uStackY_a8 = 0;
  uStackY_a0 = 0;
  *(undefined4 *)(iVar15 + 0x34) = 0;
  iVar8 = *(int *)puVar6;
  uVar7 = *(undefined4 *)(iVar15 + 0x40);
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar6;
    in_s1 = extraout_s1_01;
    in_s3 = extraout_s3_01;
  }
  uVar27 = FloatVectorMult(CONCAT44(in_s3,**(undefined4 **)(iVar8 + 0x50)),
                           CONCAT44(in_s1,*(undefined4 *)(iVar15 + 0x68)),2,0x20);
  uVar27 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),uVar27,2,0x20);
  *(int *)(iVar15 + 0x40) = (int)uVar27;
  bVar24 = *(int *)(iVar15 + 0x3c) == 0;
  pSVar9 = (System_String *)0x0;
  if (!bVar24) {
    pSVar9 = *(System_String **)(iVar15 + 0x38);
  }
  if (bVar24 || pSVar9 == (System_String *)0x0) {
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
  pSVar9 = *(System_String **)(iVar15 + 0x38);
  uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar7);
  pvVar19 = (void *)func_0x00e860a0(uVar7,1);
  if (pvVar19 != (void *)0x0) {
    if (*(int *)((int)pvVar19 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar19 + 0x10) = 10;
    if (pSVar9 != (System_String *)0x0) {
      pvVar19 = System.String::Split(pSVar9,pvVar19,(void *)0x0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar7 = extraout_s1_02;
      uVar12 = extraout_s3_02;
      if (*(char *)(iVar15 + 0x58) == '\0') {
        if (pvVar19 == (void *)0x0) goto LAB_000f1012;
        for (uVar17 = 0; (int)uVar17 < (int)*(uint *)((int)pvVar19 + 0xc); uVar17 = uVar17 + 1) {
          if (*(uint *)((int)pvVar19 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)((int)pvVar19 + uVar17 * 4 + 0x10);
          func_0x00e97d5c(&uStackY_68,0x1e,__this_09);
          (*(code *)*puStackY_64)(uStackY_68,uVar7);
          uVar7 = extraout_s1_06;
          uVar12 = extraout_s3_05;
        }
      }
      else {
        if (pvVar19 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar17 = 0; (int)uVar17 < *(int *)((int)pvVar19 + 0xc); uVar17 = uVar17 + 1) {
          __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
          if (*(uint *)((int)pvVar19 + 0xc) <= uVar17) {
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
          pSVar9 = *(System_String **)((int)pvVar19 + uVar17 * 4 + 0x10);
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pvVar10 = System.String::Split(pSVar9,pvVar10,(void *)0x0);
          fVar25 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar25 = (float)func_0x00e97f1c();
          }
          if (pvVar10 == (void *)0x0) goto LAB_000f1012;
          uVar21 = 0;
          uVar27 = 0;
          pSVar9 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar21 < (int)*(uint *)((int)pvVar10 + 0xc)) {
            __this_13 = *(FrFont **)(iVar15 + 0x3c);
            if (*(uint *)((int)pvVar10 + 0xc) <= uVar21) {
              func_0x00e89b48();
              fVar25 = (float)func_0x00e89944();
            }
            if (__this_13 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (__this_13,*(System_String **)((int)pvVar10 + uVar21 * 4 + 0x10),fVar25,
                       *(void **)(iVar15 + 0x44));
            uVar26 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_03,*(undefined4 *)(iVar15 + 0x68)),2,0x20)
            ;
            uVar28 = FloatVectorMult(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar15 + 0x60)),
                                     unaff_d11,2,0x20);
            uVar27 = FloatVectorAdd(uVar27,uVar26,2);
            if ((float)uVar27 <= (float)uVar28) {
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar21) {
                func_0x00e89b48((float)uVar28,(int)((ulonglong)uVar28 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar9 = System.String::Concat
                                 ((void *)0x0,pSVar9,
                                  *(System_String **)((int)pvVar10 + uVar21 * 4 + 0x10),(void *)0x0)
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
              bVar24 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),
                                  pSVar9,(void *)0x0);
              if (bVar24) {
                if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStackY_68,0x1e,__this_10);
                (*(code *)*puStackY_64)(uStackY_68,pSVar9);
              }
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar21) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar9 = *(System_String **)((int)pvVar10 + uVar21 * 4 + 0x10);
              uVar27 = uVar26;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,*(System_String **)puVar5,(void *)0x0)
            ;
            if (*(FrFont **)(iVar15 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),*(undefined4 *)(iVar15 + 0x44));
            FrFont::GetTextWidth(*(FrFont **)(iVar15 + 0x3c),*(System_String **)puVar5,method_01);
            fVar25 = *(float *)(iVar15 + 0x68);
            uVar28 = FloatVectorAdd(uVar27,unaff_d9,2);
            uVar21 = uVar21 + 1;
            uVar27 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_03,fVar25),2,0x20);
            uVar27 = FloatVectorAdd(uVar28,uVar27,2);
          }
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pSVar9 = System.String::Trim(pSVar9,(void *)0x0);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          bVar24 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),pSVar9,
                              (void *)0x0);
          if (bVar24) {
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStackY_68,0x1e,__this_10);
            (*(code *)*puStackY_64)(uStackY_68,pSVar9);
          }
          else if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar8 = 0;
          while( true ) {
            func_0x00e97d5c(&uStackY_68,0x17,__this_10);
            iVar11 = (*(code *)*puStackY_64)(uStackY_68);
            if (iVar11 <= iVar8) break;
            func_0x00e97d5c(&uStackY_68,0x15,__this_10);
            uVar7 = (*(code *)*puStackY_64)(uStackY_68,iVar8);
            if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStackY_68,0x1e,__this_09);
            (*(code *)*puStackY_64)(uStackY_68,uVar7);
            iVar8 = iVar8 + 1;
          }
          uVar7 = extraout_s1_05;
          uVar12 = extraout_s3_04;
        }
      }
      if (*(int *)(iVar15 + 0x3c) != 0) {
        uVar27 = FixedToFP(CONCAT44(uVar12,*(undefined4 *)(*(int *)(iVar15 + 0x3c) + 0x18)),0,0,0,
                           0x20);
        if (__this_09 != (System_Collections_ArrayList *)0x0) {
          uVar28 = FloatVectorAdd(uVar27,CONCAT44(uVar7,*(undefined4 *)(iVar15 + 0x40)),2);
          func_0x00e97d5c(&uStackY_68,0x17,__this_09);
          uVar7 = (*(code *)*puStackY_64)(uStackY_68);
          uVar27 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          uVar27 = FloatVectorMult(uVar28,uVar27,2,0x20);
          *(int *)(iVar15 + 0x5c) = (int)uVar27;
          iVar8 = *(int *)(iVar15 + 0x3c);
          if (iVar8 != 0) {
            uVar7 = ___divsi3((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),
                              *(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x14));
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            method_00 = (undefined1 (*) [16])(iVar15 + 0x10);
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&uStackY_68,0x17,__this_09);
              iVar11 = (*(code *)*puStackY_64)(uStackY_68);
              if (iVar11 <= iVar8) break;
              iVar11 = iVar8 + 1;
              uVar27 = 0;
              uVar26 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
              iStackY_e0 = 0;
              uVar26 = FloatVectorMult(uVar28,uVar26,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStackY_68,0x15,__this_09);
                uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar8);
                iVar13 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                if (iVar13 == 0) goto LAB_000f1012;
                pSVar9 = (System_String *)func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                iVar13 = System.String::get_Length(pSVar9,(void *)0x0);
                if (iVar13 <= iStackY_e0) break;
                func_0x00e97d5c(&uStackY_68,0x15,__this_09);
                uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar8);
                iVar13 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                if (iVar13 == 0) goto LAB_000f1012;
                pSVar9 = (System_String *)func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                c = System.String::get_Chars(pSVar9,iStackY_e0,(void *)0x0);
                if (*(FrFont **)(iVar15 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(*(FrFont **)(iVar15 + 0x3c),c,method_02);
                iVar13 = *(int *)(iVar15 + 0x3c);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar15 + 0x68));
                if (iVar13 == 0) goto LAB_000f1012;
                iVar20 = *(int *)(iVar13 + 0x14);
                iVar22 = *(int *)(iVar13 + 0x18);
                uVar35 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_11 = (UISpriteX *)uVar35;
                UISpriteX::_ctor(__this_11,(void *)((ulonglong)uVar35 >> 0x20));
                iVar13 = ___divmodsi4(c - 0x20,uVar7,&iStackY_dc);
                iVar22 = iVar22 * iVar13;
                iVar20 = iVar20 * iStackY_dc;
                unaff_d10 = CONCAT44(iVar22,iVar22);
                if (__this_11 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_11->m_bLoadMateMode = false;
                __this_11->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_08;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_06;
                fVar25 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (*(int *)(iVar15 + 0x3c) == 0) goto LAB_000f1012;
                iVar22 = *(int *)(*(int *)(iVar15 + 0x3c) + 0x14);
                iVar13 = *(int *)puVar6;
                uVar12 = extraout_s1_09;
                uVar18 = extraout_s2_00;
                fVar16 = extraout_s3_07;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar6;
                  fVar25 = extraout_s0_01;
                  uVar12 = extraout_s1_10;
                  uVar18 = extraout_s2_01;
                  fVar16 = extraout_s3_08;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                    *(undefined4 *)(iVar15 + 0x68));
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar13 + 0x50));
                __this_05.m_YMin = (float)uVar12;
                __this_05.m_XMin = fVar25;
                __this_05.m_Width = (float)uVar18;
                __this_05.m_Height = fVar16;
                fVar25 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_11;
                __this_06.m_XMin = fVar25;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_09;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (*(int *)(iVar15 + 0x3c) == 0) goto LAB_000f1012;
                iVar22 = iVar22 / 2;
                uVar30 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                uVar34 = FixedToFP(CONCAT44(extraout_s5,
                                            *(undefined4 *)(*(int *)(iVar15 + 0x3c) + 0x18)),0,0,0,
                                   0x20);
                uVar35 = FloatVectorAdd(uVar27,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar30 = FloatVectorMult(unaff_d12,uVar30,2,0x20);
                fStackY_ac = 0.0;
                uVar32 = FloatVectorMult(uVar26,CONCAT44(extraout_s3_10,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                fStackY_b0 = 0.0;
                uVar33 = FloatVectorMult(CONCAT44(extraout_s3_10,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),
                                         CONCAT44(extraout_s1_12,*(undefined4 *)(iVar15 + 0x68)),2,
                                         0x20);
                uVar31 = FloatVectorMult(unaff_d9,uVar30,2,0x20);
                uVar30 = FloatVectorMult(uVar32,CONCAT44(extraout_s1_12,
                                                         *(undefined4 *)(iVar15 + 0x68)),2,0x20);
                uVar32 = FloatVectorMult(uVar33,uVar34,2,0x20);
                uVar35 = FloatVectorAdd(uVar35,uVar31,2);
                uVar29 = FloatVectorSub(uVar29,uVar30,2,0x20);
                uVar35 = FPToFixed(uVar35,0,0,3,0x20);
                uVar30 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
                uVar35 = FixedToFP(uVar35,0,0,0,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar29,uVar30,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar35,(float)((ulonglong)uVar35 >> 0x20),&fStackY_b0);
                (__this_11->m_Position).x = fStackY_b0;
                (__this_11->m_Position).y = fStackY_ac;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                iVar13 = *(int *)(iVar15 + 0x3c);
                if (iVar13 == 0) goto LAB_000f1012;
                uVar29 = FixedToFP(CONCAT44(extraout_s3_11,*(undefined4 *)(iVar13 + 0x18)),0,0,0,
                                   0x20);
                uVar35 = FixedToFP(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar13 + 0x14)),0,0,0,
                                   0x20);
                fStackY_b4 = 0.0;
                uVar29 = FloatVectorMult(CONCAT44(extraout_s1_13,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),uVar29,2
                                         ,0x20);
                fStackY_b8 = 0.0;
                uVar35 = FloatVectorMult(uVar35,CONCAT44(extraout_s1_13,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                UVar1 = (UnityEngine_Vector2)
                        FloatVectorMult(uVar35,CONCAT44(extraout_s3_11,
                                                        *(undefined4 *)(iVar15 + 0x68)),2,0x20);
                uVar35 = FloatVectorMult(CONCAT44(extraout_s3_11,*(undefined4 *)(iVar15 + 0x68)),
                                         uVar29,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar35,(float)((ulonglong)uVar35 >> 0x20),&fStackY_b8);
                (__this_11->m_Size).x = fStackY_b8;
                (__this_11->m_Size).y = fStackY_b4;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                iVar13 = *(int *)(iVar15 + 0x3c);
                if (iVar13 == 0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_11->m_Material = *(UnityEngine_Material **)(iVar13 + 8);
                uVar29 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
                __this_11->m_UpdateUV = true;
                uVar30 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar13 + 0x14)),0,0,0,
                                   0x20);
                uStackY_c8 = 0;
                uStackY_c0 = 0;
                uVar35 = FixedToFP(CONCAT44(height,*(float *)(iVar13 + 0x18)),0,0,0,0x20);
                __this_07.m_Width = (float)(int)uVar29;
                __this_07.m_XMin = (float)(int)uVar35;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar35 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar29 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar30,(float)((ulonglong)uVar30 >> 0x20),
                           *(float *)(iVar13 + 0x18),height,&uStackY_c8);
                (__this_11->m_TextureRect).m_XMin = (float)uStackY_c8;
                (__this_11->m_TextureRect).m_YMin = uStackY_c8._4_4_;
                (__this_11->m_TextureRect).m_Width = (float)uStackY_c0;
                (__this_11->m_TextureRect).m_Height = uStackY_c0._4_4_;
                __this_11->m_UpdateUV = true;
                uVar35 = *(undefined8 *)(iVar15 + 0x50);
                fVar25 = *(float *)(iVar15 + 0x48);
                fVar16 = *(float *)(iVar15 + 0x4c);
                (__this_11->m_Color).b = (float)(int)uVar35;
                (__this_11->m_Color).a = (float)(int)((ulonglong)uVar35 >> 0x20);
                (__this_11->m_Color).r = fVar25;
                (__this_11->m_Color).g = fVar16;
                if (*(char *)(iVar15 + 0x22) != '\0') {
                  clip_rect.m_YMin = (float)extraout_s1_14;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_12;
                  UISpriteX::SetClip(__this_11,clip_rect,*(void **)(iVar15 + 0x24));
                }
                if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar35 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStackY_68,0x1e,__this_08);
                (*(code *)*puStackY_64)(uStackY_68,__this_11);
                uVar35 = FloatVectorAdd(uVar35,CONCAT44(extraout_s1_07,
                                                        *(undefined4 *)(iVar15 + 0x44)),2);
                iStackY_e0 = iStackY_e0 + 1;
                uVar27 = FloatVectorAdd(uVar27,uVar35,2);
              }
              iVar8 = iVar11;
            }
            iVar8 = *(int *)(iVar15 + 100);
            if (iVar8 == 1 || iVar8 == 3) {
              iStackY_104 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStackY_68,0x17,__this_09);
                iVar11 = (*(code *)*puStackY_64)(uStackY_68);
                if (iVar11 <= iVar8) break;
                func_0x00e97d5c(&uStackY_68,0x15,__this_09);
                uVar7 = (*(code *)*puStackY_64)(uStackY_68,iVar8);
                pSVar9 = (System_String *)func_0x000e9ad4(uVar7,*(undefined4 *)puVar3);
                if (*(FrFont **)(iVar15 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar15 + 0x3c),pSVar9,CharacterSpacing_00,
                           *(void **)(iVar15 + 0x44));
                uStackY_78 = *(undefined8 *)*method_00;
                uStackY_70 = *(undefined8 *)(iVar15 + 0x18);
                uVar27 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                         CONCAT44(extraout_s1_17,*(undefined4 *)(iVar15 + 0x68)),2,
                                         0x20);
                __this_00.m_YMin = (float)extraout_s1_17;
                __this_00.m_XMin = (float)*(undefined4 *)(iVar15 + 0x68);
                __this_00.m_Width = (float)extraout_s2_05;
                __this_00.m_Height = extraout_s3_14;
                fVar25 = UnityEngine.Rect::get_width(__this_00,&uStackY_78);
                uVar27 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar27,2,0x20);
                if (*(int *)(iVar15 + 100) == 3) {
                  uStackY_88 = SUB168(*method_00,0);
                  uStackY_80 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_18;
                  __this_01.m_XMin = fVar25;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_15;
                  UnityEngine.Rect::get_height(__this_01,&uStackY_88);
                  if (*(int *)(iVar15 + 0x3c) == 0) goto LAB_000f1012;
                  uVar12 = *(undefined4 *)(*(int *)(iVar15 + 0x3c) + 0x18);
                  iVar11 = *(int *)puVar6;
                  uVar7 = extraout_s1_19;
                  fVar25 = extraout_s3_16;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *(int *)puVar6;
                    uVar7 = extraout_s1_20;
                    fVar25 = extraout_s3_17;
                  }
                  uVar28 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
                  uVar28 = FloatVectorMult(uVar28,CONCAT44(fVar25,**(undefined4 **)(iVar11 + 0x50)),
                                           2,0x20);
                  uStackY_98 = *(undefined8 *)*method_00;
                  uStackY_90 = *(undefined8 *)(iVar15 + 0x18);
                  uVar28 = FloatVectorMult(uVar28,CONCAT44(uVar7,*(undefined4 *)(iVar15 + 0x68)),2,
                                           0x20);
                  __this_02.m_YMin = (float)uVar7;
                  __this_02.m_XMin = (float)*(undefined4 *)(iVar15 + 0x68);
                  __this_02.m_Width = (float)**(undefined4 **)(iVar11 + 0x50);
                  __this_02.m_Height = fVar25;
                  UnityEngine.Rect::get_height(__this_02,&uStackY_98);
                  uVar26 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar28,2,0x20);
                  uVar28 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar28 = FloatVectorAdd(uVar26,uVar28,2);
                  uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                }
                else {
                  uVar28 = 0;
                }
                if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
                uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                for (iVar11 = 0; iVar13 = System.String::get_Length(pSVar9,(void *)0x0),
                    iVar11 < iVar13; iVar11 = iVar11 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  iVar22 = iStackY_104 + iVar11;
                  uVar7 = (*(code *)*puStackY_64)(uStackY_68,iVar22);
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar22);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar18 = *(undefined4 *)(iVar13 + 0x1c);
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar22);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar26 = FloatVectorAdd(uVar27,CONCAT44(uVar18,uVar18),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_21,*(undefined4 *)(iVar13 + 0x20)),
                                         uVar28,2,0x20);
                  uStackY_cc = 0;
                  uStackY_d0 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar26,(float)((ulonglong)uVar26 >> 0x20),&uStackY_d0);
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar13 + 0x1c) = uStackY_d0;
                  *(undefined4 *)(iVar13 + 0x20) = uStackY_cc;
                  *(undefined1 *)(iVar13 + 100) = 1;
                  if (*(char *)(iVar13 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar13 + 0x6c) = 1;
                  }
                }
                iVar11 = System.String::get_Length(pSVar9,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStackY_104 = iStackY_104 + iVar11;
              }
            }
            else if (iVar8 == 2) {
              iStackY_f0 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStackY_68,0x17,__this_09);
                iVar11 = (*(code *)*puStackY_64)(uStackY_68);
                if (iVar11 <= iVar8) break;
                func_0x00e97d5c(&uStackY_68,0x15,__this_09);
                uVar7 = (*(code *)*puStackY_64)(uStackY_68,iVar8);
                pSVar9 = (System_String *)func_0x000e9ad4(uVar7,*(undefined4 *)puVar3);
                if (*(FrFont **)(iVar15 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar15 + 0x3c),pSVar9,CharacterSpacing,
                           *(void **)(iVar15 + 0x44));
                uStackY_a8 = *(undefined8 *)*method_00;
                uStackY_a0 = *(undefined8 *)(iVar15 + 0x18);
                uVar27 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_s1_15,*(undefined4 *)(iVar15 + 0x68)),2,
                                         0x20);
                __this_03.m_YMin = (float)extraout_s1_15;
                __this_03.m_XMin = (float)*(undefined4 *)(iVar15 + 0x68);
                __this_03.m_Width = (float)extraout_s2_04;
                __this_03.m_Height = extraout_s3_13;
                UnityEngine.Rect::get_width(__this_03,&uStackY_a8);
                if (pSVar9 == (System_String *)0x0) goto LAB_000f101e;
                uVar27 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar27,2,0x20);
                for (iVar11 = 0; iVar13 = System.String::get_Length(pSVar9,(void *)0x0),
                    iVar11 < iVar13; iVar11 = iVar11 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  iVar22 = iStackY_f0 + iVar11;
                  uVar7 = (*(code *)*puStackY_64)(uStackY_68,iVar22);
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar22);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar18 = *(undefined4 *)(iVar13 + 0x1c);
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar22);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar27,CONCAT44(uVar18,uVar18),2);
                  func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uStackY_d4 = 0;
                  uStackY_d8 = 0;
                  UVar1.y = extraout_s1_16;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStackY_d8);
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar13 + 0x1c) = uStackY_d8;
                  *(undefined4 *)(iVar13 + 0x20) = uStackY_d4;
                  *(undefined1 *)(iVar13 + 100) = 1;
                  if (*(char *)(iVar13 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar13 + 0x6c) = 1;
                  }
                }
                iVar11 = System.String::get_Length(pSVar9,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStackY_f0 = iStackY_f0 + iVar11;
              }
            }
            if (__this_08 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStackY_68,0x17,__this_08);
              uVar7 = (*(code *)*puStackY_64)(uStackY_68);
              uVar12 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar12);
              uVar7 = func_0x00e860a0(uVar12,uVar7);
              *(undefined4 *)(iVar15 + 0x34) = uVar7;
              puVar6 = PTR_DAT_0127d8b0;
              iVar8 = 4;
              do {
                func_0x00e97d5c(&uStackY_68,0x17,__this_08);
                iVar11 = (*(code *)*puStackY_64)(uStackY_68);
                uVar17 = iVar8 - 4;
                if (iVar11 <= (int)uVar17) {
                  return;
                }
                piVar23 = *(int **)(iVar15 + 0x34);
                uVar27 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_12 = (UISpriteSet *)uVar27;
                UISpriteSet::_ctor(__this_12,(void *)((ulonglong)uVar27 >> 0x20));
                if (piVar23 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar23[3] <= uVar17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_12 != (UISpriteSet *)0x0) &&
                   (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),__this_12->klass),
                   iVar11 == 0)) goto LAB_000f1016;
                piVar23[iVar8] = (int)__this_12;
                iVar11 = *(int *)(iVar15 + 0x34);
                if (iVar11 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar11 + 0xc) <= uVar17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *(int *)(iVar11 + iVar8 * 4);
                if (iVar11 == 0) goto LAB_000f0ff8;
                iVar11 = *(int *)(iVar11 + 8);
                func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                uVar7 = (*(code *)*puStackY_64)(uStackY_68,uVar17);
                if (iVar11 == 0) goto LAB_000f0ff8;
                uVar7 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStackY_68,0x1e,iVar11);
                (*(code *)*puStackY_64)(uStackY_68,uVar7);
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
