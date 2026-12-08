// UIStretch - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIStretch___ctor (UIStretch_o* __this, const MethodInfo* method);
// RVA 0x58f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStretch::_ctor(UIStretch *__this,void *method)

{
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  UnityEngine.Vector2::get_one(&fStack_14,(void *)0x0);
  (__this->relativeSize).x = fStack_14;
  (__this->relativeSize).y = fStack_10;
  UnityEngine.Vector2::get_one(&fStack_1c,(void *)0x0);
  (__this->initialSize).x = fStack_1c;
  (__this->initialSize).y = fStack_18;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// void UIStretch__Awake (UIStretch_o* __this, const MethodInfo* method);
// RVA 0x58f58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStretch::Awake(UIStretch *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Animation *pUVar2;
  UnityEngine_Transform *pUVar3;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  if (cRam0141c35c == '\0') {
    uVar1 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar1;
    cRam0141c35c = '\x01';
  }
  fStack_20 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_24 = 0.0;
  pUVar2 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
  __this->mAnim = pUVar2;
  if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
    fStack_24 = 0.0;
  }
  else {
    func_0x00e0c254(&fStack_24,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
  }
  (__this->mRect).m_XMin = fStack_24;
  (__this->mRect).m_YMin = fStack_20;
  (__this->mRect).m_Width = fStack_1c;
  (__this->mRect).m_Height = fStack_18;
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar3;
  return;
}



