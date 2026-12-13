// UIButtonScale - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonScale__OnEnable (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x2bd2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::OnEnable(UIButtonScale *__this,void *method)

{
  char cVar1;
  UnityEngine_Vector3 *pUVar2;
  void *pvVar3;
  UIButtonScale *pUVar4;
  bool bVar5;
  undefined4 uVar6;
  UnityEngine_GameObject *pUVar7;
  uint uVar8;
  TweenScale *pTVar9;
  UITable *pUVar10;
  undefined4 uVar11;
  UnityEngine_Transform *__this_00;
  UIButtonScale *__this_01;
  TweenVolume *__this_02;
  int iVar12;
  void *method_00;
  void *method_01;
  UnityEngine_Vector3 *extraout_r1;
  void *method_02;
  UnityEngine_GameObject *go;
  void *method_03;
  void *extraout_r3;
  void *pvVar13;
  UnityEngine_Vector3 *unaff_r6;
  UnityEngine_Vector3 *pUVar14;
  UnityEngine_GameObject *unaff_r8;
  float unaff_r10;
  float unaff_r11;
  bool bVar15;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float fVar16;
  float extraout_s0_05;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar17;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar18;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 scale;
  UnityEngine_Vector3 scale_00;
  undefined1 auStack_f4 [36];
  UIButtonScale *pUStack_d0;
  UnityEngine_Vector3 *pUStack_cc;
  int ****ppppiStack_c8;
  UnityEngine_AnimationCurve *pUStack_c4;
  void *pvStack_c0;
  UIButtonScale *pUStack_bc;
  float fStack_b8;
  float fStack_b4;
  int iStack_b0;
  UnityEngine_Vector3 UStack_ac;
  UnityEngine_Vector3 UStack_a0;
  undefined8 uStack_94;
  UnityEngine_GameObject *pUStack_8c;
  void *pvStack_80;
  int ***pppiStack_7c;
  undefined4 uStack_78;
  UnityEngine_Transform *pUStack_74;
  UITable *pUStack_70;
  undefined4 uStack_6c;
  UnityEngine_Vector3 *pUStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  UIButtonScale *pUStack_58;
  UIButtonScale *pUStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  UnityEngine_Vector3 UStack_34;
  
  if (cRam0141be14 == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    cRam0141be14 = '\x01';
  }
  bVar15 = __this->mStarted == false;
  cVar1 = '\0';
  if (!bVar15) {
    cVar1 = __this->mHighlighted;
  }
  if (bVar15 || cVar1 == '\0') {
    return;
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    in_q0.x = (float)func_0x00e97f1c();
    in_q0.y = (float)(int)extraout_var_00;
    in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  bVar15 = UICamera::IsHighlighted((void *)0x0,pUVar7,(void *)0x0);
  uVar8 = (uint)bVar15;
  bVar5 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar5) {
    return;
  }
  if (__this->mStarted == false) {
    Start(__this,method_00);
  }
  if ((UnityEngine_Component *)__this->tweenTarget != (UnityEngine_Component *)0x0) {
    unaff_r8 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->tweenTarget,(void *)0x0);
    unaff_d8._0_4_ = (void *)__this->duration;
    if (uVar8 == 0) {
      unaff_r6 = &__this->mScale;
      pUVar14 = &__this->mScale;
      pUVar2 = &__this->mScale;
      fVar16 = extraout_s3;
    }
    else {
      fStack_48 = (__this->mScale).z;
      fStack_44 = (__this->hover).x;
      fStack_40 = (__this->hover).y;
      fStack_3c = (__this->hover).z;
      unaff_r6 = &UStack_34;
      uStack_38 = 0;
      UVar17.y = (float)extraout_s4;
      UVar17.x = extraout_s3;
      UVar17.z = extraout_s5;
      in_q0 = UnityEngine.Vector3::Scale(unaff_r6,in_q0,UVar17,(void *)0x0);
      pUVar14 = &UStack_34;
      pUVar2 = &UStack_34;
      fVar16 = extraout_s3_00;
    }
    unaff_r11 = pUVar14->z;
    unaff_r10 = pUVar2->y;
    scale.z = fVar16;
    scale.x = in_q0.y;
    scale.y = in_q0.z;
    fStack_48 = unaff_r10;
    fStack_44 = unaff_r11;
    pTVar9 = TweenScale::Begin(&pUVar14->z,unaff_r8,in_q0.x,scale,(void *)unaff_d8);
    if (pTVar9 != (TweenScale *)0x0) {
      pTVar9->method = 3;
      __this->mHighlighted = bVar15;
      return;
    }
  }
  pUVar10 = (UITable *)func_0x00e899f0();
  value.y = (float)(int)extraout_var_01;
  value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  value.x = extraout_s0_00;
  uStack_4c = 0x2fe57;
  uVar6 = 0x141be18;
  pUStack_58 = (UIButtonScale *)uVar8;
  pUStack_54 = __this;
  piStack_50 = (int *)((int)register0x00000054 + -8);
  if (cRam0141be18 == '\0') {
    uVar11 = func_0x00e8e864(0x80000061);
    value.y = (float)(int)extraout_var_02;
    value.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    value.x = extraout_s0_01;
    *(undefined4 *)PTR_DAT_0127c67c = uVar11;
    cRam0141be18 = '\x01';
  }
  if ((*(char *)&pUVar10[1].monitor == '\0') ||
     (bVar15 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar10->columns,
                          (UnityEngine_Object *)0x0,(void *)0x0), !bVar15)) {
    return;
  }
  if ((UnityEngine_Component *)pUVar10->columns != (UnityEngine_Component *)0x0) {
    pTVar9 = (TweenScale *)
             UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)pUVar10->columns,*(void **)PTR_DAT_0127c67c);
    bVar15 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pTVar9,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (!bVar15) {
      return;
    }
    uVar6 = 0;
    if (pTVar9 != (TweenScale *)0x0) {
      TweenScale::set_scale(pTVar9,value,*(void **)&pUVar10->mStarted);
      uStack_5c = (uint)pUStack_58;
      pUStack_58 = pUStack_54;
      pUStack_54 = (UIButtonScale *)unaff_r6;
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(pTVar9,0);
      return;
    }
  }
  pTVar9 = (TweenScale *)func_0x00e899f0();
  value_00.y = (float)(int)extraout_var_03;
  value_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  value_00.x = extraout_s0_02;
  uStack_60 = 0x2feef;
  pUStack_70 = pUVar10;
  uStack_6c = uVar6;
  pUStack_68 = unaff_r6;
  ppiStack_64 = &piStack_50;
  __this_00 = TweenScale::get_cachedTransform(pTVar9,method_01);
  if (__this_00 != (UnityEngine_Transform *)0x0) {
    pUStack_74 = (UnityEngine_Transform *)0x0;
    UnityEngine.Transform::set_localScale(__this_00,value_00,method_01);
    return;
  }
  __this_01 = (UIButtonScale *)func_0x00e899f0();
  a.y = (float)(int)extraout_var_04;
  a.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
  a.x = extraout_s0_03;
  uStack_78._0_1_ = true;
  uStack_78._1_3_ = 0x2ff;
  pvVar13 = (void *)0x141be1c;
  uStack_94 = unaff_d8;
  pUStack_8c = unaff_r8;
  pvStack_80 = method_01;
  pppiStack_7c = &ppiStack_64;
  if (cRam0141be1c == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    a.y = (float)(int)extraout_var_05;
    a.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    a.x = extraout_s0_04;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    cRam0141be1c = '\x01';
  }
  bVar15 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
  if (!bVar15) {
    return;
  }
  if (__this_01->mStarted == false) {
    Start(__this_01,method_02);
  }
  if ((UnityEngine_Component *)__this_01->tweenTarget == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    pUVar14 = extraout_r1;
    goto LAB_00030034;
  }
  unaff_r8 = UnityEngine.Component::get_gameObject
                       ((UnityEngine_Component *)__this_01->tweenTarget,(void *)0x0);
  unaff_d8._0_4_ = (void *)__this_01->duration;
  if (extraout_r1 == (UnityEngine_Vector3 *)0x0) {
    pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      a.x = (float)func_0x00e97f1c();
      a.y = (float)(int)extraout_var_06;
      a.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    }
    bVar15 = UICamera::IsHighlighted((void *)0x0,pUVar7,(void *)0x0);
    if (bVar15) {
      fStack_b8 = (__this_01->hover).y;
      fStack_b4 = (__this_01->hover).z;
      pUStack_bc = (UIButtonScale *)(__this_01->hover).x;
      pvStack_c0 = (void *)(__this_01->mScale).z;
      pUVar14 = &UStack_ac;
      fVar16 = extraout_s3_02;
      uVar6 = extraout_s4_01;
      fVar18 = extraout_s5_01;
      goto LAB_0002ffee;
    }
    pUVar14 = &__this_01->mScale;
    fVar16 = extraout_s3_02;
  }
  else {
    fStack_b8 = (__this_01->pressed).y;
    fStack_b4 = (__this_01->pressed).z;
    pUStack_bc = (UIButtonScale *)(__this_01->pressed).x;
    pvStack_c0 = (void *)(__this_01->mScale).z;
    pUVar14 = &UStack_a0;
    fVar16 = extraout_s3_01;
    uVar6 = extraout_s4_00;
    fVar18 = extraout_s5_00;
LAB_0002ffee:
    iStack_b0 = 0;
    b.y = (float)uVar6;
    b.x = fVar16;
    b.z = fVar18;
    a = UnityEngine.Vector3::Scale(pUVar14,a,b,(void *)0x0);
    fVar16 = extraout_s3_03;
  }
  __this_01 = (UIButtonScale *)pUVar14->z;
  pvVar13 = (void *)pUVar14->y;
  scale_00.z = fVar16;
  scale_00.x = a.y;
  scale_00.y = a.z;
  pvStack_c0 = pvVar13;
  pUStack_bc = __this_01;
  pTVar9 = TweenScale::Begin(&pUVar14->z,unaff_r8,a.x,scale_00,(void *)unaff_d8);
  if (pTVar9 != (TweenScale *)0x0) {
    pTVar9->method = 3;
    return;
  }
