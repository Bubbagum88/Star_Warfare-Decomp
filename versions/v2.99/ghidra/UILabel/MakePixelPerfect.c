// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__MakePixelPerfect (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4083f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::MakePixelPerfect(UILabel *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  void *pvVar3;
  float extraout_r0;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  void *method_02;
  UIFont *pUVar8;
  uint in_fpscr;
  undefined4 uVar9;
  undefined4 extraout_s0;
  double dVar10;
  UnityEngine_Vector3 UVar11;
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar16 [16];
  undefined1 auVar12 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar18 [16];
  UnityEngine_Quaternion lhs;
  UnityEngine_Quaternion UVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar24 [16];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  undefined1 extraout_var_10 [12];
  UnityEngine_Quaternion rhs;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  void *pvVar25;
  float fVar26;
  undefined8 uVar27;
  undefined1 auStack_9c [16];
  UnityEngine_Transform UStack_8c;
  undefined1 auStack_7c [12];
  void *pvStack_70;
  void *pvStack_6c;
  UnityEngine_Transform UStack_68;
  UnityEngine_Transform UStack_5c;
  
  if (cRam00e72d7d == '\0') {
    func_0x00b9583c(0x2d1c);
    cRam00e72d7d = '\x01';
  }
  pUVar8 = __this->mFont;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar8 = __this->mFont;
    if (pUVar8 == (UIFont *)0x0) {
      func_0x00bbf674();
    }
    UIFont::get_pixelSize(pUVar8,(void *)0x0);
    pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale(&UStack_5c,pUVar4);
    pUVar8 = __this->mFont;
    if (pUVar8 == (UIFont *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = UIFont::get_size(pUVar8,(void *)0x0);
    (**(code **)((int)__this->klass + 0x114))
              (&UStack_68.monitor,__this,*(undefined4 *)((int)__this->klass + 0x118));
    rhs.y = (float)extraout_var_10._0_4_;
    rhs.z = (float)extraout_var_10._4_4_;
    rhs.w = (float)extraout_var_10._8_4_;
    rhs.x = extraout_s4;
    auVar17._0_4_ = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    auVar17._4_12_ = extraout_var_06;
    auVar12 = auVar17._0_12_;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      auVar18._0_4_ = func_0x00ba83b8();
      rhs.y = (float)extraout_var_11._0_4_;
      rhs.z = (float)extraout_var_11._4_4_;
      rhs.w = (float)extraout_var_11._8_4_;
      rhs.x = extraout_s4_00;
      auVar18._4_12_ = extraout_var_07;
      auVar12 = auVar18._0_12_;
    }
    UnityEngine.Vector2::op_Multiply(&pvStack_70,auVar12._0_8_,auVar12._8_4_,(void *)0x0);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
      rhs.y = (float)extraout_var_12._0_4_;
      rhs.z = (float)extraout_var_12._4_4_;
      rhs.w = (float)extraout_var_12._8_4_;
      rhs.x = extraout_s4_01;
    }
    iVar5 = UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,(float)pvStack_70 / extraout_r0,
                       (void *)((float)pvStack_70 / extraout_r0));
    iVar6 = UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,(float)pvStack_6c / extraout_r0,
                       (void *)((float)pvStack_6c / extraout_r0));
    pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      rhs.y = (float)extraout_var_13._0_4_;
      rhs.z = (float)extraout_var_13._4_4_;
      rhs.w = (float)extraout_var_13._8_4_;
      rhs.x = extraout_s4_02;
    }
    UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_7c,pUVar4);
    UVar19.x = ((float)auStack_7c._0_4_ / extraout_r0) * 4.0;
    iVar7 = UnityEngine.Mathf::CeilToInt((void *)0x0,UVar19.x,(void *)UVar19.x);
    UVar19.x = (float)VectorSignedToFloat(iVar7 >> 2,(byte)(in_fpscr >> 0x16) & 3);
    iVar7 = UnityEngine.Mathf::CeilToInt
                      ((void *)0x0,(float)(iVar7 >> 2),
                       (void *)(((float)auStack_7c._4_4_ / extraout_r0) * 4.0));
    fVar26 = (float)VectorSignedToFloat(iVar7 >> 2,(byte)(in_fpscr >> 0x16) & 3);
    iVar7 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)(iVar7 >> 2),(void *)auStack_7c._8_4_);
    VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      rhs.y = (float)extraout_var_14._0_4_;
      rhs.z = (float)extraout_var_14._4_4_;
      rhs.w = (float)extraout_var_14._8_4_;
      rhs.x = extraout_s4_03;
    }
    UnityEngine.Transform::get_localRotation(&UStack_8c,pUVar4);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
      rhs.y = (float)extraout_var_15._0_4_;
      rhs.z = (float)extraout_var_15._4_4_;
      rhs.w = (float)extraout_var_15._8_4_;
      rhs.x = extraout_s4_04;
    }
    lhs = UnityEngine.Quaternion::get_identity(auStack_9c,(void *)0x0);
    bVar1 = UnityEngine.Quaternion::op_Equality((void *)0x0,lhs,rhs,UStack_8c.klass);
    auVar12 = lhs._4_12_;
    if (!bVar1) goto LAB_004187dc;
    if (iVar5 % 2 == 1) {
      iVar5 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
      auVar12 = lhs._4_12_;
      if (iVar5 != 1) {
        iVar5 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
        auVar12 = lhs._4_12_;
        if (iVar5 != 4) {
          iVar5 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
          auVar12 = lhs._4_12_;
          if (iVar5 != 7) goto LAB_00418784;
        }
      }
      UVar19.x = UVar19.x + 0.5;
      UVar19.y = (float)auVar12._0_4_;
      UVar19.z = (float)auVar12._4_4_;
      UVar19.w = (float)auVar12._8_4_;
      lhs = UVar19;
    }