// void UIStretch__Start (UIStretch_o* __this, const MethodInfo* method);
// RVA 0x58fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStretch::Start(UIStretch *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  int iVar5;
  UnityEngine_Camera *pUVar6;
  UIInput *pUVar7;
  int iVar8;
  UnityEngine_Transform *method_00;
  float extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  void *method_01;
  void *method_02;
  void *pvVar9;
  UIRoot *__this_00;
  UnityEngine_Vector2 v;
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  undefined1 auVar12 [16];
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_05 [12];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float value;
  float value_00;
  float value_01;
  float extraout_s4;
  float value_02;
  float value_03;
  float value_04;
  float extraout_s4_00;
  float fVar29;
  float value_05;
  float value_06;
  float value_07;
  float value_08;
  undefined4 extraout_s4_01;
  float extraout_s5;
  undefined4 uVar30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar31;
  undefined4 uVar32;
  undefined8 unaff_d10;
  undefined4 uVar34;
  undefined8 uVar33;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar35;
  undefined8 uVar36;
  UnityEngine_Vector3 rhs;
  undefined1 auStack_f0 [24];
  UnityEngine_Camera UStack_d8;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined4 auStack_c0 [2];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_ac [8];
  int iStack_a4;
  void *pvStack_a0;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [16];
  int iStack_80;
  UIPanel *pUStack_78;
  undefined4 *puStack_74;
  
  if (cRam0141c360 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar3;
    cRam0141c360 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->uiCamera,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
LAB_0005d076:
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar7 = NGUITools::FindInParents<UIInput>((void *)0x0,pUVar4,*(void **)PTR_DAT_0127c7cc);
    __this->mRoot = (UIRoot *)pUVar7;
    return;
  }
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar4 != (UnityEngine_GameObject *)0x0) {
    iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar6 = NGUITools::FindCameraForLayer((void *)0x0,iVar5,(void *)0x0);
    __this->uiCamera = pUVar6;
    goto LAB_0005d076;
  }
  iVar5 = func_0x00e899f0();
  auVar10._12_4_ = 0;
  auVar10._0_12_ = extraout_var;
  auVar10 = auVar10 << 0x20;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x38),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (*(UnityEngine_Animation **)(iVar5 + 0x38) == (UnityEngine_Animation *)0x0)
    goto LAB_0005d50a;
    bVar1 = UnityEngine.Animation::get_isPlaying
                      (*(UnityEngine_Animation **)(iVar5 + 0x38),(void *)0x0);
    if (bVar1) {
      return;
    }
  }
  if (*(int *)(iVar5 + 0x1c) == 0) {
    return;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x18),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  uVar30 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar34 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (bVar1) {
    iVar8 = *(int *)(iVar5 + 0x18);
    if (iVar8 == 0) goto LAB_0005d50a;
    if (*(int *)(iVar8 + 0x1c) != 0) {
      auVar11._4_12_ = auVar10._4_12_;
      auVar11._0_4_ = *(undefined4 *)(iVar8 + 0x20);
      pvVar9 = (void *)(iVar5 + 0x3c);
      uVar32 = *(undefined4 *)(iVar8 + 0x24);
      uVar35 = FloatVectorMult(CONCAT44(uVar30,*(undefined4 *)(iVar8 + 0x28)),0x3f0000003f000000,2,
                               0x20);
      uVar30 = *(undefined4 *)(iVar8 + 0x2c);
      __this_01._8_8_ = auVar10._8_8_;
      __this_01._0_8_ = FloatVectorSub(auVar11._0_8_,uVar35,2,0x20);
      UnityEngine.Rect::set_x(__this_01,value,pvVar9);
      uVar35 = FloatVectorMult(CONCAT44(uVar3,uVar30),0x3f0000003f000000,2,0x20);
      __this_05._8_8_ = __this_01._8_8_;
      __this_05._0_8_ = FloatVectorSub(CONCAT44(uVar34,uVar32),uVar35,2,0x20);
      UnityEngine.Rect::set_y(__this_05,value_00,pvVar9);
      UnityEngine.Rect::set_width(__this_05,value_01,pvVar9);
      fVar29 = extraout_s4;
      goto LAB_0005d2be;
    }
    bVar1 = false;
    iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    pvVar9 = (void *)(iVar5 + 0x3c);
    uVar35 = FixedToFP(CONCAT44(-iVar8,-iVar8),0,0,0,0x20);
    __this_06._8_8_ = auVar10._8_8_;
    __this_06._0_8_ = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
    UnityEngine.Rect::set_xMin(__this_06,value_05,pvVar9);
    iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar35 = FixedToFP(CONCAT44(-iVar8,-iVar8),0,0,0,0x20);
    __this_07._8_8_ = __this_06._8_8_;
    __this_07._0_8_ = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
    UnityEngine.Rect::set_yMin(__this_07,value_06,pvVar9);
    __this_08.m_XMin = UnityEngine.Rect::get_xMin(__this_07,pvVar9);
    __this_08.m_YMin = (float)extraout_var_02._0_4_;
    __this_08.m_Width = (float)extraout_var_02._4_4_;
    __this_08.m_Height = (float)extraout_var_02._8_4_;
    UnityEngine.Rect::set_xMax(__this_08,value_07,pvVar9);
    __this_05.m_XMin = UnityEngine.Rect::get_yMin(__this_08,pvVar9);
    __this_05.m_YMin = (float)extraout_var_03._0_4_;
    __this_05.m_Width = (float)extraout_var_03._4_4_;
    __this_05.m_Height = (float)extraout_var_03._8_4_;
    UnityEngine.Rect::set_yMax(__this_05,value_08,pvVar9);
  }
  else {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x14),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if ((*(UIWidget **)(iVar5 + 0x14) == (UIWidget *)0x0) ||
         (method_00 = UIWidget::get_cachedTransform(*(UIWidget **)(iVar5 + 0x14),(void *)0x0),
         method_00 == (UnityEngine_Transform *)0x0)) goto LAB_0005d50a;
      UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_90 + 0xc),method_00);
      uVar31 = CONCAT44(uVar30,auStack_90._12_4_);
      uVar35 = CONCAT44(uVar3,iStack_80);
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_90,method_00);
      if (*(int *)(iVar5 + 0x14) == 0) goto LAB_0005d50a;
      uVar3 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
      func_0x00e97d5c(&pUStack_78,0xc);
      auVar12._0_4_ = (*(code *)*puStack_74)(auStack_98,pUStack_78);
      auVar12._4_12_ = extraout_var_00;
      auVar13._0_12_ = UnityEngine.Vector2::op_Implicit(&iStack_a4,auVar12._0_8_,(void *)0x0);
      auVar13._12_4_ = extraout_s3;
      if (*(void **)(iVar5 + 0x14) == (void *)0x0) goto LAB_0005d50a;
      auVar14._4_12_ = auVar13._4_12_;
      auVar14._0_4_ = pvStack_a0;
      v = UIWidget::get_pivotOffset((UIWidget *)auStack_ac,*(void **)(iVar5 + 0x14));
      uVar30 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_b8,v,(void *)0x0);
      if (*(int *)(iVar5 + 0x14) == 0) goto LAB_0005d50a;
      func_0x00e97d5c(&pUStack_78,0xc);
      (*(code *)*puStack_74)(auStack_c0,pUStack_78,puStack_74,(code *)*puStack_74,uVar30);
      if (*(int *)(iVar5 + 0x14) == 0) goto LAB_0005d50a;
      uVar33 = FloatVectorAdd(CONCAT44(uVar34,uStack_b4),0xbf800000bf800000,2);
      func_0x00e97d5c(&pUStack_78,0xc);
      (*(code *)*puStack_74)(auStack_c8,pUStack_78);
      uVar36 = FloatVectorMult(uVar31,CONCAT44(0xbf800000,auStack_c0[0]),2,0x20);
      pvVar9 = (void *)(iVar5 + 0x3c);
      uVar36 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_b8),uVar36,2,0x20
                              );
      __this_02._8_8_ = extraout_var_01._4_8_;
      __this_02._0_8_ = FloatVectorAdd(CONCAT44(uVar3,auStack_90._0_4_),uVar36,2);
      UnityEngine.Rect::set_x(__this_02,value_02,pvVar9);
      uVar36 = FloatVectorMult(uVar35,CONCAT44(uVar3,uStack_c4),2,0x20);
      uVar33 = FloatVectorMult(uVar33,uVar36,2,0x20);
      __this_03._8_8_ = __this_02._8_8_;
      __this_03._0_8_ =
           FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),auStack_90._4_4_),uVar33,2);
      UnityEngine.Rect::set_y(__this_03,value_03,pvVar9);
      __this_04._8_8_ = __this_03._8_8_;
      __this_04._0_8_ =
           FloatVectorMult(uVar31,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),iStack_a4),2,0x20);
      UnityEngine.Rect::set_width(__this_04,value_04,pvVar9);
      __this_05._8_8_ = __this_04._8_8_;
      __this_05._0_8_ = FloatVectorMult(uVar35,auVar14._0_8_,2,0x20);
      fVar29 = extraout_s4_00;
