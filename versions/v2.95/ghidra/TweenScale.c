// TweenScale - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TweenScale__set_scale (TweenScale_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x2bef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenScale::set_scale(TweenScale *__this,UnityEngine_Vector3 value,void *method)

{
  bool bVar1;
  UnityEngine_Transform *__this_00;
  UIButtonScale *__this_01;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  float *__this_02;
  TweenScale *pTVar3;
  TweenVolume *__this_03;
  int iVar4;
  int extraout_r1;
  void *method_00;
  float *pfVar5;
  UnityEngine_GameObject *go_00;
  void *method_01;
  void *extraout_r3;
  undefined1 *__this_04;
  UnityEngine_GameObject *unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  float fVar6;
  float extraout_s0_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar7;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar8;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 scale;
  undefined1 auStack_98 [8];
  UnityEngine_AudioSource *pUStack_90;
  undefined8 uStack_8c;
  UnityEngine_GameObject *pUStack_84;
  void *pvStack_64;
  float fStack_60;
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  
  __this_00 = get_cachedTransform(__this,method);
  if (__this_00 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_localScale(__this_00,value,method);
    return;
  }
  __this_01 = (UIButtonScale *)func_0x00e899f0();
  UVar7.y = (float)(int)extraout_var;
  UVar7.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar7.x = extraout_s0;
  if (cRam0141be1c == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    UVar7.y = (float)(int)extraout_var_00;
    UVar7.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    UVar7.x = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141be1c = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this_01->mStarted == false) {
    UIButtonScale::Start(__this_01,method_00);
  }
  if ((UnityEngine_Component *)__this_01->tweenTarget == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    goto LAB_00030034;
  }
  unaff_r8 = UnityEngine.Component::get_gameObject
                       ((UnityEngine_Component *)__this_01->tweenTarget,(void *)0x0);
  unaff_d8._0_4_ = (void *)__this_01->duration;
  if (extraout_r1 == 0) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      UVar7.x = (float)func_0x00e97f1c();
      UVar7.y = (float)(int)extraout_var_01;
      UVar7.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    bVar1 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
    if (bVar1) {
      __this_04 = auStack_50;
      fVar6 = extraout_s3_00;
      uVar2 = extraout_s4_00;
      fVar8 = extraout_s5_00;
      goto LAB_0002ffee;
    }
    __this_02 = &(__this_01->mScale).z;
    pfVar5 = &(__this_01->mScale).y;
    fVar6 = extraout_s3_00;
  }
  else {
    __this_04 = auStack_44;
    fVar6 = extraout_s3;
    uVar2 = extraout_s4;
    fVar8 = extraout_s5;
LAB_0002ffee:
    b.y = (float)uVar2;
    b.x = fVar6;
    b.z = fVar8;
    UVar7 = UnityEngine.Vector3::Scale(__this_04,UVar7,b,(void *)0x0);
    __this_02 = (float *)(__this_04 + 8);
    pfVar5 = (float *)(__this_04 + 4);
    fVar6 = extraout_s3_01;
  }
  fStack_60 = *__this_02;
  pvStack_64 = (void *)*pfVar5;
  scale.z = fVar6;
  scale.x = UVar7.y;
  scale.y = UVar7.z;
  pTVar3 = Begin(__this_02,unaff_r8,UVar7.x,scale,(void *)unaff_d8);
  if (pTVar3 != (TweenScale *)0x0) {
    pTVar3->method = 3;
    return;
  }
LAB_00030034:
  fVar6 = (float)func_0x00e899f0();
  uStack_8c = unaff_d8;
  pUStack_84 = unaff_r8;
  if (cRam0141c158 != '\x01') {
    uVar2 = func_0x00e8e864(0x800000cb);
    *(undefined4 *)PTR_DAT_0127c87c = uVar2;
    cRam0141c158 = '\x01';
    fVar6 = extraout_s0_01;
  }
  __this_03 = UITweener::Begin<TweenVolume>((void *)0x0,go_00,fVar6,method_01);
  if (__this_03 == (TweenVolume *)0x0) {
    iVar4 = func_0x00e899f0();
    *(undefined4 *)(iVar4 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar4);
    return;
  }
  UVar7 = get_scale((TweenScale *)auStack_98,__this_03);
  __this_03->mSource = pUStack_90;
  __this_03->from = (float)auStack_98._0_4_;
  __this_03->to = (float)auStack_98._4_4_;
  __this_03[1].klass = extraout_r3;
  __this_03[1].monitor = pvStack_64;
  __this_03[1].m_UnityRuntimeReferenceData.instanceID = (int)fStack_60;
  if ((float)method_01 <= 0.0) {
    UITweener::Sample((UITweener *)__this_03,UVar7.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_03,false,(void *)0x0);
  }
  return;
}



// TweenScale_o* TweenScale__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Vector3_o scale, const MethodInfo* method);
// RVA 0x2c038

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenScale *
TweenScale::Begin(void *__this,UnityEngine_GameObject *go,float duration,UnityEngine_Vector3 scale,
                 void *method)

