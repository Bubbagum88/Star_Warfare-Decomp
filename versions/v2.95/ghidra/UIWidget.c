// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// UnityEngine_Color_o UIWidget__get_color (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2a204

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color UIWidget::get_color(UIWidget *__this,void *method)

{
  UnityEngine_Color in_q0;
  undefined8 uVar1;
  UnityEngine_ReferenceData UVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x18);
  UVar2 = *(UnityEngine_ReferenceData *)((int)method + 0x20);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_UnityRuntimeReferenceData = UVar2;
  return in_q0;
}



// void UIWidget__set_alpha (UIWidget_o* __this, float value, const MethodInfo* method);
// RVA 0x2d8d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_alpha(UIWidget *__this,float value,void *method)

{
  UnityEngine_Color value_00;
  undefined1 in_register_00000304 [12];
  
  value_00._4_12_ = in_register_00000304;
  value_00.r = value;
  set_color(__this,value_00,(void *)(__this->mColor).r);
  return;
}



// UnityEngine_Transform_o* UIWidget__get_cachedTransform (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x33cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * UIWidget::get_cachedTransform(UIWidget *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mTrans,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    __this->mTrans = pUVar2;
    return pUVar2;
  }
  return __this->mTrans;
}



// void UIWidget__set_color (UIWidget_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x343c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_color(UIWidget *__this,UnityEngine_Color value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *method_00;
  float in_r2;
  float in_r3;
  float fVar3;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Color __this_00;
  float in_stack_00000000;
  void *apvStack_30 [4];
  
  fVar3 = value.r;
  if (cRam0141c0dc == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c648;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x61);
    *(undefined4 *)PTR_DAT_0127c648 = uVar2;
    cRam0141c0dc = '\x01';
    fVar3 = extraout_s0;
  }
  apvStack_30[0] = method;
  method_00 = (void *)func_0x00e91990(fVar3,uVar2,apvStack_30);
  __this_00.g = (float)extraout_var._0_4_;
  __this_00.b = (float)extraout_var._4_4_;
  __this_00.a = (float)extraout_var._8_4_;
  __this_00.r = extraout_s0_00;
  bVar1 = UnityEngine.Color::Equals(__this_00,&__this->mColor,method_00);
  if (!bVar1) {
    (__this->mColor).r = (float)method;
    (__this->mColor).g = in_r2;
    (__this->mColor).b = in_r3;
    (__this->mColor).a = in_stack_00000000;
    __this->mChanged = true;
  }
  return;
}



// void UIWidget__set_pivot (UIWidget_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x35304

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_pivot(UIWidget *__this,int value,void *method)

{
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  bool bVar3;
  UnityEngine_Transform *method_00;
  UnityEngine_Transform *pUVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  UnityEngine_Material *mat;
  UnityEngine_SpriteRenderer *x;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  void *method_02;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  UnityEngine_GameObject *__this_00;
  UnityEngine_GameObject *__this_01;
  void *extraout_r2;
  void *extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined1 *puVar8;
  int iVar9;
  UIPanel *__this_02;
  uint uVar10;
  undefined4 unaff_r8;
  int iVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  void *pvVar12;
  undefined8 unaff_d9;
  void *pvVar13;
  undefined8 unaff_d10;
  undefined4 uVar14;
  undefined8 unaff_d11;
  undefined4 uVar15;
  undefined8 unaff_d12;
  undefined8 uVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  void *pvStack_ac;
  int iStack_a8;
  undefined1 **ppuStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 *puStack_94;
  void *pvStack_90;
  UnityEngine_Transform *pUStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [24];
  undefined1 auStack_64 [12];
  undefined8 uStack_58;
  
  puVar8 = auStack_64 + 0x14;
  if ((void *)__this->mPivot == (void *)value) {
    return;
  }
  method_00 = NGUIMath::CalculateWidgetCorners((void *)__this->mPivot,__this,method);
  puStack_94 = puVar8;
  if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  pvVar6 = extraout_r2;
  if ((method_00->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    pvVar6 = extraout_r2_00;
  }
  uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  pvVar12 = method_00[1].klass;
  pvVar13 = method_00[1].monitor;
  __this->mPivot = value;
  __this->mChanged = true;
  value = (int)NGUIMath::CalculateWidgetCorners((void *)0x1,__this,pvVar6);
  if ((void *)value == (void *)0x0) goto LAB_00039574;
  pvVar6 = extraout_r1;
  if (*(int *)(value + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    pvVar6 = extraout_r1_00;
  }
  uVar14 = *(undefined4 *)(value + 0x10);
  uVar15 = *(undefined4 *)(value + 0x14);
  method_00 = get_cachedTransform(__this,pvVar6);
  if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  unaff_r8 = 0;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_64,method_00);
  UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)(auStack_7c + 0xc),method_00);
  pUVar4 = get_cachedTransform(__this,method_01);
  puStack_94 = (undefined1 *)auStack_64._4_4_;
  value = auStack_64._0_4_;
  if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  uVar16 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar13),
                          CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uVar15),2,0x20);
  uVar19 = FloatVectorSub(CONCAT44(uVar5,pvVar12),
                          CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar14),2,0x20);
  uStack_80 = 0;
  uVar2 = FloatVectorAdd(uVar16,CONCAT44(auStack_64._4_4_,auStack_64._4_4_),2);
  uVar16 = FloatVectorAdd(uVar19,CONCAT44(auStack_64._0_4_,auStack_64._0_4_),2);
  UVar1.z = (float)uVar2;
  UVar1.x = (float)(int)uVar16;
  UVar1.y = (float)(int)((ulonglong)uVar16 >> 0x20);
  UnityEngine.Transform::set_position(pUVar4,UVar1,(void *)uVar16);
  pUVar4 = get_cachedTransform(__this,method_02);
  if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_7c,pUVar4);
  dVar17 = (double)func_0x00e0c234(UVar1.x,UVar1.y,UVar1.z,SUB84((double)(float)auStack_7c._0_4_,0),
                                   (int)((ulonglong)(double)(float)auStack_7c._0_4_ >> 0x20),
                                   &uStack_58);
  dVar18 = uStack_58;
  uVar14 = (undefined4)((ulonglong)uStack_58 >> 0x20);
  if (0.0 <= (float)auStack_7c._0_4_) {
    if (dVar17 != 0.5) {
      uVar16 = FloatVectorAdd(CONCAT44(uVar5,auStack_7c._0_4_),0x3f0000003f000000,2);
      uVar5 = func_0x00e0c228((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
      goto LAB_0003949a;
    }
    func_0x00e0c230(SUB84(uStack_58,0),uVar14);
    uVar16 = FloatVectorAdd(CONCAT44(uVar5,(float)dVar18),0x3f8000003f800000,2);
  }
  else if (dVar17 == -0.5) {
    func_0x00e0c230(SUB84(uStack_58,0),uVar14);
    uVar16 = FloatVectorAdd(CONCAT44(uVar5,(float)dVar18),0xbf800000bf800000,2);
  }
  else {
    uVar16 = FloatVectorAdd(CONCAT44(uVar5,auStack_7c._0_4_),0xbf000000bf000000,2);
    uVar5 = func_0x00e0c22c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
LAB_0003949a:
    uVar16 = CONCAT44(uVar5,uVar5);
  }
  dVar18 = (double)func_0x00e0c234(SUB84((double)(float)auStack_7c._4_4_,0),
                                   (int)((ulonglong)(double)(float)auStack_7c._4_4_ >> 0x20),
                                   &uStack_58);
  value = (int)uVar16;
  uVar14 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar5 = (undefined4)((ulonglong)uStack_58 >> 0x20);
  if (0.0 <= (float)auStack_7c._4_4_) {
    if (dVar18 == 0.5) {
      func_0x00e0c230(SUB84(uStack_58,0),uVar5);
      FloatVectorAdd(CONCAT44(uVar14,(float)uStack_58),0x3f8000003f800000,2);
      pvVar6 = extraout_r1_02;
    }
    else {
      uVar16 = FloatVectorAdd(CONCAT44(auStack_7c._4_4_,auStack_7c._4_4_),0x3f0000003f000000,2);
      func_0x00e0c228((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
      pvVar6 = extraout_r1_04;
    }
  }
  else if (dVar18 == -0.5) {
    func_0x00e0c230(SUB84(uStack_58,0),uVar5);
    FloatVectorAdd(CONCAT44(uVar14,(float)uStack_58),0xbf800000bf800000,2);
    pvVar6 = extraout_r1_01;
  }
  else {
    uVar16 = FloatVectorAdd(CONCAT44(auStack_7c._4_4_,auStack_7c._4_4_),0xbf000000bf000000,2);
    func_0x00e0c22c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
    pvVar6 = extraout_r1_03;
  }
  pUVar4 = get_cachedTransform(__this,pvVar6);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    uStack_80 = 0;
    value_00.y = (float)extraout_s1;
    value_00.x = (float)extraout_s0;
    value_00.z = extraout_s2;
    UnityEngine.Transform::set_localPosition(pUVar4,value_00,(void *)value);
    return;
  }
LAB_00039574:
  func_0x00e899f0();
  uStack_84 = 0x39579;
  iVar9 = 0x141c050;
  uStack_9c = unaff_r8;
  pvStack_90 = (void *)value;
  pUStack_8c = method_00;
  puStack_88 = auStack_64 + 0x5c;
  if (cRam0141c050 == '\0') {
    uVar5 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar5;
    cRam0141c050 = '\x01';
  }
  pvVar6 = (void *)0x0;
  if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
     (pvVar6 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (__this_00,*(void **)PTR_DAT_0127c744), pvVar6 != (void *)0x0)) {
    iVar11 = *(int *)((int)pvVar6 + 0xc);
    if (0 < iVar11) {
      uVar10 = 0;
      iVar9 = -1;
      do {
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)((int)pvVar6 + uVar10 * 4 + 0x10);
        if (iVar7 == 0) goto LAB_0003960e;
        iVar9 = UnityEngine.Mathf::Max((void *)0x0,iVar9,*(int *)(iVar7 + 0x2c),(void *)0x0);
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < iVar11);
    }
    return;
  }
LAB_0003960e:
  uVar16 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar16 >> 0x20);
  iVar11 = (int)uVar16;
  uStack_a0 = 0x39613;
  if (*(int *)(iVar11 + 0x2c) != iVar7) {
    *(int *)(iVar11 + 0x2c) = iVar7;
    pvStack_ac = pvVar6;
    iStack_a8 = iVar9;
    ppuStack_a4 = &puStack_88;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar11 + 0x34),(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar3) {
      __this_02 = *(UIPanel **)(iVar11 + 0x34);
      func_0x00e97d5c(&uStack_b4,4,iVar11);
      mat = (UnityEngine_Material *)(*(code *)*puStack_b0)(uStack_b4);
      if (__this_02 == (UIPanel *)0x0) {
        func_0x00e899f0();
        if (cRam0141c0c0 == '\0') {
          uVar5 = func_0x00e8e864(0x80000080);
          *(undefined4 *)PTR_DAT_0127c728 = uVar5;
          uVar5 = func_0x00e8e864(0x800000ac);
          *(undefined4 *)PTR_DAT_0127c708 = uVar5;
          cRam0141c0c0 = '\x01';
        }
        if (__this_01 == (UnityEngine_GameObject *)0x0) {
          uVar16 = func_0x00e899f0();
          iVar9 = (int)uVar16;
          *(undefined4 *)(iVar9 + 8) = *extraout_r2_01;
          *(int *)(iVar9 + 0x10) = (int)((ulonglong)uVar16 >> 0x20);
          *(undefined4 **)(iVar9 + 0x14) = extraout_r2_01;
          return;
        }
        x = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (__this_01,*(void **)PTR_DAT_0127c728);
        bVar3 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar3) {
          UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                    (__this_01,*(void **)PTR_DAT_0127c708);
        }
        return;
      }
      UIPanel::MarkMaterialAsChanged(__this_02,mat,true,(void *)0x0);
    }
  }
  return;
}



// void UIWidget__set_depth (UIWidget_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x35614

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_depth(UIWidget *__this,int value,void *method)

{
  bool bVar1;
  UnityEngine_Material *mat;
  undefined4 uVar2;
  UnityEngine_SpriteRenderer *x;
  int iVar3;
  UnityEngine_GameObject *__this_00;
  undefined4 *extraout_r2;
  UIPanel *__this_01;
  undefined8 uVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->mDepth != value) {
    __this->mDepth = value;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      __this_01 = __this->mPanel;
      func_0x00e97d5c(&uStack_18,4,__this);
      mat = (UnityEngine_Material *)(*(code *)*puStack_14)(uStack_18);
      if (__this_01 == (UIPanel *)0x0) {
        func_0x00e899f0();
        if (cRam0141c0c0 == '\0') {
          uVar2 = func_0x00e8e864(0x80000080);
          *(undefined4 *)PTR_DAT_0127c728 = uVar2;
          uVar2 = func_0x00e8e864(0x800000ac);
          *(undefined4 *)PTR_DAT_0127c708 = uVar2;
          cRam0141c0c0 = '\x01';
        }
        if (__this_00 == (UnityEngine_GameObject *)0x0) {
          uVar4 = func_0x00e899f0();
          iVar3 = (int)uVar4;
          *(undefined4 *)(iVar3 + 8) = *extraout_r2;
          *(int *)(iVar3 + 0x10) = (int)((ulonglong)uVar4 >> 0x20);
          *(undefined4 **)(iVar3 + 0x14) = extraout_r2;
          return;
        }
        x = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (__this_00,*(void **)PTR_DAT_0127c728);
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar1) {
          UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                    (__this_00,*(void **)PTR_DAT_0127c708);
        }
        return;
      }
      UIPanel::MarkMaterialAsChanged(__this_01,mat,true,(void *)0x0);
    }
  }
  return;
}



// float UIWidget__get_alpha (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x36800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIWidget::get_alpha(UIWidget *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// UnityEngine_Vector2_o UIWidget__get_pivotOffset (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x3c0bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIWidget::get_pivotOffset(UIWidget *__this,void *method)

{
  uint uVar1;
  float extraout_s1;
  UnityEngine_Vector2 UVar2;
  void *pvVar3;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined8 uVar4;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  UnityEngine.Vector2::get_zero(auStack_20,(void *)0x0);
  func_0x00e97d5c(&uStack_18,0xd,method);
  (*(code *)*puStack_14)(&fStack_30,uStack_18);
  uVar1 = *(uint *)((int)method + 0x28);
  UVar2.y = extraout_s1;
  UVar2.x = fStack_30;
  if (uVar1 < 9) {
    if ((1 << (uVar1 & 0xff) & 0x92U) == 0) {
      UVar2 = (UnityEngine_Vector2)
              FloatVectorSub(0xbf800000bf800000,CONCAT44(extraout_s7,uStack_28),2,0x20);
    }
    else {
      uVar4 = FloatVectorSub(UVar2,CONCAT44(extraout_s7,uStack_28),2,0x20);
      uVar4 = FloatVectorAdd(uVar4,0xbf800000bf800000,2);
      UVar2 = (UnityEngine_Vector2)FloatVectorMult(uVar4,0x3f0000003f000000,2,0x20);
    }
  }
  if (uVar1 - 6 < 3) {
    uVar4 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_24),0x3f8000003f800000,2);
    pvVar3 = (void *)uVar4;
  }
  else if (uVar1 - 3 < 3) {
    uVar4 = FloatVectorSub(CONCAT44(extraout_s3,uStack_24),CONCAT44(extraout_s5,uStack_2c),2,0x20);
    uVar4 = FloatVectorAdd(uVar4,0x3f8000003f800000,2);
    uVar4 = FloatVectorMult(uVar4,0x3f0000003f000000,2,0x20);
    pvVar3 = (void *)uVar4;
  }
  else {
    uVar4 = FloatVectorNeg(CONCAT44(extraout_s5,uStack_2c),2,2);
    pvVar3 = (void *)uVar4;
  }
  __this->klass = (void *)UVar2.x;
  __this->monitor = pvVar3;
  return UVar2;
}



