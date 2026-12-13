// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* UILabel__get_processedText (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UILabel::get_processedText(UILabel *__this,void *method)

{
  UnityEngine_Vector3 *pUVar1;
  char cVar2;
  char cVar3;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector3 UVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  bool bVar9;
  UnityEngine_Transform *pUVar10;
  UIWidget *pUVar11;
  undefined4 uVar12;
  int iVar13;
  System_String *pSVar14;
  void *pvVar15;
  UIGeometry *extraout_r0;
  int iVar16;
  System_String *extraout_r0_00;
  System_String *extraout_r0_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  UILabel *__this_01;
  void *method_06;
  void *method_07;
  undefined1 encoding;
  UnityEngine_Material *pUVar17;
  undefined4 *puVar18;
  undefined *puVar19;
  UIFont *__this_02;
  UIFont *pUVar20;
  UIFont *pUVar21;
  undefined *puVar22;
  float fVar23;
  byte bVar24;
  float extraout_s0;
  float extraout_s0_00;
  float fVar25;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uVar26;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s3;
  float x;
  undefined4 extraout_s4;
  float y;
  float y_00;
  float extraout_s5;
  float z;
  float z_00;
  float fVar27;
  undefined8 unaff_d8;
  UIGeometry *pUVar28;
  undefined8 uVar29;
  UnityEngine_Vector3 rhs;
  undefined1 auStackY_12c [12];
  undefined *puStackY_120;
  float fStackY_11c;
  UIWidget *pUStackY_118;
  undefined4 uStackY_114;
  int ***pppiStackY_110;
  undefined4 uStackY_10c;
  undefined4 uStackY_108;
  undefined4 *puStackY_104;
  undefined *puStackY_100;
  UIFont *pUStackY_fc;
  int **ppiStackY_f8;
  undefined4 uStackY_f4;
  uint symbolStyle;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  void *pvStack_bc;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [24];
  UnityEngine_Transform UStack_90;
  int *piStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  UnityEngine_Transform UStack_38;
  undefined4 uStack_28;
  int iStack_24;
  
  puVar22 = (undefined *)(__this->mLastScale).y;
  fVar23 = (__this->mLastScale).z;
  pUVar1 = &__this->mLastScale;
  __this_02 = (UIFont *)pUVar1->x;
  pUVar10 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    UVar5 = UnityEngine.Transform::get_localScale
                      ((UnityEngine_Transform *)&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,
                       pUVar10);
    pvStack_48 = UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_44 = uStack_28;
    uStack_40 = iStack_24;
    uStack_3c = 0;
    rhs.y = (float)extraout_s4;
    rhs.x = (float)extraout_s3;
    rhs.z = extraout_s5;
    bVar9 = UnityEngine.Vector3::op_Inequality((void *)0x0,UVar5,rhs,__this_02);
    pvVar15 = extraout_r1;
    if (!bVar9) {
LAB_0005376a:
      bVar9 = get_hasChanged(__this,pvVar15);
      if (bVar9) {
        ProcessText(__this,method_00);
      }
      return __this->mProcessedText;
    }
    pUVar10 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_localScale(&UStack_38,pUVar10);
      (__this->mLastScale).z = (float)UStack_38.m_UnityRuntimeReferenceData.instanceID;
      pUVar1->x = (float)UStack_38.klass;
      pUVar1->y = (float)UStack_38.monitor;
      __this->mShouldBeProcessed = true;
      pvVar15 = extraout_r1_00;
      goto LAB_0005376a;
    }
  }
  pUVar11 = (UIWidget *)func_0x00e899f0();
  uStack_4c = 0x5378b;
  fVar27 = extraout_s0;
  piStack_50 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c294 == '\0') {
    __this_02 = (UIFont *)0x1;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar12;
    uVar12 = func_0x00e8f1d0(0xaa);
    cRam0141c294 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd68 = uVar12;
    fVar27 = extraout_s0_00;
  }
  pUVar11->mChanged = true;
  *(undefined1 *)((int)&pUVar11[1].mDiffPos.x + 1) = 0;
  puVar19 = (undefined *)pUVar11[1].m_UnityRuntimeReferenceData.instanceID;
  pUVar20 = pUVar11[1].monitor;
  pUVar11[1].mDiffRot.w = (float)puVar19;
  cVar2 = *(char *)&pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr;
  *(char *)&pUVar11[1].mDiffScale.x = cVar2;
  pUVar17 = pUVar11[1].mMat;
  pUVar11[1].mDiffScale.y = (float)pUVar17;
  cVar3 = *(char *)&pUVar11[1].mTex;
  *(char *)&pUVar11[1].mDiffScale.z = cVar3;
  *(undefined1 *)((int)&pUVar11[1].mDiffScale.z + 1) = *(undefined1 *)((int)&pUVar11[1].mTex + 1);
  pUVar11[1].mVisibleFlag = (int)pUVar11[1].mColor.r;
  pUVar11[1].mDiffRot.z = (float)pUVar20;
  pUVar11[1].mDiffPos.y = (float)pUVar20;
  puVar7 = PTR_DAT_0127c380;
  if (cVar3 == '\0') {
    if (pUVar11[1].mChanged == false) {
      if ((int)puVar19 < 1) {
        if ((int)pUVar17 < 1) goto LAB_00053a26;
        pUVar21 = pUVar11[1].klass;
        if (pUVar21 == (UIFont *)0x0) goto LAB_00053c62;
        pvVar15 = (void *)pUVar11[1].mDepth;
        bVar24 = cVar2 != '\0';
        fVar25 = 100000.0;
      }
      else {
        pUVar21 = pUVar11[1].klass;
        pUVar10 = UIWidget::get_cachedTransform(pUVar11,(void *)0x0);
        __this_02 = pUVar21;
        if ((pUVar10 == (UnityEngine_Transform *)0x0) ||
           (UnityEngine.Transform::get_localScale
                      ((UnityEngine_Transform *)(auStack_a8 + 0xc),pUVar10),
           pUVar21 == (UIFont *)0x0)) goto LAB_00053c62;
        uVar29 = FixedToFP(CONCAT44(puVar19,puVar19),0,0,0,0x20);
        pvVar15 = (void *)pUVar11[1].mDepth;
        bVar24 = *(byte *)&pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr;
        pUVar17 = pUVar11[1].mMat;
        fVar25 = (float)uVar29 / (float)auStack_a8._12_4_;
        fVar27 = fVar25;
      }
      symbolStyle = (uint)bVar24;
      encoding = SUB41(pUVar17,0);
      goto LAB_00053a1e;
    }
  }
  else {
    iVar13 = *(int *)PTR_DAT_0127c380;
    pUVar21 = pUVar20;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      pUVar21 = (UIFont *)pUVar11[1].mDiffPos.y;
      iVar13 = *(int *)puVar7;
    }
    puVar22 = puVar7;
    if (pUVar21 == (UIFont *)0x0) goto LAB_00053c62;
    puVar19 = (undefined *)(uint)*(byte *)((int)&pUVar11[1].mTex + 1);
    pUVar20 = (UIFont *)**(undefined4 **)(iVar13 + 0x50);
    iVar13 = System.String::get_Length((System_String *)pUVar21,(void *)0x0);
    puVar8 = PTR_DAT_0127cd68;
    if (puVar19 == (undefined *)0x0) {
      if (0 < iVar13) {
        do {
          if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar20 = (UIFont *)
                    System.String::Concat
                              ((void *)0x0,(System_String *)pUVar20,*(System_String **)puVar8,
                               (void *)0x0);
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
    }
    else {
      iVar13 = iVar13 + -1;
      if (0 < iVar13) {
        do {
          if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar20 = (UIFont *)
                    System.String::Concat
                              ((void *)0x0,(System_String *)pUVar20,*(System_String **)puVar8,
                               (void *)0x0);
          iVar13 = iVar13 + -1;
          puVar19 = puVar8;
        } while (iVar13 != 0);
      }
      pSVar14 = (System_String *)pUVar11[1].mDiffPos.y;
      __this_02 = pUVar20;
      if (pSVar14 == (System_String *)0x0) goto LAB_00053c62;
      iVar13 = System.String::get_Length(pSVar14,(void *)0x0);
      if (0 < iVar13) {
        pSVar14 = (System_String *)pUVar11[1].mDiffPos.y;
        if (pSVar14 == (System_String *)0x0) goto LAB_00053c62;
        iVar13 = System.String::get_Length(pSVar14,(void *)0x0);
        UStack_90.m_UnityRuntimeReferenceData.cachedPtr._0_2_ =
             System.String::get_Chars(pSVar14,iVar13 + -1,(void *)0x0);
        pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,
                                          &UStack_90.m_UnityRuntimeReferenceData.cachedPtr);
        if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pUVar20 = (UIFont *)System.String::Concat((void *)0x0,pUVar20,pvVar15,(void *)0x0);
      }
    }
    pUVar21 = pUVar11[1].klass;
    puVar19 = (undefined *)pUVar11[1].m_UnityRuntimeReferenceData.instanceID;
    pUVar10 = UIWidget::get_cachedTransform(pUVar11,(void *)0x0);
    __this_02 = pUVar20;
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_00053c62;
    puVar22 = (undefined *)0x0;
    UnityEngine.Transform::get_localScale(&UStack_90,pUVar10);
    if (pUVar21 == (UIFont *)0x0) goto LAB_00053c62;
    uVar29 = FixedToFP(CONCAT44(puVar19,puVar19),0,0,0,0x20);
    encoding = SUB41(pUVar11[1].mMat,0);
    symbolStyle = 0;
    pvVar15 = (void *)0x0;
    fVar25 = (float)uVar29 / (float)UStack_90.klass;
    fVar27 = fVar25;
LAB_00053a1e:
    pSVar14 = UIFont::WrapText(pUVar21,(System_String *)pUVar20,fVar27,(int)fVar25,(bool)encoding,
                               symbolStyle,pvVar15);
    pUVar11[1].mDiffPos.y = (float)pSVar14;
  }