{
  undefined4 uVar1;
  TweenScale *pTVar2;
  int iVar3;
  float in_r3;
  float extraout_s0;
  UnityEngine_Vector3 UVar4;
  float in_stack_00000000;
  float in_stack_00000004;
  undefined1 auStack_34 [8];
  UnityEngine_AudioSource *pUStack_2c;
  
  if (cRam0141c158 != '\x01') {
    uVar1 = func_0x00e8e864(0x800000cb);
    *(undefined4 *)PTR_DAT_0127c87c = uVar1;
    cRam0141c158 = '\x01';
    duration = extraout_s0;
  }
  pTVar2 = (TweenScale *)UITweener::Begin<TweenVolume>((void *)0x0,go,duration,method);
  if (pTVar2 == (TweenScale *)0x0) {
    iVar3 = func_0x00e899f0();
    *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pTVar2 = (TweenScale *)(*pcRam014249f4)(iVar3);
    return pTVar2;
  }
  UVar4 = get_scale((TweenScale *)auStack_34,pTVar2);
  (pTVar2->from).z = (float)pUStack_2c;
  (pTVar2->from).x = (float)auStack_34._0_4_;
  (pTVar2->from).y = (float)auStack_34._4_4_;
  (pTVar2->to).x = in_r3;
  (pTVar2->to).y = in_stack_00000000;
  (pTVar2->to).z = in_stack_00000004;
  if ((float)method <= 0.0) {
    UITweener::Sample((UITweener *)pTVar2,UVar4.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar2,false,(void *)0x0);
  }
  return pTVar2;
}



// void TweenScale___ctor (TweenScale_o* __this, const MethodInfo* method);
// RVA 0x4307c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenScale::_ctor(TweenScale *__this,void *method)

{
  undefined8 uStack_24;
  float fStack_1c;
  undefined8 uStack_18;
  float fStack_10;
  
  UnityEngine.Vector3::get_one(&uStack_18,(void *)0x0);
  (__this->from).z = fStack_10;
  (__this->from).x = (float)(undefined4)uStack_18;
  (__this->from).y = (float)uStack_18._4_4_;
  UnityEngine.Vector3::get_one(&uStack_24,(void *)0x0);
  (__this->to).z = fStack_1c;
  (__this->to).x = (float)(undefined4)uStack_24;
  (__this->to).y = (float)uStack_24._4_4_;
  UITweener::_ctor((TweenTransform *)__this,(void *)0x0);
  return;
}



// UnityEngine_Transform_o* TweenScale__get_cachedTransform (TweenScale_o* __this, const MethodInfo* method);
// RVA 0x430bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * TweenScale::get_cachedTransform(TweenScale *__this,void *method)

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