// int32_t UIWidget__get_depth (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x3d048

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIWidget::get_depth(UIWidget *__this,void *method)

{
  return __this->mDepth;
}



// void UIWidget__ParentHasChanged (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x3df04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::ParentHasChanged(UIWidget *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  undefined4 uVar4;
  int iVar5;
  System_Type *pSVar6;
  System_Reflection_PropertyInfo *pSVar7;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  UnityEngine_Transform *unaff_r5;
  ulonglong uVar8;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  UIWidget *pUStack_2c;
  UnityEngine_Object *pUStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    pUVar3 = get_cachedTransform(__this,method_00);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
LAB_00041fcc:
      func_0x00e899f0();
      uStack_1c = 0x41fd1;
      pUStack_2c = __this;
      pUStack_28 = (UnityEngine_Object *)unaff_r5;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      if (cRam0141c088 == '\0') {
        uVar4 = func_0x00e8e844(0x7b);
        *(undefined4 *)PTR_DAT_0127c6d0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
        uVar4 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar4;
        uVar4 = func_0x00e8f1d0(0x91);
        *(undefined4 *)PTR_DAT_0127c944 = uVar4;
        cRam0141c088 = '\x01';
      }
      puVar1 = PTR_DAT_0127c7d4;
      iVar5 = *(int *)PTR_DAT_0127c7d4;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar5 + 0x50) + 0x1c) == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar6 = System.Type::GetTypeFromHandle
                           ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c6d0,
                            (void *)0x0);
        if (pSVar6 == (System_Type *)0x0) {
          func_0x00e899f0();
          uStack_38 = 0x420ff;
          puStack_40 = puVar1;
          uStack_44 = 0x141c088;
          ppiStack_3c = &piStack_20;
          if (cRam0141c08c == '\0') {
            uVar4 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
            uVar4 = func_0x00e8e7f8(1);
            cRam0141c08c = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar4;
          }
          iVar5 = *(int *)PTR_DAT_0127c7d4;
          uVar8 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
             (uVar8 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
            uVar8 = func_0x00e97f1c();
          }
          pSVar7 = NGUITools::GetSystemCopyBufferProperty((void *)uVar8,(void *)(uVar8 >> 0x20));
          if (pSVar7 != (System_Reflection_PropertyInfo *)0x0) {
            func_0x00e97d5c(&uStack_4c,0x17);
            uVar4 = (*(code *)*puStack_48)(uStack_4c,0,0);
            func_0x00031b08(uVar4,*(undefined4 *)PTR_DAT_0127c380);
          }
          return;
        }
        uVar4 = *(undefined4 *)PTR_DAT_0127c944;
        func_0x00e97d5c(&uStack_34,0x39);
        uVar4 = (*(code *)*puStack_30)(uStack_34,uVar4,0x28);
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x1c) = uVar4;
        iVar5 = *(int *)puVar1;
      }
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      return;
    }
    unaff_r5 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      do {
        if (__this->mPanel == (UIPanel *)0x0) goto LAB_00041fcc;
        pUVar3 = UIPanel::get_cachedTransform(__this->mPanel,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)pUVar3,
                           (void *)0x0);
        if (bVar2) {
          return;
        }
        if (__this->mPanel == (UIPanel *)0x0) goto LAB_00041fcc;
        bVar2 = UIPanel::WatchesTransform(__this->mPanel,unaff_r5,(void *)0x0);
        if (!bVar2) {
          func_0x00e97d5c(&iStack_18,0xf,__this);
          iVar5 = (*(code *)*puStack_14)(iStack_18);
          if ((iVar5 != 1) ||
             (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0),
             method_01 = extraout_r1, bVar2)) {
            func_0x00e97d5c(&iStack_18,5,__this);
            (*(code *)*puStack_14)(iStack_18,0);
            method_01 = extraout_r1_00;
          }
          __this->mPanel = (UIPanel *)0x0;
          CreatePanel(__this,method_01);
          return;
        }
        if (unaff_r5 == (UnityEngine_Transform *)0x0) goto LAB_00041fcc;
        unaff_r5 = UnityEngine.Transform::get_parent(unaff_r5,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)0x0,
                           (void *)0x0);
      } while (bVar2);
    }
  }
  return;
}



// int32_t UIWidget__get_visibleFlag (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40684

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIWidget::get_visibleFlag(UIWidget *__this,void *method)

{
  return __this->mVisibleFlag;
}



// void UIWidget__set_visibleFlag (UIWidget_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x406b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_visibleFlag(UIWidget *__this,int value,void *method)

{
  __this->mVisibleFlag = value;
  return;
}



// bool UIWidget__get_isVisible (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40814

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIWidget::get_isVisible(UIWidget *__this,void *method)

{
  float extraout_r0;
  
  get_finalAlpha(__this,method);
  return 0.001 < extraout_r0;
}



// float UIWidget__get_finalAlpha (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40838

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIWidget::get_finalAlpha(UIWidget *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 extraout_r0;
  UnityEngine_MonoBehaviour *__this_00;
  undefined4 uVar3;
  UIGeometry *__this_01;
  void *method_00;
  void *method_01;
  float in_s0;
  float extraout_s0;
  float fVar4;
  undefined8 unaff_d8;
  UnityEngine_ReferenceData UStack_34;
  undefined8 uStack_2c;
  UIWidget *pUStack_24;
  
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    CreatePanel(__this,method_00);
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  fVar4 = (__this->mColor).a;
  if (bVar2) {
    if (__this->mPanel == (UIPanel *)0x0) {
      __this_00 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
      pUStack_24 = __this;
      if (cRam0141c0d8 == '\0') {
        uVar3 = func_0x00e8e7f8(0x88);
        *(undefined4 *)PTR_DAT_0127c818 = uVar3;
        cRam0141c0d8 = '\x01';
      }
      UnityEngine.Color::get_white(&UStack_34,(void *)0x0);
      __this_00[1].m_UnityRuntimeReferenceData = UStack_34;
      __this_00[2].klass = (void *)(undefined4)uStack_2c;
      puVar1 = PTR_DAT_0127c818;
      __this_00[2].monitor = (void *)uStack_2c._4_4_;
      __this_00[2].m_UnityRuntimeReferenceData.instanceID = 4;
      *(undefined1 *)&__this_00[3].m_UnityRuntimeReferenceData.instanceID = 1;
      *(undefined1 *)((int)&__this_00[3].m_UnityRuntimeReferenceData.instanceID + 1) = 1;
      __this_00[6].m_UnityRuntimeReferenceData.instanceID = -1;
      __this_01 = (UIGeometry *)func_0x00e919f4(*(undefined4 *)puVar1);
      fVar4 = extraout_s0;
      UIGeometry::_ctor(__this_01,method_01);
      __this_00[6].m_UnityRuntimeReferenceData.cachedPtr = __this_01;
      UnityEngine.MonoBehaviour::_ctor(__this_00,(void *)0x0);
      return fVar4;
    }
    in_s0 = UIPanel::get_alpha(__this->mPanel,(void *)0x0);
    FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar4),
                    CONCAT44(extraout_r0,extraout_r0),2,0x20);
  }
  return in_s0;
}



// void UIWidget___ctor (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x4088c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::_ctor(UIWidget *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0141c0d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x88);
    *(undefined4 *)PTR_DAT_0127c818 = uVar2;
    cRam0141c0d8 = '\x01';
  }
  UnityEngine.Color::get_white(&uStack_20,(void *)0x0);
  (__this->mColor).r = (float)(undefined4)uStack_20;
  (__this->mColor).g = (float)uStack_20._4_4_;
  (__this->mColor).b = (float)(undefined4)uStack_18;
  puVar1 = PTR_DAT_0127c818;
  (__this->mColor).a = (float)uStack_18._4_4_;
  __this->mPivot = 4;
  __this->mChanged = true;
  __this->mPlayMode = true;
  __this->mVisibleFlag = -1;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIGeometry::_ctor((UIGeometry *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  __this->mGeom = (UIGeometry *)uVar3;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// void UIWidget__CreatePanel (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x4090c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::CreatePanel(UIWidget *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  void *__this_00;
  UnityEngine_Object *x;
  UnityEngine_Transform *trans;
  UIPanel *x_00;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c0e4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar2;
    cRam0141c0e4 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((bVar1) &&
     (bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0), bVar1
     )) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this_00 = *(void **)PTR_DAT_0127c7d4;
    method_02 = extraout_r2;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      method_02 = extraout_r2_00;
    }
    bVar1 = NGUITools::GetActive(__this_00,go,method_02);
    if (bVar1) {
      func_0x00e97d5c(&uStack_18,4,__this);
      x = (UnityEngine_Object *)(*(code *)*puStack_14)(uStack_18);
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        trans = get_cachedTransform(__this,method_00);
        if (((*(byte *)(*(int *)PTR_DAT_0127c824 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c824 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        x_00 = UIPanel::Find((void *)0x0,trans,(void *)0x0);
        __this->mPanel = x_00;
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) {
          CheckLayer(__this,method_01);
          if (__this->mPanel == (UIPanel *)0x0) {
            func_0x00e899f0();
            return;
          }
          UIPanel::AddWidget(__this->mPanel,__this,(void *)0x0);
          __this->mChanged = true;
        }
      }
    }
  }
  return;
}



// int32_t UIWidget__get_pivot (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40a28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIWidget::get_pivot(UIWidget *__this,void *method)

{
  return __this->mPivot;
}



// UnityEngine_Material_o* UIWidget__get_material (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40a2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UIWidget::get_material(UIWidget *__this,void *method)

{
  return __this->mMat;
}



// void UIWidget__set_material (UIWidget_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x40a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_material(UIWidget *__this,UnityEngine_Material *value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  void *__this_00;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *trans;
  UIPanel *x;
  UIWidget *pUVar4;
  UnityEngine_Texture *pUVar5;
  UIWidget *w;
  void *method_00;
  void *method_01;
  void *method_02;
  UnityEngine_Object *y;
  void *method_03;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_05;
  undefined4 *unaff_r4;
  UnityEngine_Texture **ppUVar6;
  undefined8 uVar7;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UIWidget *pUStack_44;
  UnityEngine_Texture **ppUStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  UIWidget *pUStack_28;
  UnityEngine_Material *pUStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mMat,(UnityEngine_Object *)value,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mMat,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((!bVar1) ||
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                         (void *)0x0), !bVar1)) {
LAB_00044a78:
    __this->mPanel = (UIPanel *)0x0;
    __this->mMat = value;
    __this->mTex = (UnityEngine_Texture *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)0x0,(void *)0x0
                      );
    if (!bVar1) {
      return;
    }
    if (cRam0141c0e4 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar2;
      cRam0141c0e4 = '\x01';
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((bVar1) &&
       (bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0),
       bVar1)) {
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      __this_00 = *(void **)PTR_DAT_0127c7d4;
      method_05 = extraout_r2;
      if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
        __this_00 = (void *)func_0x00e97f1c();
        method_05 = extraout_r2_00;
      }
      bVar1 = NGUITools::GetActive(__this_00,go,method_05);
      if (bVar1) {
        func_0x00e97d5c(&uStack_18,4,__this);
        pUVar3 = (UnityEngine_Object *)(*(code *)*unaff_r4)(uStack_18);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          trans = get_cachedTransform(__this,method_00);
          if (((*(byte *)(*(int *)PTR_DAT_0127c824 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c824 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          x = UIPanel::Find((void *)0x0,trans,(void *)0x0);
          __this->mPanel = x;
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar1) {
            CheckLayer(__this,method_01);
            if (__this->mPanel == (UIPanel *)0x0) {
              func_0x00e899f0();
              return;
            }
            UIPanel::AddWidget(__this->mPanel,__this,(void *)0x0);
            __this->mChanged = true;
          }
        }
      }
    }
    return;
  }
  if (__this->mPanel != (UIPanel *)0x0) {
    UIPanel::RemoveWidget(__this->mPanel,__this,(void *)0x0);
    goto LAB_00044a78;
  }
  pUVar4 = (UIWidget *)func_0x00e899f0();
  uStack_18 = 0x44a9f;
  uStack_20 = 0;
  pUStack_28 = __this;
  pUStack_24 = value;
  iStack_1c = (int)register0x00000054 + -8;
  func_0x00e97d5c(&uStack_30,4,pUVar4);
  pUVar3 = (UnityEngine_Object *)(*(code *)*puStack_2c)(uStack_30);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  ppUVar6 = (UnityEngine_Texture **)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    pUVar5 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar3,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar5 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar3,(void *)0x0);
      pUVar4->mTex = pUVar5;
      return;
    }
    ppUVar6 = &pUVar4->mTex;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)*ppUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4->mPanel,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar4->mPanel == (UIPanel *)0x0) goto LAB_00044b54;
      UIPanel::RemoveWidget(pUVar4->mPanel,pUVar4,(void *)0x0);
    }
    pUVar4->mPanel = (UIPanel *)0x0;
    if (pUVar4->mMat != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::set_mainTexture(pUVar4->mMat,pUVar4->mTex,(void *)0x0);
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar4,(void *)0x0);
      if (bVar1) {
        CreatePanel(pUVar4,method_02);
      }
      return;
    }
  }
LAB_00044b54:
  uVar7 = func_0x00e899f0();
  y = (UnityEngine_Object *)((ulonglong)uVar7 >> 0x20);
  w = (UIWidget *)uVar7;
  uStack_34 = 0x44b59;
  uStack_3c = 0;
  pUStack_44 = pUVar4;
  ppUStack_40 = ppUVar6;
  piStack_38 = &iStack_1c;
  func_0x00e97d5c(&uStack_4c,4,w);
  pUVar3 = (UnityEngine_Object *)(*(code *)*puStack_48)(uStack_4c);
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    if (pUVar3 == (UnityEngine_Object *)0x0) goto LAB_00044c08;
    pUVar5 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar3,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,y,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)w->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (w->mPanel == (UIPanel *)0x0) goto LAB_00044c08;
    UIPanel::RemoveWidget(w->mPanel,w,(void *)0x0);
  }
  w->mPanel = (UIPanel *)0x0;
  w->mTex = (UnityEngine_Texture *)y;
  func_0x00e97d5c(&uStack_4c,4,w);
  pUVar3 = (UnityEngine_Object *)(*(code *)*puStack_48)(uStack_4c);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (pUVar3 == (UnityEngine_Object *)0x0) {
LAB_00044c08:
      pUVar4 = (UIWidget *)func_0x00e899f0();
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4->mPanel,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        CreatePanel(pUVar4,method_04);
      }
      return;
    }
    UnityEngine.Material::set_mainTexture
              ((UnityEngine_Material *)pUVar3,(UnityEngine_Texture *)y,(void *)0x0);
    bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)w,(void *)0x0);
    if (bVar1) {
      CreatePanel(w,method_03);
    }
  }
  return;
}



// UnityEngine_Texture_o* UIWidget__get_mainTexture (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture * UIWidget::get_mainTexture(UIWidget *__this,void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_Texture *pUVar3;
  UnityEngine_Texture *extraout_r0;
  UIWidget *pUVar4;
  void *method_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  UnityEngine_Texture **ppUVar5;
  undefined4 unaff_r6;
  undefined8 uVar6;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  UIWidget *pUStack_30;
  UnityEngine_Texture **ppUStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  func_0x00e97d5c(&uStack_1c,4,__this);
  pUVar2 = (UnityEngine_Object *)(*(code *)*uStack_18)(uStack_1c);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) goto LAB_00044b4e;
  ppUVar5 = (UnityEngine_Texture **)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    pUVar3 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar2,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar3 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar2,(void *)0x0);
      __this->mTex = pUVar3;
      goto LAB_00044b4e;
    }
    ppUVar5 = &__this->mTex;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)*ppUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) goto LAB_00044b4e;
    unaff_r6 = 0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (__this->mPanel == (UIPanel *)0x0) goto LAB_00044b54;
      UIPanel::RemoveWidget(__this->mPanel,__this,(void *)0x0);
    }
    __this->mPanel = (UIPanel *)0x0;
    if (__this->mMat != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::set_mainTexture(__this->mMat,__this->mTex,(void *)0x0);
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
      if (bVar1) {
        CreatePanel(__this,method_00);
      }
LAB_00044b4e:
      return __this->mTex;
    }
  }