LAB_00053a26:
  pUVar10 = UIWidget::get_cachedTransform(pUVar11,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    UVar5 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_a8,pUVar10);
    __this_02 = (UIFont *)pUVar11[1].mDiffPos.y;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c(UVar5.x,UVar5.y,UVar5.z);
    }
    FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_a8._0_4_),4);
    bVar9 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)__this_02,(void *)0x0);
    if (bVar9) {
      __this_02 = (UIFont *)auStack_b8;
      UVar4 = UnityEngine.Vector2::get_one(__this_02,(void *)0x0);
      fVar27 = UVar4.x;
      fVar25 = UVar4.y;
    }
    else {
      if (pUVar11[1].klass == (System_String *)0x0) goto LAB_00053c62;
      __this_02 = (UIFont *)auStack_b0;
      UVar4 = UIFont::CalculatePrintedSize
                        (__this_02,pUVar11[1].klass,SUB41(pUVar11[1].mDiffPos.y,0),
                         (uint)*(byte *)&pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr,
                         (void *)pUVar11[1].mDepth);
      fVar27 = UVar4.x;
      fVar25 = UVar4.y;
    }
    UVar4.y = fVar25;
    UVar4.x = fVar27;
    UVar5 = UnityEngine.Vector2::op_Implicit(&uStack_c4,UVar4,(void *)0x0);
    if (pUVar11 != (UIWidget *)0x0) {
      pUVar11[2].monitor = pvStack_bc;
      *(undefined8 *)&pUVar11[1].mGeom = uStack_c4;
      if ((pUVar11[1].mChanged == false) ||
         (puVar19 = (undefined *)pUVar11[1].m_UnityRuntimeReferenceData.instanceID, (int)puVar19 < 1
         )) {
        pUVar28 = pUVar11[1].mGeom;
        if (((float)auStack_a8._0_4_ != 0.0) && (!NAN((float)auStack_a8._0_4_))) {
          FixedToFP(CONCAT44(0x3f800000,pUVar11[1].m_UnityRuntimeReferenceData.instanceID),0,0,0,
                    0x20);
        }
        fVar23 = UnityEngine.Mathf::Max((void *)0x0,(float)pUVar28,UVar5.y,pUVar28);
        pUVar11[1].mGeom = extraout_r0;
        fVar27 = extraout_s1_00;
      }
      else {
        if (((float)auStack_a8._0_4_ == 0.0) || (NAN((float)auStack_a8._0_4_))) {
          pUVar11[1].mGeom = (UIGeometry *)0x3f800000;
          pUVar20 = (UIFont *)UIWidget::get_cachedTransform(pUVar11,(void *)0x0);
          __this_02 = pUVar20;
          if (pUVar11[1].klass == (UIFont *)0x0) goto LAB_00053c62;
          iVar13 = UIFont::get_size(pUVar11[1].klass,method_03);
          if (pUVar11[1].klass == (UIFont *)0x0) goto LAB_00053c62;
          iVar16 = UIFont::get_size(pUVar11[1].klass,method_04);
          puVar19 = (undefined *)0x0;
          uVar29 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
          uVar6 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
          uStack_d8 = 0;
          uStack_dc = 0;
          uStack_d4 = 0;
          UVar5.z = (float)uVar6;
          UVar5.x = (float)(int)uVar29;
          UVar5.y = (float)(int)((ulonglong)uVar29 >> 0x20);
          UnityEngine.Vector3::_ctor(UVar5,(float)((ulonglong)uVar6 >> 0x20),y,z,&uStack_dc);
          if (pUVar20 == (UIFont *)0x0) goto LAB_00053c62;
          puVar18 = &uStack_dc;
          uVar12 = extraout_s0_01;
          uVar26 = extraout_s1_01;
          fVar23 = extraout_s2;
        }
        else {
          if (pUVar11[1].klass == (UIFont *)0x0) goto LAB_00053c62;
          iVar13 = UIFont::get_size(pUVar11[1].klass,method_01);
          if (pUVar11[1].klass == (UIFont *)0x0) goto LAB_00053c62;
          uVar29 = FixedToFP(CONCAT44(puVar19,puVar19),0,0,0,0x20);
          pUVar28 = pUVar11[1].mGeom;
          uVar6 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
          fVar27 = (float)uVar29 / (float)uVar6;
          iVar13 = UIFont::get_size(pUVar11[1].klass,method_02);
          if ((float)pUVar28 <= fVar27) {
            FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
          }
          else {
            uVar29 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
            FloatVectorMult(uVar29,CONCAT44(extraout_s1,fVar27 / (float)pUVar28),2,0x20);
          }
          puVar19 = (undefined *)0x0;
          pUVar20 = (UIFont *)UIWidget::get_cachedTransform(pUVar11,(void *)0x0);
          uStack_cc = 0;
          uStack_d0 = 0;
          uStack_c8 = 0;
          __this_00.y = (float)extraout_s1_02;
          __this_00.x = (float)extraout_s0_02;
          __this_00.z = extraout_s2_00;
          UnityEngine.Vector3::_ctor(__this_00,x,y_00,z_00,&uStack_d0);
          __this_02 = (UIFont *)0x0;
          if (pUVar20 == (UIFont *)0x0) goto LAB_00053c62;
          puVar18 = &uStack_d0;
          uVar12 = extraout_s0_03;
          uVar26 = extraout_s1_03;
          fVar23 = extraout_s2_01;
        }
        value.y = (float)uVar26;
        value.x = (float)uVar12;
        value.z = fVar23;
        UnityEngine.Transform::set_localScale
                  ((UnityEngine_Transform *)pUVar20,value,(void *)*puVar18);
        fVar23 = extraout_s0_04;
        fVar27 = extraout_s1_04;
      }
      UnityEngine.Mathf::Max((void *)0x0,fVar23,fVar27,pUVar11[2].klass);
      pUVar11[2].klass = extraout_r0_00;
      return extraout_r0_00;
    }
  }
