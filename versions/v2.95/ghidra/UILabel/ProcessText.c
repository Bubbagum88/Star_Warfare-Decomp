// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabel__ProcessText (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f78c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::ProcessText(UILabel *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  void *pvVar8;
  UnityEngine_Transform *pUVar9;
  float extraout_r0;
  int iVar10;
  float extraout_r0_00;
  UIWidget *__this_01;
  UnityEngine_Material *pUVar11;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UILabel *__this_02;
  void *method_05;
  void *method_06;
  undefined1 encoding;
  int iVar12;
  undefined4 *puVar13;
  undefined *puVar14;
  UIFont *unaff_r5;
  UIFont *pUVar15;
  UIFont *pUVar16;
  System_String *pSVar17;
  undefined *unaff_r10;
  byte bVar18;
  float in_s0;
  float extraout_s0;
  float fVar19;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined4 extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uVar20;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar21;
  float extraout_s2_02;
  float extraout_s2_03;
  float x;
  float y;
  float y_00;
  float z;
  float z_00;
  undefined8 unaff_d8;
  float fVar22;
  undefined8 uVar23;
  undefined1 auStackY_ec [12];
  undefined *puStackY_e0;
  undefined4 uStackY_c8;
  undefined4 *puStackY_c4;
  undefined *puStackY_c0;
  UIFont *pUStackY_bc;
  undefined1 *puStackY_b8;
  undefined4 uStackY_b4;
  uint symbolStyle;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  float fStack_7c;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [24];
  UnityEngine_Transform UStack_50;
  
  if (cRam0141c294 == '\0') {
    unaff_r5 = (UIFont *)0x1;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar7;
    uVar7 = func_0x00e8f1d0(0xaa);
    cRam0141c294 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd68 = uVar7;
    in_s0 = extraout_s0;
  }
  __this->mChanged = true;
  __this->mShouldBeProcessed = false;
  puVar14 = (undefined *)__this->mMaxLineWidth;
  pUVar15 = __this->mText;
  __this->mLastWidth = (int)puVar14;
  __this->mLastEncoding = __this->mEncoding;
  iVar12 = __this->mMaxLineCount;
  __this->mLastCount = iVar12;
  __this->mLastPass = __this->mPassword;
  __this->mLastShow = __this->mShowLastChar;
  __this->mLastEffect = __this->mEffectStyle;
  __this->mLastText = pUVar15;
  __this->mProcessedText = pUVar15;
  puVar4 = PTR_DAT_0127c380;
  if (__this->mPassword == false) {
    if (__this->mShrinkToFit == false) {
      if ((int)puVar14 < 1) {
        if (iVar12 < 1) goto LAB_00053a26;
        pUVar16 = __this->mFont;
        if (pUVar16 == (UIFont *)0x0) goto LAB_00053c62;
        pvVar8 = (void *)__this->mSymbols;
        bVar18 = __this->mEncoding != false;
        fVar19 = 100000.0;
      }
      else {
        pUVar16 = __this->mFont;
        pUVar9 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
        unaff_r5 = pUVar16;
        if ((pUVar9 == (UnityEngine_Transform *)0x0) ||
           (UnityEngine.Transform::get_localScale
                      ((UnityEngine_Transform *)(auStack_68 + 0xc),pUVar9), pUVar16 == (UIFont *)0x0
           )) goto LAB_00053c62;
        uVar23 = FixedToFP(CONCAT44(puVar14,puVar14),0,0,0,0x20);
        pvVar8 = (void *)__this->mSymbols;
        bVar18 = __this->mEncoding;
        iVar12 = __this->mMaxLineCount;
        fVar19 = (float)uVar23 / (float)auStack_68._12_4_;
        in_s0 = fVar19;
      }
      symbolStyle = (uint)bVar18;
      encoding = (undefined1)iVar12;
      goto LAB_00053a1e;
    }
  }
  else {
    iVar12 = *(int *)PTR_DAT_0127c380;
    pUVar16 = pUVar15;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      pUVar16 = __this->mProcessedText;
      iVar12 = *(int *)puVar4;
    }
    unaff_r10 = puVar4;
    if (pUVar16 == (UIFont *)0x0) goto LAB_00053c62;
    bVar6 = __this->mShowLastChar;
    pUVar15 = (UIFont *)**(undefined4 **)(iVar12 + 0x50);
    iVar12 = System.String::get_Length((System_String *)pUVar16,(void *)0x0);
    puVar5 = PTR_DAT_0127cd68;
    if ((undefined *)(uint)bVar6 == (undefined *)0x0) {
      if (0 < iVar12) {
        do {
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar15 = (UIFont *)
                    System.String::Concat
                              ((void *)0x0,(System_String *)pUVar15,*(System_String **)puVar5,
                               (void *)0x0);
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
      }
    }
    else {
      iVar12 = iVar12 + -1;
      puVar14 = (undefined *)(uint)bVar6;
      if (0 < iVar12) {
        do {
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar15 = (UIFont *)
                    System.String::Concat
                              ((void *)0x0,(System_String *)pUVar15,*(System_String **)puVar5,
                               (void *)0x0);
          iVar12 = iVar12 + -1;
          puVar14 = puVar5;
        } while (iVar12 != 0);
      }
      unaff_r5 = pUVar15;
      if (__this->mProcessedText == (System_String *)0x0) goto LAB_00053c62;
      iVar12 = System.String::get_Length(__this->mProcessedText,(void *)0x0);
      if (0 < iVar12) {
        pSVar17 = __this->mProcessedText;
        if (pSVar17 == (System_String *)0x0) goto LAB_00053c62;
        iVar12 = System.String::get_Length(pSVar17,(void *)0x0);
        UStack_50.m_UnityRuntimeReferenceData.cachedPtr._0_2_ =
             System.String::get_Chars(pSVar17,iVar12 + -1,(void *)0x0);
        pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,
                                         &UStack_50.m_UnityRuntimeReferenceData.cachedPtr);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pUVar15 = (UIFont *)System.String::Concat((void *)0x0,pUVar15,pvVar8,(void *)0x0);
      }
    }
    pUVar16 = __this->mFont;
    puVar14 = (undefined *)__this->mMaxLineWidth;
    pUVar9 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    unaff_r5 = pUVar15;
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_00053c62;
    unaff_r10 = (undefined *)0x0;
    UnityEngine.Transform::get_localScale(&UStack_50,pUVar9);
    if (pUVar16 == (UIFont *)0x0) goto LAB_00053c62;
    uVar23 = FixedToFP(CONCAT44(puVar14,puVar14),0,0,0,0x20);
    encoding = (undefined1)__this->mMaxLineCount;
    symbolStyle = 0;
    pvVar8 = (void *)0x0;
    fVar19 = (float)uVar23 / (float)UStack_50.klass;
    in_s0 = fVar19;
