// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabel__MakePixelPerfect (UILabel_o* __this, const MethodInfo* method);
// RVA 0x500d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::MakePixelPerfect(UILabel *__this,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Quaternion rhs;
  undefined1 auVar2 [16];
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  void *pvVar6;
  void *extraout_r0;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  UIWidget *__this_00;
  undefined4 uVar11;
  UIFont *extraout_r0_00;
  UIFont *__this_01;
  undefined4 *puVar12;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_01;
  void *method_02;
  void *method_03;
  UIPanel *method_04;
  int iVar13;
  void *__this_02;
  void *__this_03;
  void *unaff_r5;
  void *pvVar14;
  uint uVar15;
  int unaff_r6;
  undefined4 unaff_r8;
  int iVar16;
  int iVar17;
  void *unaff_r11;
  undefined4 extraout_s0;
  float fVar18;
  undefined8 uVar19;
  UnityEngine_Vector3 UVar20;
  undefined4 extraout_s3;
  undefined1 auVar21 [16];
  undefined8 uVar35;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar24 [16];
  undefined8 extraout_d1;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  UnityEngine_Quaternion lhs;
  undefined1 auVar32 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  float extraout_s4;
  undefined4 extraout_s5;
  undefined8 extraout_d3;
  undefined1 auVar36 [12];
  undefined4 uVar37;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  double unaff_d11;
  undefined8 uVar38;
  undefined8 unaff_d12;
  undefined8 uVar39;
  double dVar40;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined4 uStack_124;
  undefined1 auStack_120 [12];
  int iStack_114;
  undefined8 uStack_108;
  undefined8 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e0;
  UILabel *pUStack_dc;
  void *pvStack_d8;
  undefined1 *puStack_d4;
  void *pvStack_d0;
  int iStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined1 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined1 *puStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  UnityEngine_Transform UStack_90;
  UnityEngine_Transform UStack_80;
  float fStack_70;
  undefined1 auStack_6c [4];
  undefined1 *puStack_68;
  undefined1 auStack_64 [8];
  int iStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  
  puVar1 = auStack_64 + 0x5c;
  puVar9 = auStack_64 + 0x14;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFont,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    if (__this->mFont != (UIFont *)0x0) {
      UIFont::get_pixelSize(__this->mFont,method_02);
      pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      unaff_r5 = extraout_r0;
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        unaff_r6 = 0;
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_64,pUVar7);
        if (__this->mFont != (UIFont *)0x0) {
          unaff_d8 = CONCAT44(extraout_r0,extraout_r0);
          iVar8 = UIFont::get_size(__this->mFont,method_03);
          func_0x00e97d5c(&pvStack_58,0xc,__this);
          auVar24._0_4_ = (*(code *)*uStack_54)(auStack_6c,pvStack_58);
          auVar36._4_8_ = extraout_d3;
          auVar36._0_4_ = extraout_s5;
          auVar24._4_12_ = extraout_var_09;
          in_d16 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
          iStack_bc = 0;
          unaff_d9 = FloatVectorMult(unaff_d8,in_d16,2,0x20);
          pvStack_c0 = (void *)unaff_d9;
          auVar25._0_8_ =
               UnityEngine.Vector2::op_Multiply
                         (&UStack_80.m_UnityRuntimeReferenceData.cachedPtr,auVar24._0_8_,
                          extraout_var_09._4_4_,(void *)0x0);
          auVar25._8_8_ = extraout_d1;
          auVar26._4_12_ = auVar25._4_12_;
          auVar26._0_4_ =
               (float)UStack_80.m_UnityRuntimeReferenceData.cachedPtr / (float)extraout_r0;
          unaff_r5 = (void *)(fStack_70 / (float)extraout_r0);
          unaff_r6 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar26._0_4_,(void *)auVar26._0_4_);
          puVar9 = (undefined1 *)UnityEngine.Mathf::RoundToInt((void *)0x0,auVar26._0_4_,unaff_r5);
          pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            iStack_a8 = unaff_r6;
            puStack_a4 = puVar9;
            auVar27._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_80,pUVar7);
            auVar27._12_4_ = extraout_s3_00;
            auVar28._4_12_ = auVar27._4_12_;
            auVar28._0_4_ = (float)UStack_80.klass / (float)extraout_r0;
            auVar29._8_8_ = auVar27._8_8_;
            auVar29._0_8_ = FloatVectorMult(auVar28._0_8_,0x4080000040800000,2,0x20);
            iVar8 = UnityEngine.Mathf::CeilToInt
                              ((void *)0x0,(float)auVar29._0_8_,(void *)(float)auVar29._0_8_);
            auVar30._4_12_ = auVar29._4_12_;
            auVar30._0_4_ = (float)UStack_80.monitor / (float)extraout_r0;
            auVar31._8_8_ = auVar29._8_8_;
            auVar31._0_8_ = FloatVectorMult(auVar30._0_8_,0x4080000040800000,2,0x20);
            unaff_d12 = CONCAT44(iVar8 >> 2,iVar8 >> 2);
            iVar8 = UnityEngine.Mathf::CeilToInt
                              ((void *)0x0,(float)auVar31._0_8_,(void *)(float)auVar31._0_8_);
            iVar10 = UnityEngine.Mathf::RoundToInt
                               ((void *)0x0,auVar31._0_4_,
                                (void *)UStack_80.m_UnityRuntimeReferenceData.instanceID);
            unaff_d10 = CONCAT44(iVar10,iVar10);
            pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
            unaff_r5 = (void *)UStack_80.m_UnityRuntimeReferenceData.instanceID;
            if (pUVar7 != (UnityEngine_Transform *)0x0) {
              unaff_d12 = FixedToFP(unaff_d12,0,0,0,0x20);
              unaff_d11 = (double)FixedToFP(CONCAT44(iVar8 >> 2,iVar8 >> 2),0,0,0,0x20);
              unaff_r11 = (void *)unaff_d12;
              unaff_r8 = SUB84(unaff_d11,0);
              UnityEngine.Transform::get_localRotation(&UStack_90,pUVar7);
              lhs = UnityEngine.Quaternion::get_identity(&iStack_a0,(void *)0x0);
              pvStack_c0 = UStack_90.m_UnityRuntimeReferenceData.cachedPtr;
              iStack_bc = iStack_a0;
              uStack_b8 = uStack_9c;
              puStack_b4 = puStack_98;
              uStack_b0 = uStack_94;
              uStack_ac = 0;
              rhs.y = (float)auVar36._0_4_;
              rhs.z = (float)auVar36._4_4_;
              rhs.w = (float)auVar36._8_4_;
              rhs.x = extraout_s4;
              bVar4 = UnityEngine.Quaternion::op_Equality((void *)0x0,lhs,rhs,UStack_90.klass);
              puVar9 = puStack_a4;
              unaff_r5 = unaff_r11;
              if (bVar4) {
                if ((iStack_a8 % 2 == 1) &&
                   (((iVar8 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar8 == 1 ||
                     (iVar8 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar8 == 4)) ||
                    (iVar8 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar8 == 7)))) {
                  in_d16 = 0x3f0000003f000000;
                  uVar19 = FloatVectorAdd(unaff_d12,0x3f0000003f000000,2);
                  unaff_r5 = (void *)uVar19;
                }
                if ((int)puVar9 % 2 == 1) {
                  iVar8 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
                  if ((iVar8 != 3) &&
                     (iVar8 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar8 != 4)) {
                    iVar8 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
                    if (iVar8 != 5) goto LAB_00054320;
                  }
                  in_d16 = 0x3f0000003f000000;
                  uVar19 = FloatVectorAdd(unaff_d11,0x3f0000003f000000,2);
                  unaff_r8 = (undefined4)uVar19;
                }
              }
              else {
                puVar9 = puStack_98;
              }
LAB_00054320:
              unaff_r6 = 0;
              pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
              if (pUVar7 != (UnityEngine_Transform *)0x0) {
                FixedToFP(unaff_d10,0,0,0,0x20);
                pvStack_c0 = (void *)0x0;
                in_d18 = CONCAT44(unaff_r8,unaff_r8);
                in_d16 = CONCAT44(unaff_r5,unaff_r5);
                auVar32._8_8_ = FloatVectorMult(unaff_d8,in_d18,2,0x20);
                auVar32._0_8_ = FloatVectorMult(unaff_d8,in_d16,2,0x20);
                UnityEngine.Transform::set_localPosition
                          (pUVar7,auVar32._0_12_,(void *)auVar32._0_8_);
                pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
                if (pUVar7 != (UnityEngine_Transform *)0x0) {
                  pvStack_c0 = (void *)0x0;
                  UnityEngine.Transform::set_localScale(pUVar7,auVar32._0_12_,(void *)unaff_d9);
                  return;
                }
                goto LAB_0005438e;
              }
            }
          }
        }
      }
    }
    func_0x00e899f0();