LAB_00418784:
    auVar12 = lhs._4_12_;
    if (iVar6 % 2 == 1) {
      iVar5 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
      auVar12 = lhs._4_12_;
      if (iVar5 != 3) {
        iVar5 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
        auVar12 = lhs._4_12_;
        if (iVar5 != 4) {
          iVar5 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
          auVar12 = lhs._4_12_;
          if (iVar5 != 5) goto LAB_004187dc;
        }
      }
      fVar26 = fVar26 + 0.5;
    }
LAB_004187dc:
    auVar20._4_12_ = auVar12;
    auVar20._0_4_ = UVar19.x;
    auVar21._12_4_ = auVar12._8_4_;
    auVar21._0_8_ = auVar20._0_8_;
    auVar21._8_4_ = extraout_r0 * fVar26;
    auVar22._4_12_ = auVar21._4_12_;
    auVar22._0_4_ = (void *)(extraout_r0 * UVar19.x);
    auVar23 = auVar22;
    pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      auVar23._0_4_ = func_0x00bbf674();
      auVar23._4_12_ = extraout_var_08;
    }
    UnityEngine.Transform::set_localPosition(pUVar4,auVar23._0_12_,auVar22._0_4_);
    pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    UVar11 = auVar23._0_12_;
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      auVar24._0_4_ = func_0x00bbf674();
      auVar24._4_12_ = extraout_var_09;
      UVar11 = auVar24._0_12_;
    }
    UnityEngine.Transform::set_localScale(pUVar4,UVar11,(void *)(extraout_r0 * auVar17._0_4_));
    return;
  }
  bVar1 = cRam00e7283d == '\0';
  if (bVar1) {
    func_0x00b9583c(0x2f27);
    cRam00e7283d = '\x01';
  }
  pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)(uint)bVar1);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar13._0_12_ = UnityEngine.Transform::get_localScale(&UStack_68,pUVar4);
  pvVar3 = UStack_68.monitor;
  pvVar25 = UStack_68.klass;
  auVar13._12_4_ = extraout_s3;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    auVar13._0_4_ = func_0x00ba83b8();
    auVar13._4_12_ = extraout_var;
  }
  iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar13._0_4_,pvVar25);
  iVar6 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar13._0_4_,pvVar3);
  pvVar25 = (void *)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,method_00);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar11 = UnityEngine.Transform::get_localPosition
                     ((UnityEngine_Transform *)(auStack_7c + 8),pUVar4);
  iVar7 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar11.x,pvStack_6c);
  VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  if (((iVar5 % 2 == 1) && ((uint)__this->mPivot < 8)) &&
     ((1 << (__this->mPivot & 0xffU) & 0x92U) != 0)) {
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      iVar7 = func_0x00ba83b8();
    }
    UVar19.x = (float)func_0x001128d0(iVar7,auStack_7c._8_4_);
    pvVar3 = (void *)(UVar19.x + 0.5);
  }
  else {
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    dVar10 = (double)func_0x00112494(SUB84((double)(float)auStack_7c._8_4_,0),
                                     (int)((ulonglong)(double)(float)auStack_7c._8_4_ >> 0x20),
                                     &UStack_68);
    if (0.0 <= (float)auStack_7c._8_4_) {
      if (dVar10 != 0.5) {
        pvVar3 = (void *)func_0x001128d0((float)auStack_7c._8_4_ + 0.5);
        goto LAB_002bf934;
      }
      UVar19.x = 1.0;
    }
    else {
      if (dVar10 != -0.5) {
        pvVar3 = (void *)func_0x00112794((float)auStack_7c._8_4_ + -0.5);
LAB_002bf934:
        goto LAB_002bf938;
      }
      UVar19.x = -1.0;
    }
    dVar10 = (double)CONCAT44(UStack_68.monitor,UStack_68.klass);
    uVar2 = func_0x00112610(UStack_68.klass,UStack_68.monitor);
    pvVar3 = (void *)((float)dVar10 + UVar19.x);
    if ((uVar2 & 1) == 0) {
      pvVar3 = (void *)(float)dVar10;
    }
  }