// UnityEngine_Vector3_o TweenScale__get_scale (TweenScale_o* __this, const MethodInfo* method);
// RVA 0x430e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 TweenScale::get_scale(TweenScale *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  TweenScale *__this_00;
  undefined4 uVar3;
  UnityEngine_GameObject *go;
  UIInput *x;
  IgnoreTimeScale *__this_01;
  void *pvVar4;
  UnityEngine_AnimationCurve *__this_02;
  UnityEngine_Component *__this_03;
  undefined *extraout_r1;
  undefined *method_00;
  undefined4 extraout_r1_00;
  UnityEngine_GameObject *go_00;
  int extraout_r2;
  UnityEngine_Transform *from;
  void *method_01;
  undefined4 extraout_s0;
  float duration;
  UnityEngine_Vector3 UVar5;
  undefined1 extraout_var [12];
  undefined1 auVar6 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_00 [12];
  float d;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar9 [16];
  float extraout_s0_01;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Keyframe __this_04;
  undefined4 extraout_s0_02;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar10 [16];
  undefined4 extraout_s0_03;
  undefined1 extraout_var_06 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar11 [16];
  float d_00;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float d_01;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_02;
  float d_02;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float d_03;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar20;
  float d_04;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_s3_04;
  float extraout_s3_05;
  float d_05;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_07 [12];
  undefined1 auVar26 [16];
  undefined4 extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar27;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar28;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar29;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar30;
  float extraout_s7_03;
  float extraout_s7_04;
  float t;
  float t_00;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined1 in_q4 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined4 uVar36;
  undefined1 auVar33 [16];
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  void *apvStack_260 [4];
  UnityEngine_Transform UStack_250;
  void *apvStack_240 [3];
  undefined1 auStack_234 [12];
  UnityEngine_Transform UStack_228;
  void *apvStack_210 [3];
  undefined1 auStack_204 [12];
  UnityEngine_Transform UStack_1f8;
  void *apvStack_1e0 [4];
  UnityEngine_Transform UStack_1d0;
  UnityEngine_Transform UStack_1c0;
  void *apvStack_1b0 [3];
  undefined1 auStack_1a4 [12];
  UnityEngine_Transform UStack_198;
  UnityEngine_Transform UStack_180;
  undefined1 auStack_168 [12];
  UnityEngine_Transform UStack_15c;
  undefined1 auStack_144 [12];
  undefined1 auStack_138 [12];
  UnityEngine_Transform UStack_12c;
  undefined1 auStack_11c [20];
  undefined8 uStack_108;
  undefined4 uStack_100;
  UnityEngine_Transform *pUStack_fc;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_9c;
  void *apvStack_64 [3];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  pUVar2 = get_cachedTransform(method,method);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UVar5 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)__this,pUVar2);
    return UVar5;
  }
  __this_00 = (TweenScale *)func_0x00e899f0();
  auVar6._4_12_ = extraout_var;
  auVar6._0_4_ = extraout_s0;
  uStack_40 = in_q4._0_8_;
  auVar31._8_8_ = in_q4._8_8_;
  auVar31._0_8_ = CONCAT44(extraout_r1,extraout_r1);
  method_00 = extraout_r1;
  uStack_38 = auVar31._8_8_;
  if (cRam0141c154 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ca);
    method_00 = PTR_DAT_0127c7d0;
    auVar6._4_12_ = extraout_var_00;
    auVar6._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c7d0 = uVar3;
    cRam0141c154 = '\x01';
  }
  auVar32._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar31._0_8_,2,0x20);
  auVar32._0_8_ = auVar31._0_8_;
  pUVar2 = get_cachedTransform(__this_00,method_00);
  auVar7._0_12_ =
       UnityEngine.Vector3::op_Multiply(auStack_4c,auVar6._0_12_,auVar6._12_4_,(void *)0x0);
  auVar7._12_4_ = d;
  auVar8._0_8_ = auVar7._0_8_;
  auVar8._8_8_ = auVar7._8_8_;
  UVar5 = UnityEngine.Vector3::op_Multiply(auStack_58,auVar8._0_12_,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  auVar9._0_12_ = UnityEngine.Vector3::op_Addition(apvStack_64,UVar5,b,(void *)0x0);
  auVar9._12_4_ = extraout_s3_00;
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_localScale(pUVar2,auVar9._0_12_,apvStack_64[0]);
    if (__this_00->updateTable == false) {
      return auVar9._0_12_;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_00->mTable,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    UVar5 = auVar9._0_12_;
    if (bVar1) {
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        auVar9._0_4_ = func_0x00e97f1c();
        auVar9._4_12_ = extraout_var_01;
      }
      x = NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127c7d0);
      __this_00->mTable = (UITable *)x;
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      UVar5 = auVar9._0_12_;
      if (bVar1) {
        __this_00->updateTable = false;
        return UVar5;
      }
    }
    if (__this_00->mTable != (UITable *)0x0) {
      __this_00->mTable->repositionNow = true;
      return UVar5;
    }
  }
  __this_01 = (IgnoreTimeScale *)func_0x00e899f0();
  uStack_9c = 0;
  uStack_b0 = auVar32._0_8_;
  uStack_a8 = auVar32._8_8_;
  if (cRam0141c168 == '\0') {
    uVar3 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar3;
    cRam0141c168 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127cb68;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this_04.m_Value = (float)extraout_var_02._0_4_;
  __this_04.m_InTangent = (float)extraout_var_02._4_4_;
  __this_04.m_OutTangent = (float)extraout_var_02._8_4_;
  __this_04.m_Time = extraout_s0_01;
  if (pvVar4 != (void *)0x0) {
    fVar27 = extraout_s4_00;
    fVar28 = extraout_s5_00;
    fVar29 = extraout_s6;
    fVar30 = extraout_s7;
    if (*(int *)((int)pvVar4 + 0xc) == 0) {
      func_0x00e89b48();
      __this_04.m_Time = (float)func_0x00e89944();
      __this_04.m_Value = (float)extraout_var_03._0_4_;
      __this_04.m_InTangent = (float)extraout_var_03._4_4_;
      __this_04.m_OutTangent = (float)extraout_var_03._8_4_;
      fVar27 = extraout_s4_01;
      fVar28 = extraout_s5_01;
      fVar29 = extraout_s6_00;
      fVar30 = extraout_s7_00;
    }
    uVar3 = 0;
    uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar35 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar36 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_c0 = 0;
    uStack_bc = uVar34;
    uStack_b8 = uVar35;
    uStack_b4 = uVar36;
    UnityEngine.Keyframe::_ctor(__this_04,fVar27,fVar28,fVar29,fVar30,&uStack_c0);
    *(ulonglong *)((int)pvVar4 + 0x10) = CONCAT44(uStack_bc,uStack_c0);
    *(ulonglong *)((int)pvVar4 + 0x18) = CONCAT44(uStack_b4,uStack_b8);
    fVar27 = extraout_s4_02;
    fVar28 = extraout_s5_02;
    fVar29 = extraout_s6_01;
    fVar30 = extraout_s7_01;
    if (*(uint *)((int)pvVar4 + 0xc) < 2) {
      func_0x00e89b48();
      __this_04.m_Time = (float)func_0x00e89944();
      __this_04.m_Value = (float)extraout_var_04._0_4_;
      __this_04.m_InTangent = (float)extraout_var_04._4_4_;
      __this_04.m_OutTangent = (float)extraout_var_04._8_4_;
      fVar27 = extraout_s4_03;
      fVar28 = extraout_s5_03;
      fVar29 = extraout_s6_02;
      fVar30 = extraout_s7_02;
    }
    uStack_d0 = uVar3;
    uStack_cc = uVar34;
    uStack_c8 = uVar35;
    uStack_c4 = uVar36;
    UnityEngine.Keyframe::_ctor(__this_04,fVar27,fVar28,fVar29,fVar30,&uStack_d0);
    *(ulonglong *)((int)pvVar4 + 0x20) = CONCAT44(uStack_cc,uStack_d0);
    *(ulonglong *)((int)pvVar4 + 0x28) = CONCAT44(uStack_c4,uStack_c8);
    __this_02 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
    auVar10._4_12_ = extraout_var_05;
    auVar10._0_4_ = extraout_s0_02;
    UnityEngine.AnimationCurve::_ctor(__this_02,pvVar4,(void *)0x0);
    *(UnityEngine_AnimationCurve **)((int)&__this_01[1].m_UnityRuntimeReferenceData.cachedPtr + 3) =
         __this_02;
    *(undefined1 *)((int)&__this_01[1].mRt + 3) = 1;
    *(undefined4 *)((int)&__this_01[1].mTimeDelta + 3) = 0x3f800000;
    *(undefined4 *)((int)&__this_01[2].mTimeDelta + 2) = 0x3f800000;
    IgnoreTimeScale::_ctor(__this_01,(void *)0x0);
    return auVar10._0_12_;
  }
  __this_03 = (UnityEngine_Component *)func_0x00e899f0();
  auVar11._4_12_ = extraout_var_06;
  auVar11._0_4_ = extraout_s0_03;
  uStack_100 = 0;
  auStack_11c._12_8_ = auVar32._0_8_;
  uStack_108 = auVar32._8_8_;
  pUStack_fc = pUVar2;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,
                     (UnityEngine_Object *)__this_03[6].m_UnityRuntimeReferenceData.instanceID,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  UVar5 = auVar11._0_12_;
  if (bVar1) {
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,__this_03[7].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar2 = UnityEngine.Component::get_transform(__this_03,(void *)0x0);
      __this_03[7].klass = pUVar2;
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_11c,pUVar2);
      __this_03[7].m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_11c._8_4_;
      __this_03[7].monitor = (void *)auStack_11c._0_4_;
      __this_03[7].m_UnityRuntimeReferenceData.instanceID = auStack_11c._4_4_;
      if (__this_03[7].klass == (void *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation
                ((UnityEngine_Transform *)(auStack_138 + 0xc),__this_03[7].klass);
      __this_03[8].klass = UStack_12c.klass;
      __this_03[8].monitor = UStack_12c.monitor;
      __this_03[8].m_UnityRuntimeReferenceData = UStack_12c.m_UnityRuntimeReferenceData;
      if (__this_03[7].klass == (void *)0x0) goto LAB_00047790;
      auVar11._0_12_ =
           UnityEngine.Transform::get_localScale
                     ((UnityEngine_Transform *)(auStack_144 + 0xc),__this_03[7].klass);
      auVar11._12_4_ = extraout_s3_01;
      __this_03[9].m_UnityRuntimeReferenceData.instanceID = auStack_138._8_4_;
      __this_03[9].klass = (void *)auStack_138._0_4_;
      __this_03[9].monitor = (void *)auStack_138._4_4_;
    }
    auVar33._8_8_ = auVar32._8_8_;
    auVar33._4_4_ = extraout_r1_00;
    auVar33._0_4_ = extraout_r1_00;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_03[6].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    pUVar2 = __this_03[7].klass;
    if (bVar1) {
      if (__this_03[6].monitor == (void *)0x0) goto LAB_00047790;
      auVar12._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_144,__this_03[6].monitor);
      auVar12._12_4_ = d_00;
      FloatVectorSub(0x3f8000003f800000,auVar33._0_8_,2,0x20);
      auVar13._0_8_ = auVar12._0_8_;
      auVar13._8_8_ = auVar12._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_15c.m_UnityRuntimeReferenceData.cachedPtr,auVar13._0_12_,d_00,(void *)0x0);
      pvVar4 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar14._0_12_ = UnityEngine.Transform::get_position(&UStack_15c,pvVar4);
      auVar14._12_4_ = d_01;
      auVar15._0_8_ = auVar14._0_8_;
      auVar15._8_8_ = auVar14._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_168,auVar15._0_12_,d_01,(void *)0x0);
      b_00.y = (float)extraout_s4_04;
      b_00.x = (float)extraout_s3_02;
      b_00.z = extraout_s5_04;
      UVar5 = UnityEngine.Vector3::op_Addition
                        (&UStack_180.m_UnityRuntimeReferenceData.cachedPtr,UVar5,b_00,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_position
                (pUVar2,UVar5,UStack_180.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this_03[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar2 = __this_03[7].klass;
      auVar16._0_12_ = UnityEngine.Transform::get_localScale(&UStack_180,__this_03[6].monitor);
      auVar16._12_4_ = d_02;
      auVar17._0_8_ = auVar16._0_8_;
      auVar17._8_8_ = auVar16._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_198.m_UnityRuntimeReferenceData.cachedPtr,auVar17._0_12_,d_02,(void *)0x0);
      pvVar4 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar18._0_12_ = UnityEngine.Transform::get_localScale(&UStack_198,pvVar4);
      auVar18._12_4_ = d_03;
      auVar19._0_8_ = auVar18._0_8_;
      auVar19._8_8_ = auVar18._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_1a4,auVar19._0_12_,d_03,(void *)0x0);
      b_01.y = (float)extraout_s4_05;
      b_01.x = (float)extraout_s3_03;
      b_01.z = extraout_s5_05;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_1b0,UVar5,b_01,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar2,UVar5,apvStack_1b0[0]);
      if (__this_03[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar2 = __this_03[7].klass;
      UnityEngine.Transform::get_rotation(&UStack_1c0,__this_03[6].monitor);
      pvVar4 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      UVar20 = UnityEngine.Transform::get_rotation(&UStack_1d0,pvVar4);
      UVar25.y = (float)extraout_s5_06;
      UVar25.x = (float)extraout_s4_06;
      UVar25.z = (float)extraout_s6_03;
      UVar25.w = extraout_s7_03;
      UVar20 = UnityEngine.Quaternion::Slerp(apvStack_1e0,UVar20,UVar25,t,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar2,UVar20,apvStack_1e0[0]);
    }
    else {
      FloatVectorSub(0x3f8000003f800000,auVar33._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (&UStack_1f8.m_UnityRuntimeReferenceData.cachedPtr,auVar11._0_12_,auVar11._12_4_,
                 (void *)0x0);
      pvVar4 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar21._0_12_ = UnityEngine.Transform::get_position(&UStack_1f8,pvVar4);
      auVar21._12_4_ = d_04;
      auVar22._0_8_ = auVar21._0_8_;
      auVar22._8_8_ = auVar21._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_204,auVar22._0_12_,d_04,(void *)0x0);
      b_02.y = (float)extraout_s4_07;
      b_02.x = (float)extraout_s3_04;
      b_02.z = extraout_s5_07;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_210,UVar5,b_02,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      fVar27 = extraout_s3_05;
      UnityEngine.Transform::set_position(pUVar2,UVar5,apvStack_210[0]);
      pUVar2 = __this_03[7].klass;
      UnityEngine.Vector3::op_Multiply
                (&UStack_228.m_UnityRuntimeReferenceData.cachedPtr,UVar5,fVar27,(void *)0x0);
      pvVar4 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar23._0_12_ = UnityEngine.Transform::get_localScale(&UStack_228,pvVar4);
      auVar23._12_4_ = d_05;
      auVar24._0_8_ = auVar23._0_8_;
      auVar24._8_8_ = auVar23._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_234,auVar24._0_12_,d_05,(void *)0x0);
      b_03.y = (float)extraout_s4_08;
      b_03.x = (float)extraout_s3_06;
      b_03.z = extraout_s5_08;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_240,UVar5,b_03,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar2,UVar5,apvStack_240[0]);
      pvVar4 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      pUVar2 = __this_03[7].klass;
      UVar25 = UnityEngine.Transform::get_rotation(&UStack_250,pvVar4);
      UVar20.y = (float)extraout_s5_09;
      UVar20.x = (float)extraout_s4_09;
      UVar20.z = (float)extraout_s6_04;
      UVar20.w = extraout_s7_04;
      UVar20 = UnityEngine.Quaternion::Slerp(apvStack_260,UVar25,UVar20,t_00,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar2,UVar20,apvStack_260[0]);
    }
    UVar5 = UVar20._0_12_;
    if ((*(char *)&__this_03[6].m_UnityRuntimeReferenceData.cachedPtr != '\0') && (extraout_r2 == 1)
       ) {
      if (__this_03[7].klass == (UnityEngine_Transform *)0x0) {
LAB_00047790:
        pvVar4 = (void *)func_0x00e899f0();
        auVar26._4_12_ = extraout_var_07;
        auVar26._0_4_ = duration;
        TweenTransform::Begin(pvVar4,go_00,duration,from,(UnityEngine_Transform *)0x0,method_01);
        return auVar26._0_12_;
      }
      UnityEngine.Transform::set_parent
                (__this_03[7].klass,
                 (UnityEngine_Transform *)__this_03[6].m_UnityRuntimeReferenceData.instanceID,
                 (void *)0x0);
      UVar5 = UVar20._0_12_;
    }
  }
  return UVar5;
}