LAB_0005438e:
    uVar19 = func_0x00e899f0();
    pvVar6 = (void *)((ulonglong)uVar19 >> 0x20);
    __this_00 = (UIWidget *)uVar19;
    uStack_c4 = 0x54393;
    uStack_108 = unaff_d9;
    uStack_100 = unaff_d10;
    dStack_f8 = unaff_d11;
    uStack_f0 = unaff_d12;
    uStack_e0 = unaff_r8;
    pUStack_dc = __this;
    pvStack_d8 = unaff_r11;
    puStack_d4 = puVar9;
    pvStack_d0 = unaff_r5;
    iStack_cc = unaff_r6;
    puStack_c8 = puVar1;
    if (cRam0141c298 == '\0') {
      uVar11 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
      uVar11 = func_0x00e8e864(0x800000b4);
      *(undefined4 *)PTR_DAT_0127c5c8 = uVar11;
      uVar11 = func_0x00e8e864(0x800000b5);
      *(undefined4 *)PTR_DAT_0127c5cc = uVar11;
      uVar11 = func_0x00e8e864(0x800000b6);
      *(undefined4 *)PTR_DAT_0127c5d0 = uVar11;
      cRam0141c298 = '\x01';
    }
    iVar8 = __this_00[1].mPivot;
    fVar18 = UIWidget::get_alpha(__this_00,(void *)0x0);
    method_04 = __this_00->mPanel;
    bVar4 = method_04 != (UIPanel *)0x0;
    if (bVar4) {
      in_d18 = CONCAT44(extraout_r0_00,extraout_r0_00);
      fVar18 = method_04->mAlpha;
    }
    auVar33._4_12_ = extraout_var_10;
    auVar33._0_4_ = fVar18;
    if (bVar4) {
      in_d16 = CONCAT44(iVar8,iVar8);
    }
    uVar19 = FloatVectorMult(in_d18,auVar33._0_8_,2,0x20);
    __this_01 = extraout_r0_00;
    if (bVar4) {
      __this_01 = __this_00[1].klass;
    }
    if (!(bVar4 && __this_01 != (UIFont *)0x0)) {
LAB_0005467a:
      func_0x00e899f0();
      return;
    }
    c._8_8_ = extraout_var_10._4_8_;
    c._0_8_ = FloatVectorMult(in_d16,uVar19,2,0x20);
    iVar8 = (int)c._0_8_;
    bVar4 = UIFont::get_premultipliedAlpha(__this_01,method_04);
    if (bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        c.r = (float)func_0x00e97f1c();
        c.g = (float)extraout_var_11._0_4_;
        c.b = (float)extraout_var_11._4_4_;
        c.a = (float)extraout_var_11._8_4_;
      }
      c = NGUITools::ApplyPMA(auStack_120,c,(void *)0x0);
      iVar8 = iStack_114;
    }
    iVar10 = iStack_bc;
    pvVar14 = pvStack_c0;
    UnityEngine.Color32::op_Implicit(&uStack_124,c,(void *)0x0);
    puVar3 = PTR_DAT_0127c5d0;
    if ((int)pvVar14 < iVar10) {
      iVar10 = (int)pvVar14 * 4 + 0x10;
      iVar16 = (int)pvVar14 * 0xc + 0x18;
      iVar13 = (int)pvVar14 * 8;
      uVar19 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),puStack_b4);
      uVar35 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_b8);
      iVar17 = 0;
      do {
        if (pvVar6 != (void *)0x0) {
          iVar8 = *(int *)((int)pvVar6 + 8);
        }
        if (pvVar6 == (void *)0x0 || iVar8 == 0) goto LAB_0005467a;
        uVar15 = (int)pvVar14 + iVar17;
        if (*(uint *)(iVar8 + 0xc) <= uVar15) {
          func_0x00e89b48();
          c.r = (float)func_0x00e89944();
          c.g = (float)extraout_var_12._0_4_;
          c.b = (float)extraout_var_12._4_4_;
          c.a = (float)extraout_var_12._8_4_;
        }
        BetterList<Vector3>::Add(pvVar6,c._0_12_,*(void **)(iVar8 + iVar16 + -8));
        if (__this_02 != (void *)0x0) {
          iVar8 = *(int *)((int)__this_02 + 8);
        }
        if (__this_02 == (void *)0x0 || iVar8 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar8 + 0xc) <= uVar15) {
          func_0x00e89b48();
          c.r = (float)func_0x00e89944();
          c.g = (float)extraout_var_13._0_4_;
          c.b = (float)extraout_var_13._4_4_;
          c.a = (float)extraout_var_13._8_4_;
        }
        BetterList<Vector2>::Add(__this_02,c._0_8_,*(void **)(iVar13 + iVar8 + iVar17 * 8 + 0x10));
        if (__this_03 != (void *)0x0) {
          iVar8 = *(int *)((int)__this_03 + 8);
        }
        if (__this_03 == (void *)0x0 || iVar8 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar8 + 0xc) <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var_14;
          c = (UnityEngine_Color)(auVar2 << 0x20);
        }
        BetterList<Color32>::Add
                  (__this_03,*(UnityEngine_Color32 *)(iVar10 + iVar8 + iVar17 * 4),*(void **)puVar3)
        ;
        auVar36 = c._4_12_;
        iVar8 = *(int *)((int)pvVar6 + 8);
        if (iVar8 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar8 + 0xc) <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar36 = extraout_var_15;
        }
        puVar12 = (undefined4 *)(iVar8 + iVar16);
        iVar8 = *(int *)((int)pvVar6 + 8);
        auVar34._0_4_ = puVar12[-2];
        auVar34._4_12_ = auVar36;
        c.a = auVar36._8_4_;
        c._0_8_ = auVar34._0_8_;
        c.b = (float)puVar12[-1];
        if (iVar8 == 0) goto LAB_0005467a;
        uVar38 = FloatVectorAdd(c._8_8_,uVar19,2);
        uVar11 = *puVar12;
        uVar39 = FloatVectorAdd(c._0_8_,uVar35,2);
        if (*(uint *)(iVar8 + 0xc) <= uVar15) {
          func_0x00e89b48();
          c.r = (float)func_0x00e89944();
          c.g = (float)extraout_var_16._0_4_;
          c.b = (float)extraout_var_16._4_4_;
          c.a = (float)extraout_var_16._8_4_;
        }
        pvVar14 = pvStack_c0;
        puVar12 = (undefined4 *)(iVar8 + iVar16);
        puVar12[-2] = (int)uVar39;
        puVar12[-1] = (int)uVar38;
        *puVar12 = uVar11;
        iVar8 = *(int *)((int)__this_03 + 8);
        if (iVar8 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar8 + 0xc) <= uVar15) {
          func_0x00e89b48();
          c.r = (float)func_0x00e89944();
          c.g = (float)extraout_var_17._0_4_;
          c.b = (float)extraout_var_17._4_4_;
          c.a = (float)extraout_var_17._8_4_;
        }
        iVar16 = iVar16 + 0xc;
        *(undefined4 *)(iVar10 + iVar8 + iVar17 * 4) = uStack_124;
        iVar17 = iVar17 + 1;
      } while ((int)pvVar14 + iVar17 < iStack_bc);
    }
    return;
  }
  pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  auVar21._0_12_ =
       UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_64 + 0x20),pUVar7);
  auVar21._12_4_ = extraout_s3;
  iVar8 = UnityEngine.Mathf::RoundToInt
                    ((void *)0x0,auVar21._0_4_,(void *)((ulonglong)unaff_d9 >> 0x20));
  iVar10 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar21._0_4_,(void *)unaff_d10);
  pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,method_00);
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  uVar19 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  uVar35 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  iVar16 = (int)uVar35;
  UVar20 = UnityEngine.Transform::get_localPosition
                     ((UnityEngine_Transform *)(auStack_64 + 0x14),pUVar7);
  uStack_54 = (undefined4 *)((ulonglong)unaff_d8 >> 0x20);
  fVar18 = (float)unaff_d8;
  iVar13 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar20.x,(void *)unaff_d9);
  uVar35 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
  pvStack_58 = (void *)uVar35;
  uVar37 = SUB84(unaff_d11,0);
  uVar11 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  iStack_5c = iVar16;
  if (((iVar8 % 2 == 1) && ((uint)__this->mPivot < 8)) &&
     ((1 << (__this->mPivot & 0xffU) & 0x92U) != 0)) {
    uVar5 = func_0x00e0c228(fVar18);
    auVar22._8_8_ = extraout_var._4_8_;
    auVar22._0_8_ = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2);
  }
  else {
    dVar40 = (double)func_0x00e0c234(SUB84((double)fVar18,0),
                                     (int)((ulonglong)(double)fVar18 >> 0x20),auStack_64 + 0x2c);
    if (0.0 <= fVar18) {
      if (dVar40 != 0.5) {
        uVar35 = FloatVectorAdd(CONCAT44(fVar18,fVar18),0x3f0000003f000000,2);
        uVar15 = func_0x00e0c228((int)uVar35);
        uVar35 = extraout_var_03._4_8_;
        goto LAB_0004557e;
      }
      uVar15 = func_0x00e0c230(uVar37,uVar11);
      auVar22._0_4_ = (float)unaff_d11;
      auVar22._4_12_ = extraout_var_01;
      if ((uVar15 & 1) != 0) {
        uVar35 = 0x3f8000003f800000;
        goto LAB_0004554e;
      }
    }
    else if (dVar40 == -0.5) {
      uVar15 = func_0x00e0c230(uVar37,uVar11);
      auVar22._0_4_ = (float)unaff_d11;
      auVar22._4_12_ = extraout_var_00;
      if ((uVar15 & 1) != 0) {
        uVar35 = 0xbf800000bf800000;
LAB_0004554e:
        auVar22._0_8_ = FloatVectorAdd(auVar22._0_8_,uVar35,2);
      }
    }
    else {
      uVar35 = FloatVectorAdd(CONCAT44(fVar18,fVar18),0xbf000000bf000000,2);
      uVar15 = func_0x00e0c22c((int)uVar35);
      uVar35 = extraout_var_02._4_8_;
LAB_0004557e:
      auVar22._4_4_ = 0;
      auVar22._0_4_ = (float)uVar15;
      auVar22._8_8_ = uVar35;
    }
  }
  puVar12 = uStack_54;
  if ((iVar10 % 2 == 1) && (__this->mPivot - 3U < 3)) {
    uVar11 = func_0x00e0c22c();
    auVar23._4_12_ = extraout_var_04;
    auVar23._0_4_ = extraout_s0;
    FloatVectorAdd(CONCAT44(uVar11,uVar11),0xbf000000bf000000,2);
    pvVar6 = extraout_r1;
  }
  else {
    uVar35 = CONCAT44(uStack_54,uStack_54);
    dVar40 = (double)func_0x00e0c234(SUB84((double)(float)uStack_54,0),
                                     (int)((ulonglong)(double)(float)uStack_54 >> 0x20),
                                     auStack_64 + 0x2c);
    if (0.0 <= (float)puVar12) {
      if (dVar40 == 0.5) {
        auVar23._0_4_ = func_0x00e0c230(uVar37,uVar11);
        auVar23._4_12_ = extraout_var_06;
        FloatVectorAdd(CONCAT44(uVar11,(float)unaff_d11),0x3f8000003f800000,2);
        pvVar6 = extraout_r1_01;
      }
      else {
        uVar35 = FloatVectorAdd(uVar35,0x3f0000003f000000,2);
        auVar23._0_4_ = func_0x00e0c228((int)uVar35);
        auVar23._4_12_ = extraout_var_08;
        pvVar6 = extraout_r1_03;
      }
    }
    else if (dVar40 == -0.5) {
      auVar23._0_4_ = func_0x00e0c230(uVar37,uVar11);
      auVar23._4_12_ = extraout_var_05;
      FloatVectorAdd(CONCAT44(uVar11,(float)unaff_d11),0xbf800000bf800000,2);
      pvVar6 = extraout_r1_00;
    }
    else {
      uVar35 = FloatVectorAdd(uVar35,0xbf000000bf000000,2);
      auVar23._0_4_ = func_0x00e0c22c((int)uVar35);
      auVar23._4_12_ = extraout_var_07;
      pvVar6 = extraout_r1_02;
    }
  }
  pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,pvVar6);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    auStack_64._4_4_ = (void *)0x0;
    UnityEngine.Transform::set_localPosition(pUVar7,auVar23._0_12_,auVar22._0_4_);
    pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,method_01);
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      auStack_64._4_4_ = (void *)0x0;
      UnityEngine.Transform::set_localScale(pUVar7,auVar23._0_12_,(void *)uVar19);
      return;
    }
  }
LAB_00045698:
  pvVar6 = (void *)func_0x00e899f0();
  auStack_64._0_4_ = UIWidget::get_relativeSize + 1;
  puStack_68 = puVar1;
  UnityEngine.Vector2::get_one(pvVar6,(void *)0x0);
  return;
}
