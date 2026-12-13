// UIButtonScale - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonScale__OnHover (UIButtonScale_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x2bdac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::OnHover(UIButtonScale *__this,bool isOver,void *method)

{
  UnityEngine_Vector3 *pUVar1;
  void *pvVar2;
  UIButtonScale *pUVar3;
  bool bVar4;
  TweenScale *pTVar5;
  UITable *pUVar6;
  undefined4 uVar7;
  UnityEngine_Transform *__this_00;
  UIButtonScale *__this_01;
  UnityEngine_GameObject *go;
  TweenVolume *__this_02;
  int iVar8;
  uint uVar9;
  void *method_00;
  void *method_01;
  UnityEngine_Vector3 *extraout_r1;
  void *method_02;
  UnityEngine_GameObject *go_00;
  void *method_03;
  void *extraout_r3;
  void *pvVar10;
  undefined4 uVar11;
  UnityEngine_Vector3 *unaff_r6;
  UnityEngine_Vector3 *pUVar12;
  UnityEngine_GameObject *unaff_r8;
  float unaff_r10;
  float unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float fVar13;
  float extraout_s0_04;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar14;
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
  float fVar15;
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
  
  uVar9 = (uint)isOver;
  bVar4 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar4) {
    return;
  }
  if (__this->mStarted == false) {
    Start(__this,method_00);
  }
  if ((UnityEngine_Component *)__this->tweenTarget != (UnityEngine_Component *)0x0) {
    unaff_r8 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->tweenTarget,(void *)0x0);
    unaff_d8._0_4_ = (void *)__this->duration;
    if (uVar9 == 0) {
      unaff_r6 = &__this->mScale;
      pUVar12 = &__this->mScale;
      pUVar1 = &__this->mScale;
      fVar13 = extraout_s3;
    }
    else {
      fStack_48 = (__this->mScale).z;
      fStack_44 = (__this->hover).x;
      fStack_40 = (__this->hover).y;
      fStack_3c = (__this->hover).z;
      unaff_r6 = &UStack_34;
      uStack_38 = 0;
      UVar14.y = (float)extraout_s4;
      UVar14.x = extraout_s3;
      UVar14.z = extraout_s5;
      in_q0 = UnityEngine.Vector3::Scale(unaff_r6,in_q0,UVar14,(void *)0x0);
      pUVar12 = &UStack_34;
      pUVar1 = &UStack_34;
      fVar13 = extraout_s3_00;
    }
    unaff_r11 = pUVar12->z;
    unaff_r10 = pUVar1->y;
    scale.z = fVar13;
    scale.x = in_q0.y;
    scale.y = in_q0.z;
    fStack_48 = unaff_r10;
    fStack_44 = unaff_r11;
    pTVar5 = TweenScale::Begin(&pUVar12->z,unaff_r8,in_q0.x,scale,(void *)unaff_d8);
    if (pTVar5 != (TweenScale *)0x0) {
      pTVar5->method = 3;
      __this->mHighlighted = isOver;
      return;
    }
  }
  pUVar6 = (UITable *)func_0x00e899f0();
  value.y = (float)(int)extraout_var;
  value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  value.x = extraout_s0;
  uStack_4c = 0x2fe57;
  uVar11 = 0x141be18;
  pUStack_58 = (UIButtonScale *)uVar9;
  pUStack_54 = __this;
  piStack_50 = (int *)((int)register0x00000054 + -8);
  if (cRam0141be18 == '\0') {
    uVar7 = func_0x00e8e864(0x80000061);
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    value.x = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c67c = uVar7;
    cRam0141be18 = '\x01';
  }
  if ((*(char *)&pUVar6[1].monitor == '\0') ||
     (bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6->columns,(UnityEngine_Object *)0x0
                         ,(void *)0x0), !bVar4)) {
    return;
  }
  if ((UnityEngine_Component *)pUVar6->columns != (UnityEngine_Component *)0x0) {
    pTVar5 = (TweenScale *)
             UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)pUVar6->columns,*(void **)PTR_DAT_0127c67c);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pTVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
      return;
    }
    uVar11 = 0;
    if (pTVar5 != (TweenScale *)0x0) {
      TweenScale::set_scale(pTVar5,value,*(void **)&pUVar6->mStarted);
      uStack_5c = (uint)pUStack_58;
      pUStack_58 = pUStack_54;
      pUStack_54 = (UIButtonScale *)unaff_r6;
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(pTVar5,0);
      return;
    }
  }
  pTVar5 = (TweenScale *)func_0x00e899f0();
  value_00.y = (float)(int)extraout_var_01;
  value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  value_00.x = extraout_s0_01;
  uStack_60 = 0x2feef;
  pUStack_70 = pUVar6;
  uStack_6c = uVar11;
  pUStack_68 = unaff_r6;
  ppiStack_64 = &piStack_50;
  __this_00 = TweenScale::get_cachedTransform(pTVar5,method_01);
  if (__this_00 != (UnityEngine_Transform *)0x0) {
    pUStack_74 = (UnityEngine_Transform *)0x0;
    UnityEngine.Transform::set_localScale(__this_00,value_00,method_01);
    return;
  }
  __this_01 = (UIButtonScale *)func_0x00e899f0();
  a.y = (float)(int)extraout_var_02;
  a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  a.x = extraout_s0_02;
  uStack_78._0_1_ = true;
  uStack_78._1_3_ = 0x2ff;
  pvVar10 = (void *)0x141be1c;
  uStack_94 = unaff_d8;
  pUStack_8c = unaff_r8;
  pvStack_80 = method_01;
  pppiStack_7c = &ppiStack_64;
  if (cRam0141be1c == '\0') {
    uVar11 = func_0x00e8e7f8(0x38);
    a.y = (float)(int)extraout_var_03;
    a.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    a.x = extraout_s0_03;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar11;
    cRam0141be1c = '\x01';
  }
  bVar4 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
  if (!bVar4) {
    return;
  }
  if (__this_01->mStarted == false) {
    Start(__this_01,method_02);
  }
  if ((UnityEngine_Component *)__this_01->tweenTarget == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    pUVar12 = extraout_r1;
    goto LAB_00030034;
  }
  unaff_r8 = UnityEngine.Component::get_gameObject
                       ((UnityEngine_Component *)__this_01->tweenTarget,(void *)0x0);
  unaff_d8._0_4_ = (void *)__this_01->duration;
  if (extraout_r1 == (UnityEngine_Vector3 *)0x0) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      a.x = (float)func_0x00e97f1c();
      a.y = (float)(int)extraout_var_04;
      a.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    bVar4 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
    if (bVar4) {
      fStack_b8 = (__this_01->hover).y;
      fStack_b4 = (__this_01->hover).z;
      pUStack_bc = (UIButtonScale *)(__this_01->hover).x;
      pvStack_c0 = (void *)(__this_01->mScale).z;
      pUVar12 = &UStack_ac;
      fVar13 = extraout_s3_02;
      uVar11 = extraout_s4_01;
      fVar15 = extraout_s5_01;
      goto LAB_0002ffee;
    }
    pUVar12 = &__this_01->mScale;
    fVar13 = extraout_s3_02;
  }
  else {
    fStack_b8 = (__this_01->pressed).y;
    fStack_b4 = (__this_01->pressed).z;
    pUStack_bc = (UIButtonScale *)(__this_01->pressed).x;
    pvStack_c0 = (void *)(__this_01->mScale).z;
    pUVar12 = &UStack_a0;
    fVar13 = extraout_s3_01;
    uVar11 = extraout_s4_00;
    fVar15 = extraout_s5_00;
LAB_0002ffee:
    iStack_b0 = 0;
    b.y = (float)uVar11;
    b.x = fVar13;
    b.z = fVar15;
    a = UnityEngine.Vector3::Scale(pUVar12,a,b,(void *)0x0);
    fVar13 = extraout_s3_03;
  }
  __this_01 = (UIButtonScale *)pUVar12->z;
  pvVar10 = (void *)pUVar12->y;
  scale_00.z = fVar13;
  scale_00.x = a.y;
  scale_00.y = a.z;
  pvStack_c0 = pvVar10;
  pUStack_bc = __this_01;
  pTVar5 = TweenScale::Begin(&pUVar12->z,unaff_r8,a.x,scale_00,(void *)unaff_d8);
  if (pTVar5 != (TweenScale *)0x0) {
    pTVar5->method = 3;
    return;
  }