LAB_00053a1e:
    pSVar17 = UIFont::WrapText(pUVar16,(System_String *)pUVar15,in_s0,(int)fVar19,(bool)encoding,
                               symbolStyle,pvVar8);
    __this->mProcessedText = pSVar17;
  }
LAB_00053a26:
  pUVar9 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    UVar2 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_68,pUVar9);
    unaff_r5 = __this->mProcessedText;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c(UVar2.x,UVar2.y,UVar2.z);
    }
    FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_68._0_4_),4);
    bVar6 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)unaff_r5,(void *)0x0);
    if (bVar6) {
      unaff_r5 = (UIFont *)auStack_78;
      UVar1 = UnityEngine.Vector2::get_one(unaff_r5,(void *)0x0);
      fVar19 = UVar1.x;
      fVar22 = UVar1.y;
    }
    else {
      if (__this->mFont == (UIFont *)0x0) goto LAB_00053c62;
      unaff_r5 = (UIFont *)auStack_70;
      UVar1 = UIFont::CalculatePrintedSize
                        (unaff_r5,(System_String *)__this->mFont,SUB41(__this->mProcessedText,0),
                         (uint)__this->mEncoding,(void *)__this->mSymbols);
      fVar19 = UVar1.x;
      fVar22 = UVar1.y;
    }
    UVar1.y = fVar22;
    UVar1.x = fVar19;
    UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_84,UVar1,(void *)0x0);
    if (__this != (UILabel *)0x0) {
      (__this->mSize).z = fStack_7c;
      (__this->mSize).x = (float)(undefined4)uStack_84;
      (__this->mSize).y = (float)uStack_84._4_4_;
      if ((__this->mShrinkToFit == false) ||
         (puVar14 = (undefined *)__this->mMaxLineWidth, (int)puVar14 < 1)) {
        fVar19 = (__this->mSize).x;
        if (((float)auStack_68._0_4_ != 0.0) && (!NAN((float)auStack_68._0_4_))) {
          FixedToFP(CONCAT44(0x3f800000,__this->mMaxLineWidth),0,0,0,0x20);
        }
        fVar19 = UnityEngine.Mathf::Max((void *)0x0,fVar19,UVar2.y,(void *)fVar19);
        (__this->mSize).x = extraout_r0;
        fVar22 = extraout_s1_00;
      }
      else {
        if (((float)auStack_68._0_4_ == 0.0) || (NAN((float)auStack_68._0_4_))) {
          (__this->mSize).x = 1.0;
          pUVar15 = (UIFont *)UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
          unaff_r5 = pUVar15;
          if (__this->mFont == (UIFont *)0x0) goto LAB_00053c62;
          iVar12 = UIFont::get_size(__this->mFont,method_02);
          if (__this->mFont == (UIFont *)0x0) goto LAB_00053c62;
          iVar10 = UIFont::get_size(__this->mFont,method_03);
          puVar14 = (undefined *)0x0;
          uVar23 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          uVar3 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          uStack_98 = 0;
          uStack_9c = 0;
          uStack_94 = 0;
          UVar2.z = (float)uVar3;
          UVar2.x = (float)(int)uVar23;
          UVar2.y = (float)(int)((ulonglong)uVar23 >> 0x20);
          UnityEngine.Vector3::_ctor(UVar2,(float)((ulonglong)uVar3 >> 0x20),y,z,&uStack_9c);
          if (pUVar15 == (UIFont *)0x0) goto LAB_00053c62;
          puVar13 = &uStack_9c;
          uVar7 = extraout_s0_00;
          uVar20 = extraout_s1_01;
          fVar19 = extraout_s2;
        }
        else {
          if (__this->mFont == (UIFont *)0x0) goto LAB_00053c62;
          iVar12 = UIFont::get_size(__this->mFont,method_00);
          if (__this->mFont == (UIFont *)0x0) goto LAB_00053c62;
          uVar23 = FixedToFP(CONCAT44(puVar14,puVar14),0,0,0,0x20);
          fVar22 = (__this->mSize).x;
          uVar3 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          fVar19 = (float)uVar23 / (float)uVar3;
          iVar12 = UIFont::get_size(__this->mFont,method_01);
          if (fVar22 <= fVar19) {
            FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          }
          else {
            uVar23 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
            FloatVectorMult(uVar23,CONCAT44(extraout_s1,fVar19 / fVar22),2,0x20);
          }
          puVar14 = (undefined *)0x0;
          pUVar15 = (UIFont *)UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
          uStack_8c = 0;
          uStack_90 = 0;
          uStack_88 = 0;
          __this_00.y = (float)extraout_s1_02;
          __this_00.x = (float)extraout_s0_01;
          __this_00.z = extraout_s2_00;
          UnityEngine.Vector3::_ctor(__this_00,x,y_00,z_00,&uStack_90);
          unaff_r5 = (UIFont *)0x0;
          if (pUVar15 == (UIFont *)0x0) goto LAB_00053c62;
          puVar13 = &uStack_90;
          uVar7 = extraout_s0_02;
          uVar20 = extraout_s1_03;
          fVar19 = extraout_s2_01;
        }
        value.y = (float)uVar20;
        value.x = (float)uVar7;
        value.z = fVar19;
        UnityEngine.Transform::set_localScale
                  ((UnityEngine_Transform *)pUVar15,value,(void *)*puVar13);
        fVar19 = extraout_s0_03;
        fVar22 = extraout_s1_04;
      }
      UnityEngine.Mathf::Max((void *)0x0,fVar19,fVar22,(void *)(__this->mSize).y);
      (__this->mSize).y = extraout_r0_00;
      return;
    }
  }