LAB_00044b54:
  uVar6 = func_0x00e899f0();
  y = (UnityEngine_Object *)((ulonglong)uVar6 >> 0x20);
  pUVar4 = (UIWidget *)uVar6;
  uStack_20 = 0x44b59;
  pUStack_30 = __this;
  ppUStack_2c = ppUVar5;
  uStack_28 = unaff_r6;
  iStack_24 = (int)register0x00000054 + -8;
  func_0x00e97d5c(&uStack_38,4,pUVar4);
  pUVar2 = (UnityEngine_Object *)(*(code *)*puStack_34)(uStack_38);
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    if (pUVar2 == (UnityEngine_Object *)0x0) goto LAB_00044c08;
    pUVar3 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar2,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,y,(void *)0x0);
    if ((UnityEngine_Texture *)(uint)bVar1 != (UnityEngine_Texture *)0x1) {
      return (UnityEngine_Texture *)(uint)bVar1;
    }
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (pUVar4->mPanel == (UIPanel *)0x0) goto LAB_00044c08;
    UIPanel::RemoveWidget(pUVar4->mPanel,pUVar4,(void *)0x0);
  }
  pUVar4->mPanel = (UIPanel *)0x0;
  pUVar4->mTex = (UnityEngine_Texture *)y;
  func_0x00e97d5c(&uStack_38,4,pUVar4);
  pUVar2 = (UnityEngine_Object *)(*(code *)*puStack_34)(uStack_38);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  pUVar3 = (UnityEngine_Texture *)(uint)bVar1;
  if (pUVar3 == (UnityEngine_Texture *)0x1) {
    if (pUVar2 == (UnityEngine_Object *)0x0) {
LAB_00044c08:
      pUVar4 = (UIWidget *)func_0x00e899f0();
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4->mPanel,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        CreatePanel(pUVar4,method_02);
      }
      return (UnityEngine_Texture *)pUVar4->mPanel;
    }
    UnityEngine.Material::set_mainTexture
              ((UnityEngine_Material *)pUVar2,(UnityEngine_Texture *)y,(void *)0x0);
    bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar4,(void *)0x0);
    pUVar3 = (UnityEngine_Texture *)(uint)bVar1;
    if (pUVar3 == (UnityEngine_Texture *)0x1) {
      CreatePanel(pUVar4,method_01);
      pUVar3 = extraout_r0;
    }
  }
  return pUVar3;
}



// void UIWidget__set_mainTexture (UIWidget_o* __this, UnityEngine_Texture_o* value, const MethodInfo* method);
// RVA 0x40b58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_mainTexture(UIWidget *__this,UnityEngine_Texture *value,void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_Texture *x;
  UIWidget *__this_00;
  void *method_00;
  void *method_01;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  func_0x00e97d5c(&uStack_1c,4,__this);
  pUVar2 = (UnityEngine_Object *)(*(code *)*puStack_18)(uStack_1c);
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    if (pUVar2 == (UnityEngine_Object *)0x0) goto LAB_00044c08;
    x = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar2,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)value,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->mPanel == (UIPanel *)0x0) goto LAB_00044c08;
    UIPanel::RemoveWidget(__this->mPanel,__this,(void *)0x0);
  }
  __this->mPanel = (UIPanel *)0x0;
  __this->mTex = value;
  func_0x00e97d5c(&uStack_1c,4,__this);
  pUVar2 = (UnityEngine_Object *)(*(code *)*puStack_18)(uStack_1c);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (pUVar2 == (UnityEngine_Object *)0x0) {
LAB_00044c08:
      __this_00 = (UIWidget *)func_0x00e899f0();
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this_00->mPanel,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        CreatePanel(__this_00,method_01);
      }
      return;
    }
    UnityEngine.Material::set_mainTexture((UnityEngine_Material *)pUVar2,value,(void *)0x0);
    bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
    if (bVar1) {
      CreatePanel(__this,method_00);
    }
  }
  return;
}



// UIPanel_o* UIWidget__get_panel (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40c0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIPanel * UIWidget::get_panel(UIWidget *__this,void *method)

{
  bool bVar1;
  void *method_00;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    CreatePanel(__this,method_00);
  }
  return __this->mPanel;
}



// void UIWidget__set_panel (UIWidget_o* __this, UIPanel_o* value, const MethodInfo* method);
// RVA 0x40c2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_panel(UIWidget *__this,UIPanel *value,void *method)

{
  __this->mPanel = value;
  return;
}



// int32_t UIWidget__CompareFunc (Il2CppObject* __this, UIWidget_o* left, UIWidget_o* right, const MethodInfo* method);
// RVA 0x40c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIWidget::CompareFunc(void *__this,UIWidget *left,UIWidget *right,void *method)

{
  int iVar1;
  
  if (left == (UIWidget *)0x0 || right == (UIWidget *)0x0) {
    iVar1 = func_0x00e899f0(__this);
    *(undefined1 *)(iVar1 + 0x38) = 1;
    return iVar1;
  }
  if (right->mDepth < left->mDepth) {
    return 1;
  }
  iVar1 = 0;
  if (left->mDepth < right->mDepth) {
    iVar1 = -1;
  }
  return iVar1;
}



// void UIWidget__MarkAsChangedLite (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40c58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::MarkAsChangedLite(UIWidget *__this,void *method)

{
  __this->mChanged = true;
  return;
}



