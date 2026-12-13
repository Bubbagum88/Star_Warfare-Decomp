// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__ProcessText (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4071b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::ProcessText(UILabel *__this,void *method)

{
  byte bVar1;
  ushort uVar3;
  bool bVar2;
  void *pvVar4;
  UnityEngine_Transform *pUVar5;
  float extraout_r0;
  float extraout_r0_00;
  int iVar6;
  System_String *pSVar7;
  System_String *pSVar8;
  UIFont *pUVar9;
  void *pvVar10;
  undefined1 encoding;
  int iVar11;
  uint in_fpscr;
  uint uVar12;
  float in_s0;
  float fVar13;
  undefined4 uVar14;
  UnityEngine_Vector2 v;
  undefined8 extraout_var;
  undefined1 auVar16 [12];
  UnityEngine_Vector3 UVar17;
  undefined8 extraout_var_00;
  undefined1 auVar18 [12];
  float fVar24;
  undefined1 auVar19 [12];
  undefined1 auVar20 [12];
  undefined8 uVar15;
  undefined8 extraout_var_01;
  undefined1 auVar21 [12];
  undefined8 extraout_var_02;
  undefined1 auVar22 [12];
  undefined4 uVar25;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined1 auVar23 [12];
  float fVar26;
  void *pvVar27;
  uint uVar28;
  UnityEngine_Transform UStack_50;
  
  if (cRam00e72d7b == '\0') {
    in_s0 = (float)func_0x00b9583c(0x2d20);
    cRam00e72d7b = '\x01';
  }
  __this->mChanged = true;
  iVar11 = __this->mMaxLineWidth;
  pSVar7 = __this->mText;
  __this->mLastWidth = iVar11;
  bVar2 = __this->mEncoding;
  __this->mLastEncoding = bVar2;
  iVar6 = __this->mMaxLineCount;
  __this->mLastCount = iVar6;
  uVar3._0_1_ = __this->mPassword;
  uVar3._1_1_ = __this->mShowLastChar;
  __this->mLastPass = (bool)(undefined1)uVar3;
  __this->mLastShow = (bool)uVar3._1_1_;
  __this->mLastEffect = __this->mEffectStyle;
  __this->mShouldBeProcessed = false;
  __this->mLastText = pSVar7;
  __this->mProcessedText = pSVar7;
  if ((uVar3 & 0xff) == 0) {
    if (__this->mShrinkToFit != false) goto LAB_00417550;
    if (iVar11 < 1) {
      if (iVar6 < 1) goto LAB_00417550;
      pUVar9 = __this->mFont;
      pvVar4 = (void *)__this->mSymbols;
      if (pUVar9 == (UIFont *)0x0) {
        in_s0 = (float)func_0x00bbf674();
      }
      uVar28 = (uint)(bVar2 != false);
      fVar13 = 100000.0;
      encoding = (undefined1)iVar6;
    }
    else {
      pUVar9 = __this->mFont;
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_50,pUVar5);
      pvVar27 = UStack_50.klass;
      pvVar4 = (void *)__this->mSymbols;
      bVar2 = __this->mEncoding;
      encoding = (undefined1)__this->mMaxLineCount;
      if (pUVar9 == (UIFont *)0x0) {
        func_0x00bbf674();
      }
      uVar28 = (uint)(bVar2 != false);
      fVar13 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
      fVar13 = fVar13 / (float)pvVar27;
      in_s0 = fVar13;
    }
  }
  else {
    pSVar8 = pSVar7;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
      pSVar8 = __this->mProcessedText;
    }
    bVar2 = __this->mShowLastChar;
    pSVar7 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    if (pSVar8 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = System.String::get_Length(pSVar8,(void *)0x0);
    if (bVar2 == false) {
      if (0 < iVar6) {
        do {
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar7 = System.String::Concat((void *)0x0,pSVar7,_DAT_00e6d0d0,(void *)0x0);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    else {
      iVar6 = iVar6 + -1;
      if (0 < iVar6) {
        do {
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar7 = System.String::Concat((void *)0x0,pSVar7,_DAT_00e6d0d0,(void *)0x0);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      pSVar8 = __this->mProcessedText;
      if (pSVar8 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.String::get_Length(pSVar8,(void *)0x0);
      if (0 < iVar6) {
        pSVar8 = __this->mProcessedText;
        if (pSVar8 == (System_String *)0x0) {
          func_0x00bbf674();
          iVar6 = System.String::get_Length((System_String *)0x0,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          iVar6 = System.String::get_Length(pSVar8,(void *)0x0);
        }
        uVar3 = System.String::get_Chars(pSVar8,iVar6 + -1,(void *)0x0);
        UStack_50.klass = (void *)CONCAT22(UStack_50.klass._2_2_,uVar3);
        pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635f8,&UStack_50);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar7 = System.String::Concat((void *)0x0,pSVar7,pvVar4,(void *)0x0);
      }
    }
    pUVar9 = __this->mFont;
    iVar6 = __this->mMaxLineWidth;
    pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale(&UStack_50,pUVar5);
    pvVar27 = UStack_50.klass;
    encoding = (undefined1)__this->mMaxLineCount;
    if (pUVar9 == (UIFont *)0x0) {
      func_0x00bbf674();
    }
    fVar13 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar28 = 0;
    pvVar4 = (void *)0x0;
    fVar13 = fVar13 / (float)pvVar27;
    in_s0 = fVar13;
  }
  pSVar7 = UIFont::WrapText(pUVar9,pSVar7,in_s0,(int)fVar13,(bool)encoding,uVar28,pvVar4);
  __this->mProcessedText = pSVar7;
LAB_00417550:
  pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localScale(&UStack_50,pUVar5);
  pvVar4 = UStack_50.klass;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = __this->mProcessedText;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar7,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    v = UnityEngine.Vector2::get_one(&UStack_50,(void *)0x0);
  }
  else {
    pUVar9 = __this->mFont;
    pvVar27 = (void *)__this->mSymbols;
    bVar2 = __this->mEncoding;
    pvVar10 = __this->mProcessedText;
    if (pUVar9 == (UIFont *)0x0) {
      func_0x00bbf674();
    }
    v = UIFont::CalculatePrintedSize
                  ((UIFont *)&UStack_50,(System_String *)pUVar9,SUB41(pvVar10,0),
                   (uint)(bVar2 != false),pvVar27);
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    auVar16._0_4_ = func_0x00ba83b8();
    auVar16._4_8_ = extraout_var;
    v = auVar16._0_8_;
  }
  UVar17 = UnityEngine.Vector2::op_Implicit(&UStack_50,v,(void *)0x0);
  uVar15 = UVar17._0_8_;
  if (__this == (UILabel *)0x0) {
    auVar18._0_4_ = func_0x00bbf674();
    auVar18._4_8_ = extraout_var_00;
    uVar15 = auVar18._0_8_;
  }
  (__this->mSize).x = (float)UStack_50.klass;
  (__this->mSize).y = (float)UStack_50.monitor;
  (__this->mSize).z = (float)UStack_50.m_CachedPtr;
  if ((__this->mShrinkToFit == false) || (iVar6 = __this->mMaxLineWidth, iVar6 < 1)) {
    uVar28 = in_fpscr & 0xfffffff | (uint)((float)pvVar4 == 0.0) << 0x1e;
    uVar12 = uVar28 | (uint)NAN((float)pvVar4) << 0x1c;
    pvVar27 = (void *)(__this->mSize).x;
    if ((!SUB41(uVar28 >> 0x1e,0)) && (!(bool)((byte)(uVar12 >> 0x1c) & 1))) {
      auVar19._8_4_ = __this->mMaxLineWidth;
      auVar19._0_8_ = uVar15;
      auVar20._4_8_ = auVar19._4_8_;
      auVar20._0_4_ = ABS((float)pvVar4);
      uVar15 = auVar20._0_8_;
      VectorSignedToFloat(auVar19._8_4_,(byte)(uVar12 >> 0x16) & 3);
    }
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      auVar21._0_4_ = func_0x00ba83b8();
      auVar21._4_8_ = extraout_var_01;
      uVar15 = auVar21._0_8_;
    }
    auVar22._0_4_ =
         UnityEngine.Mathf::Max
                   ((void *)0x0,(float)uVar15,(float)((ulonglong)uVar15 >> 0x20),pvVar27);
    auVar22._4_8_ = extraout_var_02;
    uVar15 = auVar22._0_8_;
    (__this->mSize).x = extraout_r0;
  }
  else {
    uVar28 = in_fpscr & 0xfffffff | (uint)((float)pvVar4 == 0.0) << 0x1e;
    uVar12 = uVar28 | (uint)NAN((float)pvVar4) << 0x1c;
    if ((SUB41(uVar28 >> 0x1e,0)) || ((bool)((byte)(uVar12 >> 0x1c) & 1))) {
      (__this->mSize).x = 1.0;
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      pUVar9 = __this->mFont;
      if (pUVar9 == (UIFont *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = UIFont::get_size(pUVar9,(void *)0x0);
      pUVar9 = __this->mFont;
      if (pUVar9 == (UIFont *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = UIFont::get_size(pUVar9,(void *)0x0);
      uVar14 = VectorSignedToFloat(iVar6,(byte)(uVar12 >> 0x16) & 3);
      uVar25 = VectorSignedToFloat(iVar11,(byte)(uVar12 >> 0x16) & 3);
      UStack_50.m_CachedPtr = (void *)0x0;
      UStack_50.monitor = (void *)0x0;
      UStack_50.klass = (void *)0x0;
      UVar17.x = (float)func_0x00ae7d38(&UStack_50,uVar14,uVar25,0x3f800000,0);
      UVar17.y = (float)(int)extraout_var_03;
      UVar17.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        UVar17.x = (float)func_0x00bbf674();
        UVar17.y = (float)(int)extraout_var_04;
        UVar17.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      }
    }
    else {
      pUVar9 = __this->mFont;
      if (pUVar9 == (UIFont *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = UIFont::get_size(pUVar9,(void *)0x0);
      fVar13 = (float)VectorSignedToFloat(iVar6,(byte)(uVar12 >> 0x16) & 3);
      fVar24 = (float)VectorSignedToFloat(iVar11,(byte)(uVar12 >> 0x16) & 3);
      pUVar9 = __this->mFont;
      fVar26 = (__this->mSize).x;
      fVar13 = fVar13 / fVar24;
      uVar28 = uVar12 & 0xfffffff | (uint)(fVar26 < fVar13) << 0x1f |
               (uint)(fVar26 == fVar13) << 0x1e;
      uVar12 = uVar28 | (uint)(NAN(fVar26) || NAN(fVar13)) << 0x1c;
      bVar1 = (byte)(uVar28 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar12 >> 0x1c) & 1)) {
        if (pUVar9 == (UIFont *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = UIFont::get_size(pUVar9,(void *)0x0);
        fVar24 = (float)VectorSignedToFloat(iVar6,(byte)(uVar12 >> 0x16) & 3);
      }
      else {
        if (pUVar9 == (UIFont *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = UIFont::get_size(pUVar9,(void *)0x0);
        fVar24 = (float)VectorSignedToFloat(iVar6,(byte)(uVar12 >> 0x16) & 3);
        fVar24 = (fVar13 / fVar26) * fVar24;
      }
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      UStack_50.m_CachedPtr = (void *)0x0;
      UStack_50.monitor = (void *)0x0;
      UStack_50.klass = (void *)0x0;
      UVar17.x = (float)func_0x00ae7d38(&UStack_50,fVar24,fVar24,0x3f800000,0);
      UVar17.y = (float)(int)extraout_var_05;
      UVar17.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        UVar17.x = (float)func_0x00bbf674();
        UVar17.y = (float)(int)extraout_var_06;
        UVar17.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      }
    }
    UnityEngine.Transform::set_localScale(pUVar5,UVar17,UStack_50.klass);
    uVar15 = UVar17._0_8_;
  }
  pvVar4 = (void *)(__this->mSize).y;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    auVar23._0_4_ = func_0x00ba83b8();
    auVar23._4_8_ = extraout_var_07;
    uVar15 = auVar23._0_8_;
  }
  UnityEngine.Mathf::Max((void *)0x0,(float)uVar15,(float)((ulonglong)uVar15 >> 0x20),pvVar4);
  (__this->mSize).y = extraout_r0_00;
  return;
}
