// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__OnFill (UILabel_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x408c68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::OnFill(UILabel *__this,void *verts,void *uvs,void *cols,void *method)

{
  char cVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  uint uVar6;
  int iVar7;
  UnityEngine_Color32 color;
  int iVar8;
  int alignment;
  UnityEngine_Transform *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  code *pcVar9;
  UIFont *pUVar10;
  UIPanel *pUVar11;
  int iVar12;
  UIFont *__this_00;
  uint in_fpscr;
  float fVar13;
  undefined8 uVar14;
  undefined1 auVar22 [12];
  UnityEngine_Color UVar15;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar21 [16];
  UnityEngine_Material *pUVar23;
  void *pvVar24;
  undefined4 uVar25;
  System_String *pSStack_68;
  UnityEngine_Transform UStack_58;
  UnityEngine_Material *pUStack_4c;
  
  if (cRam00e72d7f == '\0') {
    func_0x00b9583c(0x2d1e);
    cRam00e72d7f = '\x01';
  }
  pUVar10 = __this->mFont;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar5 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    return;
  }
  MakePositionPerfect(__this,method_01);
  uVar6 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
  if (verts == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = *(int *)((int)verts + 0xc);
  UVar15 = UIWidget::get_color((UIWidget *)&UStack_58,__this);
  pUVar23 = pUStack_4c;
  pvVar24 = UStack_58.klass;
  auVar22 = UVar15._4_12_;
  pUVar11 = __this->mPanel;
  if (pUVar11 == (UIPanel *)0x0) {
    func_0x00bbf674();
    auVar22 = extraout_var;
  }
  UVar15.r = pUVar11->mAlpha;
  UVar15.g = (float)auVar22._0_4_;
  UVar15.b = (float)auVar22._4_4_;
  UVar15.a = (float)auVar22._8_4_;
  pUVar10 = __this->mFont;
  pUVar23 = (UnityEngine_Material *)((float)pUVar23 * UVar15.r);
  if (pUVar10 == (UIFont *)0x0) {
    UVar15.r = (float)func_0x00bbf674();
    UVar15.g = (float)extraout_var_00._0_4_;
    UVar15.b = (float)extraout_var_00._4_4_;
    UVar15.a = (float)extraout_var_00._8_4_;
  }
  bVar5 = UIFont::get_premultipliedAlpha(pUVar10,(void *)0x0);
  method_02 = extraout_r1;
  if (bVar5) {
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      UVar15.r = (float)func_0x00ba83b8();
      UVar15.g = (float)extraout_var_01._0_4_;
      UVar15.b = (float)extraout_var_01._4_4_;
      UVar15.a = (float)extraout_var_01._8_4_;
    }
    UVar15 = NGUITools::ApplyPMA(&UStack_58,UVar15,(void *)0x0);
    method_02 = extraout_r1_00;
    pvVar24 = UStack_58.klass;
    pUVar23 = pUStack_4c;
  }
  if (uVar6 < 9) {
    if ((1 << (uVar6 & 0xff) & 0x49U) != 0) {
      __this_00 = __this->mFont;
      pSStack_68 = get_processedText(__this,(void *)0x49);
      color = UnityEngine.Color32::op_Implicit((void *)0x0,UVar15,pvVar24);
      cVar2 = __this->mPremultiply;
      iVar12 = __this->mSymbols;
      cVar1 = __this->mEncoding;
      if (__this_00 == (UIFont *)0x0) {
        func_0x00bbf674();
      }
      alignment = 0;
      iVar8 = 0;
      goto LAB_00419080;
    }
    method_02 = (void *)0x124;
    if ((1 << (uVar6 & 0xff) & 0x124U) != 0) {
      __this_00 = __this->mFont;
      pSStack_68 = get_processedText(__this,(void *)0x124);
      uVar25 = 0;
      color = UnityEngine.Color32::op_Implicit((void *)0x0,UVar15,pvVar24);
      iVar12 = __this->mSymbols;
      cVar1 = __this->mEncoding;
      pcVar9 = *(code **)((int)__this->klass + 0x114);
      (*pcVar9)(&UStack_58,__this,*(undefined4 *)((int)__this->klass + 0x118),pcVar9,pUVar23,uVar25)
      ;
      pvVar24 = UStack_58.klass;
      pUVar10 = __this->mFont;
      if (pUVar10 == (UIFont *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = UIFont::get_size(pUVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar13 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      iVar8 = UnityEngine.Mathf::RoundToInt
                        ((void *)0x0,(float)pvVar24 * fVar13,(void *)((float)pvVar24 * fVar13));
      cVar2 = __this->mPremultiply;
      if (__this_00 == (UIFont *)0x0) {
        func_0x00bbf674();
      }
      alignment = 2;
      goto LAB_00419080;
    }
  }
  __this_00 = __this->mFont;
  pSStack_68 = get_processedText(__this,method_02);
  uVar25 = 0;
  color = UnityEngine.Color32::op_Implicit((void *)0x0,UVar15,pvVar24);
  iVar12 = __this->mSymbols;
  cVar1 = __this->mEncoding;
  pcVar9 = *(code **)((int)__this->klass + 0x114);
  (*pcVar9)(&UStack_58,__this,*(undefined4 *)((int)__this->klass + 0x118),pcVar9,pUVar23,uVar25);
  pvVar24 = UStack_58.klass;
  pUVar10 = __this->mFont;
  if (pUVar10 == (UIFont *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = UIFont::get_size(pUVar10,(void *)0x0);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar13 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
  iVar8 = UnityEngine.Mathf::RoundToInt
                    ((void *)0x0,(float)pvVar24 * fVar13,(void *)((float)pvVar24 * fVar13));
  cVar2 = __this->mPremultiply;
  if (__this_00 == (UIFont *)0x0) {
    func_0x00bbf674();
  }
  alignment = 1;
LAB_00419080:
  UIFont::Print(__this_00,pSStack_68,color,verts,uvs,cols,cVar1 != '\0',iVar12,alignment,iVar8,
                cVar2 != '\0',(void *)0x0);
  if (__this->mEffectStyle != 0) {
    method_00 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar16._0_12_ = UnityEngine.Transform::get_localScale(&UStack_58,method_00);
    auVar16._12_4_ = extraout_s3;
    auVar17._4_12_ = auVar16._4_12_;
    bVar5 = (float)UStack_58.klass == 0.0;
    if (!bVar5) {
      UStack_58.klass = UStack_58.monitor;
    }
    auVar17._0_4_ = UStack_58.klass;
    uVar6 = in_fpscr & 0xfffffff | (uint)(bVar5 || (float)UStack_58.klass == 0.0) << 0x1e;
    if (!bVar5) {
      bVar5 = SUB41(uVar6 >> 0x1e,0);
    }
    if (!bVar5) {
      if (verts == (void *)0x0) {
        func_0x00bbf674();
        auVar4._12_4_ = 0;
        auVar4._0_12_ = extraout_var_02;
        auVar17 = auVar4 << 0x20;
      }
      pUVar10 = __this->mFont;
      iVar12 = *(int *)((int)verts + 0xc);
      if (pUVar10 == (UIFont *)0x0) {
        func_0x00bbf674();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_03;
        auVar17 = auVar3 << 0x20;
      }
      iVar8 = UIFont::get_size(pUVar10,(void *)0x0);
      auVar18._4_12_ = auVar17._4_12_;
      auVar18._0_4_ = iVar8;
      auVar19._12_4_ = auVar17._12_4_;
      auVar19._0_8_ = auVar18._0_8_;
      auVar19._8_4_ = 0x3f800000;
      auVar20._4_12_ = auVar19._4_12_;
      fVar13 = (float)VectorSignedToFloat(iVar8,(byte)(uVar6 >> 0x16) & 3);
      auVar20._0_4_ = (__this->mEffectDistance).x;
      pvVar24 = (void *)(auVar20._0_4_ * (1.0 / fVar13));
      ApplyShadow(__this,verts,uvs,cols,iVar7,iVar12,auVar20._0_4_,auVar17._4_4_,pvVar24);
      if (__this->mEffectStyle == 2) {
        if (verts == (void *)0x0) {
          fVar13 = (float)func_0x00bbf674();
          iVar7 = iRam0000000c;
          ApplyShadow(__this,(void *)0x0,uvs,cols,iVar12,iRam0000000c,fVar13,extraout_var_04._0_4_,
                      (void *)-(float)pvVar24);
          fVar13 = (float)func_0x00bbf674();
          iVar12 = iRam0000000c;
          ApplyShadow(__this,(void *)0x0,uvs,cols,iVar7,iRam0000000c,fVar13,extraout_var_05._0_4_,
                      pvVar24);
          auVar21._0_4_ = func_0x00bbf674();
          auVar21._4_12_ = extraout_var_06;
          uVar14 = auVar21._0_8_;
        }
        else {
          iVar7 = *(int *)((int)verts + 0xc);
          ApplyShadow(__this,verts,uvs,cols,iVar12,iVar7,auVar20._0_4_,auVar20._4_4_,
                      (void *)-(float)pvVar24);
          iVar12 = *(int *)((int)verts + 0xc);
          ApplyShadow(__this,verts,uvs,cols,iVar7,iVar12,auVar20._0_4_,auVar20._4_4_,pvVar24);
          uVar14 = auVar20._0_8_;
        }
        ApplyShadow(__this,verts,uvs,cols,iVar12,*(int *)((int)verts + 0xc),(float)uVar14,
                    (float)((ulonglong)uVar14 >> 0x20),(void *)-(float)pvVar24);
      }
    }
  }
  return;
}