LAB_00030034:
  fVar13 = (float)func_0x00e899f0();
  pUVar3 = pUStack_bc;
  pvVar2 = pvStack_c0;
  pUStack_c4 = (UnityEngine_AnimationCurve *)(TweenScale::Begin + 1);
  auStack_f4._12_8_ = unaff_d8;
  auStack_f4._20_4_ = unaff_r8;
  auStack_f4._24_4_ = unaff_r10;
  auStack_f4._28_4_ = unaff_r11;
  auStack_f4._32_4_ = pvVar10;
  pUStack_d0 = __this_01;
  pUStack_cc = pUVar12;
  ppppiStack_c8 = &pppiStack_7c;
  if (cRam0141c158 != '\x01') {
    uVar11 = func_0x00e8e864(0x800000cb);
    *(undefined4 *)PTR_DAT_0127c87c = uVar11;
    cRam0141c158 = '\x01';
    fVar13 = extraout_s0_04;
  }
  __this_02 = UITweener::Begin<TweenVolume>((void *)0x0,go_00,fVar13,method_03);
  if (__this_02 == (TweenVolume *)0x0) {
    iVar8 = func_0x00e899f0();
    *(undefined4 *)(iVar8 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar8 + 0x1c) = 0x3f800000;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar8);
    return;
  }
  UVar14 = TweenScale::get_scale((TweenScale *)auStack_f4,__this_02);
  __this_02->mSource = (UnityEngine_AudioSource *)auStack_f4._8_4_;
  __this_02->from = (float)auStack_f4._0_4_;
  __this_02->to = (float)auStack_f4._4_4_;
  __this_02[1].klass = extraout_r3;
  __this_02[1].monitor = pvVar2;
  __this_02[1].m_UnityRuntimeReferenceData.instanceID = (int)pUVar3;
  if ((float)method_03 <= 0.0) {
    UITweener::Sample((UITweener *)__this_02,UVar14.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_02,false,(void *)0x0);
  }
  return;
}