LAB_0005d2be:
      bVar1 = false;
      UnityEngine.Rect::set_height(__this_05,fVar29,(void *)(iVar5 + 0x3c));
    }
    else {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x10),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        return;
      }
      if (*(void **)(iVar5 + 0x10) == (void *)0x0) goto LAB_0005d50a;
      bVar1 = false;
      __this_05 = UnityEngine.Camera::get_pixelRect(&UStack_d8,*(void **)(iVar5 + 0x10));
      *(undefined8 *)(iVar5 + 0x3c) = UStack_d8._0_8_;
      *(UnityEngine_ReferenceData *)(iVar5 + 0x44) = UStack_d8.m_UnityRuntimeReferenceData;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x34),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        __this_00 = *(UIRoot **)(iVar5 + 0x34);
        if (__this_00 == (UIRoot *)0x0) goto LAB_0005d50a;
        iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        UIRoot::GetPixelSizeAdjustment(__this_00,iVar8,method_02);
        __this_05.m_Height = extraout_r0;
        __this_05.m_Width = extraout_r0;
        __this_05.m_XMin = 1.0;
        __this_05.m_YMin = 1.0;
        bVar1 = extraout_r0 != 1.0;
      }
    }
  }
  __this_09.m_XMin = UnityEngine.Rect::get_width(__this_05,(void *)(iVar5 + 0x3c));
  __this_09.m_YMin = (float)extraout_var_04._0_4_;
  __this_09.m_Width = (float)extraout_var_04._4_4_;
  __this_09.m_Height = (float)extraout_var_04._8_4_;
  uVar31 = CONCAT44(extraout_r0_00,extraout_r0_00);
  UnityEngine.Rect::get_height(__this_09,(void *)(iVar5 + 0x3c));
  uVar35 = CONCAT44(extraout_r0_01,extraout_r0_01);
  if ((bVar1) && (uVar33 = extraout_var_05._4_8_, 1.0 < extraout_r0_01)) {
    if (*(UIRoot **)(iVar5 + 0x34) == (UIRoot *)0x0) goto LAB_0005d50a;
    iVar8 = UIRoot::get_activeHeight(*(UIRoot **)(iVar5 + 0x34),method_01);
    auVar15._0_8_ = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    auVar15._8_8_ = uVar33;
    auVar16._4_12_ = auVar15._4_12_;
    auVar16._0_4_ = (float)auVar15._0_8_ / extraout_r0_01;
    uVar35 = FloatVectorMult(uVar35,auVar16._0_8_,2,0x20);
    uVar31 = FloatVectorMult(uVar31,auVar16._0_8_,2,0x20);
  }
  if (*(void **)(iVar5 + 0x30) == (void *)0x0) goto LAB_0005d50a;
  auVar17._0_12_ =
       UnityEngine.Transform::get_localScale
                 ((UnityEngine_Transform *)(auStack_f0 + 0xc),*(void **)(iVar5 + 0x30));
  auVar17._12_4_ = extraout_s3_00;
  auVar18._4_12_ = auVar17._4_12_;
  fVar29 = (float)uVar35;
  pvVar9 = (void *)uVar31;
  switch(*(uint *)(iVar5 + 0x1c)) {
  case 1:
  case 3:
    auVar18._0_4_ = *(undefined4 *)(iVar5 + 0x20);
    auVar19._8_8_ = auVar17._8_8_;
    auVar19._0_8_ = FloatVectorMult(uVar31,auVar18._0_8_,2,0x20);
    auVar18._4_12_ = auVar19._4_12_;
    auStack_f0._12_4_ = (void *)auVar19._0_8_;
  default:
    pvVar9 = (void *)auStack_f0._12_4_;
    if ((*(uint *)(iVar5 + 0x1c) & 0xfffffffe) == 2) {
      auVar20._0_4_ = *(undefined4 *)(iVar5 + 0x24);
      auVar20._4_12_ = auVar18._4_12_;
      FloatVectorMult(uVar35,auVar20._0_8_,2,0x20);
    }
    break;
  case 4:
    auVar21._0_4_ = *(undefined4 *)(iVar5 + 0x20);
    auVar21._4_12_ = auVar18._4_12_;
    auVar22._0_8_ = auVar21._0_8_;
    auVar22._8_4_ = *(undefined4 *)(iVar5 + 0x24);
    auVar22._12_4_ = extraout_s3_00;
    uVar31 = FloatVectorMult(uVar35,auVar22._0_8_,2,0x20);
    FloatVectorMult(uVar35,auVar22._8_8_,2,0x20);
    pvVar9 = (void *)uVar31;
    break;
  case 5:
    auVar23._0_4_ = *(float *)(iVar5 + 0x28);
    auVar23._4_12_ = auVar18._4_12_;
    auVar24._0_8_ = auVar23._0_8_;
    auVar24._8_4_ = *(float *)(iVar5 + 0x2c);
    auVar24._12_4_ = extraout_s3_00;
    if (auVar23._0_4_ / auVar24._8_4_ < (float)pvVar9 / fVar29) goto code_r0x0005d498;
code_r0x0005d4f8:
    auVar28._12_4_ = auVar24._12_4_;
    auVar28._0_8_ = auVar24._0_8_;
    auVar28._8_4_ = fVar29 / auVar24._8_4_;
    uVar35 = FloatVectorMult(auVar28._0_8_,auVar28._8_8_,2,0x20);
    pvVar9 = (void *)uVar35;
    break;
  case 6:
    auVar25._0_4_ = *(float *)(iVar5 + 0x28);
    auVar25._4_12_ = auVar18._4_12_;
    auVar24._0_8_ = auVar25._0_8_;
    auVar24._8_4_ = *(float *)(iVar5 + 0x2c);
    auVar24._12_4_ = extraout_s3_00;
    if (auVar25._0_4_ / auVar24._8_4_ <= (float)pvVar9 / fVar29) goto code_r0x0005d4f8;
code_r0x0005d498:
    auVar26._4_12_ = auVar24._4_12_;
    auVar26._0_4_ = (float)pvVar9 / auVar24._0_4_;
    FloatVectorMult(auVar24._8_8_,auVar26._0_8_,2,0x20);
  }
  if (*(void **)(iVar5 + 0x30) == (void *)0x0) {
LAB_0005d50a:
    func_0x00e899f0();
    return;
  }
  auVar27._0_12_ =
       UnityEngine.Transform::get_localScale
                 ((UnityEngine_Transform *)auStack_f0,*(void **)(iVar5 + 0x30));
  rhs.y = (float)extraout_s4_01;
  rhs.x = (float)extraout_s3_01;
  rhs.z = extraout_s5;
  auVar27._12_4_ = extraout_s3_01;
  bVar1 = UnityEngine.Vector3::op_Inequality
                    ((void *)0x0,auVar27._0_12_,rhs,(void *)auStack_f0._0_4_);
  if (bVar1) {
    if (*(UnityEngine_Transform **)(iVar5 + 0x30) == (UnityEngine_Transform *)0x0)
    goto LAB_0005d50a;
    UnityEngine.Transform::set_localScale
              (*(UnityEngine_Transform **)(iVar5 + 0x30),auVar27._0_12_,pvVar9);
  }
  return;
}