LAB_00053c62:
  __this_01 = (UIWidget *)func_0x00e899f0();
  uStackY_b4 = 0x53c67;
  puStackY_c0 = puVar14;
  pUStackY_bc = unaff_r5;
  puStackY_b8 = auStack_68 + 0x60;
  pUVar11 = UIWidget::get_material(__this_01,(void *)0x0);
  bVar6 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar6) {
    pUVar11 = (UnityEngine_Material *)0x0;
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_01[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar6) {
      if (__this_01[1].klass == (UIFont *)0x0) {
        uVar23 = func_0x00e899f0();
        __this_02 = (UILabel *)((ulonglong)uVar23 >> 0x20);
        puStackY_e0 = unaff_r10;
        bVar6 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)__this_02->mFont,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar6) {
          UVar2 = UnityEngine.Vector3::get_one(auStackY_ec,(void *)0x0);
          fVar19 = UVar2.x;
          fVar22 = UVar2.y;
          fVar21 = UVar2.z;
        }
        else {
          bVar6 = get_hasChanged(__this_02,method_05);
          fVar19 = extraout_s0_04;
          fVar22 = extraout_s1_05;
          fVar21 = extraout_s2_02;
          if (bVar6) {
            ProcessText(__this_02,method_06);
            fVar19 = extraout_s0_05;
            fVar22 = extraout_s1_06;
            fVar21 = extraout_s2_03;
          }
        }
        v.y = fVar22;
        v.x = fVar19;
        v.z = fVar21;
        UnityEngine.Vector2::op_Implicit((void *)uVar23,v,(void *)0x0);
        return;
      }
      pUVar11 = UIFont::get_material(__this_01[1].klass,method_04);
    }
    func_0x00e97d5c(&uStackY_c8,5,__this_01);
    (*(code *)*puStackY_c4)(uStackY_c8,pUVar11);
  }
  return;
}