LAB_00053c62:
  pUVar11 = (UIWidget *)func_0x00e899f0();
  uStackY_f4 = 0x53c67;
  puStackY_100 = puVar19;
  pUStackY_fc = __this_02;
  ppiStackY_f8 = &piStack_50;
  pUVar17 = UIWidget::get_material(pUVar11,(void *)0x0);
  bVar9 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar9) {
    pUVar17 = (UnityEngine_Material *)0x0;
    bVar9 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar11[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar9) {
      if (pUVar11[1].klass == (UIFont *)0x0) {
        uVar29 = func_0x00e899f0();
        __this_01 = (UILabel *)((ulonglong)uVar29 >> 0x20);
        uStackY_10c = 0x53cc3;
        uStackY_114 = 0;
        puStackY_120 = puVar22;
        fStackY_11c = fVar23;
        pUStackY_118 = pUVar11;
        pppiStackY_110 = &ppiStackY_f8;
        bVar9 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)__this_01->mFont,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar9) {
          UVar5 = UnityEngine.Vector3::get_one(auStackY_12c,(void *)0x0);
          fVar23 = UVar5.x;
          fVar27 = UVar5.y;
          fVar25 = UVar5.z;
        }
        else {
          bVar9 = get_hasChanged(__this_01,method_06);
          fVar23 = extraout_s0_05;
          fVar27 = extraout_s1_05;
          fVar25 = extraout_s2_02;
          if (bVar9) {
            ProcessText(__this_01,method_07);
            fVar23 = extraout_s0_06;
            fVar27 = extraout_s1_06;
            fVar25 = extraout_s2_03;
          }
        }
        v.y = fVar27;
        v.x = fVar23;
        v.z = fVar25;
        UnityEngine.Vector2::op_Implicit((void *)uVar29,v,(void *)0x0);
        return extraout_r0_01;
      }
      pUVar17 = UIFont::get_material(pUVar11[1].klass,method_05);
    }
    func_0x00e97d5c(&uStackY_108,5,pUVar11);
    (*(code *)*puStackY_104)(uStackY_108,pUVar17);
  }
  return (System_String *)pUVar17;
}