// void UIStretch__Update (UIStretch_o* __this, const MethodInfo* method);
// RVA 0x590c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStretch::Update(UIStretch *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  UIPanel *pUVar3;
  UnityEngine_Transform *method_00;
  float extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  int iVar4;
  void *method_01;
  void *method_02;
  UnityEngine_Rect *pUVar5;
  UIRoot *__this_00;
  void *method_03;
  UnityEngine_Vector2 v;
  undefined1 in_q0 [16];
  undefined1 auVar6 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var [12];
  undefined1 auVar7 [16];
  undefined4 extraout_s3;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_04 [12];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float value;
  float value_00;
  float value_01;
  float extraout_s4;
  float value_02;
  float value_03;
  float value_04;
  float extraout_s4_00;
  float value_05;
  float value_06;
  float value_07;
  float value_08;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float fVar24;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar25;
  float fVar26;
  undefined8 unaff_d10;
  undefined4 uVar28;
  undefined8 uVar27;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined4 uVar29;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar30;
  undefined8 uVar31;
  UnityEngine_Vector3 rhs;
  undefined4 uVar32;
  undefined1 auStack_e0 [24];
  UnityEngine_Camera UStack_c8;
  undefined1 auStack_b8 [4];
  undefined4 uStack_b4;
  undefined4 auStack_b0 [2];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_9c [8];
  int iStack_94;
  void *pvStack_90;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [16];
  int iStack_70;
  UIPanel *pUStack_68;
  undefined4 *puStack_64;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mAnim,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->mAnim == (UnityEngine_Animation *)0x0) goto LAB_0005d50a;
    bVar1 = UnityEngine.Animation::get_isPlaying(__this->mAnim,(void *)0x0);
    if (bVar1) {
      return;
    }
  }
  if (__this->style == 0) {
    return;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->panelContainer,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  uVar32 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar28 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  uVar29 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (bVar1) {
    pUVar3 = __this->panelContainer;
    if (pUVar3 == (UIPanel *)0x0) goto LAB_0005d50a;
    if (pUVar3->mClipping != 0) {
      auVar6._4_12_ = in_q0._4_12_;
      auVar6._0_4_ = (pUVar3->mClipRange).x;
      pUVar5 = &__this->mRect;
      fVar26 = (pUVar3->mClipRange).y;
      uVar30 = FloatVectorMult(CONCAT44(uVar32,(pUVar3->mClipRange).z),0x3f0000003f000000,2,0x20);
      fVar24 = (pUVar3->mClipRange).w;
      __this_01._8_8_ = in_q0._8_8_;
      __this_01._0_8_ = FloatVectorSub(auVar6._0_8_,uVar30,2,0x20);
      UnityEngine.Rect::set_x(__this_01,value,pUVar5);
      uVar30 = FloatVectorMult(CONCAT44(uVar29,fVar24),0x3f0000003f000000,2,0x20);
      __this_05._8_8_ = __this_01._8_8_;
      __this_05._0_8_ = FloatVectorSub(CONCAT44(uVar28,fVar26),uVar30,2,0x20);
      UnityEngine.Rect::set_y(__this_05,value_00,pUVar5);
      UnityEngine.Rect::set_width(__this_05,value_01,pUVar5);
      fVar24 = extraout_s4;
      goto LAB_0005d2be;
    }
    bVar1 = false;
    iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    pUVar5 = &__this->mRect;
    uVar30 = FixedToFP(CONCAT44(-iVar4,-iVar4),0,0,0,0x20);
    __this_06._8_8_ = in_q0._8_8_;
    __this_06._0_8_ = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
    UnityEngine.Rect::set_xMin(__this_06,value_05,pUVar5);
    iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar30 = FixedToFP(CONCAT44(-iVar4,-iVar4),0,0,0,0x20);
    __this_07._8_8_ = __this_06._8_8_;
    __this_07._0_8_ = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
    UnityEngine.Rect::set_yMin(__this_07,value_06,pUVar5);
    __this_08.m_XMin = UnityEngine.Rect::get_xMin(__this_07,pUVar5);
    __this_08.m_YMin = (float)extraout_var_01._0_4_;
    __this_08.m_Width = (float)extraout_var_01._4_4_;
    __this_08.m_Height = (float)extraout_var_01._8_4_;
    UnityEngine.Rect::set_xMax(__this_08,value_07,pUVar5);
    __this_05.m_XMin = UnityEngine.Rect::get_yMin(__this_08,pUVar5);
    __this_05.m_YMin = (float)extraout_var_02._0_4_;
    __this_05.m_Width = (float)extraout_var_02._4_4_;
    __this_05.m_Height = (float)extraout_var_02._8_4_;
    UnityEngine.Rect::set_yMax(__this_05,value_08,pUVar5);
  }
  else {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->widgetContainer,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if ((__this->widgetContainer == (UIWidget *)0x0) ||
         (method_00 = UIWidget::get_cachedTransform(__this->widgetContainer,(void *)0x0),
         method_00 == (UnityEngine_Transform *)0x0)) goto LAB_0005d50a;
      UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_80 + 0xc),method_00);
      uVar25 = CONCAT44(uVar32,auStack_80._12_4_);
      uVar30 = CONCAT44(uVar29,iStack_70);
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_80,method_00);
      if (__this->widgetContainer == (UIWidget *)0x0) goto LAB_0005d50a;
      uVar29 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
      func_0x00e97d5c(&pUStack_68,0xc);
      auVar7._0_4_ = (*(code *)*puStack_64)(auStack_88,pUStack_68);
      auVar7._4_12_ = extraout_var;
      auVar8._0_12_ = UnityEngine.Vector2::op_Implicit(&iStack_94,auVar7._0_8_,(void *)0x0);
      auVar8._12_4_ = extraout_s3;
      if (__this->widgetContainer == (UIWidget *)0x0) goto LAB_0005d50a;
      auVar9._4_12_ = auVar8._4_12_;
      auVar9._0_4_ = pvStack_90;
      v = UIWidget::get_pivotOffset((UIWidget *)auStack_9c,__this->widgetContainer);
      uVar32 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_a8,v,(void *)0x0);
      if (__this->widgetContainer == (UIWidget *)0x0) goto LAB_0005d50a;
      func_0x00e97d5c(&pUStack_68,0xc);
      (*(code *)*puStack_64)(auStack_b0,pUStack_68,puStack_64,(code *)*puStack_64,uVar32);
      if (__this->widgetContainer == (UIWidget *)0x0) goto LAB_0005d50a;
      uVar27 = FloatVectorAdd(CONCAT44(uVar28,uStack_a4),0xbf800000bf800000,2);
      func_0x00e97d5c(&pUStack_68,0xc);
      (*(code *)*puStack_64)(auStack_b8,pUStack_68);
      uVar31 = FloatVectorMult(uVar25,CONCAT44(0xbf800000,auStack_b0[0]),2,0x20);
      pUVar5 = &__this->mRect;
      uVar31 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_a8),uVar31,2,0x20
                              );
      __this_02._8_8_ = extraout_var_00._4_8_;
      __this_02._0_8_ = FloatVectorAdd(CONCAT44(uVar29,auStack_80._0_4_),uVar31,2);
      UnityEngine.Rect::set_x(__this_02,value_02,pUVar5);
      uVar31 = FloatVectorMult(uVar30,CONCAT44(uVar29,uStack_b4),2,0x20);
      uVar27 = FloatVectorMult(uVar27,uVar31,2,0x20);
      __this_03._8_8_ = __this_02._8_8_;
      __this_03._0_8_ =
           FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),auStack_80._4_4_),uVar27,2);
      UnityEngine.Rect::set_y(__this_03,value_03,pUVar5);
      __this_04._8_8_ = __this_03._8_8_;
      __this_04._0_8_ =
           FloatVectorMult(uVar25,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),iStack_94),2,0x20);
      UnityEngine.Rect::set_width(__this_04,value_04,pUVar5);
      __this_05._8_8_ = __this_04._8_8_;
      __this_05._0_8_ = FloatVectorMult(uVar30,auVar9._0_8_,2,0x20);
      fVar24 = extraout_s4_00;