// void TweenScale__OnUpdate (TweenScale_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x43108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenScale::OnUpdate(TweenScale *__this,float factor,bool isFinished,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_GameObject *go;
  UIInput *x;
  IgnoreTimeScale *__this_00;
  void *pvVar4;
  UnityEngine_AnimationCurve *__this_01;
  UnityEngine_Component *__this_02;
  undefined *method_00;
  undefined4 extraout_r1;
  UnityEngine_GameObject *go_00;
  int extraout_r2;
  UnityEngine_Transform *from;
  void *method_01;
  float duration;
  UnityEngine_Vector3 UVar5;
  undefined1 in_register_00000304 [12];
  undefined1 auVar6 [16];
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  float d;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 extraout_s3;
  undefined1 extraout_var_00 [12];
  UnityEngine_Keyframe __this_03;
  undefined4 extraout_s0_01;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar9 [16];
  float d_00;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float d_01;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined4 extraout_s3_01;
  float d_02;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float d_03;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar18;
  float d_04;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  float d_05;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_s3_05;
  UnityEngine_Quaternion UVar23;
  undefined4 extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar24;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar25;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar26;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar27;
  float extraout_s7_03;
  float extraout_s7_04;
  float t;
  float t_00;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined1 in_q4 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined4 uVar33;
  undefined1 auVar30 [16];
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  void *apvStack_250 [4];
  UnityEngine_Transform UStack_240;
  void *apvStack_230 [3];
  undefined1 auStack_224 [12];
  UnityEngine_Transform UStack_218;
  void *apvStack_200 [3];
  undefined1 auStack_1f4 [12];
  UnityEngine_Transform UStack_1e8;
  void *apvStack_1d0 [4];
  UnityEngine_Transform UStack_1c0;
  UnityEngine_Transform UStack_1b0;
  void *apvStack_1a0 [3];
  undefined1 auStack_194 [12];
  UnityEngine_Transform UStack_188;
  UnityEngine_Transform UStack_170;
  undefined1 auStack_158 [12];
  UnityEngine_Transform UStack_14c;
  undefined1 auStack_134 [12];
  undefined1 auStack_128 [12];
  UnityEngine_Transform UStack_11c;
  undefined1 auStack_10c [20];
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  UnityEngine_Transform *pUStack_ec;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_8c;
  void *apvStack_54 [3];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  auVar6._4_12_ = in_register_00000304;
  auVar6._0_4_ = factor;
  method_00 = (undefined *)(uint)isFinished;
  uStack_30 = in_q4._0_8_;
  auVar28._8_8_ = in_q4._8_8_;
  auVar28._0_8_ = CONCAT35(0,CONCAT14(isFinished,method_00));
  uStack_28 = auVar28._8_8_;
  if (cRam0141c154 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x800000ca);
    method_00 = PTR_DAT_0127c7d0;
    auVar6._4_12_ = extraout_var;
    auVar6._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c7d0 = uVar2;
    cRam0141c154 = '\x01';
  }
  auVar29._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar28._0_8_,2,0x20);
  auVar29._0_8_ = auVar28._0_8_;
  pUVar3 = get_cachedTransform(__this,method_00);
  auVar7._0_12_ =
       UnityEngine.Vector3::op_Multiply(auStack_3c,auVar6._0_12_,auVar6._12_4_,(void *)0x0);
  auVar7._12_4_ = d;
  auVar8._0_8_ = auVar7._0_8_;
  auVar8._8_8_ = auVar7._8_8_;
  UVar5 = UnityEngine.Vector3::op_Multiply(auStack_48,auVar8._0_12_,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar5 = UnityEngine.Vector3::op_Addition(apvStack_54,UVar5,b,(void *)0x0);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_localScale(pUVar3,UVar5,apvStack_54[0]);
    if (__this->updateTable == false) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->mTable,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      x = NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127c7d0);
      __this->mTable = (UITable *)x;
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        __this->updateTable = false;
        return;
      }
    }
    if (__this->mTable != (UITable *)0x0) {
      __this->mTable->repositionNow = true;
      return;
    }
  }
  __this_00 = (IgnoreTimeScale *)func_0x00e899f0();
  uStack_8c = 0;
  uStack_a0 = auVar29._0_8_;
  uStack_98 = auVar29._8_8_;
  if (cRam0141c168 == '\0') {
    uVar2 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar2;
    uVar2 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar2;
    cRam0141c168 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127cb68;
  func_0x00e87108(uVar2);
  pvVar4 = (void *)func_0x00e860a0(uVar2,2);
  __this_03.m_Value = (float)extraout_var_00._0_4_;
  __this_03.m_InTangent = (float)extraout_var_00._4_4_;
  __this_03.m_OutTangent = (float)extraout_var_00._8_4_;
  __this_03.m_Time = extraout_s0_00;
  if (pvVar4 != (void *)0x0) {
    fVar24 = extraout_s4_00;
    fVar25 = extraout_s5_00;
    fVar26 = extraout_s6;
    fVar27 = extraout_s7;
    if (*(int *)((int)pvVar4 + 0xc) == 0) {
      func_0x00e89b48();
      __this_03.m_Time = (float)func_0x00e89944();
      __this_03.m_Value = (float)extraout_var_01._0_4_;
      __this_03.m_InTangent = (float)extraout_var_01._4_4_;
      __this_03.m_OutTangent = (float)extraout_var_01._8_4_;
      fVar24 = extraout_s4_01;
      fVar25 = extraout_s5_01;
      fVar26 = extraout_s6_00;
      fVar27 = extraout_s7_00;
    }
    uVar2 = 0;
    uVar31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar32 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar33 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_b0 = 0;
    uStack_ac = uVar31;
    uStack_a8 = uVar32;
    uStack_a4 = uVar33;
    UnityEngine.Keyframe::_ctor(__this_03,fVar24,fVar25,fVar26,fVar27,&uStack_b0);
    *(ulonglong *)((int)pvVar4 + 0x10) = CONCAT44(uStack_ac,uStack_b0);
    *(ulonglong *)((int)pvVar4 + 0x18) = CONCAT44(uStack_a4,uStack_a8);
    fVar24 = extraout_s4_02;
    fVar25 = extraout_s5_02;
    fVar26 = extraout_s6_01;
    fVar27 = extraout_s7_01;
    if (*(uint *)((int)pvVar4 + 0xc) < 2) {
      func_0x00e89b48();
      __this_03.m_Time = (float)func_0x00e89944();
      __this_03.m_Value = (float)extraout_var_02._0_4_;
      __this_03.m_InTangent = (float)extraout_var_02._4_4_;
      __this_03.m_OutTangent = (float)extraout_var_02._8_4_;
      fVar24 = extraout_s4_03;
      fVar25 = extraout_s5_03;
      fVar26 = extraout_s6_02;
      fVar27 = extraout_s7_02;
    }
    uStack_c0 = uVar2;
    uStack_bc = uVar31;
    uStack_b8 = uVar32;
    uStack_b4 = uVar33;
    UnityEngine.Keyframe::_ctor(__this_03,fVar24,fVar25,fVar26,fVar27,&uStack_c0);
    *(ulonglong *)((int)pvVar4 + 0x20) = CONCAT44(uStack_bc,uStack_c0);
    *(ulonglong *)((int)pvVar4 + 0x28) = CONCAT44(uStack_b4,uStack_b8);
    __this_01 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
    UnityEngine.AnimationCurve::_ctor(__this_01,pvVar4,(void *)0x0);
    *(UnityEngine_AnimationCurve **)((int)&__this_00[1].m_UnityRuntimeReferenceData.cachedPtr + 3) =
         __this_01;
    *(undefined1 *)((int)&__this_00[1].mRt + 3) = 1;
    *(undefined4 *)((int)&__this_00[1].mTimeDelta + 3) = 0x3f800000;
    *(undefined4 *)((int)&__this_00[2].mTimeDelta + 2) = 0x3f800000;
    IgnoreTimeScale::_ctor(__this_00,(void *)0x0);
    return;
  }
  __this_02 = (UnityEngine_Component *)func_0x00e899f0();
  auVar9._4_12_ = extraout_var_03;
  auVar9._0_4_ = extraout_s0_01;
  uStack_f0 = 0;
  auStack_10c._12_8_ = auVar29._0_8_;
  uStack_f8 = auVar29._8_8_;
  pUStack_ec = pUVar3;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,
                     (UnityEngine_Object *)__this_02[6].m_UnityRuntimeReferenceData.instanceID,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,__this_02[7].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar3 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
      __this_02[7].klass = pUVar3;
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_10c,pUVar3);
      __this_02[7].m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_10c._8_4_;
      __this_02[7].monitor = (void *)auStack_10c._0_4_;
      __this_02[7].m_UnityRuntimeReferenceData.instanceID = auStack_10c._4_4_;
      if (__this_02[7].klass == (void *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation
                ((UnityEngine_Transform *)(auStack_128 + 0xc),__this_02[7].klass);
      __this_02[8].klass = UStack_11c.klass;
      __this_02[8].monitor = UStack_11c.monitor;
      __this_02[8].m_UnityRuntimeReferenceData = UStack_11c.m_UnityRuntimeReferenceData;
      if (__this_02[7].klass == (void *)0x0) goto LAB_00047790;
      auVar9._0_12_ =
           UnityEngine.Transform::get_localScale
                     ((UnityEngine_Transform *)(auStack_134 + 0xc),__this_02[7].klass);
      auVar9._12_4_ = extraout_s3_00;
      __this_02[9].m_UnityRuntimeReferenceData.instanceID = auStack_128._8_4_;
      __this_02[9].klass = (void *)auStack_128._0_4_;
      __this_02[9].monitor = (void *)auStack_128._4_4_;
    }
    auVar30._8_8_ = auVar29._8_8_;
    auVar30._4_4_ = extraout_r1;
    auVar30._0_4_ = extraout_r1;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_02[6].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    pUVar3 = __this_02[7].klass;
    if (bVar1) {
      if (__this_02[6].monitor == (void *)0x0) goto LAB_00047790;
      auVar10._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_134,__this_02[6].monitor);
      auVar10._12_4_ = d_00;
      FloatVectorSub(0x3f8000003f800000,auVar30._0_8_,2,0x20);
      auVar11._0_8_ = auVar10._0_8_;
      auVar11._8_8_ = auVar10._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_14c.m_UnityRuntimeReferenceData.cachedPtr,auVar11._0_12_,d_00,(void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar12._0_12_ = UnityEngine.Transform::get_position(&UStack_14c,pvVar4);
      auVar12._12_4_ = d_01;
      auVar13._0_8_ = auVar12._0_8_;
      auVar13._8_8_ = auVar12._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_158,auVar13._0_12_,d_01,(void *)0x0);
      b_00.y = (float)extraout_s4_04;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_04;
      UVar5 = UnityEngine.Vector3::op_Addition
                        (&UStack_170.m_UnityRuntimeReferenceData.cachedPtr,UVar5,b_00,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_position
                (pUVar3,UVar5,UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this_02[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar3 = __this_02[7].klass;
      auVar14._0_12_ = UnityEngine.Transform::get_localScale(&UStack_170,__this_02[6].monitor);
      auVar14._12_4_ = d_02;
      auVar15._0_8_ = auVar14._0_8_;
      auVar15._8_8_ = auVar14._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_188.m_UnityRuntimeReferenceData.cachedPtr,auVar15._0_12_,d_02,(void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar16._0_12_ = UnityEngine.Transform::get_localScale(&UStack_188,pvVar4);
      auVar16._12_4_ = d_03;
      auVar17._0_8_ = auVar16._0_8_;
      auVar17._8_8_ = auVar16._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_194,auVar17._0_12_,d_03,(void *)0x0);
      b_01.y = (float)extraout_s4_05;
      b_01.x = (float)extraout_s3_02;
      b_01.z = extraout_s5_05;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_1a0,UVar5,b_01,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar3,UVar5,apvStack_1a0[0]);
      if (__this_02[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar3 = __this_02[7].klass;
      UnityEngine.Transform::get_rotation(&UStack_1b0,__this_02[6].monitor);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      UVar18 = UnityEngine.Transform::get_rotation(&UStack_1c0,pvVar4);
      UVar23.y = (float)extraout_s5_06;
      UVar23.x = (float)extraout_s4_06;
      UVar23.z = (float)extraout_s6_03;
      UVar23.w = extraout_s7_03;
      UVar18 = UnityEngine.Quaternion::Slerp(apvStack_1d0,UVar18,UVar23,t,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar3,UVar18,apvStack_1d0[0]);
    }
    else {
      FloatVectorSub(0x3f8000003f800000,auVar30._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (&UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr,auVar9._0_12_,auVar9._12_4_,
                 (void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar19._0_12_ = UnityEngine.Transform::get_position(&UStack_1e8,pvVar4);
      auVar19._12_4_ = d_04;
      auVar20._0_8_ = auVar19._0_8_;
      auVar20._8_8_ = auVar19._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_1f4,auVar20._0_12_,d_04,(void *)0x0);
      b_02.y = (float)extraout_s4_07;
      b_02.x = (float)extraout_s3_03;
      b_02.z = extraout_s5_07;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_200,UVar5,b_02,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      fVar24 = extraout_s3_04;
      UnityEngine.Transform::set_position(pUVar3,UVar5,apvStack_200[0]);
      pUVar3 = __this_02[7].klass;
      UnityEngine.Vector3::op_Multiply
                (&UStack_218.m_UnityRuntimeReferenceData.cachedPtr,UVar5,fVar24,(void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar21._0_12_ = UnityEngine.Transform::get_localScale(&UStack_218,pvVar4);
      auVar21._12_4_ = d_05;
      auVar22._0_8_ = auVar21._0_8_;
      auVar22._8_8_ = auVar21._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_224,auVar22._0_12_,d_05,(void *)0x0);
      b_03.y = (float)extraout_s4_08;
      b_03.x = (float)extraout_s3_05;
      b_03.z = extraout_s5_08;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_230,UVar5,b_03,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar3,UVar5,apvStack_230[0]);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      pUVar3 = __this_02[7].klass;
      UVar23 = UnityEngine.Transform::get_rotation(&UStack_240,pvVar4);
      UVar18.y = (float)extraout_s5_09;
      UVar18.x = (float)extraout_s4_09;
      UVar18.z = (float)extraout_s6_04;
      UVar18.w = extraout_s7_04;
      UVar18 = UnityEngine.Quaternion::Slerp(apvStack_250,UVar23,UVar18,t_00,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar3,UVar18,apvStack_250[0]);
    }
    if ((*(char *)&__this_02[6].m_UnityRuntimeReferenceData.cachedPtr != '\0') && (extraout_r2 == 1)
       ) {
      if (__this_02[7].klass == (UnityEngine_Transform *)0x0) {
LAB_00047790:
        pvVar4 = (void *)func_0x00e899f0();
        TweenTransform::Begin(pvVar4,go_00,duration,from,(UnityEngine_Transform *)0x0,method_01);
        return;
      }
      UnityEngine.Transform::set_parent
                (__this_02[7].klass,
                 (UnityEngine_Transform *)__this_02[6].m_UnityRuntimeReferenceData.instanceID,
                 (void *)0x0);
    }
  }
  return;
}



