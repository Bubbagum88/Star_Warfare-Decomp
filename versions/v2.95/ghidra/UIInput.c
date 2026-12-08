// UIInput - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIInput___ctor (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4da08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::_ctor(UIInput *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  
  if (cRam0141c244 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0xa8);
    *(undefined4 *)PTR_DAT_0127cd60 = uVar3;
    uVar3 = func_0x00e8f1d0(0x78);
    cRam0141c244 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e0 = uVar3;
  }
  __this->caratChar = *(void **)PTR_DAT_0127cd60;
  UnityEngine.Color::get_white(&uStack_24,(void *)0x0);
  puVar2 = PTR_DAT_0127c8e0;
  puVar1 = PTR_DAT_0127c380;
  (__this->activeColor).r = (float)(undefined4)uStack_24;
  (__this->activeColor).g = (float)uStack_24._4_4_;
  (__this->activeColor).b = (float)(undefined4)uStack_1c;
  (__this->activeColor).a = (float)uStack_1c._4_4_;
  __this->functionName = *(void **)puVar2;
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  __this->mText = (void *)**(undefined4 **)(iVar4 + 0x50);
  __this->mDefaultText = (void *)**(undefined4 **)(*(int *)puVar1 + 0x50);
  UnityEngine.Color::get_white(&uStack_34,(void *)0x0);
  (__this->mDefaultColor).r = (float)(undefined4)uStack_34;
  (__this->mDefaultColor).g = (float)uStack_34._4_4_;
  (__this->mDefaultColor).b = (float)(undefined4)uStack_2c;
  (__this->mDefaultColor).a = (float)uStack_2c._4_4_;
  __this->mPivot = 3;
  __this->mDoInit = true;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// System_String_o* UIInput__get_text (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4daf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIInput::get_text(UIInput *__this,void *method)

{
  if (__this->mDoInit != false) {
    Init(__this,method);
  }
  return __this->mText;
}



// void UIInput__Init (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4db0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::Init(UIInput *__this,void *method)

{
  bool bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UILabel *pUVar5;
  int iVar6;
  UnityEngine_Transform *method_00;
  UIInput *__this_00;
  System_String *value;
  void *method_01;
  void *method_02;
  uint uVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_03;
  System_String *pSVar8;
  UnityEngine_Color *pUVar9;
  System_String *pSVar10;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined8 uVar11;
  undefined1 auStack_2c [20];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141c258 == '\0') {
    uVar4 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar4;
    cRam0141c258 = '\x01';
  }
  if (__this->mDoInit == false) {
    return;
  }
  __this->mDoInit = false;
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->label,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    pUVar5 = (UILabel *)
             UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                       ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127ca68);
    __this->label = pUVar5;
  }
  else {
    pUVar5 = __this->label;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar3) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424934)(__this,0);
    return;
  }
  pUVar5 = __this->label;
  if (__this->useLabelTextAtStart == false) {
    if (pUVar5 != (UILabel *)0x0) goto LAB_00051bae;
  }
  else if (pUVar5 != (UILabel *)0x0) {
    __this->mText = pUVar5->mText;
LAB_00051bae:
    __this->mDefaultText = pUVar5->mText;
    UIWidget::get_color((UIWidget *)(auStack_2c + 0xc),pUVar5);
    (__this->mDefaultColor).r = (float)auStack_2c._12_4_;
    (__this->mDefaultColor).g = (float)auStack_2c._16_4_;
    (__this->mDefaultColor).b = (float)uStack_18;
    (__this->mDefaultColor).a = (float)uStack_14;
    pUVar5 = __this->label;
    if (pUVar5 != (UILabel *)0x0) {
      if (pUVar5->mEncoding != false) {
        pUVar5->mEncoding = false;
        pUVar5->mChanged = true;
        pUVar5->mShouldBeProcessed = true;
      }
      bVar3 = __this->isPassword;
      if (pUVar5->mPassword != bVar3) {
        if (bVar3 != false) {
          pUVar5->mMaxLineCount = 1;
          pUVar5->mEncoding = false;
        }
        pUVar5->mPassword = bVar3;
        pUVar5->mChanged = true;
        pUVar5->mShouldBeProcessed = true;
      }
      iVar6 = UIWidget::get_pivot((UIWidget *)pUVar5,(void *)0x0);
      __this->mPivot = iVar6;
      if ((__this->label != (UILabel *)0x0) &&
         (method_00 = UIWidget::get_cachedTransform((UIWidget *)__this->label,(void *)0x0),
         method_00 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_2c,method_00);
        __this->mPosition = (float)auStack_2c._0_4_;
        return;
      }
    }
  }
  __this_00 = (UIInput *)func_0x00e899f0();
  value_00.g = (float)extraout_var._0_4_;
  value_00.b = (float)extraout_var._4_4_;
  value_00.a = (float)extraout_var._8_4_;
  value_00.r = extraout_s0;
  pSVar8 = value;
  if (cRam0141c248 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    pSVar8 = (System_String *)PTR_DAT_0127c380;
    value_00.g = (float)extraout_var_00._0_4_;
    value_00.b = (float)extraout_var_00._4_4_;
    value_00.a = (float)extraout_var_00._8_4_;
    value_00.r = extraout_s0_00;
    cRam0141c248 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (__this_00->mDoInit != false) {
    Init(__this_00,pSVar8);
  }
  __this_00->mText = value;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_00->label,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  puVar2 = PTR_DAT_0127c380;
  if (!bVar3) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    value_00.r = (float)func_0x00e97f1c();
    value_00.g = (float)extraout_var_01._0_4_;
    value_00.b = (float)extraout_var_01._4_4_;
    value_00.a = (float)extraout_var_01._8_4_;
  }
  bVar3 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
  pSVar8 = value;
  if (bVar3) {
    pSVar8 = __this_00->mDefaultText;
  }
  pUVar5 = __this_00->label;
  if (pUVar5 == (UILabel *)0x0) goto LAB_00051dc4;
  if (pUVar5->mEncoding != false) {
    pUVar5->mEncoding = false;
    pUVar5->mChanged = true;
    pUVar5->mShouldBeProcessed = true;
  }
  bVar3 = get_selected(__this_00,method_01);
  pSVar10 = pSVar8;
  method_03 = extraout_r2;
  if (bVar3) {
    iVar6 = *(int *)puVar2;
    pSVar10 = __this_00->caratChar;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      value_00.r = (float)func_0x00e97f1c();
      value_00.g = (float)extraout_var_02._0_4_;
      value_00.b = (float)extraout_var_02._4_4_;
      value_00.a = (float)extraout_var_02._8_4_;
    }
    pSVar10 = System.String::Concat((void *)0x0,pSVar8,pSVar10,(void *)0x0);
    method_03 = extraout_r2_00;
  }
  UILabel::set_text(pUVar5,pSVar10,method_03);
  pUVar5 = __this_00->label;
  bVar3 = get_selected(__this_00,method_02);
  if (pUVar5 == (UILabel *)0x0) goto LAB_00051dc4;
  bVar1 = pUVar5->mShowLastChar;
  if ((void *)(uint)bVar1 != (void *)(uint)bVar3) {
    pUVar5->mShowLastChar = bVar3;
    pUVar5->mChanged = true;
    pUVar5->mShouldBeProcessed = true;
  }
  pUVar5 = __this_00->label;
  bVar3 = get_selected(__this_00,(void *)(uint)bVar1);
  if (bVar3) {
LAB_00051d82:
    pUVar9 = &__this_00->activeColor;
  }
  else {
    iVar6 = *(int *)puVar2;
    pSVar10 = __this_00->mDefaultText;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      value_00.r = (float)func_0x00e97f1c();
      value_00.g = (float)extraout_var_03._0_4_;
      value_00.b = (float)extraout_var_03._4_4_;
      value_00.a = (float)extraout_var_03._8_4_;
    }
    bVar3 = System.String::op_Inequality((void *)0x0,pSVar8,pSVar10,(void *)0x0);
    if (bVar3) goto LAB_00051d82;
    pUVar9 = &__this_00->mDefaultColor;
  }
  if (pUVar5 != (UILabel *)0x0) {
    UIWidget::set_color((UIWidget *)pUVar5,value_00,(void *)pUVar9->r);
    return;
  }
LAB_00051dc4:
  uVar11 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar6 = (int)uVar11;
  if (*(byte *)(iVar6 + 0x7c) == uVar7) {
    return;
  }
  *(char *)(iVar6 + 0x7c) = (char)((ulonglong)uVar11 >> 0x20);
  *(undefined1 *)(iVar6 + 0x38) = 1;
  *(undefined1 *)(iVar6 + 0xb1) = 1;
  if (uVar7 == 1) {
    *(undefined1 *)(iVar6 + 0x84) = 0;
  }
  return;
}



// void UIInput__set_text (UIInput_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x4dc3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::set_text(UIInput *__this,System_String *value,void *method)

{
  bool bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  void *method_00;
  void *method_01;
  uint uVar6;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  UnityEngine_Color *pUVar7;
  UILabel *pUVar8;
  System_String *pSVar9;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined8 uVar10;
  
  pSVar9 = value;
  if (cRam0141c248 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    pSVar9 = (System_String *)PTR_DAT_0127c380;
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    cRam0141c248 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (__this->mDoInit != false) {
    Init(__this,pSVar9);
  }
  __this->mText = value;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->label,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  puVar2 = PTR_DAT_0127c380;
  if (!bVar3) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    in_q0.r = (float)func_0x00e97f1c();
    in_q0.g = (float)extraout_var_00._0_4_;
    in_q0.b = (float)extraout_var_00._4_4_;
    in_q0.a = (float)extraout_var_00._8_4_;
  }
  bVar3 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
  if (bVar3) {
    value = __this->mDefaultText;
  }
  pUVar8 = __this->label;
  if (pUVar8 == (UILabel *)0x0) goto LAB_00051dc4;
  if (pUVar8->mEncoding != false) {
    pUVar8->mEncoding = false;
    pUVar8->mChanged = true;
    pUVar8->mShouldBeProcessed = true;
  }
  bVar3 = get_selected(__this,method_00);
  pSVar9 = value;
  method_02 = extraout_r2;
  if (bVar3) {
    iVar5 = *(int *)puVar2;
    pSVar9 = __this->caratChar;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
    }
    pSVar9 = System.String::Concat((void *)0x0,value,pSVar9,(void *)0x0);
    method_02 = extraout_r2_00;
  }
  UILabel::set_text(pUVar8,pSVar9,method_02);
  pUVar8 = __this->label;
  bVar3 = get_selected(__this,method_01);
  if (pUVar8 == (UILabel *)0x0) goto LAB_00051dc4;
  bVar1 = pUVar8->mShowLastChar;
  if ((void *)(uint)bVar1 != (void *)(uint)bVar3) {
    pUVar8->mShowLastChar = bVar3;
    pUVar8->mChanged = true;
    pUVar8->mShouldBeProcessed = true;
  }
  pUVar8 = __this->label;
  bVar3 = get_selected(__this,(void *)(uint)bVar1);
  if (bVar3) {
LAB_00051d82:
    pUVar7 = &__this->activeColor;
  }
  else {
    iVar5 = *(int *)puVar2;
    pSVar9 = __this->mDefaultText;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_02._0_4_;
      in_q0.b = (float)extraout_var_02._4_4_;
      in_q0.a = (float)extraout_var_02._8_4_;
    }
    bVar3 = System.String::op_Inequality((void *)0x0,value,pSVar9,(void *)0x0);
    if (bVar3) goto LAB_00051d82;
    pUVar7 = &__this->mDefaultColor;
  }
  if (pUVar8 != (UILabel *)0x0) {
    UIWidget::set_color((UIWidget *)pUVar8,in_q0,(void *)pUVar7->r);
    return;
  }
LAB_00051dc4:
  uVar10 = func_0x00e899f0();
  uVar6 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar5 = (int)uVar10;
  if (*(byte *)(iVar5 + 0x7c) == uVar6) {
    return;
  }
  *(char *)(iVar5 + 0x7c) = (char)((ulonglong)uVar10 >> 0x20);
  *(undefined1 *)(iVar5 + 0x38) = 1;
  *(undefined1 *)(iVar5 + 0xb1) = 1;
  if (uVar6 == 1) {
    *(undefined1 *)(iVar5 + 0x84) = 0;
  }
  return;
}