LAB_0005d2be:
      bVar1 = false;
      UnityEngine.Rect::set_height(__this_05,fVar24,&__this->mRect);
    }
    else {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->uiCamera,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        return;
      }
      if (__this->uiCamera == (UnityEngine_Camera *)0x0) goto LAB_0005d50a;
      bVar1 = false;
      __this_05 = UnityEngine.Camera::get_pixelRect(&UStack_c8,__this->uiCamera);
      (__this->mRect).m_XMin = (float)UStack_c8.klass;
      (__this->mRect).m_YMin = (float)UStack_c8.monitor;
      (__this->mRect).m_Width = (float)UStack_c8.m_UnityRuntimeReferenceData.instanceID;
      (__this->mRect).m_Height = (float)UStack_c8.m_UnityRuntimeReferenceData.cachedPtr;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mRoot,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        __this_00 = __this->mRoot;
        if (__this_00 == (UIRoot *)0x0) goto LAB_0005d50a;
        iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        UIRoot::GetPixelSizeAdjustment(__this_00,iVar4,method_02);
        __this_05.m_Height = extraout_r0;
        __this_05.m_Width = extraout_r0;
        __this_05.m_XMin = 1.0;
        __this_05.m_YMin = 1.0;
        bVar1 = extraout_r0 != 1.0;
      }
    }
  }
  __this_09.m_XMin = UnityEngine.Rect::get_width(__this_05,&__this->mRect);
  __this_09.m_YMin = (float)extraout_var_03._0_4_;
  __this_09.m_Width = (float)extraout_var_03._4_4_;
  __this_09.m_Height = (float)extraout_var_03._8_4_;
  uVar25 = CONCAT44(extraout_r0_00,extraout_r0_00);
  UnityEngine.Rect::get_height(__this_09,&__this->mRect);
  uVar30 = CONCAT44(extraout_r0_01,extraout_r0_01);
  if ((bVar1) && (uVar27 = extraout_var_04._4_8_, 1.0 < extraout_r0_01)) {
    if (__this->mRoot == (UIRoot *)0x0) goto LAB_0005d50a;
    iVar4 = UIRoot::get_activeHeight(__this->mRoot,method_01);
    auVar10._0_8_ = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    auVar10._8_8_ = uVar27;
    auVar11._4_12_ = auVar10._4_12_;
    auVar11._0_4_ = (float)auVar10._0_8_ / extraout_r0_01;
    uVar30 = FloatVectorMult(uVar30,auVar11._0_8_,2,0x20);
    uVar25 = FloatVectorMult(uVar25,auVar11._0_8_,2,0x20);
  }
  if (__this->mTrans == (UnityEngine_Transform *)0x0) goto LAB_0005d50a;
  auVar12._0_12_ =
       UnityEngine.Transform::get_localScale
                 ((UnityEngine_Transform *)(auStack_e0 + 0xc),__this->mTrans);
  auVar12._12_4_ = extraout_s3_00;
  auVar13._4_12_ = auVar12._4_12_;
  fVar24 = (float)uVar30;
  method_03 = (void *)uVar25;
  switch(__this->style) {
  case 1:
  case 3:
    auVar13._0_4_ = (__this->relativeSize).x;
    auVar14._8_8_ = auVar12._8_8_;
    auVar14._0_8_ = FloatVectorMult(uVar25,auVar13._0_8_,2,0x20);
    auVar13._4_12_ = auVar14._4_12_;
    auStack_e0._12_4_ = (void *)auVar14._0_8_;
  default:
    method_03 = (void *)auStack_e0._12_4_;
    if ((__this->style & 0xfffffffeU) == 2) {
      auVar15._0_4_ = (__this->relativeSize).y;
      auVar15._4_12_ = auVar13._4_12_;
      FloatVectorMult(uVar30,auVar15._0_8_,2,0x20);
    }
    break;
  case 4:
    auVar16._0_4_ = (__this->relativeSize).x;
    auVar16._4_12_ = auVar13._4_12_;
    auVar17._0_8_ = auVar16._0_8_;
    auVar17._8_4_ = (__this->relativeSize).y;
    auVar17._12_4_ = extraout_s3_00;
    uVar25 = FloatVectorMult(uVar30,auVar17._0_8_,2,0x20);
    FloatVectorMult(uVar30,auVar17._8_8_,2,0x20);
    method_03 = (void *)uVar25;
    break;
  case 5:
    auVar18._0_4_ = (__this->initialSize).x;
    auVar18._4_12_ = auVar13._4_12_;
    auVar19._0_8_ = auVar18._0_8_;
    auVar19._8_4_ = (__this->initialSize).y;
    auVar19._12_4_ = extraout_s3_00;
    if (auVar18._0_4_ / auVar19._8_4_ < (float)method_03 / fVar24) goto code_r0x0005d498;
code_r0x0005d4f8:
    auVar23._12_4_ = auVar19._12_4_;
    auVar23._0_8_ = auVar19._0_8_;
    auVar23._8_4_ = fVar24 / auVar19._8_4_;
    uVar30 = FloatVectorMult(auVar23._0_8_,auVar23._8_8_,2,0x20);
    method_03 = (void *)uVar30;
    break;
  case 6:
    auVar20._0_4_ = (__this->initialSize).x;
    auVar20._4_12_ = auVar13._4_12_;
    auVar19._0_8_ = auVar20._0_8_;
    auVar19._8_4_ = (__this->initialSize).y;
    auVar19._12_4_ = extraout_s3_00;
    if (auVar20._0_4_ / auVar19._8_4_ <= (float)method_03 / fVar24) goto code_r0x0005d4f8;
code_r0x0005d498:
    auVar21._4_12_ = auVar19._4_12_;
    auVar21._0_4_ = (float)method_03 / auVar19._0_4_;
    FloatVectorMult(auVar19._8_8_,auVar21._0_8_,2,0x20);
  }
  if (__this->mTrans == (UnityEngine_Transform *)0x0) {
LAB_0005d50a:
    func_0x00e899f0();
    return;
  }
  auVar22._0_12_ =
       UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_e0,__this->mTrans);
  rhs.y = (float)extraout_s4_01;
  rhs.x = (float)extraout_s3_01;
  rhs.z = extraout_s5;
  auVar22._12_4_ = extraout_s3_01;
  bVar1 = UnityEngine.Vector3::op_Inequality
                    ((void *)0x0,auVar22._0_12_,rhs,(void *)auStack_e0._0_4_);
  if (bVar1) {
    if (__this->mTrans == (UnityEngine_Transform *)0x0) goto LAB_0005d50a;
    UnityEngine.Transform::set_localScale(__this->mTrans,auVar22._0_12_,method_03);
  }
  return;
}