// void UIWidget__MarkAsChanged (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::MarkAsChanged(UIWidget *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  void *__this_00;
  UnityEngine_Object *x;
  UnityEngine_Component *__this_01;
  int iVar4;
  int iVar5;
  UnityEngine_GameObject *__this_02;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c0e0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c0e0 = '\x01';
  }
  __this->mChanged = true;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((bVar1) &&
     (bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0), bVar1
     )) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this_00 = *(void **)PTR_DAT_0127c7d4;
    method_01 = extraout_r2;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      method_01 = extraout_r2_00;
    }
    bVar1 = NGUITools::GetActive(__this_00,pUVar3,method_01);
    if ((bVar1) && (bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), !bVar1)
       ) {
      func_0x00e97d5c(&uStack_18,4,__this);
      x = (UnityEngine_Object *)(*(code *)*puStack_14)(uStack_18);
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        if (__this->mPanel == (UIPanel *)0x0) {
          __this_01 = (UnityEngine_Component *)func_0x00e899f0();
          if (cRam0141c0e8 == '\0') {
            uVar2 = func_0x00e8f1d0(0x9a);
            *(undefined4 *)PTR_DAT_0127c968 = uVar2;
            cRam0141c0e8 = '\x01';
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,__this_01[3].monitor,(UnityEngine_Object *)0x0,(void *)0x0)
          ;
          if (bVar1) {
            if ((__this_01[3].monitor != (UnityEngine_Component *)0x0) &&
               (pUVar3 = UnityEngine.Component::get_gameObject(__this_01[3].monitor,(void *)0x0),
               pUVar3 != (UnityEngine_GameObject *)0x0)) {
              iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
              pUVar3 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
              if (pUVar3 != (UnityEngine_GameObject *)0x0) {
                iVar5 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
                if (iVar4 == iVar5) {
                  return;
                }
                UnityEngine.Debug::LogWarning
                          ((void *)0x0,*(void **)PTR_DAT_0127c968,(UnityEngine_Object *)__this_01,
                           (void *)0x0);
                pUVar3 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
                if (((__this_01[3].monitor != (UnityEngine_Component *)0x0) &&
                    (__this_02 = UnityEngine.Component::get_gameObject
                                           (__this_01[3].monitor,(void *)0x0),
                    __this_02 != (UnityEngine_GameObject *)0x0)) &&
                   (iVar4 = UnityEngine.GameObject::get_layer(__this_02,(void *)0x0),
                   pUVar3 != (UnityEngine_GameObject *)0x0)) {
                  if (pcRam01423e88 == (code *)0x0) {
                    pcRam01423e88 =
                         (code *)func_0x00e8c184("UnityEngine.GameObject::set_layer(System.Int32)");
                  }
                    /* WARNING: Could not recover jumptable at 0x004f10b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam01423e88)(pUVar3,iVar4);
                  return;
                }
              }
            }
            func_0x00e899f0();
          }
          return;
        }
        UIPanel::AddWidget(__this->mPanel,__this,(void *)0x0);
        CheckLayer(__this,method_00);
      }
    }
  }
  return;
}



// void UIWidget__CheckLayer (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40d2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::CheckLayer(UIWidget *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  int iVar5;
  UnityEngine_GameObject *__this_00;
  
  if (cRam0141c0e8 == '\0') {
    uVar2 = func_0x00e8f1d0(0x9a);
    *(undefined4 *)PTR_DAT_0127c968 = uVar2;
    cRam0141c0e8 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if ((__this->mPanel != (UIPanel *)0x0) &&
       (pUVar3 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this->mPanel,(void *)0x0),
       pUVar3 != (UnityEngine_GameObject *)0x0)) {
      iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar3 != (UnityEngine_GameObject *)0x0) {
        iVar5 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
        if (iVar4 == iVar5) {
          return;
        }
        UnityEngine.Debug::LogWarning
                  ((void *)0x0,*(void **)PTR_DAT_0127c968,(UnityEngine_Object *)__this,(void *)0x0);
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (((__this->mPanel != (UIPanel *)0x0) &&
            (__this_00 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)__this->mPanel,(void *)0x0),
            __this_00 != (UnityEngine_GameObject *)0x0)) &&
           (iVar4 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0),
           pUVar3 != (UnityEngine_GameObject *)0x0)) {
          if (pcRam01423e88 == (code *)0x0) {
            pcRam01423e88 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::set_layer(System.Int32)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f10b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e88)(pUVar3,iVar4);
          return;
        }
      }
    }
    func_0x00e899f0();
  }
  return;
}



// void UIWidget__CheckParent (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::CheckParent(UIWidget *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  undefined4 uVar4;
  int iVar5;
  System_Type *pSVar6;
  System_Reflection_PropertyInfo *pSVar7;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  UnityEngine_Transform *unaff_r5;
  ulonglong uVar8;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  UIWidget *pUStack_2c;
  UnityEngine_Object *pUStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    pUVar3 = get_cachedTransform(__this,method_00);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
LAB_00041fcc:
      func_0x00e899f0();
      uStack_1c = 0x41fd1;
      pUStack_2c = __this;
      pUStack_28 = (UnityEngine_Object *)unaff_r5;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      if (cRam0141c088 == '\0') {
        uVar4 = func_0x00e8e844(0x7b);
        *(undefined4 *)PTR_DAT_0127c6d0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
        uVar4 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar4;
        uVar4 = func_0x00e8f1d0(0x91);
        *(undefined4 *)PTR_DAT_0127c944 = uVar4;
        cRam0141c088 = '\x01';
      }
      puVar1 = PTR_DAT_0127c7d4;
      iVar5 = *(int *)PTR_DAT_0127c7d4;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar5 + 0x50) + 0x1c) == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar6 = System.Type::GetTypeFromHandle
                           ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c6d0,
                            (void *)0x0);
        if (pSVar6 == (System_Type *)0x0) {
          func_0x00e899f0();
          uStack_38 = 0x420ff;
          puStack_40 = puVar1;
          uStack_44 = 0x141c088;
          ppiStack_3c = &piStack_20;
          if (cRam0141c08c == '\0') {
            uVar4 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
            uVar4 = func_0x00e8e7f8(1);
            cRam0141c08c = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar4;
          }
          iVar5 = *(int *)PTR_DAT_0127c7d4;
          uVar8 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
             (uVar8 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
            uVar8 = func_0x00e97f1c();
          }
          pSVar7 = NGUITools::GetSystemCopyBufferProperty((void *)uVar8,(void *)(uVar8 >> 0x20));
          if (pSVar7 != (System_Reflection_PropertyInfo *)0x0) {
            func_0x00e97d5c(&uStack_4c,0x17);
            uVar4 = (*(code *)*puStack_48)(uStack_4c,0,0);
            func_0x00031b08(uVar4,*(undefined4 *)PTR_DAT_0127c380);
          }
          return;
        }
        uVar4 = *(undefined4 *)PTR_DAT_0127c944;
        func_0x00e97d5c(&uStack_34,0x39);
        uVar4 = (*(code *)*puStack_30)(uStack_34,uVar4,0x28);
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x1c) = uVar4;
        iVar5 = *(int *)puVar1;
      }
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      return;
    }
    unaff_r5 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      do {
        if (__this->mPanel == (UIPanel *)0x0) goto LAB_00041fcc;
        pUVar3 = UIPanel::get_cachedTransform(__this->mPanel,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)pUVar3,
                           (void *)0x0);
        if (bVar2) {
          return;
        }
        if (__this->mPanel == (UIPanel *)0x0) goto LAB_00041fcc;
        bVar2 = UIPanel::WatchesTransform(__this->mPanel,unaff_r5,(void *)0x0);
        if (!bVar2) {
          func_0x00e97d5c(&iStack_18,0xf,__this);
          iVar5 = (*(code *)*puStack_14)(iStack_18);
          if ((iVar5 != 1) ||
             (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0),
             method_01 = extraout_r1, bVar2)) {
            func_0x00e97d5c(&iStack_18,5,__this);
            (*(code *)*puStack_14)(iStack_18,0);
            method_01 = extraout_r1_00;
          }
          __this->mPanel = (UIPanel *)0x0;
          CreatePanel(__this,method_01);
          return;
        }
        if (unaff_r5 == (UnityEngine_Transform *)0x0) goto LAB_00041fcc;
        unaff_r5 = UnityEngine.Transform::get_parent(unaff_r5,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)0x0,
                           (void *)0x0);
      } while (bVar2);
    }
  }
  return;
}



// void UIWidget__Awake (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40de4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::Awake(UIWidget *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  __this->mGo = pUVar2;
  bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  __this->mPlayMode = bVar1;
  return;
}



// void UIWidget__OnEnable (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::OnEnable(UIWidget *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  __this->mChanged = true;
  func_0x00e97d5c(&uStack_14,0xf,__this);
  (*(code *)*puStack_10)(uStack_14);
  __this->mMat = (UnityEngine_Material *)0x0;
  __this->mTex = (UnityEngine_Texture *)0x0;
  __this->mPanel = (UIPanel *)0x0;
  return;
}



// void UIWidget__Start (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40e38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::Start(UIWidget *__this,void *method)

{
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x11,__this);
  (*(code *)*puStack_10)(uStack_14);
  CreatePanel(__this,method_00);
  return;
}



// void UIWidget__Update (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40e5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::Update(UIWidget *__this,void *method)

{
  UnityEngine_Matrix4x4 widgetToPanel;
  UnityEngine_Matrix4x4 widgetToPanel_00;
  UnityEngine_Vector3 pivotOffset;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Matrix4x4 rhs;
  UnityEngine_Matrix4x4 rhs_00;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  UIWidget *pUVar4;
  int iVar5;
  UIPanel *__this_00;
  undefined4 uVar6;
  UnityEngine_Object *x;
  void *pvVar7;
  void *pvVar8;
  UIGeometry *pUVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_04;
  UnityEngine_Matrix4x4 *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *u;
  int extraout_r3;
  void *c;
  UnityEngine_GameObject *go;
  void *pvVar13;
  float f;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  void *extraout_s1_00;
  void *extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  double dVar14;
  double dVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStackY_238 [16];
  void *pvStackY_228;
  double dStackY_220;
  void *in_stack_fffffe20;
  undefined4 *in_stack_fffffe30;
  void *in_stack_fffffe34;
  UnityEngine_Matrix4x4 UStack_100;
  UnityEngine_Matrix4x4 UStack_c0;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_6c [8];
  undefined4 uStack_34;
  UnityEngine_GameObject *pUStack_30;
  UIWidget *pUStack_2c;
  void *apvStack_18 [2];
  float fStack_10;
  
  CheckLayer(__this,method);
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  pvVar7 = method_00;
  if (bVar2) {
    CreatePanel(__this,method_00);
    pvVar7 = extraout_r1;
  }
  pUVar3 = get_cachedTransform(__this,pvVar7);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)apvStack_18,pUVar3);
    if (fStack_10 == 1.0) {
      return;
    }
    if (__this->mTrans != (UnityEngine_Transform *)0x0) {
      UVar1.y = UVar1.y;
      UVar1.x = fStack_10;
      UVar1.z = 1.0;
      UnityEngine.Transform::set_localScale(__this->mTrans,UVar1,apvStack_18[0]);
      return;
    }
  }
  pUVar4 = (UIWidget *)func_0x00e899f0();
  pUStack_2c = __this;
  func_0x00e97d5c(&uStack_34,0xf,pUVar4);
  iVar5 = (*pUStack_30->klass)(uStack_34);
  if (iVar5 == 0) {
    func_0x00e97d5c(&uStack_34,5,pUVar4);
    (*pUStack_30->klass)(uStack_34,0);
LAB_00044f18:
    pUVar4->mPanel = (UIPanel *)0x0;
    return;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) goto LAB_00044f18;
  __this_00 = pUVar4->mPanel;
  if (__this_00 != (UIPanel *)0x0) {
    UIPanel::RemoveWidget(__this_00,pUVar4,(void *)0x0);
    goto LAB_00044f18;
  }
  pUVar4 = (UIWidget *)func_0x00e899f0();
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  if (pUVar4->mPanel != (UIPanel *)0x0) {
    UIPanel::RemoveWidget(pUVar4->mPanel,pUVar4,(void *)0x0);
    pUVar4->mPanel = (UIPanel *)0x0;
    return;
  }
  uVar16 = func_0x00e899f0();
  pUVar4 = (UIWidget *)uVar16;
  if (cRam0141c0ec == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141c0ec = '\x01';
  }
  func_0x00e97d5c(&UStack_c0,4,pUVar4);
  x = (UnityEngine_Object *)(**(code **)UStack_c0.m10)(UStack_c0.m00);
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
  func_0x00e97d5c(&UStack_c0,0x12,pUVar4);
  pvVar7 = (void *)(**(code **)UStack_c0.m10)(UStack_c0.m00);
  bVar2 = pvVar7 == (void *)0x0;
  if (bVar2) {
    pvVar7 = (void *)(uint)pUVar4->mChanged;
  }
  if (bVar2 && pvVar7 == (void *)0x0) {
    pUVar9 = pUVar4->mGeom;
    if (pUVar9 != (UIGeometry *)0x0) {
      pvVar7 = pUVar9->verts;
    }
    if (pUVar9 != (UIGeometry *)0x0 && pvVar7 != (void *)0x0) {
      if ((*(int *)((int)pvVar7 + 0xc) < 1) || (extraout_r3 != 1)) {
        return;
      }
      pUVar3 = get_cachedTransform(pUVar4,pUVar9);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localToWorldMatrix(&UStack_c0,pUVar3,(void *)0x0);
        rhs_00.m10 = UStack_c0.m10;
        rhs_00.m00 = UStack_c0.m00;
        rhs_00.m20 = UStack_c0.m20;
        rhs_00.m30 = UStack_c0.m30;
        rhs_00.m01 = UStack_c0.m01;
        rhs_00.m11 = UStack_c0.m11;
        rhs_00.m21 = UStack_c0.m21;
        rhs_00.m31 = UStack_c0.m31;
        rhs_00.m02 = UStack_c0.m02;
        rhs_00.m12 = UStack_c0.m12;
        rhs_00.m22 = UStack_c0.m22;
        rhs_00.m32 = UStack_c0.m32;
        rhs_00.m03 = UStack_c0.m03;
        rhs_00.m13 = UStack_c0.m13;
        rhs_00.m23 = UStack_c0.m23;
        rhs_00.m33 = UStack_c0.m33;
        UnityEngine.Matrix4x4::op_Multiply(&UStack_100,(void *)0x0,*extraout_r2,rhs_00,(void *)0x0);
        widgetToPanel.m01 = UStack_100.m01;
        widgetToPanel.m30 = UStack_100.m30;
        widgetToPanel.m11 = UStack_100.m11;
        widgetToPanel.m21 = UStack_100.m21;
        widgetToPanel.m31 = UStack_100.m31;
        widgetToPanel.m02 = UStack_100.m02;
        widgetToPanel.m12 = UStack_100.m12;
        widgetToPanel.m22 = UStack_100.m22;
        widgetToPanel.m32 = UStack_100.m32;
        widgetToPanel.m03 = UStack_100.m03;
        widgetToPanel.m13 = UStack_100.m13;
        widgetToPanel.m23 = UStack_100.m23;
        widgetToPanel.m33 = UStack_100.m33;
        widgetToPanel.m10 = UStack_100.m10;
        widgetToPanel.m00 = UStack_100.m00;
        widgetToPanel.m20 = UStack_100.m20;
        UIGeometry::ApplyTransform(pUVar9,widgetToPanel,false,(void *)UStack_c0.m00);
        return;
      }
    }
  }
  else {
    pUVar4->mChanged = false;
    go = pUVar4->mGo;
    pvVar8 = *(void **)PTR_DAT_0127c7d4;
    pvVar7 = extraout_r2_00;
    if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
      pvVar8 = (void *)func_0x00e97f1c();
      pvVar7 = extraout_r2_01;
    }
    bVar2 = NGUITools::GetActive(pvVar8,go,pvVar7);
    if (bVar2) {
      pUVar4->mPanel = (UIPanel *)((ulonglong)uVar16 >> 0x20);
      if (pUVar4->mGeom != (UIGeometry *)0x0) {
        UIGeometry::Clear(pUVar4->mGeom,method_01);
        pUVar9 = pUVar4->mGeom;
        if (pUVar9 != (UIGeometry *)0x0) {
          pvVar13 = pUVar9->verts;
          pvVar7 = pUVar9->uvs;
          pvVar8 = pUVar9->cols;
          func_0x00e97d5c(&UStack_c0,0x13,pUVar4);
          in_stack_fffffe30 = (undefined4 *)UStack_c0.m10;
          (**(code **)UStack_c0.m10)(UStack_c0.m00,pvVar13,pvVar7,pvVar8);
          pUVar9 = pUVar4->mGeom;
          pvVar7 = (void *)0x0;
          if (pUVar9 != (UIGeometry *)0x0) {
            pvVar7 = pUVar9->verts;
          }
          if (pUVar9 != (UIGeometry *)0x0 && pvVar7 != (void *)0x0) {
            if (*(int *)((int)pvVar7 + 0xc) < 1) {
              return;
            }
            v = get_pivotOffset((UIWidget *)auStack_6c,pUVar4);
            in_stack_fffffe30 = (undefined4 *)0x0;
            UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_78,v,(void *)0x0);
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&UStack_c0,0xc,pUVar4);
            (**(code **)UStack_c0.m10)(&uStack_80,UStack_c0.m00);
            if (pUVar4->mGeom != (UIGeometry *)0x0) {
              uVar16 = FloatVectorMult(CONCAT44(uStack_78,uStack_78),CONCAT44(extraout_s1,uStack_80)
                                       ,2,0x20);
              uVar17 = FloatVectorMult(CONCAT44(uStack_74,uStack_74),CONCAT44(extraout_s3,uStack_7c)
                                       ,2,0x20);
              pivotOffset.z = (float)uVar17;
              pivotOffset.x = (float)(int)uVar16;
              pivotOffset.y = (float)(int)((ulonglong)uVar16 >> 0x20);
              UIGeometry::ApplyOffset(pUVar4->mGeom,pivotOffset,(void *)uVar16);
              pUVar9 = pUVar4->mGeom;
              pUVar3 = get_cachedTransform(pUVar4,method_02);
              if (pUVar3 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_localToWorldMatrix(&UStack_c0,pUVar3,(void *)0x0);
                in_stack_fffffe30 = (undefined4 *)extraout_r2->m20;
                in_stack_fffffe34 = (void *)extraout_r2->m30;
                rhs.m10 = UStack_c0.m10;
                rhs.m00 = UStack_c0.m00;
                rhs.m20 = UStack_c0.m20;
                rhs.m30 = UStack_c0.m30;
                rhs.m01 = UStack_c0.m01;
                rhs.m11 = UStack_c0.m11;
                rhs.m21 = UStack_c0.m21;
                rhs.m31 = UStack_c0.m31;
                rhs.m02 = UStack_c0.m02;
                rhs.m12 = UStack_c0.m12;
                rhs.m22 = UStack_c0.m22;
                rhs.m32 = UStack_c0.m32;
                rhs.m03 = UStack_c0.m03;
                rhs.m13 = UStack_c0.m13;
                rhs.m23 = UStack_c0.m23;
                rhs.m33 = UStack_c0.m33;
                UnityEngine.Matrix4x4::op_Multiply
                          (&UStack_100,(void *)0x0,*extraout_r2,rhs,(void *)0x0);
                if (pUVar9 != (UIGeometry *)0x0) {
                  widgetToPanel_00.m01 = UStack_100.m01;
                  widgetToPanel_00.m30 = UStack_100.m30;
                  widgetToPanel_00.m11 = UStack_100.m11;
                  widgetToPanel_00.m21 = UStack_100.m21;
                  widgetToPanel_00.m31 = UStack_100.m31;
                  widgetToPanel_00.m02 = UStack_100.m02;
                  widgetToPanel_00.m12 = UStack_100.m12;
                  widgetToPanel_00.m22 = UStack_100.m22;
                  widgetToPanel_00.m32 = UStack_100.m32;
                  widgetToPanel_00.m03 = UStack_100.m03;
                  widgetToPanel_00.m13 = UStack_100.m13;
                  widgetToPanel_00.m23 = UStack_100.m23;
                  widgetToPanel_00.m33 = UStack_100.m33;
                  widgetToPanel_00.m10 = UStack_100.m10;
                  widgetToPanel_00.m00 = UStack_100.m00;
                  widgetToPanel_00.m20 = UStack_100.m20;
                  UIGeometry::ApplyTransform(pUVar9,widgetToPanel_00,false,(void *)UStack_c0.m00);
                  return;
                }
              }
            }
          }
        }
      }
    }
    else {
      pUVar9 = pUVar4->mGeom;
      pvVar7 = method_01;
      if (pUVar9 != (UIGeometry *)0x0) {
        pvVar7 = pUVar9->verts;
      }
      if (pUVar9 != (UIGeometry *)0x0 && pvVar7 != (void *)0x0) {
        if ((int)*(void **)((int)pvVar7 + 0xc) < 1) {
          return;
        }
        UIGeometry::Clear(pUVar9,*(void **)((int)pvVar7 + 0xc));
        return;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  pUVar9 = *(UIGeometry **)((int)uVar16 + 0x6c);
  if (pUVar9 != (UIGeometry *)0x0) {
    UIGeometry::WriteToBuffers
              (pUVar9,(void *)((ulonglong)uVar16 >> 0x20),u,c,in_stack_fffffe30,in_stack_fffffe34,
               in_stack_fffffe20);
    return;
  }
  uVar16 = func_0x00e899f0();
  pUVar4 = (UIWidget *)uVar16;
  pUVar3 = get_cachedTransform(pUVar4,(void *)((ulonglong)uVar16 >> 0x20));
  if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  UVar1 = UnityEngine.Transform::get_localScale
                    ((UnityEngine_Transform *)(auStackY_238 + 0xc),pUVar3);
  iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_238._12_4_);
  iVar10 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,pvStackY_228);
  pUVar3 = get_cachedTransform(pUVar4,method_03);
  if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  uVar16 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStackY_238,pUVar3);
  iVar11 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_238._8_4_);
  uVar17 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  if (((iVar5 % 2 == 1) && ((uint)pUVar4->mPivot < 8)) &&
     ((1 << (pUVar4->mPivot & 0xffU) & 0x92U) != 0)) {
    uVar6 = func_0x00e0c228(auStackY_238._0_4_);
    uVar17 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2);
    pvVar7 = (void *)uVar17;
    pvVar8 = (void *)((ulonglong)uVar17 >> 0x20);
  }
  else {
    dVar14 = (double)func_0x00e0c234((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                                     SUB84((double)(float)auStackY_238._0_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_238._0_4_ >> 0x20),
                                     &dStackY_220);
    dVar15 = dStackY_220;
    uVar6 = (undefined4)((ulonglong)dStackY_220 >> 0x20);
    if (0.0 <= (float)auStackY_238._0_4_) {
      if (dVar14 != 0.5) {
        uVar17 = FloatVectorAdd(CONCAT44(auStackY_238._0_4_,auStackY_238._0_4_),0x3f0000003f000000,2
                               );
        pvVar7 = (void *)func_0x00e0c228((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
        goto LAB_0004557e;
      }
      uVar12 = func_0x00e0c230(SUB84(dStackY_220,0),uVar6);
      pvVar7 = (void *)(float)dVar15;
      pvVar8 = extraout_s1_01;
      if ((uVar12 & 1) != 0) {
        uVar17 = 0x3f8000003f800000;
        pvVar7 = extraout_s1_01;
        goto LAB_0004554e;
      }
    }
    else if (dVar14 == -0.5) {
      uVar12 = func_0x00e0c230(SUB84(dStackY_220,0),uVar6);
      pvVar7 = (void *)(float)dVar15;
      pvVar8 = extraout_s1_00;
      if ((uVar12 & 1) != 0) {
        uVar17 = 0xbf800000bf800000;
        pvVar7 = extraout_s1_00;
LAB_0004554e:
        uVar17 = FloatVectorAdd(CONCAT44(pvVar7,(float)dVar15),uVar17,2);
        pvVar7 = (void *)uVar17;
        pvVar8 = (void *)((ulonglong)uVar17 >> 0x20);
      }
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(auStackY_238._0_4_,auStackY_238._0_4_),0xbf000000bf000000,2);
      pvVar7 = (void *)func_0x00e0c22c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
LAB_0004557e:
      pvVar8 = pvVar7;
    }
  }
  if ((iVar10 % 2 == 1) && (pUVar4->mPivot - 3U < 3)) {
    uVar17 = func_0x00e0c22c();
    pvVar8 = (void *)((ulonglong)uVar17 >> 0x20);
    FloatVectorAdd(CONCAT44((int)uVar17,(int)uVar17),0xbf000000bf000000,2);
  }
  else {
    dVar15 = (double)func_0x00e0c234(pvVar7,pvVar8,SUB84((double)(float)auStackY_238._4_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_238._4_4_ >> 0x20),
                                     &dStackY_220);
    uVar6 = (undefined4)((ulonglong)dStackY_220 >> 0x20);
    if (0.0 <= (float)auStackY_238._4_4_) {
      if (dVar15 == 0.5) {
        func_0x00e0c230(SUB84(dStackY_220,0),uVar6);
        FloatVectorAdd(CONCAT44(uVar6,(float)dStackY_220),0x3f8000003f800000,2);
        pvVar8 = extraout_r1_01;
      }
      else {
        uVar17 = FloatVectorAdd(CONCAT44(auStackY_238._4_4_,auStackY_238._4_4_),0x3f0000003f000000,2
                               );
        func_0x00e0c228((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
        pvVar8 = extraout_r1_03;
      }
    }
    else if (dVar15 == -0.5) {
      func_0x00e0c230(SUB84(dStackY_220,0),uVar6);
      FloatVectorAdd(CONCAT44(uVar6,(float)dStackY_220),0xbf800000bf800000,2);
      pvVar8 = extraout_r1_00;
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(auStackY_238._4_4_,auStackY_238._4_4_),0xbf000000bf000000,2);
      func_0x00e0c22c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
      pvVar8 = extraout_r1_02;
    }
  }
  pUVar3 = get_cachedTransform(pUVar4,pvVar8);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    value.y = (float)extraout_s1_02;
    value.x = (float)extraout_s0;
    value.z = extraout_s2;
    UnityEngine.Transform::set_localPosition(pUVar3,value,pvVar7);
    pUVar3 = get_cachedTransform(pUVar4,method_04);
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      value_00.y = (float)extraout_s1_03;
      value_00.x = (float)extraout_s0_00;
      value_00.z = extraout_s2_00;
      UnityEngine.Transform::set_localScale(pUVar3,value_00,(void *)uVar16);
      return;
    }
  }
LAB_00045698:
  pvVar7 = (void *)func_0x00e899f0();
  UnityEngine.Vector2::get_one(pvVar7,(void *)0x0);
  return;
}



// void UIWidget__OnDisable (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::OnDisable(UIWidget *__this,void *method)

{
  UnityEngine_Matrix4x4 widgetToPanel;
  UnityEngine_Matrix4x4 widgetToPanel_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Matrix4x4 rhs;
  UnityEngine_Matrix4x4 rhs_00;
  bool bVar2;
  int iVar3;
  UIPanel *__this_00;
  UIWidget *pUVar4;
  undefined4 uVar5;
  UnityEngine_Object *x;
  void *pvVar6;
  void *pvVar7;
  UIGeometry *pUVar8;
  UnityEngine_Transform *pUVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_03;
  UnityEngine_Matrix4x4 *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *u;
  int extraout_r3;
  void *c;
  UnityEngine_GameObject *go;
  void *pvVar13;
  float f;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  void *extraout_s1_00;
  void *extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  double dVar14;
  double dVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStackY_220 [16];
  void *pvStackY_210;
  double dStackY_208;
  void *in_stack_fffffe3c;
  undefined4 *in_stack_fffffe4c;
  void *in_stack_fffffe50;
  UnityEngine_Matrix4x4 UStack_e4;
  UnityEngine_Matrix4x4 UStack_a4;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_50 [8];
  undefined4 uStack_18;
  UnityEngine_GameObject *pUStack_14;
  
  func_0x00e97d5c(&uStack_18,0xf,__this);
  iVar3 = (*pUStack_14->klass)(uStack_18);
  if (iVar3 == 0) {
    func_0x00e97d5c(&uStack_18,5,__this);
    (*pUStack_14->klass)(uStack_18,0);
LAB_00044f18:
    __this->mPanel = (UIPanel *)0x0;
    return;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) goto LAB_00044f18;
  __this_00 = __this->mPanel;
  if (__this_00 != (UIPanel *)0x0) {
    UIPanel::RemoveWidget(__this_00,__this,(void *)0x0);
    goto LAB_00044f18;
  }
  pUVar4 = (UIWidget *)func_0x00e899f0();
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  if (pUVar4->mPanel != (UIPanel *)0x0) {
    UIPanel::RemoveWidget(pUVar4->mPanel,pUVar4,(void *)0x0);
    pUVar4->mPanel = (UIPanel *)0x0;
    return;
  }
  uVar16 = func_0x00e899f0();
  pUVar4 = (UIWidget *)uVar16;
  if (cRam0141c0ec == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    cRam0141c0ec = '\x01';
  }
  func_0x00e97d5c(&UStack_a4,4,pUVar4);
  x = (UnityEngine_Object *)(**(code **)UStack_a4.m10)(UStack_a4.m00);
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
  func_0x00e97d5c(&UStack_a4,0x12,pUVar4);
  pvVar6 = (void *)(**(code **)UStack_a4.m10)(UStack_a4.m00);
  bVar2 = pvVar6 == (void *)0x0;
  if (bVar2) {
    pvVar6 = (void *)(uint)pUVar4->mChanged;
  }
  if (bVar2 && pvVar6 == (void *)0x0) {
    pUVar8 = pUVar4->mGeom;
    if (pUVar8 != (UIGeometry *)0x0) {
      pvVar6 = pUVar8->verts;
    }
    if (pUVar8 != (UIGeometry *)0x0 && pvVar6 != (void *)0x0) {
      if ((*(int *)((int)pvVar6 + 0xc) < 1) || (extraout_r3 != 1)) {
        return;
      }
      pUVar9 = get_cachedTransform(pUVar4,pUVar8);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localToWorldMatrix(&UStack_a4,pUVar9,(void *)0x0);
        rhs_00.m10 = UStack_a4.m10;
        rhs_00.m00 = UStack_a4.m00;
        rhs_00.m20 = UStack_a4.m20;
        rhs_00.m30 = UStack_a4.m30;
        rhs_00.m01 = UStack_a4.m01;
        rhs_00.m11 = UStack_a4.m11;
        rhs_00.m21 = UStack_a4.m21;
        rhs_00.m31 = UStack_a4.m31;
        rhs_00.m02 = UStack_a4.m02;
        rhs_00.m12 = UStack_a4.m12;
        rhs_00.m22 = UStack_a4.m22;
        rhs_00.m32 = UStack_a4.m32;
        rhs_00.m03 = UStack_a4.m03;
        rhs_00.m13 = UStack_a4.m13;
        rhs_00.m23 = UStack_a4.m23;
        rhs_00.m33 = UStack_a4.m33;
        UnityEngine.Matrix4x4::op_Multiply(&UStack_e4,(void *)0x0,*extraout_r2,rhs_00,(void *)0x0);
        widgetToPanel.m01 = UStack_e4.m01;
        widgetToPanel.m30 = UStack_e4.m30;
        widgetToPanel.m11 = UStack_e4.m11;
        widgetToPanel.m21 = UStack_e4.m21;
        widgetToPanel.m31 = UStack_e4.m31;
        widgetToPanel.m02 = UStack_e4.m02;
        widgetToPanel.m12 = UStack_e4.m12;
        widgetToPanel.m22 = UStack_e4.m22;
        widgetToPanel.m32 = UStack_e4.m32;
        widgetToPanel.m03 = UStack_e4.m03;
        widgetToPanel.m13 = UStack_e4.m13;
        widgetToPanel.m23 = UStack_e4.m23;
        widgetToPanel.m33 = UStack_e4.m33;
        widgetToPanel.m10 = UStack_e4.m10;
        widgetToPanel.m00 = UStack_e4.m00;
        widgetToPanel.m20 = UStack_e4.m20;
        UIGeometry::ApplyTransform(pUVar8,widgetToPanel,false,(void *)UStack_a4.m00);
        return;
      }
    }
  }
  else {
    pUVar4->mChanged = false;
    go = pUVar4->mGo;
    pvVar7 = *(void **)PTR_DAT_0127c7d4;
    pvVar6 = extraout_r2_00;
    if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
      pvVar7 = (void *)func_0x00e97f1c();
      pvVar6 = extraout_r2_01;
    }
    bVar2 = NGUITools::GetActive(pvVar7,go,pvVar6);
    if (bVar2) {
      pUVar4->mPanel = (UIPanel *)((ulonglong)uVar16 >> 0x20);
      if (pUVar4->mGeom != (UIGeometry *)0x0) {
        UIGeometry::Clear(pUVar4->mGeom,method_00);
        pUVar8 = pUVar4->mGeom;
        if (pUVar8 != (UIGeometry *)0x0) {
          pvVar13 = pUVar8->verts;
          pvVar6 = pUVar8->uvs;
          pvVar7 = pUVar8->cols;
          func_0x00e97d5c(&UStack_a4,0x13,pUVar4);
          in_stack_fffffe4c = (undefined4 *)UStack_a4.m10;
          (**(code **)UStack_a4.m10)(UStack_a4.m00,pvVar13,pvVar6,pvVar7);
          pUVar8 = pUVar4->mGeom;
          pvVar6 = (void *)0x0;
          if (pUVar8 != (UIGeometry *)0x0) {
            pvVar6 = pUVar8->verts;
          }
          if (pUVar8 != (UIGeometry *)0x0 && pvVar6 != (void *)0x0) {
            if (*(int *)((int)pvVar6 + 0xc) < 1) {
              return;
            }
            v = get_pivotOffset((UIWidget *)auStack_50,pUVar4);
            in_stack_fffffe4c = (undefined4 *)0x0;
            UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_5c,v,(void *)0x0);
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&UStack_a4,0xc,pUVar4);
            (**(code **)UStack_a4.m10)(&uStack_64,UStack_a4.m00);
            if (pUVar4->mGeom != (UIGeometry *)0x0) {
              uVar16 = FloatVectorMult(CONCAT44(uStack_5c,uStack_5c),CONCAT44(extraout_s1,uStack_64)
                                       ,2,0x20);
              uVar17 = FloatVectorMult(CONCAT44(uStack_58,uStack_58),CONCAT44(extraout_s3,uStack_60)
                                       ,2,0x20);
              UVar1.z = (float)uVar17;
              UVar1.x = (float)(int)uVar16;
              UVar1.y = (float)(int)((ulonglong)uVar16 >> 0x20);
              UIGeometry::ApplyOffset(pUVar4->mGeom,UVar1,(void *)uVar16);
              pUVar8 = pUVar4->mGeom;
              pUVar9 = get_cachedTransform(pUVar4,method_01);
              if (pUVar9 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_localToWorldMatrix(&UStack_a4,pUVar9,(void *)0x0);
                in_stack_fffffe4c = (undefined4 *)extraout_r2->m20;
                in_stack_fffffe50 = (void *)extraout_r2->m30;
                rhs.m10 = UStack_a4.m10;
                rhs.m00 = UStack_a4.m00;
                rhs.m20 = UStack_a4.m20;
                rhs.m30 = UStack_a4.m30;
                rhs.m01 = UStack_a4.m01;
                rhs.m11 = UStack_a4.m11;
                rhs.m21 = UStack_a4.m21;
                rhs.m31 = UStack_a4.m31;
                rhs.m02 = UStack_a4.m02;
                rhs.m12 = UStack_a4.m12;
                rhs.m22 = UStack_a4.m22;
                rhs.m32 = UStack_a4.m32;
                rhs.m03 = UStack_a4.m03;
                rhs.m13 = UStack_a4.m13;
                rhs.m23 = UStack_a4.m23;
                rhs.m33 = UStack_a4.m33;
                UnityEngine.Matrix4x4::op_Multiply
                          (&UStack_e4,(void *)0x0,*extraout_r2,rhs,(void *)0x0);
                if (pUVar8 != (UIGeometry *)0x0) {
                  widgetToPanel_00.m01 = UStack_e4.m01;
                  widgetToPanel_00.m30 = UStack_e4.m30;
                  widgetToPanel_00.m11 = UStack_e4.m11;
                  widgetToPanel_00.m21 = UStack_e4.m21;
                  widgetToPanel_00.m31 = UStack_e4.m31;
                  widgetToPanel_00.m02 = UStack_e4.m02;
                  widgetToPanel_00.m12 = UStack_e4.m12;
                  widgetToPanel_00.m22 = UStack_e4.m22;
                  widgetToPanel_00.m32 = UStack_e4.m32;
                  widgetToPanel_00.m03 = UStack_e4.m03;
                  widgetToPanel_00.m13 = UStack_e4.m13;
                  widgetToPanel_00.m23 = UStack_e4.m23;
                  widgetToPanel_00.m33 = UStack_e4.m33;
                  widgetToPanel_00.m10 = UStack_e4.m10;
                  widgetToPanel_00.m00 = UStack_e4.m00;
                  widgetToPanel_00.m20 = UStack_e4.m20;
                  UIGeometry::ApplyTransform(pUVar8,widgetToPanel_00,false,(void *)UStack_a4.m00);
                  return;
                }
              }
            }
          }
        }
      }
    }
    else {
      pUVar8 = pUVar4->mGeom;
      pvVar6 = method_00;
      if (pUVar8 != (UIGeometry *)0x0) {
        pvVar6 = pUVar8->verts;
      }
      if (pUVar8 != (UIGeometry *)0x0 && pvVar6 != (void *)0x0) {
        if ((int)*(void **)((int)pvVar6 + 0xc) < 1) {
          return;
        }
        UIGeometry::Clear(pUVar8,*(void **)((int)pvVar6 + 0xc));
        return;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  pUVar8 = *(UIGeometry **)((int)uVar16 + 0x6c);
  if (pUVar8 != (UIGeometry *)0x0) {
    UIGeometry::WriteToBuffers
              (pUVar8,(void *)((ulonglong)uVar16 >> 0x20),u,c,in_stack_fffffe4c,in_stack_fffffe50,
               in_stack_fffffe3c);
    return;
  }
  uVar16 = func_0x00e899f0();
  pUVar4 = (UIWidget *)uVar16;
  pUVar9 = get_cachedTransform(pUVar4,(void *)((ulonglong)uVar16 >> 0x20));
  if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  UVar1 = UnityEngine.Transform::get_localScale
                    ((UnityEngine_Transform *)(auStackY_220 + 0xc),pUVar9);
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_220._12_4_);
  iVar10 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,pvStackY_210);
  pUVar9 = get_cachedTransform(pUVar4,method_02);
  if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  uVar16 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStackY_220,pUVar9);
  iVar11 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_220._8_4_);
  uVar17 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  if (((iVar3 % 2 == 1) && ((uint)pUVar4->mPivot < 8)) &&
     ((1 << (pUVar4->mPivot & 0xffU) & 0x92U) != 0)) {
    uVar5 = func_0x00e0c228(auStackY_220._0_4_);
    uVar17 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2);
    pvVar6 = (void *)uVar17;
    pvVar7 = (void *)((ulonglong)uVar17 >> 0x20);
  }
  else {
    dVar14 = (double)func_0x00e0c234((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                                     SUB84((double)(float)auStackY_220._0_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_220._0_4_ >> 0x20),
                                     &dStackY_208);
    dVar15 = dStackY_208;
    uVar5 = (undefined4)((ulonglong)dStackY_208 >> 0x20);
    if (0.0 <= (float)auStackY_220._0_4_) {
      if (dVar14 != 0.5) {
        uVar17 = FloatVectorAdd(CONCAT44(auStackY_220._0_4_,auStackY_220._0_4_),0x3f0000003f000000,2
                               );
        pvVar6 = (void *)func_0x00e0c228((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
        goto LAB_0004557e;
      }
      uVar12 = func_0x00e0c230(SUB84(dStackY_208,0),uVar5);
      pvVar6 = (void *)(float)dVar15;
      pvVar7 = extraout_s1_01;
      if ((uVar12 & 1) != 0) {
        uVar17 = 0x3f8000003f800000;
        pvVar6 = extraout_s1_01;
        goto LAB_0004554e;
      }
    }
    else if (dVar14 == -0.5) {
      uVar12 = func_0x00e0c230(SUB84(dStackY_208,0),uVar5);
      pvVar6 = (void *)(float)dVar15;
      pvVar7 = extraout_s1_00;
      if ((uVar12 & 1) != 0) {
        uVar17 = 0xbf800000bf800000;
        pvVar6 = extraout_s1_00;
LAB_0004554e:
        uVar17 = FloatVectorAdd(CONCAT44(pvVar6,(float)dVar15),uVar17,2);
        pvVar6 = (void *)uVar17;
        pvVar7 = (void *)((ulonglong)uVar17 >> 0x20);
      }
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(auStackY_220._0_4_,auStackY_220._0_4_),0xbf000000bf000000,2);
      pvVar6 = (void *)func_0x00e0c22c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
LAB_0004557e:
      pvVar7 = pvVar6;
    }
  }
  if ((iVar10 % 2 == 1) && (pUVar4->mPivot - 3U < 3)) {
    uVar17 = func_0x00e0c22c();
    pvVar7 = (void *)((ulonglong)uVar17 >> 0x20);
    FloatVectorAdd(CONCAT44((int)uVar17,(int)uVar17),0xbf000000bf000000,2);
  }
  else {
    dVar15 = (double)func_0x00e0c234(pvVar6,pvVar7,SUB84((double)(float)auStackY_220._4_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_220._4_4_ >> 0x20),
                                     &dStackY_208);
    uVar5 = (undefined4)((ulonglong)dStackY_208 >> 0x20);
    if (0.0 <= (float)auStackY_220._4_4_) {
      if (dVar15 == 0.5) {
        func_0x00e0c230(SUB84(dStackY_208,0),uVar5);
        FloatVectorAdd(CONCAT44(uVar5,(float)dStackY_208),0x3f8000003f800000,2);
        pvVar7 = extraout_r1_00;
      }
      else {
        uVar17 = FloatVectorAdd(CONCAT44(auStackY_220._4_4_,auStackY_220._4_4_),0x3f0000003f000000,2
                               );
        func_0x00e0c228((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
        pvVar7 = extraout_r1_02;
      }
    }
    else if (dVar15 == -0.5) {
      func_0x00e0c230(SUB84(dStackY_208,0),uVar5);
      FloatVectorAdd(CONCAT44(uVar5,(float)dStackY_208),0xbf800000bf800000,2);
      pvVar7 = extraout_r1;
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(auStackY_220._4_4_,auStackY_220._4_4_),0xbf000000bf000000,2);
      func_0x00e0c22c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
      pvVar7 = extraout_r1_01;
    }
  }
  pUVar9 = get_cachedTransform(pUVar4,pvVar7);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    value.y = (float)extraout_s1_02;
    value.x = (float)extraout_s0;
    value.z = extraout_s2;
    UnityEngine.Transform::set_localPosition(pUVar9,value,pvVar6);
    pUVar9 = get_cachedTransform(pUVar4,method_03);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      value_00.y = (float)extraout_s1_03;
      value_00.x = (float)extraout_s0_00;
      value_00.z = extraout_s2_00;
      UnityEngine.Transform::set_localScale(pUVar9,value_00,(void *)uVar16);
      return;
    }
  }
LAB_00045698:
  pvVar6 = (void *)func_0x00e899f0();
  UnityEngine.Vector2::get_one(pvVar6,(void *)0x0);
  return;
}



// void UIWidget__OnDestroy (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40f24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::OnDestroy(UIWidget *__this,void *method)

{
  UnityEngine_Matrix4x4 widgetToPanel;
  UnityEngine_Matrix4x4 widgetToPanel_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Matrix4x4 rhs;
  UnityEngine_Matrix4x4 rhs_00;
  bool bVar2;
  UIWidget *pUVar3;
  undefined4 uVar4;
  UnityEngine_Object *x;
  void *pvVar5;
  void *pvVar6;
  UIGeometry *pUVar7;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_03;
  UnityEngine_Matrix4x4 *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *u;
  int extraout_r3;
  void *c;
  UnityEngine_GameObject *go;
  void *pvVar13;
  float f;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  void *extraout_s1_00;
  void *extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  double dVar14;
  double dVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStackY_208 [16];
  void *pvStackY_1f8;
  double dStackY_1f0;
  void *in_stack_fffffe54;
  undefined4 *in_stack_fffffe64;
  void *in_stack_fffffe68;
  UnityEngine_Matrix4x4 UStack_cc;
  UnityEngine_Matrix4x4 UStack_8c;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_38 [8];
  
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  if (__this->mPanel != (UIPanel *)0x0) {
    UIPanel::RemoveWidget(__this->mPanel,__this,(void *)0x0);
    __this->mPanel = (UIPanel *)0x0;
    return;
  }
  uVar16 = func_0x00e899f0();
  pUVar3 = (UIWidget *)uVar16;
  if (cRam0141c0ec == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c0ec = '\x01';
  }
  func_0x00e97d5c(&UStack_8c,4,pUVar3);
  x = (UnityEngine_Object *)(**(code **)UStack_8c.m10)(UStack_8c.m00);
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
  func_0x00e97d5c(&UStack_8c,0x12,pUVar3);
  pvVar5 = (void *)(**(code **)UStack_8c.m10)(UStack_8c.m00);
  bVar2 = pvVar5 == (void *)0x0;
  if (bVar2) {
    pvVar5 = (void *)(uint)pUVar3->mChanged;
  }
  if (bVar2 && pvVar5 == (void *)0x0) {
    pUVar7 = pUVar3->mGeom;
    if (pUVar7 != (UIGeometry *)0x0) {
      pvVar5 = pUVar7->verts;
    }
    if (pUVar7 != (UIGeometry *)0x0 && pvVar5 != (void *)0x0) {
      if ((*(int *)((int)pvVar5 + 0xc) < 1) || (extraout_r3 != 1)) {
        return;
      }
      pUVar8 = get_cachedTransform(pUVar3,pUVar7);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localToWorldMatrix(&UStack_8c,pUVar8,(void *)0x0);
        rhs_00.m10 = UStack_8c.m10;
        rhs_00.m00 = UStack_8c.m00;
        rhs_00.m20 = UStack_8c.m20;
        rhs_00.m30 = UStack_8c.m30;
        rhs_00.m01 = UStack_8c.m01;
        rhs_00.m11 = UStack_8c.m11;
        rhs_00.m21 = UStack_8c.m21;
        rhs_00.m31 = UStack_8c.m31;
        rhs_00.m02 = UStack_8c.m02;
        rhs_00.m12 = UStack_8c.m12;
        rhs_00.m22 = UStack_8c.m22;
        rhs_00.m32 = UStack_8c.m32;
        rhs_00.m03 = UStack_8c.m03;
        rhs_00.m13 = UStack_8c.m13;
        rhs_00.m23 = UStack_8c.m23;
        rhs_00.m33 = UStack_8c.m33;
        UnityEngine.Matrix4x4::op_Multiply(&UStack_cc,(void *)0x0,*extraout_r2,rhs_00,(void *)0x0);
        widgetToPanel.m01 = UStack_cc.m01;
        widgetToPanel.m30 = UStack_cc.m30;
        widgetToPanel.m11 = UStack_cc.m11;
        widgetToPanel.m21 = UStack_cc.m21;
        widgetToPanel.m31 = UStack_cc.m31;
        widgetToPanel.m02 = UStack_cc.m02;
        widgetToPanel.m12 = UStack_cc.m12;
        widgetToPanel.m22 = UStack_cc.m22;
        widgetToPanel.m32 = UStack_cc.m32;
        widgetToPanel.m03 = UStack_cc.m03;
        widgetToPanel.m13 = UStack_cc.m13;
        widgetToPanel.m23 = UStack_cc.m23;
        widgetToPanel.m33 = UStack_cc.m33;
        widgetToPanel.m10 = UStack_cc.m10;
        widgetToPanel.m00 = UStack_cc.m00;
        widgetToPanel.m20 = UStack_cc.m20;
        UIGeometry::ApplyTransform(pUVar7,widgetToPanel,false,(void *)UStack_8c.m00);
        return;
      }
    }
  }
  else {
    pUVar3->mChanged = false;
    go = pUVar3->mGo;
    pvVar6 = *(void **)PTR_DAT_0127c7d4;
    pvVar5 = extraout_r2_00;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar5 = extraout_r2_01;
    }
    bVar2 = NGUITools::GetActive(pvVar6,go,pvVar5);
    if (bVar2) {
      pUVar3->mPanel = (UIPanel *)((ulonglong)uVar16 >> 0x20);
      if (pUVar3->mGeom != (UIGeometry *)0x0) {
        UIGeometry::Clear(pUVar3->mGeom,method_00);
        pUVar7 = pUVar3->mGeom;
        if (pUVar7 != (UIGeometry *)0x0) {
          pvVar13 = pUVar7->verts;
          pvVar5 = pUVar7->uvs;
          pvVar6 = pUVar7->cols;
          func_0x00e97d5c(&UStack_8c,0x13,pUVar3);
          in_stack_fffffe64 = (undefined4 *)UStack_8c.m10;
          (**(code **)UStack_8c.m10)(UStack_8c.m00,pvVar13,pvVar5,pvVar6);
          pUVar7 = pUVar3->mGeom;
          pvVar5 = (void *)0x0;
          if (pUVar7 != (UIGeometry *)0x0) {
            pvVar5 = pUVar7->verts;
          }
          if (pUVar7 != (UIGeometry *)0x0 && pvVar5 != (void *)0x0) {
            if (*(int *)((int)pvVar5 + 0xc) < 1) {
              return;
            }
            v = get_pivotOffset((UIWidget *)auStack_38,pUVar3);
            in_stack_fffffe64 = (undefined4 *)0x0;
            UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_44,v,(void *)0x0);
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&UStack_8c,0xc,pUVar3);
            (**(code **)UStack_8c.m10)(&uStack_4c,UStack_8c.m00);
            if (pUVar3->mGeom != (UIGeometry *)0x0) {
              uVar16 = FloatVectorMult(CONCAT44(uStack_44,uStack_44),CONCAT44(extraout_s1,uStack_4c)
                                       ,2,0x20);
              uVar17 = FloatVectorMult(CONCAT44(uStack_40,uStack_40),CONCAT44(extraout_s3,uStack_48)
                                       ,2,0x20);
              UVar1.z = (float)uVar17;
              UVar1.x = (float)(int)uVar16;
              UVar1.y = (float)(int)((ulonglong)uVar16 >> 0x20);
              UIGeometry::ApplyOffset(pUVar3->mGeom,UVar1,(void *)uVar16);
              pUVar7 = pUVar3->mGeom;
              pUVar8 = get_cachedTransform(pUVar3,method_01);
              if (pUVar8 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_localToWorldMatrix(&UStack_8c,pUVar8,(void *)0x0);
                in_stack_fffffe64 = (undefined4 *)extraout_r2->m20;
                in_stack_fffffe68 = (void *)extraout_r2->m30;
                rhs.m10 = UStack_8c.m10;
                rhs.m00 = UStack_8c.m00;
                rhs.m20 = UStack_8c.m20;
                rhs.m30 = UStack_8c.m30;
                rhs.m01 = UStack_8c.m01;
                rhs.m11 = UStack_8c.m11;
                rhs.m21 = UStack_8c.m21;
                rhs.m31 = UStack_8c.m31;
                rhs.m02 = UStack_8c.m02;
                rhs.m12 = UStack_8c.m12;
                rhs.m22 = UStack_8c.m22;
                rhs.m32 = UStack_8c.m32;
                rhs.m03 = UStack_8c.m03;
                rhs.m13 = UStack_8c.m13;
                rhs.m23 = UStack_8c.m23;
                rhs.m33 = UStack_8c.m33;
                UnityEngine.Matrix4x4::op_Multiply
                          (&UStack_cc,(void *)0x0,*extraout_r2,rhs,(void *)0x0);
                if (pUVar7 != (UIGeometry *)0x0) {
                  widgetToPanel_00.m01 = UStack_cc.m01;
                  widgetToPanel_00.m30 = UStack_cc.m30;
                  widgetToPanel_00.m11 = UStack_cc.m11;
                  widgetToPanel_00.m21 = UStack_cc.m21;
                  widgetToPanel_00.m31 = UStack_cc.m31;
                  widgetToPanel_00.m02 = UStack_cc.m02;
                  widgetToPanel_00.m12 = UStack_cc.m12;
                  widgetToPanel_00.m22 = UStack_cc.m22;
                  widgetToPanel_00.m32 = UStack_cc.m32;
                  widgetToPanel_00.m03 = UStack_cc.m03;
                  widgetToPanel_00.m13 = UStack_cc.m13;
                  widgetToPanel_00.m23 = UStack_cc.m23;
                  widgetToPanel_00.m33 = UStack_cc.m33;
                  widgetToPanel_00.m10 = UStack_cc.m10;
                  widgetToPanel_00.m00 = UStack_cc.m00;
                  widgetToPanel_00.m20 = UStack_cc.m20;
                  UIGeometry::ApplyTransform(pUVar7,widgetToPanel_00,false,(void *)UStack_8c.m00);
                  return;
                }
              }
            }
          }
        }
      }
    }
    else {
      pUVar7 = pUVar3->mGeom;
      pvVar5 = method_00;
      if (pUVar7 != (UIGeometry *)0x0) {
        pvVar5 = pUVar7->verts;
      }
      if (pUVar7 != (UIGeometry *)0x0 && pvVar5 != (void *)0x0) {
        if ((int)*(void **)((int)pvVar5 + 0xc) < 1) {
          return;
        }
        UIGeometry::Clear(pUVar7,*(void **)((int)pvVar5 + 0xc));
        return;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  pUVar7 = *(UIGeometry **)((int)uVar16 + 0x6c);
  if (pUVar7 != (UIGeometry *)0x0) {
    UIGeometry::WriteToBuffers
              (pUVar7,(void *)((ulonglong)uVar16 >> 0x20),u,c,in_stack_fffffe64,in_stack_fffffe68,
               in_stack_fffffe54);
    return;
  }
  uVar16 = func_0x00e899f0();
  pUVar3 = (UIWidget *)uVar16;
  pUVar8 = get_cachedTransform(pUVar3,(void *)((ulonglong)uVar16 >> 0x20));
  if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  UVar1 = UnityEngine.Transform::get_localScale
                    ((UnityEngine_Transform *)(auStackY_208 + 0xc),pUVar8);
  iVar9 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_208._12_4_);
  iVar10 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,pvStackY_1f8);
  pUVar8 = get_cachedTransform(pUVar3,method_02);
  if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  uVar16 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStackY_208,pUVar8);
  iVar11 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_208._8_4_);
  uVar17 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  if (((iVar9 % 2 == 1) && ((uint)pUVar3->mPivot < 8)) &&
     ((1 << (pUVar3->mPivot & 0xffU) & 0x92U) != 0)) {
    uVar4 = func_0x00e0c228(auStackY_208._0_4_);
    uVar17 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2);
    pvVar5 = (void *)uVar17;
    pvVar6 = (void *)((ulonglong)uVar17 >> 0x20);
  }
  else {
    dVar14 = (double)func_0x00e0c234((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                                     SUB84((double)(float)auStackY_208._0_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_208._0_4_ >> 0x20),
                                     &dStackY_1f0);
    dVar15 = dStackY_1f0;
    uVar4 = (undefined4)((ulonglong)dStackY_1f0 >> 0x20);
    if (0.0 <= (float)auStackY_208._0_4_) {
      if (dVar14 != 0.5) {
        uVar17 = FloatVectorAdd(CONCAT44(auStackY_208._0_4_,auStackY_208._0_4_),0x3f0000003f000000,2
                               );
        pvVar5 = (void *)func_0x00e0c228((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
        goto LAB_0004557e;
      }
      uVar12 = func_0x00e0c230(SUB84(dStackY_1f0,0),uVar4);
      pvVar5 = (void *)(float)dVar15;
      pvVar6 = extraout_s1_01;
      if ((uVar12 & 1) != 0) {
        uVar17 = 0x3f8000003f800000;
        pvVar5 = extraout_s1_01;
        goto LAB_0004554e;
      }
    }
    else if (dVar14 == -0.5) {
      uVar12 = func_0x00e0c230(SUB84(dStackY_1f0,0),uVar4);
      pvVar5 = (void *)(float)dVar15;
      pvVar6 = extraout_s1_00;
      if ((uVar12 & 1) != 0) {
        uVar17 = 0xbf800000bf800000;
        pvVar5 = extraout_s1_00;
LAB_0004554e:
        uVar17 = FloatVectorAdd(CONCAT44(pvVar5,(float)dVar15),uVar17,2);
        pvVar5 = (void *)uVar17;
        pvVar6 = (void *)((ulonglong)uVar17 >> 0x20);
      }
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(auStackY_208._0_4_,auStackY_208._0_4_),0xbf000000bf000000,2);
      pvVar5 = (void *)func_0x00e0c22c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
LAB_0004557e:
      pvVar6 = pvVar5;
    }
  }
  if ((iVar10 % 2 == 1) && (pUVar3->mPivot - 3U < 3)) {
    uVar17 = func_0x00e0c22c();
    pvVar6 = (void *)((ulonglong)uVar17 >> 0x20);
    FloatVectorAdd(CONCAT44((int)uVar17,(int)uVar17),0xbf000000bf000000,2);
  }
  else {
    dVar15 = (double)func_0x00e0c234(pvVar5,pvVar6,SUB84((double)(float)auStackY_208._4_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_208._4_4_ >> 0x20),
                                     &dStackY_1f0);
    uVar4 = (undefined4)((ulonglong)dStackY_1f0 >> 0x20);
    if (0.0 <= (float)auStackY_208._4_4_) {
      if (dVar15 == 0.5) {
        func_0x00e0c230(SUB84(dStackY_1f0,0),uVar4);
        FloatVectorAdd(CONCAT44(uVar4,(float)dStackY_1f0),0x3f8000003f800000,2);
        pvVar6 = extraout_r1_00;
      }
      else {
        uVar17 = FloatVectorAdd(CONCAT44(auStackY_208._4_4_,auStackY_208._4_4_),0x3f0000003f000000,2
                               );
        func_0x00e0c228((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
        pvVar6 = extraout_r1_02;
      }
    }
    else if (dVar15 == -0.5) {
      func_0x00e0c230(SUB84(dStackY_1f0,0),uVar4);
      FloatVectorAdd(CONCAT44(uVar4,(float)dStackY_1f0),0xbf800000bf800000,2);
      pvVar6 = extraout_r1;
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(auStackY_208._4_4_,auStackY_208._4_4_),0xbf000000bf000000,2);
      func_0x00e0c22c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
      pvVar6 = extraout_r1_01;
    }
  }
  pUVar8 = get_cachedTransform(pUVar3,pvVar6);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    value.y = (float)extraout_s1_02;
    value.x = (float)extraout_s0;
    value.z = extraout_s2;
    UnityEngine.Transform::set_localPosition(pUVar8,value,pvVar5);
    pUVar8 = get_cachedTransform(pUVar3,method_03);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      value_00.y = (float)extraout_s1_03;
      value_00.x = (float)extraout_s0_00;
      value_00.z = extraout_s2_00;
      UnityEngine.Transform::set_localScale(pUVar8,value_00,(void *)uVar16);
      return;
    }
  }
LAB_00045698:
  pvVar5 = (void *)func_0x00e899f0();
  UnityEngine.Vector2::get_one(pvVar5,(void *)0x0);
  return;
}



// bool UIWidget__UpdateGeometry (UIWidget_o* __this, UIPanel_o* p, UnityEngine_Matrix4x4_o* worldToPanel, bool parentMoved, bool generateNormals, const MethodInfo* method);
// RVA 0x40f54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIWidget::UpdateGeometry
               (UIWidget *__this,UIPanel *p,UnityEngine_Matrix4x4 *worldToPanel,bool parentMoved,
               bool generateNormals,void *method)

{
  UnityEngine_Matrix4x4 widgetToPanel;
  UnityEngine_Matrix4x4 widgetToPanel_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Matrix4x4 rhs;
  UnityEngine_Matrix4x4 rhs_00;
  bool bVar2;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  undefined4 uVar3;
  UnityEngine_Object *x;
  void *pvVar4;
  void *pvVar5;
  UIGeometry *pUVar6;
  UnityEngine_Transform *pUVar7;
  UIWidget *__this_00;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *u;
  void *c;
  UnityEngine_GameObject *go;
  void *pvVar12;
  float f;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  void *extraout_s1_00;
  void *extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStackY_1f8 [16];
  void *pvStackY_1e8;
  double dStackY_1e0;
  void *in_stack_fffffe64;
  undefined4 *in_stack_fffffe74;
  void *in_stack_fffffe78;
  UnityEngine_Matrix4x4 UStack_bc;
  UnityEngine_Matrix4x4 UStack_7c;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_28 [8];
  
  if (cRam0141c0ec == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c0ec = '\x01';
  }
  func_0x00e97d5c(&UStack_7c,4,__this);
  x = (UnityEngine_Object *)(**(code **)UStack_7c.m10)(UStack_7c.m00);
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return false;
  }
  func_0x00e97d5c(&UStack_7c,0x12,__this);
  pvVar4 = (void *)(**(code **)UStack_7c.m10)(UStack_7c.m00);
  bVar2 = pvVar4 == (void *)0x0;
  if (bVar2) {
    pvVar4 = (void *)(uint)__this->mChanged;
  }
  if (bVar2 && pvVar4 == (void *)0x0) {
    pUVar6 = __this->mGeom;
    if (pUVar6 != (UIGeometry *)0x0) {
      pvVar4 = pUVar6->verts;
    }
    if (pUVar6 != (UIGeometry *)0x0 && pvVar4 != (void *)0x0) {
      if (*(int *)((int)pvVar4 + 0xc) < 1) {
        return false;
      }
      if (!parentMoved) {
        return false;
      }
      pUVar7 = get_cachedTransform(__this,pUVar6);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localToWorldMatrix(&UStack_7c,pUVar7,(void *)0x0);
        rhs_00.m10 = UStack_7c.m10;
        rhs_00.m00 = UStack_7c.m00;
        rhs_00.m20 = UStack_7c.m20;
        rhs_00.m30 = UStack_7c.m30;
        rhs_00.m01 = UStack_7c.m01;
        rhs_00.m11 = UStack_7c.m11;
        rhs_00.m21 = UStack_7c.m21;
        rhs_00.m31 = UStack_7c.m31;
        rhs_00.m02 = UStack_7c.m02;
        rhs_00.m12 = UStack_7c.m12;
        rhs_00.m22 = UStack_7c.m22;
        rhs_00.m32 = UStack_7c.m32;
        rhs_00.m03 = UStack_7c.m03;
        rhs_00.m13 = UStack_7c.m13;
        rhs_00.m23 = UStack_7c.m23;
        rhs_00.m33 = UStack_7c.m33;
        UnityEngine.Matrix4x4::op_Multiply(&UStack_bc,(void *)0x0,*worldToPanel,rhs_00,(void *)0x0);
        widgetToPanel.m01 = UStack_bc.m01;
        widgetToPanel.m30 = UStack_bc.m30;
        widgetToPanel.m11 = UStack_bc.m11;
        widgetToPanel.m21 = UStack_bc.m21;
        widgetToPanel.m31 = UStack_bc.m31;
        widgetToPanel.m02 = UStack_bc.m02;
        widgetToPanel.m12 = UStack_bc.m12;
        widgetToPanel.m22 = UStack_bc.m22;
        widgetToPanel.m32 = UStack_bc.m32;
        widgetToPanel.m03 = UStack_bc.m03;
        widgetToPanel.m13 = UStack_bc.m13;
        widgetToPanel.m23 = UStack_bc.m23;
        widgetToPanel.m33 = UStack_bc.m33;
        widgetToPanel.m10 = UStack_bc.m10;
        widgetToPanel.m00 = UStack_bc.m00;
        widgetToPanel.m20 = UStack_bc.m20;
        UIGeometry::ApplyTransform(pUVar6,widgetToPanel,false,(void *)UStack_7c.m00);
        return false;
      }
    }
  }
  else {
    __this->mChanged = false;
    go = __this->mGo;
    pvVar5 = *(void **)PTR_DAT_0127c7d4;
    pvVar4 = extraout_r2;
    if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) && (*(int *)((int)pvVar5 + 0x60) == 0)) {
      pvVar5 = (void *)func_0x00e97f1c();
      pvVar4 = extraout_r2_00;
    }
    bVar2 = NGUITools::GetActive(pvVar5,go,pvVar4);
    if (bVar2) {
      __this->mPanel = p;
      if (__this->mGeom != (UIGeometry *)0x0) {
        UIGeometry::Clear(__this->mGeom,method_00);
        pUVar6 = __this->mGeom;
        if (pUVar6 != (UIGeometry *)0x0) {
          pvVar12 = pUVar6->verts;
          pvVar4 = pUVar6->uvs;
          pvVar5 = pUVar6->cols;
          func_0x00e97d5c(&UStack_7c,0x13,__this);
          in_stack_fffffe74 = (undefined4 *)UStack_7c.m10;
          (**(code **)UStack_7c.m10)(UStack_7c.m00,pvVar12,pvVar4,pvVar5);
          pUVar6 = __this->mGeom;
          pvVar4 = (void *)0x0;
          if (pUVar6 != (UIGeometry *)0x0) {
            pvVar4 = pUVar6->verts;
          }
          if (pUVar6 != (UIGeometry *)0x0 && pvVar4 != (void *)0x0) {
            if (*(int *)((int)pvVar4 + 0xc) < 1) {
              return true;
            }
            v = get_pivotOffset((UIWidget *)auStack_28,__this);
            in_stack_fffffe74 = (undefined4 *)0x0;
            UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_34,v,(void *)0x0);
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&UStack_7c,0xc,__this);
            (**(code **)UStack_7c.m10)(&uStack_3c,UStack_7c.m00);
            if (__this->mGeom != (UIGeometry *)0x0) {
              uVar15 = FloatVectorMult(CONCAT44(uStack_34,uStack_34),CONCAT44(extraout_s1,uStack_3c)
                                       ,2,0x20);
              uVar16 = FloatVectorMult(CONCAT44(uStack_30,uStack_30),CONCAT44(extraout_s3,uStack_38)
                                       ,2,0x20);
              UVar1.z = (float)uVar16;
              UVar1.x = (float)(int)uVar15;
              UVar1.y = (float)(int)((ulonglong)uVar15 >> 0x20);
              UIGeometry::ApplyOffset(__this->mGeom,UVar1,(void *)uVar15);
              pUVar6 = __this->mGeom;
              pUVar7 = get_cachedTransform(__this,method_01);
              if (pUVar7 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_localToWorldMatrix(&UStack_7c,pUVar7,(void *)0x0);
                in_stack_fffffe74 = (undefined4 *)worldToPanel->m20;
                in_stack_fffffe78 = (void *)worldToPanel->m30;
                rhs.m10 = UStack_7c.m10;
                rhs.m00 = UStack_7c.m00;
                rhs.m20 = UStack_7c.m20;
                rhs.m30 = UStack_7c.m30;
                rhs.m01 = UStack_7c.m01;
                rhs.m11 = UStack_7c.m11;
                rhs.m21 = UStack_7c.m21;
                rhs.m31 = UStack_7c.m31;
                rhs.m02 = UStack_7c.m02;
                rhs.m12 = UStack_7c.m12;
                rhs.m22 = UStack_7c.m22;
                rhs.m32 = UStack_7c.m32;
                rhs.m03 = UStack_7c.m03;
                rhs.m13 = UStack_7c.m13;
                rhs.m23 = UStack_7c.m23;
                rhs.m33 = UStack_7c.m33;
                UnityEngine.Matrix4x4::op_Multiply
                          (&UStack_bc,(void *)0x0,*worldToPanel,rhs,(void *)0x0);
                if (pUVar6 != (UIGeometry *)0x0) {
                  widgetToPanel_00.m01 = UStack_bc.m01;
                  widgetToPanel_00.m30 = UStack_bc.m30;
                  widgetToPanel_00.m11 = UStack_bc.m11;
                  widgetToPanel_00.m21 = UStack_bc.m21;
                  widgetToPanel_00.m31 = UStack_bc.m31;
                  widgetToPanel_00.m02 = UStack_bc.m02;
                  widgetToPanel_00.m12 = UStack_bc.m12;
                  widgetToPanel_00.m22 = UStack_bc.m22;
                  widgetToPanel_00.m32 = UStack_bc.m32;
                  widgetToPanel_00.m03 = UStack_bc.m03;
                  widgetToPanel_00.m13 = UStack_bc.m13;
                  widgetToPanel_00.m23 = UStack_bc.m23;
                  widgetToPanel_00.m33 = UStack_bc.m33;
                  widgetToPanel_00.m10 = UStack_bc.m10;
                  widgetToPanel_00.m00 = UStack_bc.m00;
                  widgetToPanel_00.m20 = UStack_bc.m20;
                  UIGeometry::ApplyTransform(pUVar6,widgetToPanel_00,false,(void *)UStack_7c.m00);
                  return true;
                }
              }
            }
          }
        }
      }
    }
    else {
      pUVar6 = __this->mGeom;
      pvVar4 = method_00;
      if (pUVar6 != (UIGeometry *)0x0) {
        pvVar4 = pUVar6->verts;
      }
      if (pUVar6 != (UIGeometry *)0x0 && pvVar4 != (void *)0x0) {
        if ((int)*(void **)((int)pvVar4 + 0xc) < 1) {
          return false;
        }
        UIGeometry::Clear(pUVar6,*(void **)((int)pvVar4 + 0xc));
        return true;
      }
    }
  }
  uVar15 = func_0x00e899f0();
  pUVar6 = *(UIGeometry **)((int)uVar15 + 0x6c);
  if (pUVar6 != (UIGeometry *)0x0) {
    UIGeometry::WriteToBuffers
              (pUVar6,(void *)((ulonglong)uVar15 >> 0x20),u,c,in_stack_fffffe74,in_stack_fffffe78,
               in_stack_fffffe64);
    return (bool)extraout_r0;
  }
  uVar15 = func_0x00e899f0();
  __this_00 = (UIWidget *)uVar15;
  pUVar7 = get_cachedTransform(__this_00,(void *)((ulonglong)uVar15 >> 0x20));
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  UVar1 = UnityEngine.Transform::get_localScale
                    ((UnityEngine_Transform *)(auStackY_1f8 + 0xc),pUVar7);
  iVar8 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_1f8._12_4_);
  iVar9 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,pvStackY_1e8);
  pUVar7 = get_cachedTransform(__this_00,method_02);
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  uVar15 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStackY_1f8,pUVar7);
  iVar10 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_1f8._8_4_);
  uVar16 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  if (((iVar8 % 2 == 1) && ((uint)__this_00->mPivot < 8)) &&
     ((1 << (__this_00->mPivot & 0xffU) & 0x92U) != 0)) {
    uVar3 = func_0x00e0c228(auStackY_1f8._0_4_);
    uVar16 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2);
    pvVar4 = (void *)uVar16;
    pvVar5 = (void *)((ulonglong)uVar16 >> 0x20);
  }
  else {
    dVar13 = (double)func_0x00e0c234((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                     SUB84((double)(float)auStackY_1f8._0_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_1f8._0_4_ >> 0x20),
                                     &dStackY_1e0);
    dVar14 = dStackY_1e0;
    uVar3 = (undefined4)((ulonglong)dStackY_1e0 >> 0x20);
    if (0.0 <= (float)auStackY_1f8._0_4_) {
      if (dVar13 != 0.5) {
        uVar16 = FloatVectorAdd(CONCAT44(auStackY_1f8._0_4_,auStackY_1f8._0_4_),0x3f0000003f000000,2
                               );
        pvVar4 = (void *)func_0x00e0c228((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
        goto LAB_0004557e;
      }
      uVar11 = func_0x00e0c230(SUB84(dStackY_1e0,0),uVar3);
      pvVar4 = (void *)(float)dVar14;
      pvVar5 = extraout_s1_01;
      if ((uVar11 & 1) != 0) {
        uVar16 = 0x3f8000003f800000;
        pvVar4 = extraout_s1_01;
        goto LAB_0004554e;
      }
    }
    else if (dVar13 == -0.5) {
      uVar11 = func_0x00e0c230(SUB84(dStackY_1e0,0),uVar3);
      pvVar4 = (void *)(float)dVar14;
      pvVar5 = extraout_s1_00;
      if ((uVar11 & 1) != 0) {
        uVar16 = 0xbf800000bf800000;
        pvVar4 = extraout_s1_00;
LAB_0004554e:
        uVar16 = FloatVectorAdd(CONCAT44(pvVar4,(float)dVar14),uVar16,2);
        pvVar4 = (void *)uVar16;
        pvVar5 = (void *)((ulonglong)uVar16 >> 0x20);
      }
    }
    else {
      uVar16 = FloatVectorAdd(CONCAT44(auStackY_1f8._0_4_,auStackY_1f8._0_4_),0xbf000000bf000000,2);
      pvVar4 = (void *)func_0x00e0c22c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
LAB_0004557e:
      pvVar5 = pvVar4;
    }
  }
  if ((iVar9 % 2 == 1) && (__this_00->mPivot - 3U < 3)) {
    uVar16 = func_0x00e0c22c();
    pvVar5 = (void *)((ulonglong)uVar16 >> 0x20);
    FloatVectorAdd(CONCAT44((int)uVar16,(int)uVar16),0xbf000000bf000000,2);
  }
  else {
    dVar14 = (double)func_0x00e0c234(pvVar4,pvVar5,SUB84((double)(float)auStackY_1f8._4_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_1f8._4_4_ >> 0x20),
                                     &dStackY_1e0);
    uVar3 = (undefined4)((ulonglong)dStackY_1e0 >> 0x20);
    if (0.0 <= (float)auStackY_1f8._4_4_) {
      if (dVar14 == 0.5) {
        func_0x00e0c230(SUB84(dStackY_1e0,0),uVar3);
        FloatVectorAdd(CONCAT44(uVar3,(float)dStackY_1e0),0x3f8000003f800000,2);
        pvVar5 = extraout_r1_00;
      }
      else {
        uVar16 = FloatVectorAdd(CONCAT44(auStackY_1f8._4_4_,auStackY_1f8._4_4_),0x3f0000003f000000,2
                               );
        func_0x00e0c228((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
        pvVar5 = extraout_r1_02;
      }
    }
    else if (dVar14 == -0.5) {
      func_0x00e0c230(SUB84(dStackY_1e0,0),uVar3);
      FloatVectorAdd(CONCAT44(uVar3,(float)dStackY_1e0),0xbf800000bf800000,2);
      pvVar5 = extraout_r1;
    }
    else {
      uVar16 = FloatVectorAdd(CONCAT44(auStackY_1f8._4_4_,auStackY_1f8._4_4_),0xbf000000bf000000,2);
      func_0x00e0c22c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
      pvVar5 = extraout_r1_01;
    }
  }
  pUVar7 = get_cachedTransform(__this_00,pvVar5);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    value.y = (float)extraout_s1_02;
    value.x = (float)extraout_s0;
    value.z = extraout_s2;
    UnityEngine.Transform::set_localPosition(pUVar7,value,pvVar4);
    pUVar7 = get_cachedTransform(__this_00,method_03);
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      value_00.y = (float)extraout_s1_03;
      value_00.x = (float)extraout_s0_00;
      value_00.z = extraout_s2_00;
      UnityEngine.Transform::set_localScale(pUVar7,value_00,(void *)uVar15);
      return (bool)extraout_r0_00;
    }
  }
LAB_00045698:
  pvVar4 = (void *)func_0x00e899f0();
  UnityEngine.Vector2::get_one(pvVar4,(void *)0x0);
  return (bool)extraout_r0_01;
}



// void UIWidget__WriteToBuffers (UIWidget_o* __this, BetterList_Vector3__o* v, BetterList_Vector2__o* u, BetterList_Color32__o* c, BetterList_Vector3__o* n, BetterList_Vector4__o* t, const MethodInfo* method);
// RVA 0x413d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::WriteToBuffers(UIWidget *__this,void *v,void *u,void *c,void *n,void *t,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  UIWidget *__this_00;
  UnityEngine_Transform *pUVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  void *pvVar8;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *pvVar9;
  void *method_01;
  float f;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  void *extraout_s1;
  void *extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStackY_68 [16];
  void *pvStackY_58;
  double dStackY_50;
  void *in_stack_fffffff0;
  
  if (__this->mGeom != (UIGeometry *)0x0) {
    UIGeometry::WriteToBuffers(__this->mGeom,v,u,c,n,t,in_stack_fffffff0);
    return;
  }
  uVar12 = func_0x00e899f0();
  __this_00 = (UIWidget *)uVar12;
  pUVar2 = get_cachedTransform(__this_00,(void *)((ulonglong)uVar12 >> 0x20));
  if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  UVar1 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStackY_68 + 0xc),pUVar2)
  ;
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_68._12_4_);
  iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,pvStackY_58);
  pUVar2 = get_cachedTransform(__this_00,method_00);
  if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  uVar12 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStackY_68,pUVar2);
  iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_68._8_4_);
  uVar13 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  if (((iVar3 % 2 == 1) && ((uint)__this_00->mPivot < 8)) &&
     ((1 << (__this_00->mPivot & 0xffU) & 0x92U) != 0)) {
    uVar6 = func_0x00e0c228(auStackY_68._0_4_);
    uVar13 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2);
    pvVar8 = (void *)uVar13;
    pvVar9 = (void *)((ulonglong)uVar13 >> 0x20);
  }
  else {
    dVar10 = (double)func_0x00e0c234((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                                     SUB84((double)(float)auStackY_68._0_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_68._0_4_ >> 0x20),
                                     &dStackY_50);
    dVar11 = dStackY_50;
    uVar6 = (undefined4)((ulonglong)dStackY_50 >> 0x20);
    if (0.0 <= (float)auStackY_68._0_4_) {
      if (dVar10 != 0.5) {
        uVar13 = FloatVectorAdd(CONCAT44(auStackY_68._0_4_,auStackY_68._0_4_),0x3f0000003f000000,2);
        pvVar8 = (void *)func_0x00e0c228((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
        goto LAB_0004557e;
      }
      uVar7 = func_0x00e0c230(SUB84(dStackY_50,0),uVar6);
      pvVar8 = (void *)(float)dVar11;
      pvVar9 = extraout_s1_00;
      if ((uVar7 & 1) != 0) {
        uVar13 = 0x3f8000003f800000;
        pvVar8 = extraout_s1_00;
        goto LAB_0004554e;
      }
    }
    else if (dVar10 == -0.5) {
      uVar7 = func_0x00e0c230(SUB84(dStackY_50,0),uVar6);
      pvVar8 = (void *)(float)dVar11;
      pvVar9 = extraout_s1;
      if ((uVar7 & 1) != 0) {
        uVar13 = 0xbf800000bf800000;
        pvVar8 = extraout_s1;
LAB_0004554e:
        uVar13 = FloatVectorAdd(CONCAT44(pvVar8,(float)dVar11),uVar13,2);
        pvVar8 = (void *)uVar13;
        pvVar9 = (void *)((ulonglong)uVar13 >> 0x20);
      }
    }
    else {
      uVar13 = FloatVectorAdd(CONCAT44(auStackY_68._0_4_,auStackY_68._0_4_),0xbf000000bf000000,2);
      pvVar8 = (void *)func_0x00e0c22c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
LAB_0004557e:
      pvVar9 = pvVar8;
    }
  }
  if ((iVar4 % 2 == 1) && (__this_00->mPivot - 3U < 3)) {
    uVar13 = func_0x00e0c22c();
    pvVar9 = (void *)((ulonglong)uVar13 >> 0x20);
    FloatVectorAdd(CONCAT44((int)uVar13,(int)uVar13),0xbf000000bf000000,2);
  }
  else {
    dVar11 = (double)func_0x00e0c234(pvVar8,pvVar9,SUB84((double)(float)auStackY_68._4_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_68._4_4_ >> 0x20),
                                     &dStackY_50);
    uVar6 = (undefined4)((ulonglong)dStackY_50 >> 0x20);
    if (0.0 <= (float)auStackY_68._4_4_) {
      if (dVar11 == 0.5) {
        func_0x00e0c230(SUB84(dStackY_50,0),uVar6);
        FloatVectorAdd(CONCAT44(uVar6,(float)dStackY_50),0x3f8000003f800000,2);
        pvVar9 = extraout_r1_00;
      }
      else {
        uVar13 = FloatVectorAdd(CONCAT44(auStackY_68._4_4_,auStackY_68._4_4_),0x3f0000003f000000,2);
        func_0x00e0c228((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
        pvVar9 = extraout_r1_02;
      }
    }
    else if (dVar11 == -0.5) {
      func_0x00e0c230(SUB84(dStackY_50,0),uVar6);
      FloatVectorAdd(CONCAT44(uVar6,(float)dStackY_50),0xbf800000bf800000,2);
      pvVar9 = extraout_r1;
    }
    else {
      uVar13 = FloatVectorAdd(CONCAT44(auStackY_68._4_4_,auStackY_68._4_4_),0xbf000000bf000000,2);
      func_0x00e0c22c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
      pvVar9 = extraout_r1_01;
    }
  }
  pUVar2 = get_cachedTransform(__this_00,pvVar9);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UVar1.y = (float)extraout_s1_01;
    UVar1.x = (float)extraout_s0;
    UVar1.z = extraout_s2;
    UnityEngine.Transform::set_localPosition(pUVar2,UVar1,pvVar8);
    pUVar2 = get_cachedTransform(__this_00,method_01);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      value.y = (float)extraout_s1_02;
      value.x = (float)extraout_s0_00;
      value.z = extraout_s2_00;
      UnityEngine.Transform::set_localScale(pUVar2,value,(void *)uVar12);
      return;
    }
  }
LAB_00045698:
  pvVar8 = (void *)func_0x00e899f0();
  UnityEngine.Vector2::get_one(pvVar8,(void *)0x0);
  return;
}



// void UIWidget__MakePixelPerfect (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x41404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::MakePixelPerfect(UIWidget *__this,void *method)

{
  UnityEngine_Vector3 value;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Transform *pUVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  void *pvVar9;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *pvVar10;
  void *method_01;
  float f;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  void *extraout_s1;
  void *extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  undefined1 auStack_50 [16];
  void *pvStack_40;
  double dStack_38;
  
  pUVar3 = get_cachedTransform(__this,method);
  if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  UVar2 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_50 + 0xc),pUVar3);
  iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar2.x,(void *)auStack_50._12_4_);
  iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,pvStack_40);
  pUVar3 = get_cachedTransform(__this,method_00);
  if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  uVar1 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  UVar2 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_50,pUVar3);
  iVar6 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar2.x,(void *)auStack_50._8_4_);
  uVar13 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
  if (((iVar4 % 2 == 1) && ((uint)__this->mPivot < 8)) &&
     ((1 << (__this->mPivot & 0xffU) & 0x92U) != 0)) {
    uVar7 = func_0x00e0c228(auStack_50._0_4_);
    uVar13 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2);
    pvVar9 = (void *)uVar13;
    pvVar10 = (void *)((ulonglong)uVar13 >> 0x20);
  }
  else {
    dVar11 = (double)func_0x00e0c234((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                                     SUB84((double)(float)auStack_50._0_4_,0),
                                     (int)((ulonglong)(double)(float)auStack_50._0_4_ >> 0x20),
                                     &dStack_38);
    dVar12 = dStack_38;
    uVar7 = (undefined4)((ulonglong)dStack_38 >> 0x20);
    if (0.0 <= (float)auStack_50._0_4_) {
      if (dVar11 != 0.5) {
        uVar13 = FloatVectorAdd(CONCAT44(auStack_50._0_4_,auStack_50._0_4_),0x3f0000003f000000,2);
        pvVar9 = (void *)func_0x00e0c228((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
        goto LAB_0004557e;
      }
      uVar8 = func_0x00e0c230(SUB84(dStack_38,0),uVar7);
      pvVar9 = (void *)(float)dVar12;
      pvVar10 = extraout_s1_00;
      if ((uVar8 & 1) != 0) {
        uVar13 = 0x3f8000003f800000;
        pvVar9 = extraout_s1_00;
        goto LAB_0004554e;
      }
    }
    else if (dVar11 == -0.5) {
      uVar8 = func_0x00e0c230(SUB84(dStack_38,0),uVar7);
      pvVar9 = (void *)(float)dVar12;
      pvVar10 = extraout_s1;
      if ((uVar8 & 1) != 0) {
        uVar13 = 0xbf800000bf800000;
        pvVar9 = extraout_s1;
LAB_0004554e:
        uVar13 = FloatVectorAdd(CONCAT44(pvVar9,(float)dVar12),uVar13,2);
        pvVar9 = (void *)uVar13;
        pvVar10 = (void *)((ulonglong)uVar13 >> 0x20);
      }
    }
    else {
      uVar13 = FloatVectorAdd(CONCAT44(auStack_50._0_4_,auStack_50._0_4_),0xbf000000bf000000,2);
      pvVar9 = (void *)func_0x00e0c22c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
LAB_0004557e:
      pvVar10 = pvVar9;
    }
  }
  if ((iVar5 % 2 == 1) && (__this->mPivot - 3U < 3)) {
    uVar13 = func_0x00e0c22c();
    pvVar10 = (void *)((ulonglong)uVar13 >> 0x20);
    FloatVectorAdd(CONCAT44((int)uVar13,(int)uVar13),0xbf000000bf000000,2);
  }
  else {
    dVar12 = (double)func_0x00e0c234(pvVar9,pvVar10,SUB84((double)(float)auStack_50._4_4_,0),
                                     (int)((ulonglong)(double)(float)auStack_50._4_4_ >> 0x20),
                                     &dStack_38);
    uVar7 = (undefined4)((ulonglong)dStack_38 >> 0x20);
    if (0.0 <= (float)auStack_50._4_4_) {
      if (dVar12 == 0.5) {
        func_0x00e0c230(SUB84(dStack_38,0),uVar7);
        FloatVectorAdd(CONCAT44(uVar7,(float)dStack_38),0x3f8000003f800000,2);
        pvVar10 = extraout_r1_00;
      }
      else {
        uVar13 = FloatVectorAdd(CONCAT44(auStack_50._4_4_,auStack_50._4_4_),0x3f0000003f000000,2);
        func_0x00e0c228((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
        pvVar10 = extraout_r1_02;
      }
    }
    else if (dVar12 == -0.5) {
      func_0x00e0c230(SUB84(dStack_38,0),uVar7);
      FloatVectorAdd(CONCAT44(uVar7,(float)dStack_38),0xbf800000bf800000,2);
      pvVar10 = extraout_r1;
    }
    else {
      uVar13 = FloatVectorAdd(CONCAT44(auStack_50._4_4_,auStack_50._4_4_),0xbf000000bf000000,2);
      func_0x00e0c22c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
      pvVar10 = extraout_r1_01;
    }
  }
  pUVar3 = get_cachedTransform(__this,pvVar10);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    UVar2.y = (float)extraout_s1_01;
    UVar2.x = (float)extraout_s0;
    UVar2.z = extraout_s2;
    UnityEngine.Transform::set_localPosition(pUVar3,UVar2,pvVar9);
    pUVar3 = get_cachedTransform(__this,method_01);
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      value.y = (float)extraout_s1_02;
      value.x = (float)extraout_s0_00;
      value.z = extraout_s2_00;
      UnityEngine.Transform::set_localScale(pUVar3,value,(void *)uVar1);
      return;
    }
  }
LAB_00045698:
  pvVar9 = (void *)func_0x00e899f0();
  UnityEngine.Vector2::get_one(pvVar9,(void *)0x0);
  return;
}



// UnityEngine_Vector2_o UIWidget__get_relativeSize (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x4169c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIWidget::get_relativeSize(UIWidget *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  
  UVar1 = UnityEngine.Vector2::get_one(__this,(void *)0x0);
  return UVar1;
}



// UnityEngine_Vector4_o UIWidget__get_relativePadding (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x416ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UIWidget::get_relativePadding(UIWidget *__this,void *method)

{
  UnityEngine_Vector4 UVar1;
  
  UVar1 = UnityEngine.Vector4::get_zero(__this,(void *)0x0);
  return UVar1;
}



// UnityEngine_Vector4_o UIWidget__get_border (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x416bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UIWidget::get_border(UIWidget *__this,void *method)

{
  UnityEngine_Vector4 UVar1;
  
  UVar1 = UnityEngine.Vector4::get_zero(__this,(void *)0x0);
  return UVar1;
}



// bool UIWidget__get_keepMaterial (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x416cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIWidget::get_keepMaterial(UIWidget *__this,void *method)

{
  return false;
}



// bool UIWidget__get_pixelPerfectAfterResize (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x416d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIWidget::get_pixelPerfectAfterResize(UIWidget *__this,void *method)

{
  return false;
}



// void UIWidget__OnStart (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x416d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::OnStart(UIWidget *__this,void *method)

{
  return;
}



// bool UIWidget__OnUpdate (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x416d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIWidget::OnUpdate(UIWidget *__this,void *method)

{
  return false;
}



// void UIWidget__OnFill (UIWidget_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x416dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::OnFill(UIWidget *__this,void *verts,void *uvs,void *cols,void *method)

{
  return;
}