LAB_002bf938:
  if ((iVar6 % 2 == 1) && (__this->mPivot - 3U < 3)) {
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar27 = func_0x00112794(pvStack_70);
    method_01 = (void *)((ulonglong)uVar27 >> 0x20);
    auVar14._4_12_ = extraout_var_00;
    auVar14._0_4_ = 0xbf000000;
    auVar15._12_4_ = extraout_var_00._8_4_;
    auVar15._0_8_ = auVar14._0_8_;
    auVar15._8_4_ = (int)uVar27;
  }
  else {
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    dVar10 = (double)func_0x00112494(SUB84((double)(float)pvStack_70,0),
                                     (int)((ulonglong)(double)(float)pvStack_70 >> 0x20),&UStack_68)
    ;
    if (0.0 <= (float)pvStack_70) {
      if (dVar10 != 0.5) {
        auVar15._0_4_ = func_0x001128d0((float)pvStack_70 + 0.5);
        auVar15._4_12_ = extraout_var_03;
        method_01 = extraout_r1_01;
        goto LAB_002bfa68;
      }
      uVar9 = 0x3f800000;
    }
    else {
      if (dVar10 != -0.5) {
        auVar15._0_4_ = func_0x00112794((float)pvStack_70 + -0.5);
        auVar15._4_12_ = extraout_var_02;
        method_01 = extraout_r1_00;
        goto LAB_002bfa68;
      }
      uVar9 = 0xbf800000;
    }
    func_0x00112610(uVar9,UStack_68.klass,UStack_68.monitor);
    auVar15._4_12_ = extraout_var_01;
    auVar15._0_4_ = extraout_s0;
    method_01 = extraout_r1;
  }
LAB_002bfa68:
  pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,method_01);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    auVar15._0_4_ = func_0x00bbf674();
    auVar15._4_12_ = extraout_var_04;
  }
  auStack_7c._4_4_ = (void *)0x0;
  UnityEngine.Transform::set_localPosition(pUVar4,auVar15._0_12_,pvVar3);
  pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,method_02);
  UVar11 = auVar15._0_12_;
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    auVar16._0_4_ = func_0x00bbf674();
    auVar16._4_12_ = extraout_var_05;
    UVar11 = auVar16._0_12_;
  }
  auStack_7c._4_4_ = (void *)0x0;
  UnityEngine.Transform::set_localScale(pUVar4,UVar11,pvVar25);
  return;
}