LAB_00030034:
  fVar16 = (float)func_0x00e899f0();
  pUVar4 = pUStack_bc;
  pvVar3 = pvStack_c0;
  pUStack_c4 = (UnityEngine_AnimationCurve *)(TweenScale::Begin + 1);
  auStack_f4._12_8_ = unaff_d8;
  auStack_f4._20_4_ = unaff_r8;
  auStack_f4._24_4_ = unaff_r10;
  auStack_f4._28_4_ = unaff_r11;
  auStack_f4._32_4_ = pvVar13;
  pUStack_d0 = __this_01;
  pUStack_cc = pUVar14;
  ppppiStack_c8 = &pppiStack_7c;
  if (cRam0141c158 != '\x01') {
    uVar6 = func_0x00e8e864(0x800000cb);
    *(undefined4 *)PTR_DAT_0127c87c = uVar6;
    cRam0141c158 = '\x01';
    fVar16 = extraout_s0_05;
  }
  __this_02 = UITweener::Begin<TweenVolume>((void *)0x0,go,fVar16,method_03);
  if (__this_02 == (TweenVolume *)0x0) {
    iVar12 = func_0x00e899f0();
    *(undefined4 *)(iVar12 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar12 + 0x1c) = 0x3f800000;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar12);
    return;
  }
  UVar17 = TweenScale::get_scale((TweenScale *)auStack_f4,__this_02);
  __this_02->mSource = (UnityEngine_AudioSource *)auStack_f4._8_4_;
  __this_02->from = (float)auStack_f4._0_4_;
  __this_02->to = (float)auStack_f4._4_4_;
  __this_02[1].klass = extraout_r3;
  __this_02[1].monitor = pvVar3;
  __this_02[1].m_UnityRuntimeReferenceData.instanceID = (int)pUVar4;
  if ((float)method_03 <= 0.0) {
    UITweener::Sample((UITweener *)__this_02,UVar17.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_02,false,(void *)0x0);
  }
  return;
}