// bool UIInput__get_selected (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4ddec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIInput::get_selected(UIInput *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_GameObject *pUVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  ulonglong uVar5;
  
  if (cRam0141c24c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar2;
    cRam0141c24c = '\x01';
  }
  uVar5 = (ulonglong)CONCAT14(*(byte *)(iVar2 + 0xad),iVar2);
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) &&
     (uVar5 = CONCAT44(*(int *)(iVar2 + 0x60),iVar2), *(int *)(iVar2 + 0x60) == 0)) {
    uVar5 = func_0x00e97f1c();
  }
  pUVar3 = UICamera::get_selectedObject((void *)uVar5,(void *)(uVar5 >> 0x20));
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,pUVar3,0,0,unaff_r4,unaff_r5);
  }
                    /* WARNING: Could not recover jumptable at 0x0050a740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*pcRam01424a58)(pUVar3,pUVar4);
  return (bool)uVar1;
}



// void UIInput__set_selected (UIInput_o* __this, bool value, const MethodInfo* method);
// RVA 0x4df6c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::set_selected(UIInput *__this,bool value,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  bool bVar12;
  int iVar13;
  UnityEngine_GameObject *pUVar14;
  void *pvVar15;
  UICamera *pUVar16;
  int iVar17;
  UnityEngine_Camera *pUVar18;
  uint uVar19;
  System_String *pSVar20;
  UICamera *pUVar21;
  UnityEngine_Camera *pUVar22;
  UnityEngine_RaycastHit *extraout_r0;
  float extraout_r0_00;
  UnityEngine_RaycastHit *extraout_r0_01;
  UnityEngine_Camera *pUVar23;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *pvVar24;
  void *__this_03;
  undefined4 uVar25;
  UnityEngine_Collider *__this_04;
  UIPanel *pUVar26;
  undefined4 uVar27;
  UnityEngine_GameObject *pUVar28;
  uint extraout_r1;
  UnityEngine_Object *x;
  UICamera *x_00;
  undefined1 *puVar29;
  int iVar30;
  UICamera *__this_05;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UnityEngine_Camera *pUVar31;
  uint extraout_r1_00;
  void *method_05;
  void *method_06;
  System_String *methodName;
  UnityEngine_Camera *extraout_r2;
  UICamera *__this_06;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *value_00;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar32;
  uint extraout_r3_06;
  uint extraout_r3_07;
  undefined *puVar33;
  int iVar34;
  void *pvVar35;
  UnityEngine_RaycastHit *hit;
  UnityEngine_GameObject *unaff_r8;
  uint uVar36;
  float extraout_s0;
  float distance;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar37;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  undefined8 unaff_d8;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  ulonglong uVar43;
  undefined1 auStackY_27c [128];
  float in_stack_fffffe0c;
  float in_stack_fffffe10;
  undefined4 in_stack_fffffe14;
  void *in_stack_fffffe34;
  void *in_stack_fffffe38;
  undefined8 in_stack_fffffe3c;
  undefined4 *******pppppppuVar44;
  code *method_07;
  undefined1 auStack_192 [58];
  UnityEngine_Ray UStack_158;
  undefined1 auStack_140 [16];
  undefined4 *puStack_130;
  undefined4 *******pppppppuStack_104;
  undefined4 uStack_100;
  undefined8 *puVar45;
  int ******ppppppiStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 ******ppppppuStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  int iStack_cc;
  undefined1 *****pppppuStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  UICamera *pUStack_b4;
  void *pvStack_b0;
  System_String *pSStack_ac;
  undefined *puStack_a8;
  undefined1 ****ppppuStack_a4;
  undefined4 uStack_a0;
  void *in_stack_ffffff64;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  uint uStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  UnityEngine_Object *pUStack_74;
  undefined1 ***pppuStack_70;
  undefined4 uStack_6c;
  undefined1 **ppuStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UnityEngine_GameObject *pUStack_44;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  void *in_stack_ffffffdc;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  if (cRam0141c250 == '\0') {
    uVar27 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar27;
    cRam0141c250 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  if (value) {
    pUVar28 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
  }
  else {
    iVar13 = *(int *)PTR_DAT_0127c7fc;
    uVar43 = (ulonglong)CONCAT14(*(byte *)(iVar13 + 0xad),iVar13);
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
       (uVar43 = CONCAT44(*(int *)(iVar13 + 0x60),iVar13), *(int *)(iVar13 + 0x60) == 0)) {
      uVar43 = func_0x00e97f1c();
    }
    pUVar28 = UICamera::get_selectedObject((void *)uVar43,(void *)(uVar43 >> 0x20));
    pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    bVar12 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar28,(UnityEngine_Object *)pUVar14,
                        (void *)0x0);
    if (!bVar12) {
      return;
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar28 = (UnityEngine_GameObject *)0x0;
  }
  if (cRam0141c1a8 == '\0') {
    uVar27 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar27;
    uVar27 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar27;
    uVar27 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar27;
    cRam0141c1a8 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar13 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar13 = *(int *)puVar1;
  }
  bVar12 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar13 + 0x50) + 0x60),
                      (UnityEngine_Object *)pUVar28,(void *)0x0);
  if (bVar12) {
    iVar13 = *(int *)puVar1;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar1;
    }
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar13 + 0x50) + 0x60),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar12) {
      iVar13 = *(int *)puVar1;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar1;
      }
      pUVar14 = *(UnityEngine_GameObject **)(*(int *)(iVar13 + 0x50) + 0x60);
      if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_0004a92c;
      pvVar15 = (void *)UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
      pUVar16 = UICamera::FindCameraForLayer(pvVar15,(int)pvVar15,method_05);
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar12) {
        iVar13 = *(int *)puVar1;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar1;
        }
        *(UICamera **)(*(int *)(iVar13 + 0x50) + 0x3c) = pUVar16;
        if (pUVar16 == (UICamera *)0x0) goto LAB_0004a92c;
        *(UnityEngine_Camera **)(*(int *)(*(int *)puVar1 + 0x50) + 0x40) = pUVar16->mCam;
        unaff_r8 = *(UnityEngine_GameObject **)(*(int *)(*(int *)puVar1 + 0x50) + 0x60);
        auStack_1c[0] = 0;
        pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1c);
        UICamera::Notify(pvVar15,unaff_r8,*(System_String **)PTR_DAT_0127c8d0,pvVar15,
                         in_stack_ffffffdc);
        if ((pUVar16->useController != false) || (pUVar16->useKeyboard != false)) {
          iVar13 = *(int *)puVar1;
          pvVar15 = extraout_r3;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar1;
            pvVar15 = extraout_r3_00;
          }
          UICamera::Highlight(*(void **)(iVar13 + 0x50),
                              *(UnityEngine_GameObject **)((int)*(void **)(iVar13 + 0x50) + 0x60),
                              false,pvVar15);
        }
        iVar13 = *(int *)puVar1;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar1;
        }
        *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x3c) = 0;
      }
    }
    iVar13 = *(int *)puVar1;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar1;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar13 + 0x50) + 0x60) = pUVar28;
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar1 + 0x50) + 0x60)
                        ,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar12) {
      iVar13 = *(int *)puVar1;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar1;
      }
      pUVar28 = *(UnityEngine_GameObject **)(*(int *)(iVar13 + 0x50) + 0x60);
      if (pUVar28 == (UnityEngine_GameObject *)0x0) {
LAB_0004a92c:
        func_0x00e899f0();
        uStack_28 = 0x4a931;
        pUStack_44 = unaff_r8;
        puStack_2c = auStack_1c + 0x14;
        if (cRam0141c1c4 == '\0') {
          uVar27 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar27;
          cRam0141c1c4 = '\x01';
        }
        puVar1 = PTR_DAT_0127c7fc;
        iVar13 = 0;
        uVar36 = 1 << (extraout_r1 & 0x1f);
        while( true ) {
          iVar17 = *(int *)puVar1;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)puVar1;
          }
          if (*(int *)(*(int *)(iVar17 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x14);
          iVar17 = (*(code *)*puStack_48)(uStack_4c);
          if (iVar17 <= iVar13) {
            return;
          }
          iVar17 = *(int *)puVar1;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)puVar1;
          }
          if (*(int *)(*(int *)(iVar17 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x1f);
          uVar42 = (*(code *)*puStack_48)(uStack_4c,iVar13);
          if ((UICamera *)uVar42 == (UICamera *)0x0) break;
          pUVar18 = UICamera::get_cachedCamera
                              ((UICamera *)uVar42,(void *)((ulonglong)uVar42 >> 0x20));
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar12) {
            if (pUVar18 == (UnityEngine_Camera *)0x0) break;
            uVar19 = UnityEngine.Camera::get_cullingMask(pUVar18,(void *)0x0);
            if ((uVar19 & uVar36) != 0) {
              return;
            }
          }
          iVar13 = iVar13 + 1;
        }
        func_0x00e899f0();
        uStack_50 = 0x4aa29;
        puVar33 = (undefined *)0x141c1dc;
        ppuStack_54 = &puStack_2c;
        if (cRam0141c1dc == '\0') {
          uVar27 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar27;
          cRam0141c1dc = '\x01';
        }
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar12) {
          return;
        }
        if (x != (UnityEngine_Object *)0x0) {
          UnityEngine.GameObject::SendMessage
                    ((UnityEngine_GameObject *)x,methodName,value_00,1,(void *)0x0);
          puVar33 = PTR_DAT_0127c7fc;
          iVar13 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar33;
          }
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar13 + 0x50) + 0x50),
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar12) {
            return;
          }
          iVar13 = *(int *)puVar33;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar33;
          }
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar13 + 0x50) + 0x50),x
                              ,(void *)0x0);
          if (!bVar12) {
            return;
          }
          iVar13 = *(int *)puVar33;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar33;
          }
          pUVar28 = *(UnityEngine_GameObject **)(*(int *)(iVar13 + 0x50) + 0x50);
          if (pUVar28 != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SendMessage(pUVar28,methodName,value_00,1,(void *)0x0);
            return;
          }
        }
        func_0x00e899f0();
        uStack_6c = 0x4ab15;
        puStack_80 = puVar1;
        pvVar15 = (void *)0x141c1d8;
        uStack_84 = uVar36;
        puStack_7c = puVar33;
        pUStack_74 = x;
        pppuStack_70 = &ppuStack_54;
        if (cRam0141c1d8 == '\0') {
          uVar27 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar27;
          uVar27 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar27;
          uVar27 = func_0x00e8e7f8(0xa0);
          *(undefined4 *)PTR_DAT_0127cb54 = uVar27;
          uVar27 = func_0x00e8f1d0(0x72);
          *(undefined4 *)PTR_DAT_0127c8c8 = uVar27;
          cRam0141c1d8 = '\x01';
        }
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        hit = (UnityEngine_RaycastHit *)PTR_DAT_0127c7fc;
        if (!bVar12) {
          return;
        }
        iVar13 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)hit;
        }
        pSVar20 = methodName;
        if (*(int *)(*(int *)(iVar13 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(&uStack_90,0x14);
          pSVar20 = (System_String *)(*(code *)*puStack_8c)(uStack_90);
          if (0 < (int)pSVar20) {
            do {
              iVar13 = *(int *)hit;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)hit;
              }
              if (*(int *)(*(int *)(iVar13 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
              pSVar20 = (System_String *)((int)&pSVar20[-1].start_char + 1);
              func_0x00e97d5c(&uStack_90,0x1f);
              pvVar15 = (void *)(*(code *)*puStack_8c)(uStack_90,pSVar20);
              if ((pvVar15 == (void *)0x0) ||
                 (bVar12 = UnityEngine.Object::op_Equality
                                     ((void *)0x0,*(UnityEngine_Object **)((int)pvVar15 + 8),
                                      (UnityEngine_Object *)0x0,(void *)0x0), bVar12)) {
                iVar13 = *(int *)hit;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)hit;
                }
                if (*(int *)(*(int *)(iVar13 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                func_0x00e97d5c(&uStack_90,0x1e);
                (*(code *)*puStack_8c)(uStack_90,pSVar20);
              }
              else {
                bVar12 = UnityEngine.Object::op_Equality
                                   ((void *)0x0,*(UnityEngine_Object **)((int)pvVar15 + 8),
                                    (UnityEngine_Object *)x_00,(void *)0x0);
                if (bVar12) {
                  if (extraout_r2 == (UnityEngine_Camera *)0x1) {
                    *(int *)((int)pvVar15 + 0xc) = *(int *)((int)pvVar15 + 0xc) + 1;
                    return;
                  }
                  iVar13 = *(int *)((int)pvVar15 + 0xc) + -1;
                  *(int *)((int)pvVar15 + 0xc) = iVar13;
                  if (0 < iVar13) {
                    return;
                  }
                  iVar13 = *(int *)hit;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)hit;
                  }
                  if (*(int *)(*(int *)(iVar13 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                  func_0x00e97d5c(&uStack_90,0x1a);
                  (*(code *)*puStack_8c)(uStack_90,pvVar15);
                  auStack_94[0] = 0;
                  puVar29 = auStack_94;
                  uVar27 = *(undefined4 *)PTR_DAT_0127c1e8;
                  goto LAB_0004acde;
                }
              }
            } while (0 < (int)pSVar20);
          }
          if (extraout_r2 != (UnityEngine_Camera *)0x1) {
            return;
          }
          pvVar15 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
          System.Object::_ctor(pvVar15,(void *)0x0);
          if (pvVar15 != (void *)0x0) {
            *(UICamera **)((int)pvVar15 + 8) = x_00;
            *(undefined4 *)((int)pvVar15 + 0xc) = 1;
            iVar13 = *(int *)hit;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)hit;
            }
            if (*(int *)(*(int *)(iVar13 + 0x50) + 0x5c) != 0) {
              func_0x00e97d5c(&uStack_90,0x16);
              (*(code *)*puStack_8c)(uStack_90,pvVar15);
              auStack_98[0] = 1;
              puVar29 = auStack_98;
              uVar27 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
              pvVar15 = (void *)func_0x00e91990(uVar27,puVar29);
              UICamera::Notify(pvVar15,(UnityEngine_GameObject *)x_00,
                               *(System_String **)PTR_DAT_0127c8c8,pvVar15,in_stack_ffffff64);
              return;
            }
          }
        }
LAB_0004ad5c:
        func_0x00e899f0();
        uStack_a0 = 0x4ad61;
        puStack_a8 = (undefined *)hit;
        iVar13 = 0x141c1ac;
        pUStack_b4 = x_00;
        pvStack_b0 = pvVar15;
        pSStack_ac = pSVar20;
        ppppuStack_a4 = &pppuStack_70;
        if (cRam0141c1ac == '\x01') {
          iVar17 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar17 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar17;
          cRam0141c1ac = '\x01';
        }
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)PTR_DAT_0127c7fc;
        }
        pUVar18 = extraout_r2;
        pUVar16 = x_00;
        if (*(int *)(*(int *)(iVar17 + 0x50) + 0x74) != 0) {
          func_0x00e97d5c(&uStack_c0,10);
          iVar13 = (*(code *)*puStack_bc)(uStack_c0);
          pUVar16 = (UICamera *)PTR_DAT_0127c7fc;
          hit = (UnityEngine_RaycastHit *)0x0;
          pUVar18 = (UnityEngine_Camera *)&UNK_0000ffff;
          while( true ) {
            iVar17 = *(int *)pUVar16;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)pUVar16;
            }
            iVar30 = *(int *)(iVar17 + 0x50);
            iVar34 = *(int *)(iVar30 + 100);
            if (iVar34 == 0) goto LAB_0004ae9e;
            if (*(int *)(iVar34 + 0xc) <= (int)hit) break;
            if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar34 = *(int *)(*(int *)(*(int *)pUVar16 + 0x50) + 100);
            }
            if (iVar34 == 0) goto LAB_0004ae9e;
            if (*(UnityEngine_RaycastHit **)(iVar34 + 0xc) <= hit) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar17 = *(int *)(iVar34 + (int)hit * 4 + 0x10);
            if (iVar17 == 0) goto LAB_0004ae9e;
            bVar12 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,*(UnityEngine_Object **)(iVar17 + 0x28),
                                (UnityEngine_Object *)0x0,(void *)0x0);
            hit = (UnityEngine_RaycastHit *)((int)&(hit->m_Point).x + 1);
            if (bVar12) {
              iVar13 = iVar13 + 1;
            }
          }
          if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar30 = *(int *)(*(int *)pUVar16 + 0x50);
          }
          if (*(int *)(iVar30 + 0x6c) != 0) {
            UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar30 + 0x6c) + 0x28),
                       (UnityEngine_Object *)0x0,(void *)0x0);
            return;
          }
        }
LAB_0004ae9e:
        func_0x00e899f0();
        uStack_c4 = 0x4aea3;
        iStack_cc = iVar13;
        pppppuStack_c8 = &ppppuStack_a4;
        if (cRam0141c1b0 == '\x01') {
          iVar13 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar13 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar13;
          cRam0141c1b0 = '\x01';
        }
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)PTR_DAT_0127c7fc;
        }
        if (*(int *)(*(int *)(iVar13 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(&uStack_d4,0x17);
          (*(code *)*puStack_d0)(uStack_d4);
          return;
        }
        func_0x00e899f0();
        uStack_d8 = 0x4af21;
        uStack_e0 = 0x141c1b0;
        ppppppuStack_dc = &pppppuStack_c8;
        if (cRam0141c1b4 == '\x01') {
          iVar13 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar13 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar13;
          cRam0141c1b4 = '\x01';
        }
        uVar43 = (ulonglong)CONCAT14(*(byte *)(iVar13 + 0xad),iVar13);
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
           (uVar43 = CONCAT44(*(int *)(iVar13 + 0x60),iVar13), *(int *)(iVar13 + 0x60) == 0)) {
          uVar43 = func_0x00e97f1c();
        }
        pUVar21 = UICamera::get_eventHandler((void *)uVar43,(void *)(uVar43 >> 0x20));
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar21,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        if (pUVar21 != (UICamera *)0x0) {
          bVar12 = UnityEngine.Object::op_Equality
                             ((void *)0x0,(UnityEngine_Object *)pUVar21->mCam,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar12) {
            return;
          }
          pUVar18 = UnityEngine.Component::get_camera((UnityEngine_Component *)pUVar21,(void *)0x0);
          pUVar21->mCam = pUVar18;
          return;
        }
        func_0x00e899f0();
        uStack_e4 = 0x4af9d;
        ppppppiStack_e8 = (int ******)&ppppppuStack_dc;
        if ((__this_05 != (UICamera *)0x0) &&
           (pUVar22 = UICamera::get_cachedCamera(__this_05,__this_05),
           pUVar22 != (UnityEngine_Camera *)0x0)) {
          UnityEngine.Camera::get_depth(pUVar22,(void *)0x0);
          hit = extraout_r0;
          if ((__this_06 != (UICamera *)0x0) &&
             (pUVar22 = UICamera::get_cachedCamera(__this_06,method_00),
             pUVar22 != (UnityEngine_Camera *)0x0)) {
            UnityEngine.Camera::get_depth(pUVar22,(void *)0x0);
            if ((float)extraout_r0 < extraout_r0_00) {
              return;
            }
            pUVar22 = UICamera::get_cachedCamera(__this_05,method_01);
            if (pUVar22 != (UnityEngine_Camera *)0x0) {
              UnityEngine.Camera::get_depth(pUVar22,(void *)0x0);
              pUVar22 = UICamera::get_cachedCamera(__this_06,method_02);
              hit = extraout_r0_01;
              if (pUVar22 != (UnityEngine_Camera *)0x0) {
                UnityEngine.Camera::get_depth(pUVar22,(void *)0x0);
                return;
              }
            }
          }
        }
        func_0x00e899f0();
        uStack_100 = 0x4b027;
        pppppppuVar44 = &pppppppuStack_104;
        pppppppuStack_104 = &ppppppiStack_e8;
        if (cRam0141c1bc == '\0') {
          uVar27 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar27;
          uVar27 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar27;
          uVar27 = func_0x00e8e7f8(0xa7);
          *(undefined4 *)PTR_DAT_0127ca60 = uVar27;
          uVar27 = func_0x00e8e864(0xd7);
          *(undefined4 *)PTR_DAT_0127ccd4 = uVar27;
          uVar27 = func_0x00e8e864(0x800000d8);
          *(undefined4 *)PTR_DAT_0127ca4c = uVar27;
          uVar27 = func_0x00e8e864(0x800000d9);
          *(undefined4 *)PTR_DAT_0127c990 = uVar27;
          cRam0141c1bc = '\x01';
        }
        puVar5 = PTR_DAT_0127ccd4;
        puVar4 = PTR_DAT_0127ca60;
        puVar3 = PTR_DAT_0127ca4c;
        puVar2 = PTR_DAT_0127c990;
        puVar33 = PTR_DAT_0127c7fc;
        puVar1 = PTR_DAT_0127c7d4;
        pUVar22 = (UnityEngine_Camera *)(auStack_140 + 0xc);
        iVar13 = 0;
        while( true ) {
          iVar17 = *(int *)puVar33;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)puVar33;
          }
          pUVar23 = pUVar22;
          if (*(int *)(*(int *)(iVar17 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(pUVar22,0x14);
          iVar17 = (*(code *)*puStack_130)(auStack_140._12_4_);
          if (iVar17 <= iVar13) {
            return;
          }
          iVar17 = *(int *)puVar33;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)puVar33;
          }
          if (*(int *)(*(int *)(iVar17 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(pUVar22,0x1f);
          pUVar16 = (UICamera *)(*(code *)*puStack_130)(auStack_140._12_4_,iVar13);
          UVar37.y = (float)(int)extraout_var;
          UVar37.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          UVar37.x = extraout_s0;
          pUVar18 = pUVar22;
          if (pUVar16 == (UICamera *)0x0) break;
          bVar12 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar16,(void *)0x0);
          if (bVar12) {
            pUVar28 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar16,(void *)0x0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              UVar37.x = (float)func_0x00e97f1c();
              UVar37.y = (float)(int)extraout_var_00;
              UVar37.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            bVar12 = NGUITools::GetActive((void *)0x0,pUVar28,(void *)0x0);
            if (bVar12) {
              pUVar23 = UICamera::get_cachedCamera(pUVar16,method_04);
              iVar17 = *(int *)puVar33;
              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                UVar37.x = (float)func_0x00e97f1c();
                UVar37.y = (float)(int)extraout_var_01;
                UVar37.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
                iVar17 = *(int *)puVar33;
              }
              *(UnityEngine_Camera **)(*(int *)(iVar17 + 0x50) + 0x40) = pUVar23;
              pvVar15 = *(void **)(*(int *)(*(int *)puVar33 + 0x50) + 0x40);
              if (pvVar15 == (void *)0x0) break;
              UVar37 = UnityEngine.Camera::ScreenToViewportPoint
                                 ((UnityEngine_Camera *)auStack_140,UVar37,pvVar15);
              position._4_8_ = UVar37._4_8_;
              if ((0.0 <= (float)auStack_140._0_4_) && ((float)auStack_140._0_4_ <= 1.0)) {
                position.x = (float)auStack_140._4_4_;
                if ((0.0 <= (float)auStack_140._4_4_) && ((float)auStack_140._4_4_ <= 1.0)) {
                  iVar17 = *(int *)puVar33;
                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                    position.x = (float)func_0x00e97f1c();
                    position.y = (float)(int)extraout_var_02;
                    position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
                    iVar17 = *(int *)puVar33;
                  }
                  pUVar31 = *(UnityEngine_Camera **)(*(int *)(iVar17 + 0x50) + 0x40);
                  if (pUVar31 == (UnityEngine_Camera *)0x0) break;
                  UnityEngine.Camera::ScreenPointToRay(&UStack_158,pUVar31,position,method_03);
                  fVar11 = UStack_158.m_Direction.z;
                  fVar10 = UStack_158.m_Direction.y;
                  fVar9 = UStack_158.m_Direction.x;
                  fVar8 = UStack_158.m_Origin.z;
                  fVar7 = UStack_158.m_Origin.y;
                  fVar6 = UStack_158.m_Origin.x;
                  pUVar31 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar33 + 0x50) + 0x40);
                  if (pUVar31 == (UnityEngine_Camera *)0x0) break;
                  hit = (UnityEngine_RaycastHit *)
                        UnityEngine.Camera::get_cullingMask(pUVar31,(void *)0x0);
                  pUVar23 = (UnityEngine_Camera *)
                            UnityEngine.LayerMask::op_Implicit
                                      ((void *)0x0,
                                       (UnityEngine_LayerMask)(pUVar16->eventReceiverMask).m_Mask,
                                       (void *)0x0);
                  distance = pUVar16->rangeDistance;
                  if (distance <= 0.0) {
                    iVar17 = *(int *)puVar33;
                    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar17 = *(int *)puVar33;
                    }
                    pUVar31 = *(UnityEngine_Camera **)(*(int *)(iVar17 + 0x50) + 0x40);
                    if (pUVar31 == (UnityEngine_Camera *)0x0) break;
                    UnityEngine.Camera::get_farClipPlane(pUVar31,(void *)0x0);
                    pUVar31 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar33 + 0x50) + 0x40);
                    if (pUVar31 == (UnityEngine_Camera *)0x0) break;
                    UnityEngine.Camera::get_nearClipPlane(pUVar31,(void *)0x0);
                    uVar42 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                            CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                    distance = (float)uVar42;
                  }
                  if (pUVar16->clipRaycasts == false) {
                    ray.m_Direction.y = fVar10;
                    ray.m_Direction.x = fVar9;
                    ray.m_Direction.z = fVar11;
                    ray.m_Origin.y = fVar7;
                    ray.m_Origin.x = fVar6;
                    ray.m_Origin.z = fVar8;
                    bVar12 = UnityEngine.Physics::Raycast
                                       ((void *)0x0,ray,(UnityEngine_RaycastHit *)unaff_d8,distance,
                                        (int)distance,(void *)((uint)pUVar23 & (uint)hit));
                    if (bVar12) {
                      return;
                    }
                  }
                  else {
                    ray_00.m_Direction.y = fVar10;
                    ray_00.m_Direction.x = fVar9;
                    ray_00.m_Direction.z = fVar11;
                    ray_00.m_Origin.y = fVar7;
                    ray_00.m_Origin.x = fVar6;
                    ray_00.m_Origin.z = fVar8;
                    pUVar21 = UnityEngine.Physics::RaycastAll
                                        ((void *)0x0,ray_00,distance,(int)distance,
                                         (void *)((uint)pUVar23 & (uint)hit));
                    pUVar23 = (UnityEngine_Camera *)0x0;
                    if (pUVar21 == (UICamera *)0x0) break;
                    pvVar15 = (pUVar21->m_UnityRuntimeReferenceData).cachedPtr;
                    if ((int)pvVar15 < 2) {
                      if (pvVar15 == (void *)0x1) {
                        pvVar24 = *(void **)puVar33;
                        pvVar15 = extraout_r2_00;
                        if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar24 + 0x60) == 0)) {
                          pvVar24 = (void *)func_0x00e97f1c();
                          pvVar15 = extraout_r2_01;
                        }
                        hit = (UnityEngine_RaycastHit *)&pUVar21->debug;
                        bVar12 = UICamera::IsVisible(pvVar24,hit,pvVar15);
                        puVar45 = (undefined8 *)unaff_d8;
                        if (bVar12) {
                          if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
LAB_0004b4ce:
                          uVar42 = *(undefined8 *)&(hit->m_Point).z;
                          uVar38 = *(undefined8 *)&hit->m_Distance;
                          uVar39 = *(undefined8 *)&(hit->m_UV).y;
                          uVar40 = *(undefined8 *)&(hit->m_Normal).y;
                          uVar41 = *(undefined8 *)&hit->m_FaceID;
                          *puVar45 = *(undefined8 *)&hit->m_Point;
                          puVar45[1] = uVar42;
                          *(undefined8 *)((int)puVar45 + 0x1c) = uVar38;
                          *(undefined8 *)((int)puVar45 + 0x24) = uVar39;
                          puVar45[2] = uVar40;
                          puVar45[3] = uVar41;
                          return;
                        }
                      }
                    }
                    else {
                      iVar17 = *(int *)puVar33;
                      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar17 = *(int *)puVar33;
                      }
                      if (*(int *)(*(int *)(iVar17 + 0x50) + 0x80) == 0) {
                        hit = *(UnityEngine_RaycastHit **)puVar5;
                        pvVar15 = (void *)func_0x00e919f4(*(undefined4 *)puVar4);
                        System.Comparison<RaycastHit>::_ctor
                                  (pvVar15,(void *)0x0,hit,*(void **)puVar3);
                        iVar17 = *(int *)puVar33;
                        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar17 = *(int *)puVar33;
                        }
                        *(void **)(*(int *)(iVar17 + 0x50) + 0x80) = pvVar15;
                        iVar17 = *(int *)puVar33;
                      }
                      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar17 = *(int *)puVar33;
                      }
                      System.Array::Sort<RaycastHit>
                                ((void *)0x0,pUVar21,*(void **)(*(int *)(iVar17 + 0x50) + 0x80),
                                 *(void **)puVar2);
                      pvVar15 = (pUVar21->m_UnityRuntimeReferenceData).cachedPtr;
                      pUVar16 = pUVar21;
                      if (0 < (int)pvVar15) {
                        hit = (UnityEngine_RaycastHit *)&pUVar21->debug;
                        pvVar35 = (void *)0x0;
                        pvVar24 = extraout_r2_02;
                        do {
                          if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr <= pvVar35) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar24 = extraout_r2_03;
                          }
                          __this_03 = *(void **)puVar33;
                          if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                             (*(int *)((int)__this_03 + 0x60) == 0)) {
                            __this_03 = (void *)func_0x00e97f1c();
                            pvVar24 = extraout_r2_04;
                          }
                          bVar12 = UICamera::IsVisible(__this_03,hit,pvVar24);
                          puVar45 = (undefined8 *)unaff_d8;
                          if (bVar12) {
                            if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr <= pvVar35)
                            goto LAB_0004b4c6;
                            goto LAB_0004b4ce;
                          }
                          pvVar35 = (void *)((int)pvVar35 + 1);
                          hit = hit + 1;
                          pvVar24 = extraout_r2_05;
                        } while ((int)pvVar35 < (int)pvVar15);
                      }
                    }
                  }
                }
              }
            }
          }
          iVar13 = iVar13 + 1;
        }
        func_0x00e899f0();
        method_07 = UICamera::IsVisible + 1;
        puVar29 = auStack_192 + -0x22;
        uVar27 = 0x141c1c0;
        uVar25 = extraout_r2_06;
        uVar32 = extraout_r3_04;
        if (cRam0141c1c0 == '\0') {
          uVar25 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar25;
          uVar25 = func_0x00e8e864(0x80000069);
          *(undefined4 *)PTR_DAT_0127c7c8 = uVar25;
          cRam0141c1c0 = '\x01';
          uVar25 = extraout_r2_07;
          uVar32 = extraout_r3_05;
        }
        __this_00.m_Normal.z = (float)in_stack_fffffe38;
        __this_00.m_Normal.y = (float)in_stack_fffffe34;
        __this_00.m_FaceID = (int)in_stack_fffffe3c;
        __this_00.m_Distance = (float)(int)((ulonglong)in_stack_fffffe3c >> 0x20);
        __this_00.m_UV.x = (float)iVar13;
        __this_00.m_UV.y = (float)pUVar23;
        __this_00.m_Collider = (UnityEngine_Collider *)pppppppuVar44;
        __this_00.m_Point.y = 0.0;
        __this_00.m_Point.x = (float)extraout_r1_00;
        __this_00.m_Normal.x = (float)uVar32;
        __this_00.m_Point.z = (float)uVar25;
        __this_04 = UnityEngine.RaycastHit::get_collider(__this_00,method_07);
        if (__this_04 != (UnityEngine_Collider *)0x0) {
          pUVar28 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_04,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar26 = (UIPanel *)
                    NGUITools::FindInParents<UIInput>
                              ((void *)0x0,pUVar28,*(void **)PTR_DAT_0127c7c8);
          bVar12 = UnityEngine.Object::op_Equality
                             ((void *)0x0,(UnityEngine_Object *)pUVar26,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar12) {
            return;
          }
          __this_01.m_Normal.z = (float)in_stack_fffffe38;
          __this_01.m_Normal.y = (float)in_stack_fffffe34;
          __this_01.m_FaceID = (int)in_stack_fffffe3c;
          __this_01.m_Distance = (float)(int)((ulonglong)in_stack_fffffe3c >> 0x20);
          __this_01.m_UV.x = (float)iVar13;
          __this_01.m_UV.y = (float)pUVar23;
          __this_01.m_Collider = (UnityEngine_Collider *)pppppppuVar44;
          __this_01.m_Point.y = (float)extraout_r1_00;
          __this_01.m_Point.x = (float)(auStackY_27c + 0xb4);
          __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
          __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
          UVar37 = UnityEngine.RaycastHit::get_point(__this_01,method_07);
          uVar27 = 0;
          if (pUVar26 != (UIPanel *)0x0) {
            UIPanel::IsVisible(pUVar26,UVar37,in_stack_fffffe38);
            return;
          }
        }
        uVar42 = func_0x00e899f0();
        pvVar15 = (void *)((ulonglong)uVar42 >> 0x20);
        pUVar26 = (UIPanel *)uVar42;
        uVar25 = 0x4b5d7;
        v.y = (float)(int)extraout_var_03;
        v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        v.x = 0.001;
        if ((0.001 <= pUVar26->mAlpha) && (pUVar26->mClipping != 0)) {
          uVar36 = extraout_r1_00;
          UIPanel::UpdateTransformMatrix(pUVar26,pvVar15);
          __this_02.m11 = 0.0;
          __this_02.m01 = (float)extraout_r3_07;
          __this_02.m21 = in_stack_fffffe0c;
          __this_02.m31 = in_stack_fffffe10;
          __this_02.m02 = (float)in_stack_fffffe14;
          __this_02.m12 = (float)pUVar18;
          __this_02.m22 = (float)pUVar16;
          __this_02.m32 = (float)uVar36;
          __this_02.m03 = (float)uVar27;
          __this_02.m13 = (float)hit;
          __this_02.m23 = (float)puVar29;
          __this_02.m33 = (float)uVar25;
          __this_02.m10 = (float)&pUVar26->mWorldToLocal;
          __this_02.m00 = (float)(auStackY_27c + 0x88);
          __this_02.m30 = (float)extraout_r2_08;
          __this_02.m20 = (float)pvVar15;
          UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_fffffe34);
        }
        return;
      }
      pvVar15 = (void *)UnityEngine.GameObject::get_layer(pUVar28,(void *)0x0);
      pUVar16 = UICamera::FindCameraForLayer(pvVar15,(int)pvVar15,method_06);
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar12) {
        iVar13 = *(int *)puVar1;
        pvVar15 = extraout_r3_01;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar1;
          pvVar15 = extraout_r3_02;
        }
        *(UICamera **)(*(int *)(iVar13 + 0x50) + 0x3c) = pUVar16;
        if (pUVar16 == (UICamera *)0x0) goto LAB_0004a92c;
        *(UnityEngine_Camera **)(*(int *)(*(int *)puVar1 + 0x50) + 0x40) = pUVar16->mCam;
        if ((pUVar16->useController != false) || (pUVar16->useKeyboard != false)) {
          iVar13 = *(int *)puVar1;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar1;
            pvVar15 = extraout_r3_03;
          }
          UICamera::Highlight(*(void **)(iVar13 + 0x50),
                              *(UnityEngine_GameObject **)((int)*(void **)(iVar13 + 0x50) + 0x60),
                              true,pvVar15);
        }
        iVar13 = *(int *)puVar1;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar1;
        }
        pUVar28 = *(UnityEngine_GameObject **)(*(int *)(iVar13 + 0x50) + 0x60);
        auStack_20[0] = 1;
        pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_20);
        UICamera::Notify(pvVar15,pUVar28,*(System_String **)PTR_DAT_0127c8d0,pvVar15,
                         in_stack_ffffffdc);
        *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x3c) = 0;
      }
    }
  }
  return;
}



// System_String_o* UIInput__get_defaultText (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e038

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIInput::get_defaultText(UIInput *__this,void *method)

{
  return __this->mDefaultText;
}



// void UIInput__set_defaultText (UIInput_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x4e03c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::set_defaultText(UIInput *__this,System_String *value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *method_00;
  System_String *a;
  System_String *b;
  
  if (cRam0141c254 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c254 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  if (__this->label == (UILabel *)0x0) {
LAB_000520bc:
    func_0x00e899f0();
    return;
  }
  b = __this->mDefaultText;
  a = __this->label->mText;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = System.String::op_Equality((void *)0x0,a,b,(void *)0x0);
  if (bVar1) {
    if (__this->label == (UILabel *)0x0) goto LAB_000520bc;
    UILabel::set_text(__this->label,value,method_00);
  }
  __this->mDefaultText = value;
  return;
}



// void UIInput__OnEnable (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnEnable(UIInput *__this,void *method)

{
  UILabel **ppUVar1;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  UnityEngine_Color value;
  UnityEngine_Color value_00;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  bool bVar4;
  ushort uVar5;
  undefined4 uVar6;
  UnityEngine_GameObject *pUVar7;
  void *pvVar8;
  int iVar9;
  UILabel *pUVar10;
  UnityEngine_TouchScreenKeyboard *pUVar11;
  UIInput *pUVar12;
  UnityEngine_Transform *pUVar13;
  System_String *pSVar14;
  System_String *pSVar15;
  UIInput *__this_00;
  int iVar16;
  undefined *puVar17;
  undefined *puVar18;
  void *pvVar19;
  System_String *pSVar20;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_00;
  System_String *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r1_13;
  void *extraout_r1_14;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_02;
  void *method_03;
  undefined4 unaff_r4;
  UnityEngine_Transform *unaff_r5;
  int index;
  UnityEngine_GameObject *unaff_r6;
  undefined4 unaff_r7;
  undefined *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar21;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar22;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float fVar23;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar24;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  float fVar25;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined8 uVar26;
  
  if (cRam0141c25c == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    cRam0141c25c = '\x01';
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  pvVar8 = *(void **)PTR_DAT_0127c7fc;
  pvVar19 = extraout_r2;
  if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
    pvVar8 = (void *)func_0x00e97f1c();
    pvVar19 = extraout_r2_00;
  }
  bVar4 = UICamera::IsHighlighted(pvVar8,pUVar7,pvVar19);
  if (!bVar4) {
    return;
  }
  puVar17 = (undefined *)0x1;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_GameObject **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    puVar18 = puVar17;
    if (cRam0141c264 == '\0') {
      uVar6 = func_0x00e8e7f8(0x37);
      unaff_r5 = (UnityEngine_Transform *)0x1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar6;
      uVar6 = func_0x00e8e7f8(0x38);
      puVar18 = PTR_DAT_0127c7fc;
      cRam0141c264 = '\x01';
      *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    }
    if (__this->mDoInit != false) {
      Init(__this,puVar18);
    }
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->label,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
      return;
    }
    bVar4 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
    if (!bVar4) {
      return;
    }
    unaff_r6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar4 = NGUITools::GetActive((void *)0x0,unaff_r6,(void *)0x0);
    puVar18 = PTR_DAT_0127c380;
    if (!bVar4) {
      return;
    }
    unaff_r8 = puVar17;
    if (puVar17 == (undefined *)0x1) {
      uVar6 = extraout_s0;
      uVar22 = extraout_s1;
      uVar24 = extraout_s2;
      fVar21 = extraout_s3;
      if (__this->useLabelTextAtStart == false) {
        if (__this->label == (UILabel *)0x0) goto LAB_00052562;
        unaff_r5 = __this->mDefaultText;
        unaff_r6 = __this->label->mText;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar4 = System.String::op_Equality
                          ((void *)0x0,(System_String *)unaff_r6,(System_String *)unaff_r5,
                           (void *)0x0);
        puVar17 = puVar18;
        uVar6 = extraout_s0_00;
        uVar22 = extraout_s1_00;
        uVar24 = extraout_s2_00;
        fVar21 = extraout_s3_00;
        if (!bVar4) goto LAB_0005233e;
        iVar9 = *(int *)puVar18;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar18;
          uVar6 = extraout_s0_01;
          uVar22 = extraout_s1_01;
          uVar24 = extraout_s2_01;
          fVar21 = extraout_s3_01;
        }
        pUVar10 = *(UILabel **)(iVar9 + 0x50);
      }
      else {
LAB_0005233e:
        unaff_r8 = puVar17;
        if (__this->label == (UILabel *)0x0) goto LAB_00052562;
        pUVar10 = (UILabel *)&__this->label->mText;
      }
      if (__this != (UIInput *)0x0) {
        __this->mText = pUVar10->klass;
        pUVar10 = __this->label;
      }
      unaff_r8 = puVar17;
      if (__this != (UIInput *)0x0 && pUVar10 != (UILabel *)0x0) {
        pvVar19 = (void *)(__this->activeColor).r;
        unaff_r8 = (undefined *)(__this->activeColor).a;
        *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
        value_00.g = (float)uVar22;
        value_00.r = (float)uVar6;
        value_00.b = (float)uVar24;
        value_00.a = fVar21;
        UIWidget::set_color((UIWidget *)pUVar10,value_00,pvVar19);
        if (__this->isPassword != false) {
          pUVar10 = __this->label;
          if (pUVar10 == (UILabel *)0x0) goto LAB_00052562;
          if (pUVar10->mPassword != true) {
            pUVar10->mMaxLineCount = 1;
            pUVar10->mEncoding = false;
            pUVar10->mPassword = true;
            pUVar10->mChanged = true;
            pUVar10->mShouldBeProcessed = true;
          }
        }
        iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if ((iVar9 == 8) ||
           (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 0xb)) {
          pSVar20 = __this->mText;
          if (__this->isPassword == false) {
            bVar4 = __this->autoCorrect;
            iVar9 = __this->type;
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            pUVar11 = UnityEngine.TouchScreenKeyboard::Open
                                ((void *)0x0,pSVar20,iVar9,bVar4,
                                 *(void **)((int)register0x00000054 + -0x6c));
            __this->mKeyboard = pUVar11;
            pvVar19 = extraout_r1_00;
          }
          else {
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x68) = 1;
            *(undefined4 *)((int)register0x00000054 + -100) = 0;
            pUVar11 = UnityEngine.TouchScreenKeyboard::Open
                                ((void *)0x0,pSVar20,0,false,
                                 *(bool *)((int)register0x00000054 + -0x6c),
                                 *(bool *)((int)register0x00000054 + -0x68),
                                 *(void **)((int)register0x00000054 + -100));
            __this->mKeyboard = pUVar11;
            pvVar19 = extraout_r1;
          }
LAB_00052554:
          UpdateLabel(__this,pvVar19);
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UnityEngine.Input::set_imeCompositionMode((void *)0x0,1,(void *)0x0);
        if (__this->label != (UILabel *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0x0;
          unaff_r5 = UIWidget::get_cachedTransform((UIWidget *)__this->label,(void *)0x0);
          if (__this->label != (UILabel *)0x0) {
            UVar2 = UIWidget::get_pivotOffset
                              ((UIWidget *)((int)register0x00000054 + -0x2c),__this->label);
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            UVar3 = UnityEngine.Vector2::op_Implicit
                              ((undefined1 *)((int)register0x00000054 + -0x38),UVar2,(void *)0x0);
            if (__this->label != (UILabel *)0x0) {
              unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x38);
              unaff_r8 = *(undefined **)((int)register0x00000054 + -0x30);
              unaff_r6 = *(UnityEngine_GameObject **)((int)register0x00000054 + -0x34);
              func_0x00e97d5c(UVar3.x,UVar3.y,UVar3.z,
                              (undefined1 *)((int)register0x00000054 + -0x24),0xc);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                        ((undefined1 *)((int)register0x00000054 + -0x40),
                         *(undefined4 *)((int)register0x00000054 + -0x24));
              if (unaff_r5 != (UnityEngine_Transform *)0x0) {
                uVar26 = FloatVectorAdd(CONCAT44(unaff_r6,unaff_r6),
                                        CONCAT44(extraout_s1_03,
                                                 *(undefined4 *)((int)register0x00000054 + -0x3c)),2
                                       );
                *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
                *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                position.z = extraout_s2_03;
                position.x = (float)(int)uVar26;
                position.y = (float)(int)((ulonglong)uVar26 >> 0x20);
                UVar3 = UnityEngine.Transform::TransformPoint
                                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x4c),
                                   position,unaff_r5);
                unaff_r5 = (UnityEngine_Transform *)PTR_DAT_0127c7fc;
                fVar21 = UVar3.x;
                fVar23 = UVar3.y;
                fVar25 = UVar3.z;
                unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x4c);
                unaff_r6 = *(UnityEngine_GameObject **)((int)register0x00000054 + -0x48);
                unaff_r8 = *(undefined **)((int)register0x00000054 + -0x44);
                iVar9 = *(int *)PTR_DAT_0127c7fc;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)unaff_r5;
                  fVar21 = extraout_s0_03;
                  fVar23 = extraout_s1_04;
                  fVar25 = extraout_s2_04;
                }
                pvVar19 = *(void **)(*(int *)(iVar9 + 0x50) + 0x40);
                if (pvVar19 != (void *)0x0) {
                  *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  position_00.y = fVar23;
                  position_00.x = fVar21;
                  position_00.z = fVar25;
                  UVar3 = UnityEngine.Camera::WorldToScreenPoint
                                    ((UnityEngine_Camera *)((int)register0x00000054 + -0x58),
                                     position_00,pvVar19);
                  *(undefined4 *)((int)register0x00000054 + -0x6c) =
                       *(undefined4 *)((int)register0x00000054 + -0x50);
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  UVar2 = UnityEngine.Vector2::op_Implicit
                                    ((undefined1 *)((int)register0x00000054 + -0x60),UVar3,
                                     (void *)0x0);
                  UnityEngine.Input::set_compositionCursorPos
                            ((void *)0x0,UVar2,*(void **)((int)register0x00000054 + -0x60));
                  pvVar19 = extraout_r1_01;
                  goto LAB_00052554;
                }
              }
            }
          }
        }
      }
    }
    else {
      if (__this->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
        UnityEngine.TouchScreenKeyboard::set_active(__this->mKeyboard,false,(void *)0x0);
      }
      unaff_r5 = __this->mText;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar4 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)unaff_r5,(void *)0x0);
      pUVar10 = __this->label;
      if (bVar4) {
        if (pUVar10 != (UILabel *)0x0) {
          UILabel::set_text(pUVar10,__this->mDefaultText,method_01);
          pUVar10 = __this->label;
          if (pUVar10 != (UILabel *)0x0) {
            pvVar19 = (void *)(__this->mDefaultColor).r;
            puVar17 = (undefined *)(__this->mDefaultColor).a;
            *(undefined **)((int)register0x00000054 + -0x6c) = puVar17;
            *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
            value.g = (float)extraout_s1_02;
            value.r = (float)extraout_s0_02;
            value.b = (float)extraout_s2_02;
            value.a = extraout_s3_02;
            UIWidget::set_color((UIWidget *)pUVar10,value,pvVar19);
            if (__this->isPassword != false) {
              pUVar10 = __this->label;
              unaff_r8 = puVar17;
              if (pUVar10 == (UILabel *)0x0) goto LAB_00052562;
              if (pUVar10->mPassword != false) {
                pUVar10->mPassword = false;
                pUVar10->mChanged = true;
                pUVar10->mShouldBeProcessed = true;
              }
            }
LAB_000523e0:
            pUVar10 = __this->label;
            unaff_r8 = puVar17;
            if (pUVar10 != (UILabel *)0x0) {
              if (pUVar10->mShowLastChar != false) {
                pUVar10->mShowLastChar = false;
                pUVar10->mChanged = true;
                pUVar10->mShouldBeProcessed = true;
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              UnityEngine.Input::set_imeCompositionMode((void *)0x0,2,(void *)0x0);
              puVar17 = *(undefined **)((int)register0x00000054 + -0x1c);
              uVar6 = *(undefined4 *)((int)register0x00000054 + -0x18);
              pvVar19 = *(void **)((int)register0x00000054 + -0x10);
              pvVar8 = *(void **)((int)register0x00000054 + -0xc);
              *(undefined4 *)((int)register0x00000054 + -4) =
                   *(undefined4 *)((int)register0x00000054 + -4);
              *(undefined4 *)((int)register0x00000054 + -8) =
                   *(undefined4 *)((int)register0x00000054 + -8);
              *(void **)((int)register0x00000054 + -0xc) = pvVar8;
              *(void **)((int)register0x00000054 + -0x10) = pvVar19;
              *(undefined4 *)((int)register0x00000054 + -0x14) =
                   *(undefined4 *)((int)register0x00000054 + -0x14);
              *(undefined **)((int)register0x00000054 + -0x18) = puVar17;
              bVar4 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)__this->label,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar4) {
                return;
              }
              if (__this->label != (UILabel *)0x0) {
                UIWidget::set_pivot((UIWidget *)__this->label,__this->mPivot,(void *)0x0);
                if ((__this->label != (UILabel *)0x0) &&
                   (pUVar13 = UIWidget::get_cachedTransform((UIWidget *)__this->label,(void *)0x0),
                   pUVar13 != (UnityEngine_Transform *)0x0)) {
                  UnityEngine.Transform::get_localPosition
                            ((UnityEngine_Transform *)((int)register0x00000054 + -0x24),pUVar13);
                  ppUVar1 = &__this->label;
                  if (*ppUVar1 != (UILabel *)0x0) {
                    pvVar8 = (void *)__this->mPosition;
                    __this = *(UIInput **)((int)register0x00000054 + -0x20);
                    puVar17 = (undefined *)0x0;
                    pvVar19 = *(void **)((int)register0x00000054 + -0x1c);
                    pUVar13 = UIWidget::get_cachedTransform((UIWidget *)*ppUVar1,(void *)0x0);
                    if (pUVar13 != (UnityEngine_Transform *)0x0) {
                      *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
                      UVar3.y = (float)extraout_s1_05;
                      UVar3.x = (float)extraout_s0_04;
                      UVar3.z = extraout_s2_05;
                      UnityEngine.Transform::set_localPosition(pUVar13,UVar3,pvVar8);
                      return;
                    }
                  }
                }
              }
              pUVar12 = (UIInput *)func_0x00e899f0();
              *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x529f7;
              *(undefined1 **)((int)register0x00000054 + -0x30) =
                   (undefined1 *)((int)register0x00000054 + -8);
              *(void **)((int)register0x00000054 + -0x34) = pvVar8;
              *(void **)((int)register0x00000054 + -0x38) = pvVar19;
              *(UIInput **)((int)register0x00000054 + -0x3c) = __this;
              *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r11;
              *(undefined4 *)((int)register0x00000054 + -0x44) = uVar6;
              *(undefined **)((int)register0x00000054 + -0x48) = puVar17;
              if (cRam0141c268 == '\0') {
                pvVar19 = (void *)0x1;
                uVar6 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                uVar6 = func_0x00e8e7f8(0x6e);
                *(undefined4 *)PTR_DAT_0127c640 = uVar6;
                uVar6 = func_0x00e8e7f8(0x51);
                cRam0141c268 = '\x01';
                *(undefined4 *)PTR_DAT_0127ccf0 = uVar6;
              }
              if (pUVar12->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) {
                return;
              }
              pSVar14 = UnityEngine.TouchScreenKeyboard::get_text(pUVar12->mKeyboard,(void *)0x0);
              pSVar20 = pUVar12->mText;
              *(undefined **)((int)register0x00000054 + -0x50) = PTR_DAT_0127c380;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = System.String::op_Inequality((void *)0x0,pSVar20,pSVar14,(void *)0x0);
              puVar18 = puVar17;
              if (!bVar4) goto LAB_00052bc2;
              iVar9 = **(int **)((int)register0x00000054 + -0x50);
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = **(int **)((int)register0x00000054 + -0x50);
              }
              pUVar12->mText = (void *)**(undefined4 **)(iVar9 + 0x50);
              puVar18 = PTR_DAT_0127c640;
              if (pSVar14 != (System_String *)0x0) {
                for (pvVar8 = (void *)0x0; iVar9 = System.String::get_Length(pSVar14,(void *)0x0),
                    (int)pvVar8 < iVar9; pvVar8 = (void *)((int)pvVar8 + 1)) {
                  uVar5 = System.String::get_Chars(pSVar14,(int)pvVar8,(void *)0x0);
                  if (pUVar12->validator != (UIInput_Validator *)0x0) {
                    uVar5 = UIInput.Validator::Invoke
                                      (pUVar12->validator,pUVar12->mText,uVar5,(void *)0x0);
                  }
                  if (uVar5 != 0) {
                    uVar6 = *(undefined4 *)puVar18;
                    pSVar20 = pUVar12->mText;
                    *(ushort *)((int)register0x00000054 + -0x4c) = uVar5;
                    pvVar19 = (void *)func_0x00e91990(uVar6,(undefined1 *)
                                                            ((int)register0x00000054 + -0x4c));
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar15 = System.String::Concat((void *)0x0,pSVar20,pvVar19,(void *)0x0);
                    pUVar12->mText = pSVar15;
                  }
                }
                puVar17 = puVar18;
                if (pUVar12->maxChars < 1) {
LAB_00052b7e:
                  pSVar20 = pUVar12->mText;
                  if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0) &&
                     (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar4 = System.String::op_Inequality((void *)0x0,pSVar20,pSVar14,(void *)0x0);
                  method_00 = extraout_r1_02;
                  if (bVar4) {
                    if (pUVar12->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0)
                    goto LAB_00052c4c;
                    UnityEngine.TouchScreenKeyboard::set_text
                              (pUVar12->mKeyboard,pUVar12->mText,(void *)0x0);
                    method_00 = extraout_r1_03;
                  }
                  UpdateLabel(pUVar12,method_00);
LAB_00052bc2:
                  puVar17 = puVar18;
                  if (pUVar12->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
                    pvVar19 = (void *)0x0;
                    bVar4 = UnityEngine.TouchScreenKeyboard::get_done
                                      (pUVar12->mKeyboard,(void *)0x0);
                    if (!bVar4) {
                      return;
                    }
                    pUVar12->mKeyboard = (UnityEngine_TouchScreenKeyboard *)0x0;
                    pSVar20 = (System_String *)PTR_DAT_0127ccf0;
                    **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = pUVar12;
                    if (pUVar12->onSubmit != (UIInput_OnSubmit *)0x0) {
                      UIInput.OnSubmit::Invoke(pUVar12->onSubmit,pUVar12->mText,(void *)0x0);
                    }
                    bVar4 = UnityEngine.Object::op_Equality
                                      ((void *)0x0,(UnityEngine_Object *)pUVar12->eventReceiver,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar4) {
                      pUVar7 = UnityEngine.Component::get_gameObject
                                         ((UnityEngine_Component *)pUVar12,(void *)0x0);
                      pUVar12->eventReceiver = pUVar7;
                    }
                    else {
                      pUVar7 = pUVar12->eventReceiver;
                    }
                    if (pUVar7 != (UnityEngine_GameObject *)0x0) {
                      pSVar14 = pUVar12->functionName;
                      pvVar19 = pUVar12->mText;
                      *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
                      UnityEngine.GameObject::SendMessage
                                (pUVar7,pSVar14,pvVar19,1,
                                 *(void **)((int)register0x00000054 + -0x54));
                      **(undefined4 **)(*(int *)pSVar20 + 0x50) = 0;
                      set_selected(pUVar12,false,method_02);
                      return;
                    }
                  }
                }
                else if (pUVar12->mText != (System_String *)0x0) {
                  iVar9 = System.String::get_Length(pUVar12->mText,(void *)0x0);
                  if (pUVar12->maxChars < iVar9) {
                    if (pUVar12->mText == (System_String *)0x0) goto LAB_00052c4c;
                    pSVar20 = System.String::Substring
                                        (pUVar12->mText,0,pUVar12->maxChars,(void *)0x0);
                    pUVar12->mText = pSVar20;
                  }
                  goto LAB_00052b7e;
                }
              }
LAB_00052c4c:
              uVar26 = func_0x00e899f0();
              pSVar15 = (System_String *)((ulonglong)uVar26 >> 0x20);
              __this_00 = (UIInput *)uVar26;
              *(undefined4 *)((int)register0x00000054 + -0x58) = 0x52c51;
              *(undefined1 **)((int)register0x00000054 + -0x5c) =
                   (undefined1 *)((int)register0x00000054 + -0x30);
              *(void **)((int)register0x00000054 + -0x60) = pvVar8;
              *(undefined4 *)((int)register0x00000054 + -100) = pvVar19;
              *(undefined4 *)((int)register0x00000054 + -0x68) = pSVar20;
              pSVar20 = pSVar15;
              if (cRam0141c26c == '\0') {
                uVar6 = func_0x00e8e7f8(0x37);
                pSVar20 = (System_String *)PTR_DAT_0127c7d4;
                *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
                cRam0141c26c = '\x01';
              }
              if (__this_00->mDoInit != false) {
                Init(__this_00,pSVar20);
                pSVar20 = extraout_r1_04;
              }
              bVar4 = get_selected(__this_00,pSVar20);
              if ((!bVar4) ||
                 (bVar4 = UnityEngine.Behaviour::get_enabled
                                    ((UnityEngine_Behaviour *)__this_00,(void *)0x0), !bVar4)) {
                return;
              }
              pUVar7 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)__this_00,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = NGUITools::GetActive((void *)0x0,pUVar7,(void *)0x0);
              if (!bVar4) {
                return;
              }
              iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              if (iVar9 == 0xb) {
                return;
              }
              iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              if (iVar9 == 8) {
                return;
              }
              *(undefined4 *)((int)register0x00000054 + -0x58) =
                   *(undefined4 *)((int)register0x00000054 + -0x58);
              *(undefined4 *)((int)register0x00000054 + -0x5c) =
                   *(undefined4 *)((int)register0x00000054 + -0x5c);
              *(undefined4 *)((int)register0x00000054 + -0x60) =
                   *(undefined4 *)((int)register0x00000054 + -0x60);
              *(undefined4 *)((int)register0x00000054 + -100) =
                   *(undefined4 *)((int)register0x00000054 + -100);
              *(undefined4 *)((int)register0x00000054 + -0x68) =
                   *(undefined4 *)((int)register0x00000054 + -0x68);
              *(System_String **)((int)register0x00000054 + -0x6c) = pSVar14;
              *(UIInput **)((int)register0x00000054 + -0x70) = pUVar12;
              *(undefined **)((int)register0x00000054 + -0x74) = puVar17;
              *(System_String **)((int)register0x00000054 + -0x9c) = pSVar15;
              if (cRam0141c270 == '\0') {
                uVar6 = func_0x00e8e7f8(0x38);
                *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
                uVar6 = func_0x00e8e7f8(0x3b);
                *(undefined4 *)PTR_DAT_0127c758 = uVar6;
                uVar6 = func_0x00e8e7f8(0x51);
                *(undefined4 *)PTR_DAT_0127ccf0 = uVar6;
                uVar6 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                uVar6 = func_0x00e8e7f8(0x6e);
                *(undefined4 *)PTR_DAT_0127c640 = uVar6;
                uVar6 = func_0x00e8f1d0(0xa9);
                *(undefined4 *)PTR_DAT_0127cd64 = uVar6;
                uVar6 = func_0x00e8f1d0(0x84);
                cRam0141c270 = '\x01';
                *(undefined4 *)PTR_DAT_0127c910 = uVar6;
              }
              if (pSVar15 == (System_String *)0x0) goto LAB_0005310a;
              iVar9 = System.String::get_Length(pSVar15,(void *)0x0);
              *(int *)((int)register0x00000054 + -0x90) = iVar9;
              pvVar19 = extraout_r1_05;
              if (iVar9 < 1) goto LAB_00053090;
              index = 0;
              *(undefined **)((int)register0x00000054 + -0x84) = PTR_DAT_0127cd64;
              *(undefined **)((int)register0x00000054 + -0x80) = PTR_DAT_0127c7fc;
              *(undefined **)((int)register0x00000054 + -0x88) = PTR_DAT_0127c758;
              *(undefined **)((int)register0x00000054 + -0x8c) = PTR_DAT_0127c380;
              *(undefined **)((int)register0x00000054 + -0x98) = PTR_DAT_0127c910;
              *(undefined **)((int)register0x00000054 + -0x94) = PTR_DAT_0127c640;
              do {
                uVar5 = System.String::get_Chars(pSVar15,index,(void *)0x0);
                if (uVar5 == 8) {
                  if (__this_00->mText == (System_String *)0x0) goto LAB_0005310a;
                  iVar16 = System.String::get_Length(__this_00->mText,(void *)0x0);
                  pvVar19 = extraout_r1_10;
                  if (0 < iVar16) {
                    pSVar20 = __this_00->mText;
                    if (pSVar20 == (System_String *)0x0) goto LAB_0005310a;
                    iVar16 = System.String::get_Length(pSVar20,(void *)0x0);
                    pSVar20 = System.String::Substring(pSVar20,0,iVar16 + -1,(void *)0x0);
                    __this_00->mText = pSVar20;
                    pSVar20 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_00,pSVar20,__this_00,1,
                               *(void **)((int)register0x00000054 + -0xa4));
                    pvVar19 = extraout_r1_11;
                  }
                }
                else if ((uVar5 == 10) || (uVar5 == 0xd)) {
                  iVar16 = **(int **)((int)register0x00000054 + -0x80);
                  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar16 = **(int **)((int)register0x00000054 + -0x80);
                  }
                  pvVar19 = *(void **)(*(int *)(iVar16 + 0x50) + 0x3c);
                  if (pvVar19 == (void *)0x0) goto LAB_0005310a;
                  if (*(int *)((int)pvVar19 + 0x48) != 0xd) {
                    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      pvVar19 = *(void **)(*(int *)(**(int **)((int)register0x00000054 + -0x80) +
                                                   0x50) + 0x3c);
                    }
                    if (pvVar19 == (void *)0x0) goto LAB_0005310a;
                    if (*(int *)((int)pvVar19 + 0x4c) == 0xd) goto LAB_00052e98;
                    goto LAB_00052efc;
                  }
LAB_00052e98:
                  if (__this_00->label == (UILabel *)0x0) goto LAB_0005310a;
                  if (__this_00->label->mMaxLineCount == 1) {
LAB_00053098:
                    puVar17 = PTR_DAT_0127ccf0;
                    **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this_00;
                    if (__this_00->onSubmit != (UIInput_OnSubmit *)0x0) {
                      UIInput.OnSubmit::Invoke(__this_00->onSubmit,__this_00->mText,(void *)0x0);
                    }
                    bVar4 = UnityEngine.Object::op_Equality
                                      ((void *)0x0,(UnityEngine_Object *)__this_00->eventReceiver,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar4) {
                      pUVar7 = UnityEngine.Component::get_gameObject
                                         ((UnityEngine_Component *)__this_00,(void *)0x0);
                      __this_00->eventReceiver = pUVar7;
                    }
                    else {
                      pUVar7 = __this_00->eventReceiver;
                    }
                    if (pUVar7 != (UnityEngine_GameObject *)0x0) {
                      pSVar20 = __this_00->functionName;
                      pvVar19 = __this_00->mText;
                      *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                      UnityEngine.GameObject::SendMessage
                                (pUVar7,pSVar20,pvVar19,1,
                                 *(void **)((int)register0x00000054 + -0xa4));
                      **(undefined4 **)(*(int *)puVar17 + 0x50) = 0;
                      set_selected(__this_00,false,method_03);
                      return;
                    }
LAB_0005310a:
                    func_0x00e899f0();
                    return;
                  }
                  if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0) &&
                     (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar4 = UnityEngine.Input::GetKey((void *)0x0,0x132,(void *)0x0);
                  pvVar19 = extraout_r1_07;
                  if (!bVar4) {
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar4 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
                    pvVar19 = extraout_r1_08;
                    if (!bVar4) goto LAB_00053098;
                  }
LAB_00052efc:
                  if (__this_00->validator != (UIInput_Validator *)0x0) {
                    uVar5 = UIInput.Validator::Invoke
                                      (__this_00->validator,__this_00->mText,uVar5,(void *)0x0);
                    pvVar19 = extraout_r1_09;
                  }
                  if (uVar5 != 0) {
                    if (uVar5 == 10 || uVar5 == 0xd) {
                      if (__this_00->label == (UILabel *)0x0) goto LAB_0005310a;
                      if (__this_00->label->mMaxLineCount != 1) {
                        pSVar20 = __this_00->mText;
                        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) !=
                             0) && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) ==
                                    0)) {
                          func_0x00e97f1c();
                        }
                        pSVar20 = System.String::Concat
                                            ((void *)0x0,pSVar20,
                                             (System_String *)
                                             **(undefined4 **)((int)register0x00000054 + -0x98),
                                             (void *)0x0);
                        __this_00->mText = pSVar20;
                      }
                    }
                    else {
                      pvVar8 = __this_00->mText;
                      *(ushort *)((int)register0x00000054 + -0x78) = uVar5;
                      pvVar19 = (void *)func_0x00e91990(**(undefined4 **)
                                                          ((int)register0x00000054 + -0x94),
                                                        (undefined1 *)
                                                        ((int)register0x00000054 + -0x78));
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar20 = System.String::Concat((void *)0x0,pvVar8,pvVar19,(void *)0x0);
                      iVar9 = *(int *)((int)register0x00000054 + -0x90);
                      __this_00->mText = pSVar20;
                    }
                    pSVar20 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_00,pSVar20,__this_00,1,
                               *(void **)((int)register0x00000054 + -0xa4));
                    pvVar19 = extraout_r1_14;
                  }
                }
                else {
                  pvVar19 = extraout_r1_06;
                  if (0x1f < uVar5) {
                    if (__this_00->validator != (UIInput_Validator *)0x0) {
                      uVar5 = UIInput.Validator::Invoke
                                        (__this_00->validator,__this_00->mText,uVar5,(void *)0x0);
                      pvVar19 = extraout_r1_12;
                    }
                    if (uVar5 != 0) {
                      pvVar8 = __this_00->mText;
                      *(ushort *)((int)register0x00000054 + -0x7c) = uVar5;
                      pvVar19 = (void *)func_0x00e91990(**(undefined4 **)
                                                          ((int)register0x00000054 + -0x94),
                                                        (undefined1 *)
                                                        ((int)register0x00000054 + -0x7c));
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar20 = System.String::Concat((void *)0x0,pvVar8,pvVar19,(void *)0x0);
                      __this_00->mText = pSVar20;
                      pSVar20 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                      *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                      UnityEngine.Component::SendMessage
                                ((UnityEngine_Component *)__this_00,pSVar20,__this_00,1,
                                 *(void **)((int)register0x00000054 + -0xa4));
                      pSVar15 = *(System_String **)((int)register0x00000054 + -0x9c);
                      iVar9 = *(int *)((int)register0x00000054 + -0x90);
                      pvVar19 = extraout_r1_13;
                    }
                  }
                }
                index = index + 1;
                if (iVar9 <= index) {
LAB_00053090:
                  UpdateLabel(__this_00,pvVar19);
                  return;
                }
              } while( true );
            }
          }
        }
      }
      else if (pUVar10 != (UILabel *)0x0) {
        UILabel::set_text(pUVar10,__this->mText,method_01);
        goto LAB_000523e0;
      }
    }
LAB_00052562:
    pUVar12 = (UIInput *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x70) = 0x52567;
    *(undefined1 **)((int)register0x00000054 + -0x74) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x78) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x7c) = __this;
    if (cRam0141c260 == '\0') {
      uVar6 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
      cRam0141c260 = '\x01';
    }
    pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
    pvVar8 = *(void **)PTR_DAT_0127c7fc;
    pvVar19 = extraout_r2_01;
    if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
      pvVar8 = (void *)func_0x00e97f1c();
      pvVar19 = extraout_r2_02;
    }
    bVar4 = UICamera::IsHighlighted(pvVar8,pUVar7,pvVar19);
    if (!bVar4) {
      return;
    }
    puVar17 = (undefined *)0x0;
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x7c);
    unaff_r5 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x78);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x74);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x70);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x6c);
    __this = pUVar12;
  } while( true );
}



// void UIInput__OnSelect (UIInput_o* __this, bool isSelected, const MethodInfo* method);
// RVA 0x4e160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnSelect(UIInput *__this,bool isSelected,void *method)

{
  UILabel **ppUVar1;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  UnityEngine_Color value;
  UnityEngine_Color value_00;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  bool bVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  UILabel *pUVar8;
  UnityEngine_TouchScreenKeyboard *pUVar9;
  UIInput *pUVar10;
  UnityEngine_GameObject *pUVar11;
  void *pvVar12;
  UnityEngine_Transform *pUVar13;
  System_String *pSVar14;
  System_String *pSVar15;
  UIInput *__this_00;
  int iVar16;
  undefined *puVar17;
  void *pvVar18;
  System_String *pSVar19;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined *puVar20;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_00;
  System_String *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r1_13;
  void *extraout_r1_14;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  undefined4 unaff_r4;
  UnityEngine_Transform *unaff_r5;
  int index;
  UnityEngine_GameObject *unaff_r6;
  undefined4 unaff_r7;
  undefined *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar21;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar22;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float fVar23;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar24;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  float fVar25;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined8 uVar26;
  
  puVar20 = (undefined *)(uint)isSelected;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_GameObject **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    puVar17 = puVar20;
    if (cRam0141c264 == '\0') {
      uVar6 = func_0x00e8e7f8(0x37);
      unaff_r5 = (UnityEngine_Transform *)0x1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar6;
      uVar6 = func_0x00e8e7f8(0x38);
      puVar17 = PTR_DAT_0127c7fc;
      cRam0141c264 = '\x01';
      *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    }
    if (__this->mDoInit != false) {
      Init(__this,puVar17);
    }
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->label,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
      return;
    }
    bVar4 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
    if (!bVar4) {
      return;
    }
    unaff_r6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar4 = NGUITools::GetActive((void *)0x0,unaff_r6,(void *)0x0);
    puVar17 = PTR_DAT_0127c380;
    if (!bVar4) {
      return;
    }
    unaff_r8 = puVar20;
    if (puVar20 == (undefined *)0x1) {
      uVar6 = extraout_s0;
      uVar22 = extraout_s1;
      uVar24 = extraout_s2;
      fVar21 = extraout_s3;
      if (__this->useLabelTextAtStart == false) {
        if (__this->label == (UILabel *)0x0) goto LAB_00052562;
        unaff_r5 = __this->mDefaultText;
        unaff_r6 = __this->label->mText;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar4 = System.String::op_Equality
                          ((void *)0x0,(System_String *)unaff_r6,(System_String *)unaff_r5,
                           (void *)0x0);
        puVar20 = puVar17;
        uVar6 = extraout_s0_00;
        uVar22 = extraout_s1_00;
        uVar24 = extraout_s2_00;
        fVar21 = extraout_s3_00;
        if (!bVar4) goto LAB_0005233e;
        iVar7 = *(int *)puVar17;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar17;
          uVar6 = extraout_s0_01;
          uVar22 = extraout_s1_01;
          uVar24 = extraout_s2_01;
          fVar21 = extraout_s3_01;
        }
        pUVar8 = *(UILabel **)(iVar7 + 0x50);
      }
      else {
LAB_0005233e:
        unaff_r8 = puVar20;
        if (__this->label == (UILabel *)0x0) goto LAB_00052562;
        pUVar8 = (UILabel *)&__this->label->mText;
      }
      if (__this != (UIInput *)0x0) {
        __this->mText = pUVar8->klass;
        pUVar8 = __this->label;
      }
      unaff_r8 = puVar20;
      if (__this != (UIInput *)0x0 && pUVar8 != (UILabel *)0x0) {
        pvVar18 = (void *)(__this->activeColor).r;
        unaff_r8 = (undefined *)(__this->activeColor).a;
        *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
        value_00.g = (float)uVar22;
        value_00.r = (float)uVar6;
        value_00.b = (float)uVar24;
        value_00.a = fVar21;
        UIWidget::set_color((UIWidget *)pUVar8,value_00,pvVar18);
        if (__this->isPassword != false) {
          pUVar8 = __this->label;
          if (pUVar8 == (UILabel *)0x0) goto LAB_00052562;
          if (pUVar8->mPassword != true) {
            pUVar8->mMaxLineCount = 1;
            pUVar8->mEncoding = false;
            pUVar8->mPassword = true;
            pUVar8->mChanged = true;
            pUVar8->mShouldBeProcessed = true;
          }
        }
        iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if ((iVar7 == 8) ||
           (iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar7 == 0xb)) {
          pSVar19 = __this->mText;
          if (__this->isPassword == false) {
            bVar4 = __this->autoCorrect;
            iVar7 = __this->type;
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            pUVar9 = UnityEngine.TouchScreenKeyboard::Open
                               ((void *)0x0,pSVar19,iVar7,bVar4,
                                *(void **)((int)register0x00000054 + -0x6c));
            __this->mKeyboard = pUVar9;
            pvVar18 = extraout_r1_00;
          }
          else {
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x68) = 1;
            *(undefined4 *)((int)register0x00000054 + -100) = 0;
            pUVar9 = UnityEngine.TouchScreenKeyboard::Open
                               ((void *)0x0,pSVar19,0,false,
                                *(bool *)((int)register0x00000054 + -0x6c),
                                *(bool *)((int)register0x00000054 + -0x68),
                                *(void **)((int)register0x00000054 + -100));
            __this->mKeyboard = pUVar9;
            pvVar18 = extraout_r1;
          }
LAB_00052554:
          UpdateLabel(__this,pvVar18);
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UnityEngine.Input::set_imeCompositionMode((void *)0x0,1,(void *)0x0);
        if (__this->label != (UILabel *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0x0;
          unaff_r5 = UIWidget::get_cachedTransform((UIWidget *)__this->label,(void *)0x0);
          if (__this->label != (UILabel *)0x0) {
            UVar2 = UIWidget::get_pivotOffset
                              ((UIWidget *)((int)register0x00000054 + -0x2c),__this->label);
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            UVar3 = UnityEngine.Vector2::op_Implicit
                              ((undefined1 *)((int)register0x00000054 + -0x38),UVar2,(void *)0x0);
            if (__this->label != (UILabel *)0x0) {
              unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x38);
              unaff_r8 = *(undefined **)((int)register0x00000054 + -0x30);
              unaff_r6 = *(UnityEngine_GameObject **)((int)register0x00000054 + -0x34);
              func_0x00e97d5c(UVar3.x,UVar3.y,UVar3.z,
                              (undefined1 *)((int)register0x00000054 + -0x24),0xc);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                        ((undefined1 *)((int)register0x00000054 + -0x40),
                         *(undefined4 *)((int)register0x00000054 + -0x24));
              if (unaff_r5 != (UnityEngine_Transform *)0x0) {
                uVar26 = FloatVectorAdd(CONCAT44(unaff_r6,unaff_r6),
                                        CONCAT44(extraout_s1_03,
                                                 *(undefined4 *)((int)register0x00000054 + -0x3c)),2
                                       );
                *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
                *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                position.z = extraout_s2_03;
                position.x = (float)(int)uVar26;
                position.y = (float)(int)((ulonglong)uVar26 >> 0x20);
                UVar3 = UnityEngine.Transform::TransformPoint
                                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x4c),
                                   position,unaff_r5);
                unaff_r5 = (UnityEngine_Transform *)PTR_DAT_0127c7fc;
                fVar21 = UVar3.x;
                fVar23 = UVar3.y;
                fVar25 = UVar3.z;
                unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x4c);
                unaff_r6 = *(UnityEngine_GameObject **)((int)register0x00000054 + -0x48);
                unaff_r8 = *(undefined **)((int)register0x00000054 + -0x44);
                iVar7 = *(int *)PTR_DAT_0127c7fc;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)unaff_r5;
                  fVar21 = extraout_s0_03;
                  fVar23 = extraout_s1_04;
                  fVar25 = extraout_s2_04;
                }
                pvVar18 = *(void **)(*(int *)(iVar7 + 0x50) + 0x40);
                if (pvVar18 != (void *)0x0) {
                  *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  position_00.y = fVar23;
                  position_00.x = fVar21;
                  position_00.z = fVar25;
                  UVar3 = UnityEngine.Camera::WorldToScreenPoint
                                    ((UnityEngine_Camera *)((int)register0x00000054 + -0x58),
                                     position_00,pvVar18);
                  *(undefined4 *)((int)register0x00000054 + -0x6c) =
                       *(undefined4 *)((int)register0x00000054 + -0x50);
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  UVar2 = UnityEngine.Vector2::op_Implicit
                                    ((undefined1 *)((int)register0x00000054 + -0x60),UVar3,
                                     (void *)0x0);
                  UnityEngine.Input::set_compositionCursorPos
                            ((void *)0x0,UVar2,*(void **)((int)register0x00000054 + -0x60));
                  pvVar18 = extraout_r1_01;
                  goto LAB_00052554;
                }
              }
            }
          }
        }
      }
    }
    else {
      if (__this->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
        UnityEngine.TouchScreenKeyboard::set_active(__this->mKeyboard,false,(void *)0x0);
      }
      unaff_r5 = __this->mText;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar4 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)unaff_r5,(void *)0x0);
      pUVar8 = __this->label;
      if (bVar4) {
        if (pUVar8 != (UILabel *)0x0) {
          UILabel::set_text(pUVar8,__this->mDefaultText,method_01);
          pUVar8 = __this->label;
          if (pUVar8 != (UILabel *)0x0) {
            pvVar18 = (void *)(__this->mDefaultColor).r;
            puVar20 = (undefined *)(__this->mDefaultColor).a;
            *(undefined **)((int)register0x00000054 + -0x6c) = puVar20;
            *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
            value.g = (float)extraout_s1_02;
            value.r = (float)extraout_s0_02;
            value.b = (float)extraout_s2_02;
            value.a = extraout_s3_02;
            UIWidget::set_color((UIWidget *)pUVar8,value,pvVar18);
            if (__this->isPassword != false) {
              pUVar8 = __this->label;
              unaff_r8 = puVar20;
              if (pUVar8 == (UILabel *)0x0) goto LAB_00052562;
              if (pUVar8->mPassword != false) {
                pUVar8->mPassword = false;
                pUVar8->mChanged = true;
                pUVar8->mShouldBeProcessed = true;
              }
            }
LAB_000523e0:
            pUVar8 = __this->label;
            unaff_r8 = puVar20;
            if (pUVar8 != (UILabel *)0x0) {
              if (pUVar8->mShowLastChar != false) {
                pUVar8->mShowLastChar = false;
                pUVar8->mChanged = true;
                pUVar8->mShouldBeProcessed = true;
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              UnityEngine.Input::set_imeCompositionMode((void *)0x0,2,(void *)0x0);
              puVar20 = *(undefined **)((int)register0x00000054 + -0x1c);
              uVar6 = *(undefined4 *)((int)register0x00000054 + -0x18);
              pvVar18 = *(void **)((int)register0x00000054 + -0x10);
              pvVar12 = *(void **)((int)register0x00000054 + -0xc);
              *(undefined4 *)((int)register0x00000054 + -4) =
                   *(undefined4 *)((int)register0x00000054 + -4);
              *(undefined4 *)((int)register0x00000054 + -8) =
                   *(undefined4 *)((int)register0x00000054 + -8);
              *(void **)((int)register0x00000054 + -0xc) = pvVar12;
              *(void **)((int)register0x00000054 + -0x10) = pvVar18;
              *(undefined4 *)((int)register0x00000054 + -0x14) =
                   *(undefined4 *)((int)register0x00000054 + -0x14);
              *(undefined **)((int)register0x00000054 + -0x18) = puVar20;
              bVar4 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)__this->label,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar4) {
                return;
              }
              if (__this->label != (UILabel *)0x0) {
                UIWidget::set_pivot((UIWidget *)__this->label,__this->mPivot,(void *)0x0);
                if ((__this->label != (UILabel *)0x0) &&
                   (pUVar13 = UIWidget::get_cachedTransform((UIWidget *)__this->label,(void *)0x0),
                   pUVar13 != (UnityEngine_Transform *)0x0)) {
                  UnityEngine.Transform::get_localPosition
                            ((UnityEngine_Transform *)((int)register0x00000054 + -0x24),pUVar13);
                  ppUVar1 = &__this->label;
                  if (*ppUVar1 != (UILabel *)0x0) {
                    pvVar12 = (void *)__this->mPosition;
                    __this = *(UIInput **)((int)register0x00000054 + -0x20);
                    puVar20 = (undefined *)0x0;
                    pvVar18 = *(void **)((int)register0x00000054 + -0x1c);
                    pUVar13 = UIWidget::get_cachedTransform((UIWidget *)*ppUVar1,(void *)0x0);
                    if (pUVar13 != (UnityEngine_Transform *)0x0) {
                      *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
                      UVar3.y = (float)extraout_s1_05;
                      UVar3.x = (float)extraout_s0_04;
                      UVar3.z = extraout_s2_05;
                      UnityEngine.Transform::set_localPosition(pUVar13,UVar3,pvVar12);
                      return;
                    }
                  }
                }
              }
              pUVar10 = (UIInput *)func_0x00e899f0();
              *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x529f7;
              *(undefined1 **)((int)register0x00000054 + -0x30) =
                   (undefined1 *)((int)register0x00000054 + -8);
              *(void **)((int)register0x00000054 + -0x34) = pvVar12;
              *(void **)((int)register0x00000054 + -0x38) = pvVar18;
              *(UIInput **)((int)register0x00000054 + -0x3c) = __this;
              *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r11;
              *(undefined4 *)((int)register0x00000054 + -0x44) = uVar6;
              *(undefined **)((int)register0x00000054 + -0x48) = puVar20;
              if (cRam0141c268 == '\0') {
                pvVar18 = (void *)0x1;
                uVar6 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                uVar6 = func_0x00e8e7f8(0x6e);
                *(undefined4 *)PTR_DAT_0127c640 = uVar6;
                uVar6 = func_0x00e8e7f8(0x51);
                cRam0141c268 = '\x01';
                *(undefined4 *)PTR_DAT_0127ccf0 = uVar6;
              }
              if (pUVar10->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) {
                return;
              }
              pSVar14 = UnityEngine.TouchScreenKeyboard::get_text(pUVar10->mKeyboard,(void *)0x0);
              pSVar19 = pUVar10->mText;
              *(undefined **)((int)register0x00000054 + -0x50) = PTR_DAT_0127c380;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = System.String::op_Inequality((void *)0x0,pSVar19,pSVar14,(void *)0x0);
              puVar17 = puVar20;
              if (!bVar4) goto LAB_00052bc2;
              iVar7 = **(int **)((int)register0x00000054 + -0x50);
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = **(int **)((int)register0x00000054 + -0x50);
              }
              pUVar10->mText = (void *)**(undefined4 **)(iVar7 + 0x50);
              puVar17 = PTR_DAT_0127c640;
              if (pSVar14 != (System_String *)0x0) {
                for (pvVar12 = (void *)0x0; iVar7 = System.String::get_Length(pSVar14,(void *)0x0),
                    (int)pvVar12 < iVar7; pvVar12 = (void *)((int)pvVar12 + 1)) {
                  uVar5 = System.String::get_Chars(pSVar14,(int)pvVar12,(void *)0x0);
                  if (pUVar10->validator != (UIInput_Validator *)0x0) {
                    uVar5 = UIInput.Validator::Invoke
                                      (pUVar10->validator,pUVar10->mText,uVar5,(void *)0x0);
                  }
                  if (uVar5 != 0) {
                    uVar6 = *(undefined4 *)puVar17;
                    pSVar19 = pUVar10->mText;
                    *(ushort *)((int)register0x00000054 + -0x4c) = uVar5;
                    pvVar18 = (void *)func_0x00e91990(uVar6,(undefined1 *)
                                                            ((int)register0x00000054 + -0x4c));
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar15 = System.String::Concat((void *)0x0,pSVar19,pvVar18,(void *)0x0);
                    pUVar10->mText = pSVar15;
                  }
                }
                puVar20 = puVar17;
                if (pUVar10->maxChars < 1) {
LAB_00052b7e:
                  pSVar19 = pUVar10->mText;
                  if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0) &&
                     (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar4 = System.String::op_Inequality((void *)0x0,pSVar19,pSVar14,(void *)0x0);
                  method_00 = extraout_r1_02;
                  if (bVar4) {
                    if (pUVar10->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0)
                    goto LAB_00052c4c;
                    UnityEngine.TouchScreenKeyboard::set_text
                              (pUVar10->mKeyboard,pUVar10->mText,(void *)0x0);
                    method_00 = extraout_r1_03;
                  }
                  UpdateLabel(pUVar10,method_00);
LAB_00052bc2:
                  puVar20 = puVar17;
                  if (pUVar10->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
                    pvVar18 = (void *)0x0;
                    bVar4 = UnityEngine.TouchScreenKeyboard::get_done
                                      (pUVar10->mKeyboard,(void *)0x0);
                    if (!bVar4) {
                      return;
                    }
                    pUVar10->mKeyboard = (UnityEngine_TouchScreenKeyboard *)0x0;
                    pSVar19 = (System_String *)PTR_DAT_0127ccf0;
                    **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = pUVar10;
                    if (pUVar10->onSubmit != (UIInput_OnSubmit *)0x0) {
                      UIInput.OnSubmit::Invoke(pUVar10->onSubmit,pUVar10->mText,(void *)0x0);
                    }
                    bVar4 = UnityEngine.Object::op_Equality
                                      ((void *)0x0,(UnityEngine_Object *)pUVar10->eventReceiver,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar4) {
                      pUVar11 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar10,(void *)0x0);
                      pUVar10->eventReceiver = pUVar11;
                    }
                    else {
                      pUVar11 = pUVar10->eventReceiver;
                    }
                    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
                      pSVar14 = pUVar10->functionName;
                      pvVar18 = pUVar10->mText;
                      *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
                      UnityEngine.GameObject::SendMessage
                                (pUVar11,pSVar14,pvVar18,1,
                                 *(void **)((int)register0x00000054 + -0x54));
                      **(undefined4 **)(*(int *)pSVar19 + 0x50) = 0;
                      set_selected(pUVar10,false,method_02);
                      return;
                    }
                  }
                }
                else if (pUVar10->mText != (System_String *)0x0) {
                  iVar7 = System.String::get_Length(pUVar10->mText,(void *)0x0);
                  if (pUVar10->maxChars < iVar7) {
                    if (pUVar10->mText == (System_String *)0x0) goto LAB_00052c4c;
                    pSVar19 = System.String::Substring
                                        (pUVar10->mText,0,pUVar10->maxChars,(void *)0x0);
                    pUVar10->mText = pSVar19;
                  }
                  goto LAB_00052b7e;
                }
              }
LAB_00052c4c:
              uVar26 = func_0x00e899f0();
              pSVar15 = (System_String *)((ulonglong)uVar26 >> 0x20);
              __this_00 = (UIInput *)uVar26;
              *(undefined4 *)((int)register0x00000054 + -0x58) = 0x52c51;
              *(undefined1 **)((int)register0x00000054 + -0x5c) =
                   (undefined1 *)((int)register0x00000054 + -0x30);
              *(void **)((int)register0x00000054 + -0x60) = pvVar12;
              *(undefined4 *)((int)register0x00000054 + -100) = pvVar18;
              *(undefined4 *)((int)register0x00000054 + -0x68) = pSVar19;
              pSVar19 = pSVar15;
              if (cRam0141c26c == '\0') {
                uVar6 = func_0x00e8e7f8(0x37);
                pSVar19 = (System_String *)PTR_DAT_0127c7d4;
                *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
                cRam0141c26c = '\x01';
              }
              if (__this_00->mDoInit != false) {
                Init(__this_00,pSVar19);
                pSVar19 = extraout_r1_04;
              }
              bVar4 = get_selected(__this_00,pSVar19);
              if ((!bVar4) ||
                 (bVar4 = UnityEngine.Behaviour::get_enabled
                                    ((UnityEngine_Behaviour *)__this_00,(void *)0x0), !bVar4)) {
                return;
              }
              pUVar11 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)__this_00,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = NGUITools::GetActive((void *)0x0,pUVar11,(void *)0x0);
              if (!bVar4) {
                return;
              }
              iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              if (iVar7 == 0xb) {
                return;
              }
              iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              if (iVar7 == 8) {
                return;
              }
              *(undefined4 *)((int)register0x00000054 + -0x58) =
                   *(undefined4 *)((int)register0x00000054 + -0x58);
              *(undefined4 *)((int)register0x00000054 + -0x5c) =
                   *(undefined4 *)((int)register0x00000054 + -0x5c);
              *(undefined4 *)((int)register0x00000054 + -0x60) =
                   *(undefined4 *)((int)register0x00000054 + -0x60);
              *(undefined4 *)((int)register0x00000054 + -100) =
                   *(undefined4 *)((int)register0x00000054 + -100);
              *(undefined4 *)((int)register0x00000054 + -0x68) =
                   *(undefined4 *)((int)register0x00000054 + -0x68);
              *(System_String **)((int)register0x00000054 + -0x6c) = pSVar14;
              *(UIInput **)((int)register0x00000054 + -0x70) = pUVar10;
              *(undefined **)((int)register0x00000054 + -0x74) = puVar20;
              *(System_String **)((int)register0x00000054 + -0x9c) = pSVar15;
              if (cRam0141c270 == '\0') {
                uVar6 = func_0x00e8e7f8(0x38);
                *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
                uVar6 = func_0x00e8e7f8(0x3b);
                *(undefined4 *)PTR_DAT_0127c758 = uVar6;
                uVar6 = func_0x00e8e7f8(0x51);
                *(undefined4 *)PTR_DAT_0127ccf0 = uVar6;
                uVar6 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                uVar6 = func_0x00e8e7f8(0x6e);
                *(undefined4 *)PTR_DAT_0127c640 = uVar6;
                uVar6 = func_0x00e8f1d0(0xa9);
                *(undefined4 *)PTR_DAT_0127cd64 = uVar6;
                uVar6 = func_0x00e8f1d0(0x84);
                cRam0141c270 = '\x01';
                *(undefined4 *)PTR_DAT_0127c910 = uVar6;
              }
              if (pSVar15 == (System_String *)0x0) goto LAB_0005310a;
              iVar7 = System.String::get_Length(pSVar15,(void *)0x0);
              *(int *)((int)register0x00000054 + -0x90) = iVar7;
              pvVar18 = extraout_r1_05;
              if (iVar7 < 1) goto LAB_00053090;
              index = 0;
              *(undefined **)((int)register0x00000054 + -0x84) = PTR_DAT_0127cd64;
              *(undefined **)((int)register0x00000054 + -0x80) = PTR_DAT_0127c7fc;
              *(undefined **)((int)register0x00000054 + -0x88) = PTR_DAT_0127c758;
              *(undefined **)((int)register0x00000054 + -0x8c) = PTR_DAT_0127c380;
              *(undefined **)((int)register0x00000054 + -0x98) = PTR_DAT_0127c910;
              *(undefined **)((int)register0x00000054 + -0x94) = PTR_DAT_0127c640;
              do {
                uVar5 = System.String::get_Chars(pSVar15,index,(void *)0x0);
                if (uVar5 == 8) {
                  if (__this_00->mText == (System_String *)0x0) goto LAB_0005310a;
                  iVar16 = System.String::get_Length(__this_00->mText,(void *)0x0);
                  pvVar18 = extraout_r1_10;
                  if (0 < iVar16) {
                    pSVar19 = __this_00->mText;
                    if (pSVar19 == (System_String *)0x0) goto LAB_0005310a;
                    iVar16 = System.String::get_Length(pSVar19,(void *)0x0);
                    pSVar19 = System.String::Substring(pSVar19,0,iVar16 + -1,(void *)0x0);
                    __this_00->mText = pSVar19;
                    pSVar19 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_00,pSVar19,__this_00,1,
                               *(void **)((int)register0x00000054 + -0xa4));
                    pvVar18 = extraout_r1_11;
                  }
                }
                else if ((uVar5 == 10) || (uVar5 == 0xd)) {
                  iVar16 = **(int **)((int)register0x00000054 + -0x80);
                  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar16 = **(int **)((int)register0x00000054 + -0x80);
                  }
                  pvVar18 = *(void **)(*(int *)(iVar16 + 0x50) + 0x3c);
                  if (pvVar18 == (void *)0x0) goto LAB_0005310a;
                  if (*(int *)((int)pvVar18 + 0x48) != 0xd) {
                    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      pvVar18 = *(void **)(*(int *)(**(int **)((int)register0x00000054 + -0x80) +
                                                   0x50) + 0x3c);
                    }
                    if (pvVar18 == (void *)0x0) goto LAB_0005310a;
                    if (*(int *)((int)pvVar18 + 0x4c) == 0xd) goto LAB_00052e98;
                    goto LAB_00052efc;
                  }
LAB_00052e98:
                  if (__this_00->label == (UILabel *)0x0) goto LAB_0005310a;
                  if (__this_00->label->mMaxLineCount == 1) {
LAB_00053098:
                    puVar20 = PTR_DAT_0127ccf0;
                    **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this_00;
                    if (__this_00->onSubmit != (UIInput_OnSubmit *)0x0) {
                      UIInput.OnSubmit::Invoke(__this_00->onSubmit,__this_00->mText,(void *)0x0);
                    }
                    bVar4 = UnityEngine.Object::op_Equality
                                      ((void *)0x0,(UnityEngine_Object *)__this_00->eventReceiver,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar4) {
                      pUVar11 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)__this_00,(void *)0x0);
                      __this_00->eventReceiver = pUVar11;
                    }
                    else {
                      pUVar11 = __this_00->eventReceiver;
                    }
                    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
                      pSVar19 = __this_00->functionName;
                      pvVar18 = __this_00->mText;
                      *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                      UnityEngine.GameObject::SendMessage
                                (pUVar11,pSVar19,pvVar18,1,
                                 *(void **)((int)register0x00000054 + -0xa4));
                      **(undefined4 **)(*(int *)puVar20 + 0x50) = 0;
                      set_selected(__this_00,false,method_03);
                      return;
                    }
LAB_0005310a:
                    func_0x00e899f0();
                    return;
                  }
                  if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0) &&
                     (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar4 = UnityEngine.Input::GetKey((void *)0x0,0x132,(void *)0x0);
                  pvVar18 = extraout_r1_07;
                  if (!bVar4) {
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar4 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
                    pvVar18 = extraout_r1_08;
                    if (!bVar4) goto LAB_00053098;
                  }
LAB_00052efc:
                  if (__this_00->validator != (UIInput_Validator *)0x0) {
                    uVar5 = UIInput.Validator::Invoke
                                      (__this_00->validator,__this_00->mText,uVar5,(void *)0x0);
                    pvVar18 = extraout_r1_09;
                  }
                  if (uVar5 != 0) {
                    if (uVar5 == 10 || uVar5 == 0xd) {
                      if (__this_00->label == (UILabel *)0x0) goto LAB_0005310a;
                      if (__this_00->label->mMaxLineCount != 1) {
                        pSVar19 = __this_00->mText;
                        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) !=
                             0) && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) ==
                                    0)) {
                          func_0x00e97f1c();
                        }
                        pSVar19 = System.String::Concat
                                            ((void *)0x0,pSVar19,
                                             (System_String *)
                                             **(undefined4 **)((int)register0x00000054 + -0x98),
                                             (void *)0x0);
                        __this_00->mText = pSVar19;
                      }
                    }
                    else {
                      pvVar12 = __this_00->mText;
                      *(ushort *)((int)register0x00000054 + -0x78) = uVar5;
                      pvVar18 = (void *)func_0x00e91990(**(undefined4 **)
                                                          ((int)register0x00000054 + -0x94),
                                                        (undefined1 *)
                                                        ((int)register0x00000054 + -0x78));
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar19 = System.String::Concat((void *)0x0,pvVar12,pvVar18,(void *)0x0);
                      iVar7 = *(int *)((int)register0x00000054 + -0x90);
                      __this_00->mText = pSVar19;
                    }
                    pSVar19 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_00,pSVar19,__this_00,1,
                               *(void **)((int)register0x00000054 + -0xa4));
                    pvVar18 = extraout_r1_14;
                  }
                }
                else {
                  pvVar18 = extraout_r1_06;
                  if (0x1f < uVar5) {
                    if (__this_00->validator != (UIInput_Validator *)0x0) {
                      uVar5 = UIInput.Validator::Invoke
                                        (__this_00->validator,__this_00->mText,uVar5,(void *)0x0);
                      pvVar18 = extraout_r1_12;
                    }
                    if (uVar5 != 0) {
                      pvVar12 = __this_00->mText;
                      *(ushort *)((int)register0x00000054 + -0x7c) = uVar5;
                      pvVar18 = (void *)func_0x00e91990(**(undefined4 **)
                                                          ((int)register0x00000054 + -0x94),
                                                        (undefined1 *)
                                                        ((int)register0x00000054 + -0x7c));
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar19 = System.String::Concat((void *)0x0,pvVar12,pvVar18,(void *)0x0);
                      __this_00->mText = pSVar19;
                      pSVar19 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                      *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                      UnityEngine.Component::SendMessage
                                ((UnityEngine_Component *)__this_00,pSVar19,__this_00,1,
                                 *(void **)((int)register0x00000054 + -0xa4));
                      pSVar15 = *(System_String **)((int)register0x00000054 + -0x9c);
                      iVar7 = *(int *)((int)register0x00000054 + -0x90);
                      pvVar18 = extraout_r1_13;
                    }
                  }
                }
                index = index + 1;
                if (iVar7 <= index) {
LAB_00053090:
                  UpdateLabel(__this_00,pvVar18);
                  return;
                }
              } while( true );
            }
          }
        }
      }
      else if (pUVar8 != (UILabel *)0x0) {
        UILabel::set_text(pUVar8,__this->mText,method_01);
        goto LAB_000523e0;
      }
    }
LAB_00052562:
    pUVar10 = (UIInput *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x70) = 0x52567;
    *(undefined1 **)((int)register0x00000054 + -0x74) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x78) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x7c) = __this;
    if (cRam0141c260 == '\0') {
      uVar6 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
      cRam0141c260 = '\x01';
    }
    pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
    pvVar12 = *(void **)PTR_DAT_0127c7fc;
    pvVar18 = extraout_r2;
    if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
      pvVar12 = (void *)func_0x00e97f1c();
      pvVar18 = extraout_r2_00;
    }
    bVar4 = UICamera::IsHighlighted(pvVar12,pUVar11,pvVar18);
    if (!bVar4) {
      return;
    }
    puVar20 = (undefined *)0x0;
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x7c);
    unaff_r5 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x78);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x74);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x70);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x6c);
    __this = pUVar10;
  } while( true );
}



// void UIInput__OnDisable (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e568

/* WARNING: Removing unreachable block (ram,0x00052240) */
/* WARNING: Removing unreachable block (ram,0x0005224a) */
/* WARNING: Removing unreachable block (ram,0x00052252) */
/* WARNING: Removing unreachable block (ram,0x00052272) */
/* WARNING: Removing unreachable block (ram,0x00052278) */
/* WARNING: Removing unreachable block (ram,0x0005227c) */
/* WARNING: Removing unreachable block (ram,0x0005233e) */
/* WARNING: Removing unreachable block (ram,0x00052346) */
/* WARNING: Removing unreachable block (ram,0x0005228c) */
/* WARNING: Removing unreachable block (ram,0x0005229a) */
/* WARNING: Removing unreachable block (ram,0x0005229e) */
/* WARNING: Removing unreachable block (ram,0x000522a6) */
/* WARNING: Removing unreachable block (ram,0x00052348) */
/* WARNING: Removing unreachable block (ram,0x0005234c) */
/* WARNING: Removing unreachable block (ram,0x0005234e) */
/* WARNING: Removing unreachable block (ram,0x00052350) */
/* WARNING: Removing unreachable block (ram,0x00052352) */
/* WARNING: Removing unreachable block (ram,0x00052354) */
/* WARNING: Removing unreachable block (ram,0x00052358) */
/* WARNING: Removing unreachable block (ram,0x00052372) */
/* WARNING: Removing unreachable block (ram,0x0005237a) */
/* WARNING: Removing unreachable block (ram,0x00052382) */
/* WARNING: Removing unreachable block (ram,0x0005239a) */
/* WARNING: Removing unreachable block (ram,0x000523a6) */
/* WARNING: Removing unreachable block (ram,0x000523b2) */
/* WARNING: Removing unreachable block (ram,0x0005243e) */
/* WARNING: Removing unreachable block (ram,0x000523bc) */
/* WARNING: Removing unreachable block (ram,0x00052452) */
/* WARNING: Removing unreachable block (ram,0x0005246a) */
/* WARNING: Removing unreachable block (ram,0x00052470) */
/* WARNING: Removing unreachable block (ram,0x00052474) */
/* WARNING: Removing unreachable block (ram,0x00052484) */
/* WARNING: Removing unreachable block (ram,0x00052494) */
/* WARNING: Removing unreachable block (ram,0x000524b0) */
/* WARNING: Removing unreachable block (ram,0x000524d0) */
/* WARNING: Removing unreachable block (ram,0x00052514) */
/* WARNING: Removing unreachable block (ram,0x00052518) */
/* WARNING: Removing unreachable block (ram,0x0005251e) */
/* WARNING: Removing unreachable block (ram,0x00052524) */
/* WARNING: Removing unreachable block (ram,0x00052554) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnDisable(UIInput *__this,void *method)

{
  UILabel **ppUVar1;
  UnityEngine_Vector3 value;
  UnityEngine_Color value_00;
  bool bVar2;
  ushort uVar3;
  UILabel *pUVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *pUVar6;
  void *pvVar7;
  UnityEngine_Transform *pUVar8;
  UIInput *__this_00;
  System_String *pSVar9;
  int iVar10;
  System_String *pSVar11;
  int iVar12;
  void *pvVar13;
  undefined *puVar14;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  System_String *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  UIInput *unaff_r4;
  UIInput *pUVar15;
  System_String *pSVar16;
  System_String *unaff_r5;
  undefined4 uVar17;
  int index;
  UnityEngine_GameObject *unaff_r6;
  undefined1 *unaff_r7;
  undefined *puVar18;
  undefined *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar19;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  undefined8 uVar20;
  
  uVar20 = CONCAT44(method,__this);
  do {
    pUVar15 = (UIInput *)uVar20;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    puVar19 = (undefined4 *)((int)register0x00000054 + -0xc);
    *puVar19 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141c260 == '\0') {
      uVar5 = func_0x00e8e7f8(0x38,(int)((ulonglong)uVar20 >> 0x20));
      *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
      cRam0141c260 = '\x01';
    }
    pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0);
    pvVar7 = *(void **)PTR_DAT_0127c7fc;
    pvVar13 = extraout_r2;
    if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
      pvVar7 = (void *)func_0x00e97f1c();
      pvVar13 = extraout_r2_00;
    }
    bVar2 = UICamera::IsHighlighted(pvVar7,pUVar6,pvVar13);
    if (!bVar2) {
      return;
    }
    puVar14 = (undefined *)0x0;
    uVar5 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar17 = *puVar19;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar19 = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar5;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    puVar18 = puVar14;
    if (cRam0141c264 == '\0') {
      uVar5 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar5;
      uVar5 = func_0x00e8e7f8(0x38);
      puVar18 = PTR_DAT_0127c7fc;
      cRam0141c264 = '\x01';
      *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    }
    if (pUVar15->mDoInit != false) {
      Init(pUVar15,puVar18);
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar15->label,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((!bVar2) ||
       (bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar15,(void *)0x0),
       !bVar2)) {
      return;
    }
    unaff_r6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = NGUITools::GetActive((void *)0x0,unaff_r6,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (pUVar15->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
      UnityEngine.TouchScreenKeyboard::set_active(pUVar15->mKeyboard,false,(void *)0x0);
    }
    unaff_r5 = pUVar15->mText;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,unaff_r5,(void *)0x0);
    pUVar4 = pUVar15->label;
    if (bVar2) {
      if (pUVar4 != (UILabel *)0x0) {
        UILabel::set_text(pUVar4,pUVar15->mDefaultText,method_01);
        pUVar4 = pUVar15->label;
        if (pUVar4 != (UILabel *)0x0) {
          pvVar13 = (void *)(pUVar15->mDefaultColor).r;
          puVar14 = (undefined *)(pUVar15->mDefaultColor).a;
          *(undefined **)((int)register0x00000054 + -0x6c) = puVar14;
          *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
          value_00.g = (float)extraout_s1;
          value_00.r = (float)extraout_s0;
          value_00.b = (float)extraout_s2;
          value_00.a = extraout_s3;
          UIWidget::set_color((UIWidget *)pUVar4,value_00,pvVar13);
          if (pUVar15->isPassword != false) {
            pUVar4 = pUVar15->label;
            if (pUVar4 == (UILabel *)0x0) goto LAB_00052562;
            if (pUVar4->mPassword != false) {
              pUVar4->mPassword = false;
              pUVar4->mChanged = true;
              pUVar4->mShouldBeProcessed = true;
            }
          }
LAB_000523e0:
          pUVar4 = pUVar15->label;
          if (pUVar4 != (UILabel *)0x0) break;
        }
      }
    }
    else if (pUVar4 != (UILabel *)0x0) {
      UILabel::set_text(pUVar4,pUVar15->mText,method_01);
      goto LAB_000523e0;
    }
LAB_00052562:
    unaff_lr = 0x52567;
    uVar20 = func_0x00e899f0();
    unaff_r4 = pUVar15;
    unaff_r8 = puVar14;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x6c);
  } while( true );
  if (pUVar4->mShowLastChar != false) {
    pUVar4->mShowLastChar = false;
    pUVar4->mChanged = true;
    pUVar4->mShouldBeProcessed = true;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UnityEngine.Input::set_imeCompositionMode((void *)0x0,2,(void *)0x0);
  puVar18 = *(undefined **)((int)register0x00000054 + -0x1c);
  uVar5 = *(undefined4 *)((int)register0x00000054 + -0x18);
  pvVar13 = *(void **)((int)register0x00000054 + -0x10);
  pvVar7 = (void *)*puVar19;
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *puVar19 = pvVar7;
  *(void **)((int)register0x00000054 + -0x10) = pvVar13;
  *(undefined4 *)((int)register0x00000054 + -0x14) =
       *(undefined4 *)((int)register0x00000054 + -0x14);
  *(undefined **)((int)register0x00000054 + -0x18) = puVar18;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar15->label,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  if (pUVar15->label != (UILabel *)0x0) {
    UIWidget::set_pivot((UIWidget *)pUVar15->label,pUVar15->mPivot,(void *)0x0);
    if ((pUVar15->label != (UILabel *)0x0) &&
       (pUVar8 = UIWidget::get_cachedTransform((UIWidget *)pUVar15->label,(void *)0x0),
       pUVar8 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_localPosition
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x24),pUVar8);
      ppUVar1 = &pUVar15->label;
      if (*ppUVar1 != (UILabel *)0x0) {
        pvVar7 = (void *)pUVar15->mPosition;
        pUVar15 = *(UIInput **)((int)register0x00000054 + -0x20);
        puVar18 = (undefined *)0x0;
        pvVar13 = *(void **)((int)register0x00000054 + -0x1c);
        pUVar8 = UIWidget::get_cachedTransform((UIWidget *)*ppUVar1,(void *)0x0);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
          value.y = (float)extraout_s1_00;
          value.x = (float)extraout_s0_00;
          value.z = extraout_s2_00;
          UnityEngine.Transform::set_localPosition(pUVar8,value,pvVar7);
          return;
        }
      }
    }
  }
  __this_00 = (UIInput *)func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x529f7;
  *(undefined1 **)((int)register0x00000054 + -0x30) = (undefined1 *)((int)register0x00000054 + -8);
  *(void **)((int)register0x00000054 + -0x34) = pvVar7;
  *(void **)((int)register0x00000054 + -0x38) = pvVar13;
  *(UIInput **)((int)register0x00000054 + -0x3c) = pUVar15;
  *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x44) = uVar5;
  *(undefined **)((int)register0x00000054 + -0x48) = puVar18;
  if (cRam0141c268 == '\0') {
    pvVar13 = (void *)0x1;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar5;
    uVar5 = func_0x00e8e7f8(0x51);
    cRam0141c268 = '\x01';
    *(undefined4 *)PTR_DAT_0127ccf0 = uVar5;
  }
  if (__this_00->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
    pSVar9 = UnityEngine.TouchScreenKeyboard::get_text(__this_00->mKeyboard,(void *)0x0);
    pSVar16 = __this_00->mText;
    *(undefined **)((int)register0x00000054 + -0x50) = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,pSVar16,pSVar9,(void *)0x0);
    puVar14 = puVar18;
    if (bVar2) {
      iVar10 = **(int **)((int)register0x00000054 + -0x50);
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = **(int **)((int)register0x00000054 + -0x50);
      }
      __this_00->mText = (void *)**(undefined4 **)(iVar10 + 0x50);
      puVar14 = PTR_DAT_0127c640;
      if (pSVar9 == (System_String *)0x0) goto LAB_00052c4c;
      for (pvVar7 = (void *)0x0; iVar10 = System.String::get_Length(pSVar9,(void *)0x0),
          (int)pvVar7 < iVar10; pvVar7 = (void *)((int)pvVar7 + 1)) {
        uVar3 = System.String::get_Chars(pSVar9,(int)pvVar7,(void *)0x0);
        if (__this_00->validator != (UIInput_Validator *)0x0) {
          uVar3 = UIInput.Validator::Invoke(__this_00->validator,__this_00->mText,uVar3,(void *)0x0)
          ;
        }
        if (uVar3 != 0) {
          uVar5 = *(undefined4 *)puVar14;
          pSVar16 = __this_00->mText;
          *(ushort *)((int)register0x00000054 + -0x4c) = uVar3;
          pvVar13 = (void *)func_0x00e91990(uVar5,(undefined1 *)((int)register0x00000054 + -0x4c));
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar11 = System.String::Concat((void *)0x0,pSVar16,pvVar13,(void *)0x0);
          __this_00->mText = pSVar11;
        }
      }
      puVar18 = puVar14;
      if (0 < __this_00->maxChars) {
        if (__this_00->mText == (System_String *)0x0) goto LAB_00052c4c;
        iVar10 = System.String::get_Length(__this_00->mText,(void *)0x0);
        if (__this_00->maxChars < iVar10) {
          if (__this_00->mText == (System_String *)0x0) goto LAB_00052c4c;
          pSVar16 = System.String::Substring(__this_00->mText,0,__this_00->maxChars,(void *)0x0);
          __this_00->mText = pSVar16;
        }
      }
      pSVar16 = __this_00->mText;
      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::op_Inequality((void *)0x0,pSVar16,pSVar9,(void *)0x0);
      method_00 = extraout_r1;
      if (bVar2) {
        if (__this_00->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) goto LAB_00052c4c;
        UnityEngine.TouchScreenKeyboard::set_text(__this_00->mKeyboard,__this_00->mText,(void *)0x0)
        ;
        method_00 = extraout_r1_00;
      }
      UpdateLabel(__this_00,method_00);
    }
    puVar18 = puVar14;
    if (__this_00->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) {
LAB_00052c4c:
      uVar20 = func_0x00e899f0();
      pSVar11 = (System_String *)((ulonglong)uVar20 >> 0x20);
      pUVar15 = (UIInput *)uVar20;
      *(undefined4 *)((int)register0x00000054 + -0x58) = 0x52c51;
      *(undefined1 **)((int)register0x00000054 + -0x5c) =
           (undefined1 *)((int)register0x00000054 + -0x30);
      *(void **)((int)register0x00000054 + -0x60) = pvVar7;
      *(undefined4 *)((int)register0x00000054 + -100) = pvVar13;
      *(undefined4 *)((int)register0x00000054 + -0x68) = pSVar16;
      pSVar16 = pSVar11;
      if (cRam0141c26c == '\0') {
        uVar5 = func_0x00e8e7f8(0x37);
        pSVar16 = (System_String *)PTR_DAT_0127c7d4;
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
        cRam0141c26c = '\x01';
      }
      if (pUVar15->mDoInit != false) {
        Init(pUVar15,pSVar16);
        pSVar16 = extraout_r1_01;
      }
      bVar2 = get_selected(pUVar15,pSVar16);
      if ((bVar2) &&
         (bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar15,(void *)0x0),
         bVar2)) {
        pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0)
        ;
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = NGUITools::GetActive((void *)0x0,pUVar6,(void *)0x0);
        if (bVar2) {
          iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar10 == 0xb) {
            return;
          }
          iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar10 != 8) {
            *(undefined4 *)((int)register0x00000054 + -0x58) =
                 *(undefined4 *)((int)register0x00000054 + -0x58);
            *(undefined4 *)((int)register0x00000054 + -0x5c) =
                 *(undefined4 *)((int)register0x00000054 + -0x5c);
            *(undefined4 *)((int)register0x00000054 + -0x60) =
                 *(undefined4 *)((int)register0x00000054 + -0x60);
            *(undefined4 *)((int)register0x00000054 + -100) =
                 *(undefined4 *)((int)register0x00000054 + -100);
            *(undefined4 *)((int)register0x00000054 + -0x68) =
                 *(undefined4 *)((int)register0x00000054 + -0x68);
            *(System_String **)((int)register0x00000054 + -0x6c) = pSVar9;
            *(UIInput **)((int)register0x00000054 + -0x70) = __this_00;
            *(undefined **)((int)register0x00000054 + -0x74) = puVar18;
            *(System_String **)((int)register0x00000054 + -0x9c) = pSVar11;
            if (cRam0141c270 == '\0') {
              uVar5 = func_0x00e8e7f8(0x38);
              *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
              uVar5 = func_0x00e8e7f8(0x3b);
              *(undefined4 *)PTR_DAT_0127c758 = uVar5;
              uVar5 = func_0x00e8e7f8(0x51);
              *(undefined4 *)PTR_DAT_0127ccf0 = uVar5;
              uVar5 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar5;
              uVar5 = func_0x00e8e7f8(0x6e);
              *(undefined4 *)PTR_DAT_0127c640 = uVar5;
              uVar5 = func_0x00e8f1d0(0xa9);
              *(undefined4 *)PTR_DAT_0127cd64 = uVar5;
              uVar5 = func_0x00e8f1d0(0x84);
              cRam0141c270 = '\x01';
              *(undefined4 *)PTR_DAT_0127c910 = uVar5;
            }
            if (pSVar11 == (System_String *)0x0) {
LAB_0005310a:
              func_0x00e899f0();
              return;
            }
            iVar10 = System.String::get_Length(pSVar11,(void *)0x0);
            *(int *)((int)register0x00000054 + -0x90) = iVar10;
            pvVar13 = extraout_r1_02;
            if (0 < iVar10) {
              index = 0;
              *(undefined **)((int)register0x00000054 + -0x84) = PTR_DAT_0127cd64;
              *(undefined **)((int)register0x00000054 + -0x80) = PTR_DAT_0127c7fc;
              *(undefined **)((int)register0x00000054 + -0x88) = PTR_DAT_0127c758;
              *(undefined **)((int)register0x00000054 + -0x8c) = PTR_DAT_0127c380;
              *(undefined **)((int)register0x00000054 + -0x98) = PTR_DAT_0127c910;
              *(undefined **)((int)register0x00000054 + -0x94) = PTR_DAT_0127c640;
              do {
                uVar3 = System.String::get_Chars(pSVar11,index,(void *)0x0);
                if (uVar3 == 8) {
                  if (pUVar15->mText == (System_String *)0x0) goto LAB_0005310a;
                  iVar12 = System.String::get_Length(pUVar15->mText,(void *)0x0);
                  pvVar13 = extraout_r1_07;
                  if (0 < iVar12) {
                    pSVar16 = pUVar15->mText;
                    if (pSVar16 == (System_String *)0x0) goto LAB_0005310a;
                    iVar12 = System.String::get_Length(pSVar16,(void *)0x0);
                    pSVar16 = System.String::Substring(pSVar16,0,iVar12 + -1,(void *)0x0);
                    pUVar15->mText = pSVar16;
                    pSVar16 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)pUVar15,pSVar16,pUVar15,1,
                               *(void **)((int)register0x00000054 + -0xa4));
                    pvVar13 = extraout_r1_08;
                  }
                }
                else if ((uVar3 == 10) || (uVar3 == 0xd)) {
                  iVar12 = **(int **)((int)register0x00000054 + -0x80);
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = **(int **)((int)register0x00000054 + -0x80);
                  }
                  pvVar13 = *(void **)(*(int *)(iVar12 + 0x50) + 0x3c);
                  if (pvVar13 == (void *)0x0) goto LAB_0005310a;
                  if (*(int *)((int)pvVar13 + 0x48) == 0xd) {
LAB_00052e98:
                    if (pUVar15->label == (UILabel *)0x0) goto LAB_0005310a;
                    if (pUVar15->label->mMaxLineCount == 1) {
LAB_00053098:
                      puVar18 = PTR_DAT_0127ccf0;
                      **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = pUVar15;
                      if (pUVar15->onSubmit != (UIInput_OnSubmit *)0x0) {
                        UIInput.OnSubmit::Invoke(pUVar15->onSubmit,pUVar15->mText,(void *)0x0);
                      }
                      bVar2 = UnityEngine.Object::op_Equality
                                        ((void *)0x0,(UnityEngine_Object *)pUVar15->eventReceiver,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar2) {
                        pUVar6 = UnityEngine.Component::get_gameObject
                                           ((UnityEngine_Component *)pUVar15,(void *)0x0);
                        pUVar15->eventReceiver = pUVar6;
                      }
                      else {
                        pUVar6 = pUVar15->eventReceiver;
                      }
                      if (pUVar6 != (UnityEngine_GameObject *)0x0) {
                        pSVar16 = pUVar15->functionName;
                        pvVar13 = pUVar15->mText;
                        *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                        UnityEngine.GameObject::SendMessage
                                  (pUVar6,pSVar16,pvVar13,1,
                                   *(void **)((int)register0x00000054 + -0xa4));
                        **(undefined4 **)(*(int *)puVar18 + 0x50) = 0;
                        set_selected(pUVar15,false,method_03);
                        return;
                      }
                      goto LAB_0005310a;
                    }
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar2 = UnityEngine.Input::GetKey((void *)0x0,0x132,(void *)0x0);
                    pvVar13 = extraout_r1_04;
                    if (!bVar2) {
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar2 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
                      pvVar13 = extraout_r1_05;
                      if (!bVar2) goto LAB_00053098;
                    }
                  }
                  else {
                    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      pvVar13 = *(void **)(*(int *)(**(int **)((int)register0x00000054 + -0x80) +
                                                   0x50) + 0x3c);
                    }
                    if (pvVar13 == (void *)0x0) goto LAB_0005310a;
                    if (*(int *)((int)pvVar13 + 0x4c) == 0xd) goto LAB_00052e98;
                  }
                  if (pUVar15->validator != (UIInput_Validator *)0x0) {
                    uVar3 = UIInput.Validator::Invoke
                                      (pUVar15->validator,pUVar15->mText,uVar3,(void *)0x0);
                    pvVar13 = extraout_r1_06;
                  }
                  if (uVar3 != 0) {
                    if (uVar3 == 10 || uVar3 == 0xd) {
                      if (pUVar15->label == (UILabel *)0x0) goto LAB_0005310a;
                      if (pUVar15->label->mMaxLineCount != 1) {
                        pSVar16 = pUVar15->mText;
                        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) !=
                             0) && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) ==
                                    0)) {
                          func_0x00e97f1c();
                        }
                        pSVar16 = System.String::Concat
                                            ((void *)0x0,pSVar16,
                                             (System_String *)
                                             **(undefined4 **)((int)register0x00000054 + -0x98),
                                             (void *)0x0);
                        pUVar15->mText = pSVar16;
                      }
                    }
                    else {
                      pvVar7 = pUVar15->mText;
                      *(ushort *)((int)register0x00000054 + -0x78) = uVar3;
                      pvVar13 = (void *)func_0x00e91990(**(undefined4 **)
                                                          ((int)register0x00000054 + -0x94),
                                                        (undefined1 *)
                                                        ((int)register0x00000054 + -0x78));
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar16 = System.String::Concat((void *)0x0,pvVar7,pvVar13,(void *)0x0);
                      iVar10 = *(int *)((int)register0x00000054 + -0x90);
                      pUVar15->mText = pSVar16;
                    }
                    pSVar16 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)pUVar15,pSVar16,pUVar15,1,
                               *(void **)((int)register0x00000054 + -0xa4));
                    pvVar13 = extraout_r1_11;
                  }
                }
                else {
                  pvVar13 = extraout_r1_03;
                  if (0x1f < uVar3) {
                    if (pUVar15->validator != (UIInput_Validator *)0x0) {
                      uVar3 = UIInput.Validator::Invoke
                                        (pUVar15->validator,pUVar15->mText,uVar3,(void *)0x0);
                      pvVar13 = extraout_r1_09;
                    }
                    if (uVar3 != 0) {
                      pvVar7 = pUVar15->mText;
                      *(ushort *)((int)register0x00000054 + -0x7c) = uVar3;
                      pvVar13 = (void *)func_0x00e91990(**(undefined4 **)
                                                          ((int)register0x00000054 + -0x94),
                                                        (undefined1 *)
                                                        ((int)register0x00000054 + -0x7c));
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar16 = System.String::Concat((void *)0x0,pvVar7,pvVar13,(void *)0x0);
                      pUVar15->mText = pSVar16;
                      pSVar16 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                      *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                      UnityEngine.Component::SendMessage
                                ((UnityEngine_Component *)pUVar15,pSVar16,pUVar15,1,
                                 *(void **)((int)register0x00000054 + -0xa4));
                      pSVar11 = *(System_String **)((int)register0x00000054 + -0x9c);
                      iVar10 = *(int *)((int)register0x00000054 + -0x90);
                      pvVar13 = extraout_r1_10;
                    }
                  }
                }
                index = index + 1;
              } while (index < iVar10);
            }
            UpdateLabel(pUVar15,pvVar13);
            return;
          }
        }
      }
      return;
    }
    pvVar13 = (void *)0x0;
    bVar2 = UnityEngine.TouchScreenKeyboard::get_done(__this_00->mKeyboard,(void *)0x0);
    if (bVar2) {
      __this_00->mKeyboard = (UnityEngine_TouchScreenKeyboard *)0x0;
      pSVar16 = (System_String *)PTR_DAT_0127ccf0;
      **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this_00;
      if (__this_00->onSubmit != (UIInput_OnSubmit *)0x0) {
        UIInput.OnSubmit::Invoke(__this_00->onSubmit,__this_00->mText,(void *)0x0);
      }
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this_00->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pUVar6 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_00,(void *)0x0);
        __this_00->eventReceiver = pUVar6;
      }
      else {
        pUVar6 = __this_00->eventReceiver;
      }
      if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_00052c4c;
      pSVar9 = __this_00->functionName;
      pvVar13 = __this_00->mText;
      *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
      UnityEngine.GameObject::SendMessage
                (pUVar6,pSVar9,pvVar13,1,*(void **)((int)register0x00000054 + -0x54));
      **(undefined4 **)(*(int *)pSVar16 + 0x50) = 0;
      set_selected(__this_00,false,method_02);
    }
  }
  return;
}



// void UIInput__UpdateLabel (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e5d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::UpdateLabel(UIInput *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  ushort uVar8;
  undefined4 uVar9;
  int iVar10;
  System_String *pSVar11;
  UIFont *pUVar12;
  UILabel *pUVar13;
  UnityEngine_Transform *pUVar14;
  void *pvVar15;
  UIInput *__this_00;
  System_String *b;
  System_String *pSVar16;
  UnityEngine_GameObject *pUVar17;
  UIInput *__this_01;
  int iVar18;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *method_02;
  void *extraout_r1_00;
  void *extraout_r1_01;
  System_String *__this_02;
  System_String *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_03;
  void *method_04;
  int iVar19;
  UIFont *unaff_r5;
  UIFont *unaff_r6;
  UIFont *pUVar20;
  UIFont *unaff_r8;
  void *pvVar21;
  undefined *unaff_r10;
  undefined *puVar22;
  float fVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined8 uVar24;
  ushort auStack_cc [2];
  ushort auStack_c8 [2];
  UIFont *pUStack_c4;
  UIInput *pUStack_c0;
  System_String *pSStack_bc;
  System_String *pSStack_b8;
  UIFont *pUStack_b4;
  UIFont *pUStack_b0;
  void ****ppppvStack_ac;
  undefined4 uStack_a8;
  ushort auStack_9c [2];
  UIFont *pUStack_98;
  undefined *puStack_94;
  UIInput *pUStack_90;
  void *pvStack_8c;
  UIFont *pUStack_88;
  UIFont *pUStack_84;
  void ***pppvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  UnityEngine_Transform UStack_74;
  int iStack_64;
  UIFont *pUStack_60;
  UIFont *pUStack_5c;
  void **ppvStack_58;
  undefined4 uStack_54;
  undefined1 auStack_44 [24];
  void *apvStack_2c [3];
  
  iVar19 = 0x141c274;
  if (cRam0141c274 == '\0') {
    unaff_r5 = (UIFont *)0x1;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar9;
    uVar9 = func_0x00e8f1d0(0xaa);
    method = PTR_DAT_0127cd68;
    cRam0141c274 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd68 = uVar9;
  }
  if (__this->mDoInit != false) {
    Init(__this,method);
  }
  puVar22 = unaff_r10;
  if (__this->maxChars < 1) {
LAB_00052676:
    if (__this->label != (UILabel *)0x0) {
      bVar7 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->label->mFont,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar7) {
        return;
      }
      pvVar15 = method_00;
      if ((__this->isPassword == false) ||
         (bVar7 = get_selected(__this,method_00), puVar22 = PTR_DAT_0127c380, pvVar15 = extraout_r1,
         !bVar7)) {
        bVar7 = get_selected(__this,pvVar15);
        unaff_r8 = __this->mText;
        pvVar15 = extraout_r2;
        puVar22 = unaff_r10;
        if (bVar7) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar12 = (UIFont *)UnityEngine.Input::get_compositionString((void *)0x0,(void *)0x0);
          pUVar20 = __this->caratChar;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r5 = pUVar20;
          unaff_r6 = pUVar12;
          goto LAB_000527e0;
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (__this->mText == (System_String *)0x0) goto LAB_00052984;
        unaff_r8 = (UIFont *)**(undefined4 **)(*(int *)puVar22 + 0x50);
        iVar19 = System.String::get_Length(__this->mText,(void *)0x0);
        puVar2 = PTR_DAT_0127cd68;
        if (0 < iVar19) {
          do {
            if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            unaff_r8 = (UIFont *)
                       System.String::Concat
                                 ((void *)0x0,(System_String *)unaff_r8,*(System_String **)puVar2,
                                  (void *)0x0);
            iVar19 = iVar19 + -1;
          } while (iVar19 != 0);
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pUVar12 = (UIFont *)UnityEngine.Input::get_compositionString((void *)0x0,(void *)0x0);
        pUVar20 = __this->caratChar;
        if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = unaff_r8;
        unaff_r6 = pUVar20;
        unaff_r10 = puVar22;
LAB_000527e0:
        iVar19 = 0;
        unaff_r8 = (UIFont *)
                   System.String::Concat
                             ((void *)0x0,(System_String *)unaff_r8,(System_String *)pUVar12,
                              (System_String *)pUVar20,(void *)0x0);
        pvVar15 = extraout_r2_00;
        puVar22 = unaff_r10;
      }
      pUVar13 = __this->label;
      if (pUVar13 != (UILabel *)0x0) {
        if (pUVar13->mEncoding != false) {
          pUVar13->mEncoding = false;
          pUVar13->mChanged = true;
          pUVar13->mShouldBeProcessed = true;
        }
        if (pUVar13->mShrinkToFit == false) {
          unaff_r6 = pUVar13->mFont;
          iVar19 = pUVar13->mMaxLineWidth;
          unaff_r5 = (UIFont *)pUVar13->mMaxLineCount;
          pUVar14 = UIWidget::get_cachedTransform((UIWidget *)pUVar13,(void *)0x0);
          if (pUVar14 != (UnityEngine_Transform *)0x0) {
            if (unaff_r5 == (UIFont *)0x1) {
              unaff_r5 = (UIFont *)0x0;
              UnityEngine.Transform::get_localScale
                        ((UnityEngine_Transform *)(auStack_44 + 0xc),pUVar14);
              if (unaff_r6 != (UIFont *)0x0) {
                uVar24 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                fVar23 = (float)uVar24 / (float)auStack_44._12_4_;
                unaff_r6 = (UIFont *)
                           UIFont::GetEndOfLineThatFits
                                     (unaff_r6,(System_String *)unaff_r8,fVar23,SUB41(fVar23,0),0,
                                      (void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar7 = System.String::op_Inequality
                                  ((void *)0x0,(System_String *)unaff_r6,(System_String *)unaff_r8,
                                   (void *)0x0);
                if (!bVar7) {
                  RestoreLabel(__this,method_01);
                  pvVar15 = extraout_r2_02;
                  goto LAB_0005291e;
                }
                if ((__this->label != (UILabel *)0x0) &&
                   (pUVar14 = UIWidget::get_cachedTransform((UIWidget *)__this->label,(void *)0x0),
                   pUVar14 != (UnityEngine_Transform *)0x0)) {
                  UVar1 = UnityEngine.Transform::get_localPosition
                                    ((UnityEngine_Transform *)auStack_44,pUVar14);
                  pUVar13 = __this->label;
                  if (pUVar13 != (UILabel *)0x0) {
                    uVar24 = FixedToFP(CONCAT44(UVar1.y,pUVar13->mMaxLineWidth),0,0,0,0x20);
                    iVar10 = __this->mPivot;
                    uVar24 = FloatVectorAdd(CONCAT44(extraout_s3,__this->mPosition),uVar24,2);
                    unaff_r5 = (UIFont *)uVar24;
                    if (iVar10 == 0) {
                      iVar10 = 2;
LAB_00052960:
                      UIWidget::set_pivot((UIWidget *)pUVar13,iVar10,(void *)0x0);
                    }
                    else {
                      if (iVar10 == 6) {
                        iVar10 = 8;
                        goto LAB_00052960;
                      }
                      if (iVar10 == 3) {
                        iVar10 = 5;
                        goto LAB_00052960;
                      }
                    }
                    unaff_r8 = (UIFont *)auStack_44._8_4_;
                    puVar22 = (undefined *)auStack_44._4_4_;
                    if (__this->label != (UILabel *)0x0) {
                      iVar19 = 0;
                      pUVar14 = UIWidget::get_cachedTransform((UIWidget *)__this->label,(void *)0x0)
                      ;
                      if (pUVar14 != (UnityEngine_Transform *)0x0) {
                        UVar1.y = (float)extraout_s1;
                        UVar1.x = (float)extraout_s0;
                        UVar1.z = extraout_s2;
                        UnityEngine.Transform::set_localPosition(pUVar14,UVar1,unaff_r5);
                        pvVar15 = extraout_r2_03;
                        goto LAB_00052920;
                      }
                    }
                  }
                }
              }
            }
            else {
              unaff_r5 = (UIFont *)0x0;
              UnityEngine.Transform::get_localScale((UnityEngine_Transform *)apvStack_2c,pUVar14);
              if (unaff_r6 != (UIFont *)0x0) {
                uVar24 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                fVar23 = (float)uVar24 / (float)apvStack_2c[0];
                unaff_r6 = (UIFont *)
                           UIFont::WrapText(unaff_r6,(System_String *)unaff_r8,fVar23,(int)fVar23,
                                            false,0,(void *)0x0);
                pvVar15 = extraout_r2_01;
                goto LAB_00052920;
              }
            }
          }
        }
        else {
LAB_0005291e:
          unaff_r6 = unaff_r8;
LAB_00052920:
          if (__this->label != (UILabel *)0x0) {
            UILabel::set_text(__this->label,(System_String *)unaff_r6,pvVar15);
            pUVar13 = __this->label;
            bVar7 = get_selected(__this,method_02);
            iVar19 = 0;
            if (pUVar13 != (UILabel *)0x0) {
              if (pUVar13->mShowLastChar != bVar7) {
                pUVar13->mShowLastChar = bVar7;
                pUVar13->mChanged = true;
                pUVar13->mShouldBeProcessed = true;
              }
              return;
            }
          }
        }
      }
    }
  }
  else if (__this->mText != (System_String *)0x0) {
    iVar10 = System.String::get_Length(__this->mText,(void *)0x0);
    if (__this->maxChars < iVar10) {
      if (__this->mText == (System_String *)0x0) goto LAB_00052984;
      pSVar11 = System.String::Substring(__this->mText,0,__this->maxChars,(void *)0x0);
      __this->mText = pSVar11;
    }
    goto LAB_00052676;
  }
LAB_00052984:
  pvVar15 = (void *)func_0x00e899f0();
  uStack_54 = 0x52989;
  UStack_74.m_UnityRuntimeReferenceData.cachedPtr = unaff_r8;
  iStack_64 = iVar19;
  pUStack_60 = unaff_r5;
  pUStack_5c = unaff_r6;
  ppvStack_58 = apvStack_2c + 9;
  bVar7 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar15 + 0x10),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar7) {
    return;
  }
  if (*(UIWidget **)((int)pvVar15 + 0x10) != (UIWidget *)0x0) {
    UIWidget::set_pivot(*(UIWidget **)((int)pvVar15 + 0x10),*(int *)((int)pvVar15 + 0x60),
                        (void *)0x0);
    if ((*(UIWidget **)((int)pvVar15 + 0x10) != (UIWidget *)0x0) &&
       (pUVar14 = UIWidget::get_cachedTransform(*(UIWidget **)((int)pvVar15 + 0x10),(void *)0x0),
       pUVar14 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_localPosition(&UStack_74,pUVar14);
      if (*(UIWidget **)((int)pvVar15 + 0x10) != (UIWidget *)0x0) {
        unaff_r6 = *(UIFont **)((int)pvVar15 + 100);
        unaff_r8 = (UIFont *)0x0;
        pUVar14 = UIWidget::get_cachedTransform(*(UIWidget **)((int)pvVar15 + 0x10),(void *)0x0);
        pvVar15 = UStack_74.monitor;
        unaff_r5 = (UIFont *)UStack_74.m_UnityRuntimeReferenceData.instanceID;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          uStack_78 = 0;
          value.y = (float)extraout_s1_00;
          value.x = (float)extraout_s0_00;
          value.z = extraout_s2_00;
          UnityEngine.Transform::set_localPosition(pUVar14,value,unaff_r6);
          return;
        }
      }
    }
  }
  __this_00 = (UIInput *)func_0x00e899f0();
  uStack_7c = 0x529f7;
  pUVar12 = unaff_r5;
  pUStack_98 = unaff_r8;
  puStack_94 = puVar22;
  pUStack_90 = __this;
  pvStack_8c = pvVar15;
  pUStack_88 = unaff_r5;
  pUStack_84 = unaff_r6;
  pppvStack_80 = &ppvStack_58;
  if (cRam0141c268 == '\0') {
    pUVar12 = (UIFont *)0x1;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar9;
    uVar9 = func_0x00e8e7f8(0x51);
    cRam0141c268 = '\x01';
    *(undefined4 *)PTR_DAT_0127ccf0 = uVar9;
  }
  if (__this_00->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
    b = UnityEngine.TouchScreenKeyboard::get_text(__this_00->mKeyboard,(void *)0x0);
    puVar22 = PTR_DAT_0127c380;
    pSVar11 = __this_00->mText;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar7 = System.String::op_Inequality((void *)0x0,pSVar11,b,(void *)0x0);
    pUVar20 = unaff_r8;
    if (bVar7) {
      iVar19 = *(int *)puVar22;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar22;
      }
      __this_00->mText = (void *)**(undefined4 **)(iVar19 + 0x50);
      pUVar20 = (UIFont *)PTR_DAT_0127c640;
      if (b == (System_String *)0x0) goto LAB_00052c4c;
      for (unaff_r6 = (UIFont *)0x0; iVar19 = System.String::get_Length(b,(void *)0x0),
          (int)unaff_r6 < iVar19; unaff_r6 = (UIFont *)((int)&unaff_r6->klass + 1)) {
        uVar8 = System.String::get_Chars(b,(int)unaff_r6,(void *)0x0);
        if (__this_00->validator != (UIInput_Validator *)0x0) {
          uVar8 = UIInput.Validator::Invoke(__this_00->validator,__this_00->mText,uVar8,(void *)0x0)
          ;
        }
        if (uVar8 != 0) {
          pSVar11 = __this_00->mText;
          auStack_9c[0] = uVar8;
          pUVar12 = (UIFont *)func_0x00e91990(pUVar20->klass,auStack_9c);
          if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar16 = System.String::Concat((void *)0x0,pSVar11,pUVar12,(void *)0x0);
          __this_00->mText = pSVar16;
        }
      }
      unaff_r8 = pUVar20;
      if (0 < __this_00->maxChars) {
        if (__this_00->mText == (System_String *)0x0) goto LAB_00052c4c;
        iVar19 = System.String::get_Length(__this_00->mText,(void *)0x0);
        if (__this_00->maxChars < iVar19) {
          if (__this_00->mText == (System_String *)0x0) goto LAB_00052c4c;
          pSVar11 = System.String::Substring(__this_00->mText,0,__this_00->maxChars,(void *)0x0);
          __this_00->mText = pSVar11;
        }
      }
      pSVar11 = __this_00->mText;
      if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar22 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      bVar7 = System.String::op_Inequality((void *)0x0,pSVar11,b,(void *)0x0);
      pvVar15 = extraout_r1_00;
      if (bVar7) {
        if (__this_00->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) goto LAB_00052c4c;
        UnityEngine.TouchScreenKeyboard::set_text(__this_00->mKeyboard,__this_00->mText,(void *)0x0)
        ;
        pvVar15 = extraout_r1_01;
      }
      UpdateLabel(__this_00,pvVar15);
    }
    unaff_r8 = pUVar20;
    if (__this_00->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) {
LAB_00052c4c:
      uVar24 = func_0x00e899f0();
      __this_02 = (System_String *)((ulonglong)uVar24 >> 0x20);
      __this_01 = (UIInput *)uVar24;
      uStack_a8 = 0x52c51;
      pSVar16 = __this_02;
      pSStack_b8 = pSVar11;
      pUStack_b4 = pUVar12;
      pUStack_b0 = unaff_r6;
      ppppvStack_ac = &pppvStack_80;
      if (cRam0141c26c == '\0') {
        uVar9 = func_0x00e8e7f8(0x37);
        pSVar16 = (System_String *)PTR_DAT_0127c7d4;
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
        cRam0141c26c = '\x01';
      }
      if (__this_01->mDoInit != false) {
        Init(__this_01,pSVar16);
        pSVar16 = extraout_r1_02;
      }
      bVar7 = get_selected(__this_01,pSVar16);
      if ((bVar7) &&
         (bVar7 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0)
         , bVar7)) {
        pUVar17 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_01,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar7 = NGUITools::GetActive((void *)0x0,pUVar17,(void *)0x0);
        if (bVar7) {
          iVar19 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar19 == 0xb) {
            return;
          }
          iVar19 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar19 != 8) {
            pUStack_c4 = unaff_r8;
            pUStack_c0 = __this_00;
            pSStack_bc = b;
            if (cRam0141c270 == '\0') {
              uVar9 = func_0x00e8e7f8(0x38);
              *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
              uVar9 = func_0x00e8e7f8(0x3b);
              *(undefined4 *)PTR_DAT_0127c758 = uVar9;
              uVar9 = func_0x00e8e7f8(0x51);
              *(undefined4 *)PTR_DAT_0127ccf0 = uVar9;
              uVar9 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar9;
              uVar9 = func_0x00e8e7f8(0x6e);
              *(undefined4 *)PTR_DAT_0127c640 = uVar9;
              uVar9 = func_0x00e8f1d0(0xa9);
              *(undefined4 *)PTR_DAT_0127cd64 = uVar9;
              uVar9 = func_0x00e8f1d0(0x84);
              cRam0141c270 = '\x01';
              *(undefined4 *)PTR_DAT_0127c910 = uVar9;
            }
            if (__this_02 == (System_String *)0x0) {
LAB_0005310a:
              func_0x00e899f0();
              return;
            }
            iVar19 = System.String::get_Length(__this_02,(void *)0x0);
            puVar6 = PTR_DAT_0127cd64;
            puVar5 = PTR_DAT_0127c910;
            puVar4 = PTR_DAT_0127c7fc;
            puVar3 = PTR_DAT_0127c758;
            puVar2 = PTR_DAT_0127c640;
            puVar22 = PTR_DAT_0127c380;
            pvVar15 = extraout_r1_03;
            if (0 < iVar19) {
              iVar10 = 0;
              do {
                uVar8 = System.String::get_Chars(__this_02,iVar10,(void *)0x0);
                if (uVar8 == 8) {
                  if (__this_01->mText == (System_String *)0x0) goto LAB_0005310a;
                  iVar18 = System.String::get_Length(__this_01->mText,(void *)0x0);
                  pvVar15 = extraout_r1_08;
                  if (0 < iVar18) {
                    pSVar11 = __this_01->mText;
                    if (pSVar11 == (System_String *)0x0) goto LAB_0005310a;
                    iVar18 = System.String::get_Length(pSVar11,(void *)0x0);
                    pSVar11 = System.String::Substring(pSVar11,0,iVar18 + -1,(void *)0x0);
                    __this_01->mText = pSVar11;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_01,*(System_String **)puVar6,
                               __this_01,1,(void *)0x0);
                    pvVar15 = extraout_r1_09;
                  }
                }
                else if ((uVar8 == 10) || (uVar8 == 0xd)) {
                  iVar18 = *(int *)puVar4;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar18 = *(int *)puVar4;
                  }
                  pvVar15 = *(void **)(*(int *)(iVar18 + 0x50) + 0x3c);
                  if (pvVar15 == (void *)0x0) goto LAB_0005310a;
                  if (*(int *)((int)pvVar15 + 0x48) == 0xd) {
LAB_00052e98:
                    if (__this_01->label == (UILabel *)0x0) goto LAB_0005310a;
                    if (__this_01->label->mMaxLineCount == 1) {
LAB_00053098:
                      puVar22 = PTR_DAT_0127ccf0;
                      **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this_01;
                      if (__this_01->onSubmit != (UIInput_OnSubmit *)0x0) {
                        UIInput.OnSubmit::Invoke(__this_01->onSubmit,__this_01->mText,(void *)0x0);
                      }
                      bVar7 = UnityEngine.Object::op_Equality
                                        ((void *)0x0,(UnityEngine_Object *)__this_01->eventReceiver,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar7) {
                        pUVar17 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)__this_01,(void *)0x0);
                        __this_01->eventReceiver = pUVar17;
                      }
                      else {
                        pUVar17 = __this_01->eventReceiver;
                      }
                      if (pUVar17 != (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SendMessage
                                  (pUVar17,__this_01->functionName,__this_01->mText,1,(void *)0x0);
                        **(undefined4 **)(*(int *)puVar22 + 0x50) = 0;
                        set_selected(__this_01,false,method_04);
                        return;
                      }
                      goto LAB_0005310a;
                    }
                    iVar18 = *(int *)puVar3;
                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar7 = UnityEngine.Input::GetKey((void *)0x0,0x132,(void *)0x0);
                    pvVar15 = extraout_r1_05;
                    if (!bVar7) {
                      iVar18 = *(int *)puVar3;
                      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar7 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
                      pvVar15 = extraout_r1_06;
                      if (!bVar7) goto LAB_00053098;
                    }
                  }
                  else {
                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      pvVar15 = *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0x3c);
                    }
                    if (pvVar15 == (void *)0x0) goto LAB_0005310a;
                    if (*(int *)((int)pvVar15 + 0x4c) == 0xd) goto LAB_00052e98;
                  }
                  if (__this_01->validator != (UIInput_Validator *)0x0) {
                    uVar8 = UIInput.Validator::Invoke
                                      (__this_01->validator,__this_01->mText,uVar8,(void *)0x0);
                    pvVar15 = extraout_r1_07;
                  }
                  if (uVar8 != 0) {
                    if (uVar8 == 10 || uVar8 == 0xd) {
                      if (__this_01->label == (UILabel *)0x0) goto LAB_0005310a;
                      if (__this_01->label->mMaxLineCount != 1) {
                        pSVar11 = __this_01->mText;
                        if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar11 = System.String::Concat
                                            ((void *)0x0,pSVar11,*(System_String **)puVar5,
                                             (void *)0x0);
                        __this_01->mText = pSVar11;
                      }
                    }
                    else {
                      pvVar21 = __this_01->mText;
                      auStack_c8[0] = uVar8;
                      pvVar15 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_c8);
                      if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar11 = System.String::Concat((void *)0x0,pvVar21,pvVar15,(void *)0x0);
                      __this_01->mText = pSVar11;
                    }
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_01,*(System_String **)puVar6,
                               __this_01,1,(void *)0x0);
                    pvVar15 = extraout_r1_12;
                  }
                }
                else {
                  pvVar15 = extraout_r1_04;
                  if (0x1f < uVar8) {
                    if (__this_01->validator != (UIInput_Validator *)0x0) {
                      uVar8 = UIInput.Validator::Invoke
                                        (__this_01->validator,__this_01->mText,uVar8,(void *)0x0);
                      pvVar15 = extraout_r1_10;
                    }
                    if (uVar8 != 0) {
                      pvVar21 = __this_01->mText;
                      auStack_cc[0] = uVar8;
                      pvVar15 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_cc);
                      if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar11 = System.String::Concat((void *)0x0,pvVar21,pvVar15,(void *)0x0);
                      __this_01->mText = pSVar11;
                      UnityEngine.Component::SendMessage
                                ((UnityEngine_Component *)__this_01,*(System_String **)puVar6,
                                 __this_01,1,(void *)0x0);
                      pvVar15 = extraout_r1_11;
                    }
                  }
                }
                iVar10 = iVar10 + 1;
              } while (iVar10 < iVar19);
            }
            UpdateLabel(__this_01,pvVar15);
            return;
          }
        }
      }
      return;
    }
    pUVar12 = (UIFont *)0x0;
    bVar7 = UnityEngine.TouchScreenKeyboard::get_done(__this_00->mKeyboard,(void *)0x0);
    if (bVar7) {
      __this_00->mKeyboard = (UnityEngine_TouchScreenKeyboard *)0x0;
      pSVar11 = (System_String *)PTR_DAT_0127ccf0;
      **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this_00;
      if (__this_00->onSubmit != (UIInput_OnSubmit *)0x0) {
        UIInput.OnSubmit::Invoke(__this_00->onSubmit,__this_00->mText,(void *)0x0);
      }
      bVar7 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this_00->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar7) {
        pUVar17 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_00,(void *)0x0);
        __this_00->eventReceiver = pUVar17;
      }
      else {
        pUVar17 = __this_00->eventReceiver;
      }
      if (pUVar17 == (UnityEngine_GameObject *)0x0) goto LAB_00052c4c;
      UnityEngine.GameObject::SendMessage
                (pUVar17,__this_00->functionName,__this_00->mText,1,(void *)0x0);
      **(undefined4 **)(*(int *)pSVar11 + 0x50) = 0;
      set_selected(__this_00,false,method_03);
    }
  }
  return;
}



// void UIInput__RestoreLabel (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e988

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::RestoreLabel(UIInput *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  ushort uVar7;
  UnityEngine_Transform *pUVar8;
  UIInput *__this_00;
  undefined4 uVar9;
  System_String *b;
  int iVar10;
  System_String *pSVar11;
  UnityEngine_GameObject *pUVar12;
  UIInput *__this_01;
  int iVar13;
  void *extraout_r1;
  void *extraout_r1_00;
  System_String *__this_02;
  System_String *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *pvVar14;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *method_00;
  void *method_01;
  System_String *pSVar15;
  void *unaff_r5;
  int index;
  void *unaff_r6;
  undefined *unaff_r8;
  undefined *puVar16;
  void *pvVar17;
  UnityEngine_Vector3 value;
  undefined8 uVar18;
  ushort auStack_7c [2];
  ushort auStack_78 [2];
  undefined *puStack_74;
  UIInput *pUStack_70;
  System_String *pSStack_6c;
  System_String *pSStack_68;
  void *pvStack_64;
  void *pvStack_60;
  undefined1 **ppuStack_5c;
  undefined4 uStack_58;
  ushort auStack_4c [2];
  undefined *puStack_48;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [8];
  undefined4 uStack_1c;
  
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->label,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar6) {
    return;
  }
  if (__this->label != (UILabel *)0x0) {
    UIWidget::set_pivot((UIWidget *)__this->label,__this->mPivot,(void *)0x0);
    if ((__this->label != (UILabel *)0x0) &&
       (pUVar8 = UIWidget::get_cachedTransform((UIWidget *)__this->label,(void *)0x0),
       pUVar8 != (UnityEngine_Transform *)0x0)) {
      value = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_24,pUVar8);
      if (__this->label != (UILabel *)0x0) {
        unaff_r6 = (void *)__this->mPosition;
        unaff_r8 = (undefined *)0x0;
        pUVar8 = UIWidget::get_cachedTransform((UIWidget *)__this->label,(void *)0x0);
        unaff_r5 = uStack_1c;
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          uStack_28 = 0;
          UnityEngine.Transform::set_localPosition(pUVar8,value,unaff_r6);
          return;
        }
      }
    }
  }
  __this_00 = (UIInput *)func_0x00e899f0();
  uStack_2c = 0x529f7;
  puStack_48 = unaff_r8;
  puStack_30 = auStack_24 + 0x1c;
  if (cRam0141c268 == '\0') {
    unaff_r5 = (void *)0x1;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar9;
    uVar9 = func_0x00e8e7f8(0x51);
    cRam0141c268 = '\x01';
    *(undefined4 *)PTR_DAT_0127ccf0 = uVar9;
  }
  if (__this_00->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
    b = UnityEngine.TouchScreenKeyboard::get_text(__this_00->mKeyboard,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    pSVar15 = __this_00->mText;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar6 = System.String::op_Inequality((void *)0x0,pSVar15,b,(void *)0x0);
    puVar16 = unaff_r8;
    if (bVar6) {
      iVar10 = *(int *)puVar1;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
      }
      __this_00->mText = (void *)**(undefined4 **)(iVar10 + 0x50);
      puVar16 = PTR_DAT_0127c640;
      if (b == (System_String *)0x0) goto LAB_00052c4c;
      for (unaff_r6 = (void *)0x0; iVar10 = System.String::get_Length(b,(void *)0x0),
          (int)unaff_r6 < iVar10; unaff_r6 = (void *)((int)unaff_r6 + 1)) {
        uVar7 = System.String::get_Chars(b,(int)unaff_r6,(void *)0x0);
        if (__this_00->validator != (UIInput_Validator *)0x0) {
          uVar7 = UIInput.Validator::Invoke(__this_00->validator,__this_00->mText,uVar7,(void *)0x0)
          ;
        }
        if (uVar7 != 0) {
          pSVar15 = __this_00->mText;
          auStack_4c[0] = uVar7;
          unaff_r5 = (void *)func_0x00e91990(*(undefined4 *)puVar16,auStack_4c);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar11 = System.String::Concat((void *)0x0,pSVar15,unaff_r5,(void *)0x0);
          __this_00->mText = pSVar11;
        }
      }
      unaff_r8 = puVar16;
      if (0 < __this_00->maxChars) {
        if (__this_00->mText == (System_String *)0x0) goto LAB_00052c4c;
        iVar10 = System.String::get_Length(__this_00->mText,(void *)0x0);
        if (__this_00->maxChars < iVar10) {
          if (__this_00->mText == (System_String *)0x0) goto LAB_00052c4c;
          pSVar15 = System.String::Substring(__this_00->mText,0,__this_00->maxChars,(void *)0x0);
          __this_00->mText = pSVar15;
        }
      }
      pSVar15 = __this_00->mText;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar6 = System.String::op_Inequality((void *)0x0,pSVar15,b,(void *)0x0);
      pvVar14 = extraout_r1;
      if (bVar6) {
        if (__this_00->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) goto LAB_00052c4c;
        UnityEngine.TouchScreenKeyboard::set_text(__this_00->mKeyboard,__this_00->mText,(void *)0x0)
        ;
        pvVar14 = extraout_r1_00;
      }
      UpdateLabel(__this_00,pvVar14);
    }
    unaff_r8 = puVar16;
    if (__this_00->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) {
LAB_00052c4c:
      uVar18 = func_0x00e899f0();
      __this_02 = (System_String *)((ulonglong)uVar18 >> 0x20);
      __this_01 = (UIInput *)uVar18;
      uStack_58 = 0x52c51;
      pSVar11 = __this_02;
      pSStack_68 = pSVar15;
      pvStack_64 = unaff_r5;
      pvStack_60 = unaff_r6;
      ppuStack_5c = &puStack_30;
      if (cRam0141c26c == '\0') {
        uVar9 = func_0x00e8e7f8(0x37);
        pSVar11 = (System_String *)PTR_DAT_0127c7d4;
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
        cRam0141c26c = '\x01';
      }
      if (__this_01->mDoInit != false) {
        Init(__this_01,pSVar11);
        pSVar11 = extraout_r1_01;
      }
      bVar6 = get_selected(__this_01,pSVar11);
      if ((bVar6) &&
         (bVar6 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0)
         , bVar6)) {
        pUVar12 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_01,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar6 = NGUITools::GetActive((void *)0x0,pUVar12,(void *)0x0);
        if (bVar6) {
          iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar10 == 0xb) {
            return;
          }
          iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar10 != 8) {
            puStack_74 = unaff_r8;
            pUStack_70 = __this_00;
            pSStack_6c = b;
            if (cRam0141c270 == '\0') {
              uVar9 = func_0x00e8e7f8(0x38);
              *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
              uVar9 = func_0x00e8e7f8(0x3b);
              *(undefined4 *)PTR_DAT_0127c758 = uVar9;
              uVar9 = func_0x00e8e7f8(0x51);
              *(undefined4 *)PTR_DAT_0127ccf0 = uVar9;
              uVar9 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar9;
              uVar9 = func_0x00e8e7f8(0x6e);
              *(undefined4 *)PTR_DAT_0127c640 = uVar9;
              uVar9 = func_0x00e8f1d0(0xa9);
              *(undefined4 *)PTR_DAT_0127cd64 = uVar9;
              uVar9 = func_0x00e8f1d0(0x84);
              cRam0141c270 = '\x01';
              *(undefined4 *)PTR_DAT_0127c910 = uVar9;
            }
            if (__this_02 == (System_String *)0x0) {
LAB_0005310a:
              func_0x00e899f0();
              return;
            }
            iVar10 = System.String::get_Length(__this_02,(void *)0x0);
            puVar5 = PTR_DAT_0127cd64;
            puVar4 = PTR_DAT_0127c910;
            puVar3 = PTR_DAT_0127c7fc;
            puVar2 = PTR_DAT_0127c758;
            puVar16 = PTR_DAT_0127c640;
            puVar1 = PTR_DAT_0127c380;
            pvVar14 = extraout_r1_02;
            if (0 < iVar10) {
              index = 0;
              do {
                uVar7 = System.String::get_Chars(__this_02,index,(void *)0x0);
                if (uVar7 == 8) {
                  if (__this_01->mText == (System_String *)0x0) goto LAB_0005310a;
                  iVar13 = System.String::get_Length(__this_01->mText,(void *)0x0);
                  pvVar14 = extraout_r1_07;
                  if (0 < iVar13) {
                    pSVar15 = __this_01->mText;
                    if (pSVar15 == (System_String *)0x0) goto LAB_0005310a;
                    iVar13 = System.String::get_Length(pSVar15,(void *)0x0);
                    pSVar15 = System.String::Substring(pSVar15,0,iVar13 + -1,(void *)0x0);
                    __this_01->mText = pSVar15;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_01,*(System_String **)puVar5,
                               __this_01,1,(void *)0x0);
                    pvVar14 = extraout_r1_08;
                  }
                }
                else if ((uVar7 == 10) || (uVar7 == 0xd)) {
                  iVar13 = *(int *)puVar3;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar3;
                  }
                  pvVar14 = *(void **)(*(int *)(iVar13 + 0x50) + 0x3c);
                  if (pvVar14 == (void *)0x0) goto LAB_0005310a;
                  if (*(int *)((int)pvVar14 + 0x48) == 0xd) {
LAB_00052e98:
                    if (__this_01->label == (UILabel *)0x0) goto LAB_0005310a;
                    if (__this_01->label->mMaxLineCount == 1) {
LAB_00053098:
                      puVar1 = PTR_DAT_0127ccf0;
                      **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this_01;
                      if (__this_01->onSubmit != (UIInput_OnSubmit *)0x0) {
                        UIInput.OnSubmit::Invoke(__this_01->onSubmit,__this_01->mText,(void *)0x0);
                      }
                      bVar6 = UnityEngine.Object::op_Equality
                                        ((void *)0x0,(UnityEngine_Object *)__this_01->eventReceiver,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar6) {
                        pUVar12 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)__this_01,(void *)0x0);
                        __this_01->eventReceiver = pUVar12;
                      }
                      else {
                        pUVar12 = __this_01->eventReceiver;
                      }
                      if (pUVar12 != (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SendMessage
                                  (pUVar12,__this_01->functionName,__this_01->mText,1,(void *)0x0);
                        **(undefined4 **)(*(int *)puVar1 + 0x50) = 0;
                        set_selected(__this_01,false,method_01);
                        return;
                      }
                      goto LAB_0005310a;
                    }
                    iVar13 = *(int *)puVar2;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar6 = UnityEngine.Input::GetKey((void *)0x0,0x132,(void *)0x0);
                    pvVar14 = extraout_r1_04;
                    if (!bVar6) {
                      iVar13 = *(int *)puVar2;
                      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar6 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
                      pvVar14 = extraout_r1_05;
                      if (!bVar6) goto LAB_00053098;
                    }
                  }
                  else {
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      pvVar14 = *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0x3c);
                    }
                    if (pvVar14 == (void *)0x0) goto LAB_0005310a;
                    if (*(int *)((int)pvVar14 + 0x4c) == 0xd) goto LAB_00052e98;
                  }
                  if (__this_01->validator != (UIInput_Validator *)0x0) {
                    uVar7 = UIInput.Validator::Invoke
                                      (__this_01->validator,__this_01->mText,uVar7,(void *)0x0);
                    pvVar14 = extraout_r1_06;
                  }
                  if (uVar7 != 0) {
                    if (uVar7 == 10 || uVar7 == 0xd) {
                      if (__this_01->label == (UILabel *)0x0) goto LAB_0005310a;
                      if (__this_01->label->mMaxLineCount != 1) {
                        pSVar15 = __this_01->mText;
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar15 = System.String::Concat
                                            ((void *)0x0,pSVar15,*(System_String **)puVar4,
                                             (void *)0x0);
                        __this_01->mText = pSVar15;
                      }
                    }
                    else {
                      pvVar17 = __this_01->mText;
                      auStack_78[0] = uVar7;
                      pvVar14 = (void *)func_0x00e91990(*(undefined4 *)puVar16,auStack_78);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar15 = System.String::Concat((void *)0x0,pvVar17,pvVar14,(void *)0x0);
                      __this_01->mText = pSVar15;
                    }
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_01,*(System_String **)puVar5,
                               __this_01,1,(void *)0x0);
                    pvVar14 = extraout_r1_11;
                  }
                }
                else {
                  pvVar14 = extraout_r1_03;
                  if (0x1f < uVar7) {
                    if (__this_01->validator != (UIInput_Validator *)0x0) {
                      uVar7 = UIInput.Validator::Invoke
                                        (__this_01->validator,__this_01->mText,uVar7,(void *)0x0);
                      pvVar14 = extraout_r1_09;
                    }
                    if (uVar7 != 0) {
                      pvVar17 = __this_01->mText;
                      auStack_7c[0] = uVar7;
                      pvVar14 = (void *)func_0x00e91990(*(undefined4 *)puVar16,auStack_7c);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar15 = System.String::Concat((void *)0x0,pvVar17,pvVar14,(void *)0x0);
                      __this_01->mText = pSVar15;
                      UnityEngine.Component::SendMessage
                                ((UnityEngine_Component *)__this_01,*(System_String **)puVar5,
                                 __this_01,1,(void *)0x0);
                      pvVar14 = extraout_r1_10;
                    }
                  }
                }
                index = index + 1;
              } while (index < iVar10);
            }
            UpdateLabel(__this_01,pvVar14);
            return;
          }
        }
      }
      return;
    }
    unaff_r5 = (void *)0x0;
    bVar6 = UnityEngine.TouchScreenKeyboard::get_done(__this_00->mKeyboard,(void *)0x0);
    if (bVar6) {
      __this_00->mKeyboard = (UnityEngine_TouchScreenKeyboard *)0x0;
      pSVar15 = (System_String *)PTR_DAT_0127ccf0;
      **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this_00;
      if (__this_00->onSubmit != (UIInput_OnSubmit *)0x0) {
        UIInput.OnSubmit::Invoke(__this_00->onSubmit,__this_00->mText,(void *)0x0);
      }
      bVar6 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this_00->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar6) {
        pUVar12 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_00,(void *)0x0);
        __this_00->eventReceiver = pUVar12;
      }
      else {
        pUVar12 = __this_00->eventReceiver;
      }
      if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00052c4c;
      UnityEngine.GameObject::SendMessage
                (pUVar12,__this_00->functionName,__this_00->mText,1,(void *)0x0);
      **(undefined4 **)(*(int *)pSVar15 + 0x50) = 0;
      set_selected(__this_00,false,method_00);
    }
  }
  return;
}



// void UIInput__Update (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e9f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::Update(UIInput *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  ushort uVar7;
  undefined4 uVar8;
  System_String *b;
  int iVar9;
  System_String *pSVar10;
  UnityEngine_GameObject *pUVar11;
  UIInput *__this_00;
  int iVar12;
  void *extraout_r1;
  void *extraout_r1_00;
  System_String *__this_01;
  System_String *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *pvVar13;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *method_00;
  void *method_01;
  System_String *pSVar14;
  void *unaff_r5;
  int index;
  int unaff_r6;
  undefined *unaff_r8;
  undefined *puVar15;
  void *pvVar16;
  undefined8 uVar17;
  ushort auStack_54 [2];
  ushort auStack_50 [2];
  undefined *puStack_4c;
  UIInput *pUStack_48;
  System_String *pSStack_44;
  System_String *pSStack_40;
  void *pvStack_3c;
  int iStack_38;
  ushort *puStack_34;
  undefined4 uStack_30;
  ushort auStack_24 [2];
  
  if (cRam0141c268 == '\0') {
    unaff_r5 = (void *)0x1;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar8;
    uVar8 = func_0x00e8e7f8(0x51);
    cRam0141c268 = '\x01';
    *(undefined4 *)PTR_DAT_0127ccf0 = uVar8;
  }
  if (__this->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
    b = UnityEngine.TouchScreenKeyboard::get_text(__this->mKeyboard,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    pSVar14 = __this->mText;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar6 = System.String::op_Inequality((void *)0x0,pSVar14,b,(void *)0x0);
    puVar15 = unaff_r8;
    if (bVar6) {
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      __this->mText = (void *)**(undefined4 **)(iVar9 + 0x50);
      puVar15 = PTR_DAT_0127c640;
      if (b == (System_String *)0x0) goto LAB_00052c4c;
      for (unaff_r6 = 0; iVar9 = System.String::get_Length(b,(void *)0x0), unaff_r6 < iVar9;
          unaff_r6 = unaff_r6 + 1) {
        uVar7 = System.String::get_Chars(b,unaff_r6,(void *)0x0);
        if (__this->validator != (UIInput_Validator *)0x0) {
          uVar7 = UIInput.Validator::Invoke(__this->validator,__this->mText,uVar7,(void *)0x0);
        }
        if (uVar7 != 0) {
          pSVar14 = __this->mText;
          auStack_24[0] = uVar7;
          unaff_r5 = (void *)func_0x00e91990(*(undefined4 *)puVar15,auStack_24);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar10 = System.String::Concat((void *)0x0,pSVar14,unaff_r5,(void *)0x0);
          __this->mText = pSVar10;
        }
      }
      unaff_r8 = puVar15;
      if (0 < __this->maxChars) {
        if (__this->mText == (System_String *)0x0) goto LAB_00052c4c;
        iVar9 = System.String::get_Length(__this->mText,(void *)0x0);
        if (__this->maxChars < iVar9) {
          if (__this->mText == (System_String *)0x0) goto LAB_00052c4c;
          pSVar14 = System.String::Substring(__this->mText,0,__this->maxChars,(void *)0x0);
          __this->mText = pSVar14;
        }
      }
      pSVar14 = __this->mText;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar6 = System.String::op_Inequality((void *)0x0,pSVar14,b,(void *)0x0);
      pvVar13 = extraout_r1;
      if (bVar6) {
        if (__this->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) goto LAB_00052c4c;
        UnityEngine.TouchScreenKeyboard::set_text(__this->mKeyboard,__this->mText,(void *)0x0);
        pvVar13 = extraout_r1_00;
      }
      UpdateLabel(__this,pvVar13);
    }
    unaff_r8 = puVar15;
    if (__this->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) {
LAB_00052c4c:
      uVar17 = func_0x00e899f0();
      __this_01 = (System_String *)((ulonglong)uVar17 >> 0x20);
      __this_00 = (UIInput *)uVar17;
      uStack_30 = 0x52c51;
      pSVar10 = __this_01;
      pSStack_40 = pSVar14;
      pvStack_3c = unaff_r5;
      iStack_38 = unaff_r6;
      puStack_34 = auStack_24 + 0xe;
      if (cRam0141c26c == '\0') {
        uVar8 = func_0x00e8e7f8(0x37);
        pSVar10 = (System_String *)PTR_DAT_0127c7d4;
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
        cRam0141c26c = '\x01';
      }
      if (__this_00->mDoInit != false) {
        Init(__this_00,pSVar10);
        pSVar10 = extraout_r1_01;
      }
      bVar6 = get_selected(__this_00,pSVar10);
      if ((bVar6) &&
         (bVar6 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_00,(void *)0x0)
         , bVar6)) {
        pUVar11 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_00,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar6 = NGUITools::GetActive((void *)0x0,pUVar11,(void *)0x0);
        if (bVar6) {
          iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar9 == 0xb) {
            return;
          }
          iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar9 != 8) {
            puStack_4c = unaff_r8;
            pUStack_48 = __this;
            pSStack_44 = b;
            if (cRam0141c270 == '\0') {
              uVar8 = func_0x00e8e7f8(0x38);
              *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
              uVar8 = func_0x00e8e7f8(0x3b);
              *(undefined4 *)PTR_DAT_0127c758 = uVar8;
              uVar8 = func_0x00e8e7f8(0x51);
              *(undefined4 *)PTR_DAT_0127ccf0 = uVar8;
              uVar8 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar8;
              uVar8 = func_0x00e8e7f8(0x6e);
              *(undefined4 *)PTR_DAT_0127c640 = uVar8;
              uVar8 = func_0x00e8f1d0(0xa9);
              *(undefined4 *)PTR_DAT_0127cd64 = uVar8;
              uVar8 = func_0x00e8f1d0(0x84);
              cRam0141c270 = '\x01';
              *(undefined4 *)PTR_DAT_0127c910 = uVar8;
            }
            if (__this_01 == (System_String *)0x0) {
LAB_0005310a:
              func_0x00e899f0();
              return;
            }
            iVar9 = System.String::get_Length(__this_01,(void *)0x0);
            puVar5 = PTR_DAT_0127cd64;
            puVar4 = PTR_DAT_0127c910;
            puVar3 = PTR_DAT_0127c7fc;
            puVar2 = PTR_DAT_0127c758;
            puVar15 = PTR_DAT_0127c640;
            puVar1 = PTR_DAT_0127c380;
            pvVar13 = extraout_r1_02;
            if (0 < iVar9) {
              index = 0;
              do {
                uVar7 = System.String::get_Chars(__this_01,index,(void *)0x0);
                if (uVar7 == 8) {
                  if (__this_00->mText == (System_String *)0x0) goto LAB_0005310a;
                  iVar12 = System.String::get_Length(__this_00->mText,(void *)0x0);
                  pvVar13 = extraout_r1_07;
                  if (0 < iVar12) {
                    pSVar14 = __this_00->mText;
                    if (pSVar14 == (System_String *)0x0) goto LAB_0005310a;
                    iVar12 = System.String::get_Length(pSVar14,(void *)0x0);
                    pSVar14 = System.String::Substring(pSVar14,0,iVar12 + -1,(void *)0x0);
                    __this_00->mText = pSVar14;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_00,*(System_String **)puVar5,
                               __this_00,1,(void *)0x0);
                    pvVar13 = extraout_r1_08;
                  }
                }
                else if ((uVar7 == 10) || (uVar7 == 0xd)) {
                  iVar12 = *(int *)puVar3;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *(int *)puVar3;
                  }
                  pvVar13 = *(void **)(*(int *)(iVar12 + 0x50) + 0x3c);
                  if (pvVar13 == (void *)0x0) goto LAB_0005310a;
                  if (*(int *)((int)pvVar13 + 0x48) == 0xd) {
LAB_00052e98:
                    if (__this_00->label == (UILabel *)0x0) goto LAB_0005310a;
                    if (__this_00->label->mMaxLineCount == 1) {
LAB_00053098:
                      puVar1 = PTR_DAT_0127ccf0;
                      **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this_00;
                      if (__this_00->onSubmit != (UIInput_OnSubmit *)0x0) {
                        UIInput.OnSubmit::Invoke(__this_00->onSubmit,__this_00->mText,(void *)0x0);
                      }
                      bVar6 = UnityEngine.Object::op_Equality
                                        ((void *)0x0,(UnityEngine_Object *)__this_00->eventReceiver,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar6) {
                        pUVar11 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)__this_00,(void *)0x0);
                        __this_00->eventReceiver = pUVar11;
                      }
                      else {
                        pUVar11 = __this_00->eventReceiver;
                      }
                      if (pUVar11 != (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SendMessage
                                  (pUVar11,__this_00->functionName,__this_00->mText,1,(void *)0x0);
                        **(undefined4 **)(*(int *)puVar1 + 0x50) = 0;
                        set_selected(__this_00,false,method_01);
                        return;
                      }
                      goto LAB_0005310a;
                    }
                    iVar12 = *(int *)puVar2;
                    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar6 = UnityEngine.Input::GetKey((void *)0x0,0x132,(void *)0x0);
                    pvVar13 = extraout_r1_04;
                    if (!bVar6) {
                      iVar12 = *(int *)puVar2;
                      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar6 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
                      pvVar13 = extraout_r1_05;
                      if (!bVar6) goto LAB_00053098;
                    }
                  }
                  else {
                    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      pvVar13 = *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0x3c);
                    }
                    if (pvVar13 == (void *)0x0) goto LAB_0005310a;
                    if (*(int *)((int)pvVar13 + 0x4c) == 0xd) goto LAB_00052e98;
                  }
                  if (__this_00->validator != (UIInput_Validator *)0x0) {
                    uVar7 = UIInput.Validator::Invoke
                                      (__this_00->validator,__this_00->mText,uVar7,(void *)0x0);
                    pvVar13 = extraout_r1_06;
                  }
                  if (uVar7 != 0) {
                    if (uVar7 == 10 || uVar7 == 0xd) {
                      if (__this_00->label == (UILabel *)0x0) goto LAB_0005310a;
                      if (__this_00->label->mMaxLineCount != 1) {
                        pSVar14 = __this_00->mText;
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar14 = System.String::Concat
                                            ((void *)0x0,pSVar14,*(System_String **)puVar4,
                                             (void *)0x0);
                        __this_00->mText = pSVar14;
                      }
                    }
                    else {
                      pvVar16 = __this_00->mText;
                      auStack_50[0] = uVar7;
                      pvVar13 = (void *)func_0x00e91990(*(undefined4 *)puVar15,auStack_50);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar14 = System.String::Concat((void *)0x0,pvVar16,pvVar13,(void *)0x0);
                      __this_00->mText = pSVar14;
                    }
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_00,*(System_String **)puVar5,
                               __this_00,1,(void *)0x0);
                    pvVar13 = extraout_r1_11;
                  }
                }
                else {
                  pvVar13 = extraout_r1_03;
                  if (0x1f < uVar7) {
                    if (__this_00->validator != (UIInput_Validator *)0x0) {
                      uVar7 = UIInput.Validator::Invoke
                                        (__this_00->validator,__this_00->mText,uVar7,(void *)0x0);
                      pvVar13 = extraout_r1_09;
                    }
                    if (uVar7 != 0) {
                      pvVar16 = __this_00->mText;
                      auStack_54[0] = uVar7;
                      pvVar13 = (void *)func_0x00e91990(*(undefined4 *)puVar15,auStack_54);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar14 = System.String::Concat((void *)0x0,pvVar16,pvVar13,(void *)0x0);
                      __this_00->mText = pSVar14;
                      UnityEngine.Component::SendMessage
                                ((UnityEngine_Component *)__this_00,*(System_String **)puVar5,
                                 __this_00,1,(void *)0x0);
                      pvVar13 = extraout_r1_10;
                    }
                  }
                }
                index = index + 1;
              } while (index < iVar9);
            }
            UpdateLabel(__this_00,pvVar13);
            return;
          }
        }
      }
      return;
    }
    unaff_r5 = (void *)0x0;
    bVar6 = UnityEngine.TouchScreenKeyboard::get_done(__this->mKeyboard,(void *)0x0);
    if (bVar6) {
      __this->mKeyboard = (UnityEngine_TouchScreenKeyboard *)0x0;
      pSVar14 = (System_String *)PTR_DAT_0127ccf0;
      **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this;
      if (__this->onSubmit != (UIInput_OnSubmit *)0x0) {
        UIInput.OnSubmit::Invoke(__this->onSubmit,__this->mText,(void *)0x0);
      }
      bVar6 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar6) {
        pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
        ;
        __this->eventReceiver = pUVar11;
      }
      else {
        pUVar11 = __this->eventReceiver;
      }
      if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00052c4c;
      UnityEngine.GameObject::SendMessage(pUVar11,__this->functionName,__this->mText,1,(void *)0x0);
      **(undefined4 **)(*(int *)pSVar14 + 0x50) = 0;
      set_selected(__this,false,method_00);
    }
  }
  return;
}



// void UIInput__OnInput (UIInput_o* __this, System_String_o* input, const MethodInfo* method);
// RVA 0x4ec50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnInput(UIInput *__this,System_String *input,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  ushort nextChar;
  undefined4 uVar8;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  int iVar11;
  System_String *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *pvVar12;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *method_00;
  int index;
  System_String *pSVar13;
  void *pvVar14;
  ushort auStack_28 [2];
  ushort auStack_24 [2];
  
  pSVar13 = input;
  if (cRam0141c26c == '\0') {
    uVar8 = func_0x00e8e7f8(0x37);
    pSVar13 = (System_String *)PTR_DAT_0127c7d4;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
    cRam0141c26c = '\x01';
  }
  if (__this->mDoInit != false) {
    Init(__this,pSVar13);
    pSVar13 = extraout_r1;
  }
  bVar7 = get_selected(__this,pSVar13);
  if ((bVar7) &&
     (bVar7 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0), bVar7
     )) {
    pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar7 = NGUITools::GetActive((void *)0x0,pUVar9,(void *)0x0);
    if (bVar7) {
      iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar10 == 0xb) {
        return;
      }
      iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar10 != 8) {
        if (cRam0141c270 == '\0') {
          uVar8 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
          uVar8 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar8;
          uVar8 = func_0x00e8e7f8(0x51);
          *(undefined4 *)PTR_DAT_0127ccf0 = uVar8;
          uVar8 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar8;
          uVar8 = func_0x00e8e7f8(0x6e);
          *(undefined4 *)PTR_DAT_0127c640 = uVar8;
          uVar8 = func_0x00e8f1d0(0xa9);
          *(undefined4 *)PTR_DAT_0127cd64 = uVar8;
          uVar8 = func_0x00e8f1d0(0x84);
          cRam0141c270 = '\x01';
          *(undefined4 *)PTR_DAT_0127c910 = uVar8;
        }
        if (input == (System_String *)0x0) {
LAB_0005310a:
          func_0x00e899f0();
          return;
        }
        iVar10 = System.String::get_Length(input,(void *)0x0);
        puVar6 = PTR_DAT_0127cd64;
        puVar5 = PTR_DAT_0127c910;
        puVar4 = PTR_DAT_0127c7fc;
        puVar3 = PTR_DAT_0127c758;
        puVar2 = PTR_DAT_0127c640;
        puVar1 = PTR_DAT_0127c380;
        pvVar12 = extraout_r1_00;
        if (0 < iVar10) {
          index = 0;
          do {
            nextChar = System.String::get_Chars(input,index,(void *)0x0);
            if (nextChar == 8) {
              if (__this->mText == (System_String *)0x0) goto LAB_0005310a;
              iVar11 = System.String::get_Length(__this->mText,(void *)0x0);
              pvVar12 = extraout_r1_05;
              if (0 < iVar11) {
                pSVar13 = __this->mText;
                if (pSVar13 == (System_String *)0x0) goto LAB_0005310a;
                iVar11 = System.String::get_Length(pSVar13,(void *)0x0);
                pSVar13 = System.String::Substring(pSVar13,0,iVar11 + -1,(void *)0x0);
                __this->mText = pSVar13;
                UnityEngine.Component::SendMessage
                          ((UnityEngine_Component *)__this,*(System_String **)puVar6,__this,1,
                           (void *)0x0);
                pvVar12 = extraout_r1_06;
              }
            }
            else if ((nextChar == 10) || (nextChar == 0xd)) {
              iVar11 = *(int *)puVar4;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)puVar4;
              }
              pvVar12 = *(void **)(*(int *)(iVar11 + 0x50) + 0x3c);
              if (pvVar12 == (void *)0x0) goto LAB_0005310a;
              if (*(int *)((int)pvVar12 + 0x48) == 0xd) {
LAB_00052e98:
                if (__this->label == (UILabel *)0x0) goto LAB_0005310a;
                if (__this->label->mMaxLineCount == 1) {
LAB_00053098:
                  puVar1 = PTR_DAT_0127ccf0;
                  **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this;
                  if (__this->onSubmit != (UIInput_OnSubmit *)0x0) {
                    UIInput.OnSubmit::Invoke(__this->onSubmit,__this->mText,(void *)0x0);
                  }
                  bVar7 = UnityEngine.Object::op_Equality
                                    ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar7) {
                    pUVar9 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)__this,(void *)0x0);
                    __this->eventReceiver = pUVar9;
                  }
                  else {
                    pUVar9 = __this->eventReceiver;
                  }
                  if (pUVar9 != (UnityEngine_GameObject *)0x0) {
                    UnityEngine.GameObject::SendMessage
                              (pUVar9,__this->functionName,__this->mText,1,(void *)0x0);
                    **(undefined4 **)(*(int *)puVar1 + 0x50) = 0;
                    set_selected(__this,false,method_00);
                    return;
                  }
                  goto LAB_0005310a;
                }
                iVar11 = *(int *)puVar3;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar7 = UnityEngine.Input::GetKey((void *)0x0,0x132,(void *)0x0);
                pvVar12 = extraout_r1_02;
                if (!bVar7) {
                  iVar11 = *(int *)puVar3;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar7 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
                  pvVar12 = extraout_r1_03;
                  if (!bVar7) goto LAB_00053098;
                }
              }
              else {
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  pvVar12 = *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0x3c);
                }
                if (pvVar12 == (void *)0x0) goto LAB_0005310a;
                if (*(int *)((int)pvVar12 + 0x4c) == 0xd) goto LAB_00052e98;
              }
              if (__this->validator != (UIInput_Validator *)0x0) {
                nextChar = UIInput.Validator::Invoke
                                     (__this->validator,__this->mText,nextChar,(void *)0x0);
                pvVar12 = extraout_r1_04;
              }
              if (nextChar != 0) {
                if (nextChar == 10 || nextChar == 0xd) {
                  if (__this->label == (UILabel *)0x0) goto LAB_0005310a;
                  if (__this->label->mMaxLineCount != 1) {
                    pSVar13 = __this->mText;
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar13 = System.String::Concat
                                        ((void *)0x0,pSVar13,*(System_String **)puVar5,(void *)0x0);
                    __this->mText = pSVar13;
                  }
                }
                else {
                  pvVar14 = __this->mText;
                  auStack_24[0] = nextChar;
                  pvVar12 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_24);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = System.String::Concat((void *)0x0,pvVar14,pvVar12,(void *)0x0);
                  __this->mText = pSVar13;
                }
                UnityEngine.Component::SendMessage
                          ((UnityEngine_Component *)__this,*(System_String **)puVar6,__this,1,
                           (void *)0x0);
                pvVar12 = extraout_r1_09;
              }
            }
            else {
              pvVar12 = extraout_r1_01;
              if (0x1f < nextChar) {
                if (__this->validator != (UIInput_Validator *)0x0) {
                  nextChar = UIInput.Validator::Invoke
                                       (__this->validator,__this->mText,nextChar,(void *)0x0);
                  pvVar12 = extraout_r1_07;
                }
                if (nextChar != 0) {
                  pvVar14 = __this->mText;
                  auStack_28[0] = nextChar;
                  pvVar12 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_28);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = System.String::Concat((void *)0x0,pvVar14,pvVar12,(void *)0x0);
                  __this->mText = pSVar13;
                  UnityEngine.Component::SendMessage
                            ((UnityEngine_Component *)__this,*(System_String **)puVar6,__this,1,
                             (void *)0x0);
                  pvVar12 = extraout_r1_08;
                }
              }
            }
            index = index + 1;
          } while (index < iVar10);
        }
        UpdateLabel(__this,pvVar12);
        return;
      }
    }
  }
  return;
}



// void UIInput__Append (UIInput_o* __this, System_String_o* input, const MethodInfo* method);
// RVA 0x4ed04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::Append(UIInput *__this,System_String *input,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  ushort nextChar;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  UnityEngine_GameObject *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar11;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *method_00;
  int index;
  System_String *pSVar12;
  void *pvVar13;
  ushort auStack_28 [2];
  ushort auStack_24 [2];
  
  if (cRam0141c270 == '\0') {
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    uVar8 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar8;
    uVar8 = func_0x00e8e7f8(0x51);
    *(undefined4 *)PTR_DAT_0127ccf0 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar8;
    uVar8 = func_0x00e8f1d0(0xa9);
    *(undefined4 *)PTR_DAT_0127cd64 = uVar8;
    uVar8 = func_0x00e8f1d0(0x84);
    cRam0141c270 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar8;
  }
  if (input == (System_String *)0x0) {
LAB_0005310a:
    func_0x00e899f0();
    return;
  }
  iVar9 = System.String::get_Length(input,(void *)0x0);
  puVar6 = PTR_DAT_0127cd64;
  puVar5 = PTR_DAT_0127c910;
  puVar4 = PTR_DAT_0127c7fc;
  puVar3 = PTR_DAT_0127c758;
  puVar2 = PTR_DAT_0127c640;
  puVar1 = PTR_DAT_0127c380;
  pvVar11 = extraout_r1;
  if (0 < iVar9) {
    index = 0;
    do {
      nextChar = System.String::get_Chars(input,index,(void *)0x0);
      if (nextChar == 8) {
        if (__this->mText == (System_String *)0x0) goto LAB_0005310a;
        iVar10 = System.String::get_Length(__this->mText,(void *)0x0);
        pvVar11 = extraout_r1_04;
        if (0 < iVar10) {
          pSVar12 = __this->mText;
          if (pSVar12 == (System_String *)0x0) goto LAB_0005310a;
          iVar10 = System.String::get_Length(pSVar12,(void *)0x0);
          pSVar12 = System.String::Substring(pSVar12,0,iVar10 + -1,(void *)0x0);
          __this->mText = pSVar12;
          UnityEngine.Component::SendMessage
                    ((UnityEngine_Component *)__this,*(System_String **)puVar6,__this,1,(void *)0x0)
          ;
          pvVar11 = extraout_r1_05;
        }
      }
      else if ((nextChar == 10) || (nextChar == 0xd)) {
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
        }
        pvVar11 = *(void **)(*(int *)(iVar10 + 0x50) + 0x3c);
        if (pvVar11 == (void *)0x0) goto LAB_0005310a;
        if (*(int *)((int)pvVar11 + 0x48) == 0xd) {
LAB_00052e98:
          if (__this->label == (UILabel *)0x0) goto LAB_0005310a;
          if (__this->label->mMaxLineCount == 1) {
LAB_00053098:
            puVar1 = PTR_DAT_0127ccf0;
            **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this;
            if (__this->onSubmit != (UIInput_OnSubmit *)0x0) {
              UIInput.OnSubmit::Invoke(__this->onSubmit,__this->mText,(void *)0x0);
            }
            bVar7 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar7) {
              __this_00 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)__this,(void *)0x0);
              __this->eventReceiver = __this_00;
            }
            else {
              __this_00 = __this->eventReceiver;
            }
            if (__this_00 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SendMessage
                        (__this_00,__this->functionName,__this->mText,1,(void *)0x0);
              **(undefined4 **)(*(int *)puVar1 + 0x50) = 0;
              set_selected(__this,false,method_00);
              return;
            }
            goto LAB_0005310a;
          }
          iVar10 = *(int *)puVar3;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar7 = UnityEngine.Input::GetKey((void *)0x0,0x132,(void *)0x0);
          pvVar11 = extraout_r1_01;
          if (!bVar7) {
            iVar10 = *(int *)puVar3;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar7 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
            pvVar11 = extraout_r1_02;
            if (!bVar7) goto LAB_00053098;
          }
        }
        else {
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar11 = *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0x3c);
          }
          if (pvVar11 == (void *)0x0) goto LAB_0005310a;
          if (*(int *)((int)pvVar11 + 0x4c) == 0xd) goto LAB_00052e98;
        }
        if (__this->validator != (UIInput_Validator *)0x0) {
          nextChar = UIInput.Validator::Invoke(__this->validator,__this->mText,nextChar,(void *)0x0)
          ;
          pvVar11 = extraout_r1_03;
        }
        if (nextChar != 0) {
          if (nextChar == 10 || nextChar == 0xd) {
            if (__this->label == (UILabel *)0x0) goto LAB_0005310a;
            if (__this->label->mMaxLineCount != 1) {
              pSVar12 = __this->mText;
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar12 = System.String::Concat
                                  ((void *)0x0,pSVar12,*(System_String **)puVar5,(void *)0x0);
              __this->mText = pSVar12;
            }
          }
          else {
            pvVar13 = __this->mText;
            auStack_24[0] = nextChar;
            pvVar11 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_24);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar12 = System.String::Concat((void *)0x0,pvVar13,pvVar11,(void *)0x0);
            __this->mText = pSVar12;
          }
          UnityEngine.Component::SendMessage
                    ((UnityEngine_Component *)__this,*(System_String **)puVar6,__this,1,(void *)0x0)
          ;
          pvVar11 = extraout_r1_08;
        }
      }
      else {
        pvVar11 = extraout_r1_00;
        if (0x1f < nextChar) {
          if (__this->validator != (UIInput_Validator *)0x0) {
            nextChar = UIInput.Validator::Invoke
                                 (__this->validator,__this->mText,nextChar,(void *)0x0);
            pvVar11 = extraout_r1_06;
          }
          if (nextChar != 0) {
            pvVar13 = __this->mText;
            auStack_28[0] = nextChar;
            pvVar11 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_28);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar12 = System.String::Concat((void *)0x0,pvVar13,pvVar11,(void *)0x0);
            __this->mText = pSVar12;
            UnityEngine.Component::SendMessage
                      ((UnityEngine_Component *)__this,*(System_String **)puVar6,__this,1,
                       (void *)0x0);
            pvVar11 = extraout_r1_07;
          }
        }
      }
      index = index + 1;
    } while (index < iVar9);
  }
  UpdateLabel(__this,pvVar11);
  return;
}



