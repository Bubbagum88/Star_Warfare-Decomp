// UIButtonScale - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIButtonScale___ctor (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x2bc6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::_ctor(UIButtonScale *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  float in_s3;
  float x;
  float in_s4;
  float y;
  float in_s5;
  float z;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  
  uStack_18 = 0;
  uStack_1c = 0;
  fStack_14 = 0.0;
  UnityEngine.Vector3::_ctor(in_q0,in_s3,in_s4,in_s5,&uStack_1c);
  (__this->hover).z = fStack_14;
  (__this->hover).x = (float)uStack_1c;
  (__this->hover).y = (float)uStack_18;
  uStack_24 = 0;
  uStack_28 = 0;
  fStack_20 = 0.0;
  UnityEngine.Vector3::_ctor(in_q0,x,y,z,&uStack_28);
  (__this->pressed).z = fStack_20;
  (__this->pressed).x = (float)uStack_28;
  (__this->pressed).y = (float)uStack_24;
  __this->duration = 0.2;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// void UIButtonScale__Start (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x2bcd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::Start(UIButtonScale *__this,void *method)

{
  char cVar1;
  UnityEngine_Vector3 *pUVar2;
  void *pvVar3;
  UIButtonScale *pUVar4;
  bool bVar5;
  bool bVar6;
  UnityEngine_Transform *pUVar7;
  UIButtonScale *pUVar8;
  undefined4 uVar9;
  UnityEngine_GameObject *pUVar10;
  uint uVar11;
  TweenScale *pTVar12;
  UITable *pUVar13;
  undefined4 uVar14;
  TweenVolume *__this_00;
  int iVar15;
  void *method_00;
  void *method_01;
  UnityEngine_Vector3 *extraout_r1;
  void *method_02;
  UnityEngine_GameObject *go;
  void *method_03;
  void *extraout_r3;
  void *pvVar16;
  UnityEngine_Vector3 *unaff_r6;
  UnityEngine_Vector3 *pUVar17;
  UnityEngine_GameObject *unaff_r8;
  float unaff_r10;
  float unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float fVar18;
  float extraout_s0_06;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar19;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  UnityEngine_Vector3 a;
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
  float fVar20;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 scale;
  UnityEngine_Vector3 scale_00;
  undefined1 auStack_10c [36];
  UIButtonScale *pUStack_e8;
  UnityEngine_Vector3 *pUStack_e4;
  undefined1 *****pppppuStack_e0;
  UnityEngine_AnimationCurve *pUStack_dc;
  void *pvStack_d8;
  UIButtonScale *pUStack_d4;
  float fStack_d0;
  float fStack_cc;
  int iStack_c8;
  UnityEngine_Vector3 UStack_c4;
  UnityEngine_Vector3 UStack_b8;
  undefined8 uStack_ac;
  UnityEngine_GameObject *pUStack_a4;
  void *pvStack_98;
  undefined1 ****ppppuStack_94;
  undefined4 uStack_90;
  UnityEngine_Transform *pUStack_8c;
  UITable *pUStack_88;
  undefined4 uStack_84;
  UnityEngine_Vector3 *pUStack_80;
  undefined1 ***pppuStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  UIButtonScale *pUStack_70;
  UIButtonScale *pUStack_6c;
  undefined1 **ppuStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  UnityEngine_Vector3 UStack_4c;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  
  if (__this->mStarted != false) {
    return;
  }
  __this->mStarted = true;
  bVar5 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar5) {
    pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    __this->tweenTarget = pUVar7;
  }
  else {
    pUVar7 = __this->tweenTarget;
  }
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_18,pUVar7);
    (__this->mScale).z = uStack_10;
    (__this->mScale).x = (float)auStack_18._0_4_;
    (__this->mScale).y = (float)auStack_18._4_4_;
    return;
  }
  pUVar8 = (UIButtonScale *)func_0x00e899f0();
  UVar19.y = (float)(int)extraout_var;
  UVar19.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar19.x = extraout_s0;
  uStack_1c = 0x2fd2b;
  puStack_20 = auStack_18 + 0x10;
  if (cRam0141be14 == '\0') {
    uVar9 = func_0x00e8e7f8(0x38);
    UVar19.y = (float)(int)extraout_var_00;
    UVar19.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    UVar19.x = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
    cRam0141be14 = '\x01';
  }
  bVar5 = pUVar8->mStarted == false;
  cVar1 = '\0';
  if (!bVar5) {
    cVar1 = pUVar8->mHighlighted;
  }
  if (bVar5 || cVar1 == '\0') {
    return;
  }
  pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    UVar19.x = (float)func_0x00e97f1c();
    UVar19.y = (float)(int)extraout_var_01;
    UVar19.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  bVar5 = UICamera::IsHighlighted((void *)0x0,pUVar10,(void *)0x0);
  uVar11 = (uint)bVar5;
  bVar6 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar8,(void *)0x0);
  if (!bVar6) {
    return;
  }
  if (pUVar8->mStarted == false) {
    Start(pUVar8,method_00);
  }
  if ((UnityEngine_Component *)pUVar8->tweenTarget != (UnityEngine_Component *)0x0) {
    unaff_r8 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)pUVar8->tweenTarget,(void *)0x0);
    unaff_d8._0_4_ = (void *)pUVar8->duration;
    if (uVar11 == 0) {
      unaff_r6 = &pUVar8->mScale;
      pUVar17 = &pUVar8->mScale;
      pUVar2 = &pUVar8->mScale;
      fVar18 = extraout_s3;
    }
    else {
      fStack_60 = (pUVar8->mScale).z;
      fStack_5c = (pUVar8->hover).x;
      fStack_58 = (pUVar8->hover).y;
      fStack_54 = (pUVar8->hover).z;
      unaff_r6 = &UStack_4c;
      uStack_50 = 0;
      b.y = (float)extraout_s4;
      b.x = extraout_s3;
      b.z = extraout_s5;
      UVar19 = UnityEngine.Vector3::Scale(unaff_r6,UVar19,b,(void *)0x0);
      pUVar17 = &UStack_4c;
      pUVar2 = &UStack_4c;
      fVar18 = extraout_s3_00;
    }
    unaff_r11 = pUVar17->z;
    unaff_r10 = pUVar2->y;
    scale.z = fVar18;
    scale.x = UVar19.y;
    scale.y = UVar19.z;
    fStack_60 = unaff_r10;
    fStack_5c = unaff_r11;
    pTVar12 = TweenScale::Begin(&pUVar17->z,unaff_r8,UVar19.x,scale,(void *)unaff_d8);
    if (pTVar12 != (TweenScale *)0x0) {
      pTVar12->method = 3;
      pUVar8->mHighlighted = bVar5;
      return;
    }
  }
  pUVar13 = (UITable *)func_0x00e899f0();
  value.y = (float)(int)extraout_var_02;
  value.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  value.x = extraout_s0_01;
  uStack_64 = 0x2fe57;
  uVar9 = 0x141be18;
  pUStack_70 = (UIButtonScale *)uVar11;
  pUStack_6c = pUVar8;
  ppuStack_68 = &puStack_20;
  if (cRam0141be18 == '\0') {
    uVar14 = func_0x00e8e864(0x80000061);
    value.y = (float)(int)extraout_var_03;
    value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    value.x = extraout_s0_02;
    *(undefined4 *)PTR_DAT_0127c67c = uVar14;
    cRam0141be18 = '\x01';
  }
  if ((*(char *)&pUVar13[1].monitor == '\0') ||
     (bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar13->columns,
                         (UnityEngine_Object *)0x0,(void *)0x0), !bVar5)) {
    return;
  }
  if ((UnityEngine_Component *)pUVar13->columns != (UnityEngine_Component *)0x0) {
    pTVar12 = (TweenScale *)
              UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)pUVar13->columns,*(void **)PTR_DAT_0127c67c);
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pTVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar5) {
      return;
    }
    uVar9 = 0;
    if (pTVar12 != (TweenScale *)0x0) {
      TweenScale::set_scale(pTVar12,value,*(void **)&pUVar13->mStarted);
      uStack_74 = (uint)pUStack_70;
      pUStack_70 = pUStack_6c;
      pUStack_6c = (UIButtonScale *)unaff_r6;
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(pTVar12,0);
      return;
    }
  }
  pTVar12 = (TweenScale *)func_0x00e899f0();
  value_00.y = (float)(int)extraout_var_04;
  value_00.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
  value_00.x = extraout_s0_03;
  uStack_78 = 0x2feef;
  pUStack_88 = pUVar13;
  uStack_84 = uVar9;
  pUStack_80 = unaff_r6;
  pppuStack_7c = &ppuStack_68;
  pUVar7 = TweenScale::get_cachedTransform(pTVar12,method_01);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUStack_8c = (UnityEngine_Transform *)0x0;
    UnityEngine.Transform::set_localScale(pUVar7,value_00,method_01);
    return;
  }
  pUVar8 = (UIButtonScale *)func_0x00e899f0();
  a.y = (float)(int)extraout_var_05;
  a.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
  a.x = extraout_s0_04;
  uStack_90._0_1_ = true;
  uStack_90._1_3_ = 0x2ff;
  pvVar16 = (void *)0x141be1c;
  uStack_ac = unaff_d8;
  pUStack_a4 = unaff_r8;
  pvStack_98 = method_01;
  ppppuStack_94 = &pppuStack_7c;
  if (cRam0141be1c == '\0') {
    uVar9 = func_0x00e8e7f8(0x38);
    a.y = (float)(int)extraout_var_06;
    a.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    a.x = extraout_s0_05;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
    cRam0141be1c = '\x01';
  }
  bVar5 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar8,(void *)0x0);
  if (!bVar5) {
    return;
  }
  if (pUVar8->mStarted == false) {
    Start(pUVar8,method_02);
  }
  if ((UnityEngine_Component *)pUVar8->tweenTarget == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    pUVar17 = extraout_r1;
    goto LAB_00030034;
  }
  unaff_r8 = UnityEngine.Component::get_gameObject
                       ((UnityEngine_Component *)pUVar8->tweenTarget,(void *)0x0);
  unaff_d8._0_4_ = (void *)pUVar8->duration;
  if (extraout_r1 == (UnityEngine_Vector3 *)0x0) {
    pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      a.x = (float)func_0x00e97f1c();
      a.y = (float)(int)extraout_var_07;
      a.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    }
    bVar5 = UICamera::IsHighlighted((void *)0x0,pUVar10,(void *)0x0);
    if (bVar5) {
      fStack_d0 = (pUVar8->hover).y;
      fStack_cc = (pUVar8->hover).z;
      pUStack_d4 = (UIButtonScale *)(pUVar8->hover).x;
      pvStack_d8 = (void *)(pUVar8->mScale).z;
      pUVar17 = &UStack_c4;
      fVar18 = extraout_s3_02;
      uVar9 = extraout_s4_01;
      fVar20 = extraout_s5_01;
      goto LAB_0002ffee;
    }
    pUVar17 = &pUVar8->mScale;
    fVar18 = extraout_s3_02;
  }
  else {
    fStack_d0 = (pUVar8->pressed).y;
    fStack_cc = (pUVar8->pressed).z;
    pUStack_d4 = (UIButtonScale *)(pUVar8->pressed).x;
    pvStack_d8 = (void *)(pUVar8->mScale).z;
    pUVar17 = &UStack_b8;
    fVar18 = extraout_s3_01;
    uVar9 = extraout_s4_00;
    fVar20 = extraout_s5_00;
LAB_0002ffee:
    iStack_c8 = 0;
    b_00.y = (float)uVar9;
    b_00.x = fVar18;
    b_00.z = fVar20;
    a = UnityEngine.Vector3::Scale(pUVar17,a,b_00,(void *)0x0);
    fVar18 = extraout_s3_03;
  }
  pUVar8 = (UIButtonScale *)pUVar17->z;
  pvVar16 = (void *)pUVar17->y;
  scale_00.z = fVar18;
  scale_00.x = a.y;
  scale_00.y = a.z;
  pvStack_d8 = pvVar16;
  pUStack_d4 = pUVar8;
  pTVar12 = TweenScale::Begin(&pUVar17->z,unaff_r8,a.x,scale_00,(void *)unaff_d8);
  if (pTVar12 != (TweenScale *)0x0) {
    pTVar12->method = 3;
    return;
  }
LAB_00030034:
  fVar18 = (float)func_0x00e899f0();
  pUVar4 = pUStack_d4;
  pvVar3 = pvStack_d8;
  pUStack_dc = (UnityEngine_AnimationCurve *)(TweenScale::Begin + 1);
  auStack_10c._12_8_ = unaff_d8;
  auStack_10c._20_4_ = unaff_r8;
  auStack_10c._24_4_ = unaff_r10;
  auStack_10c._28_4_ = unaff_r11;
  auStack_10c._32_4_ = pvVar16;
  pUStack_e8 = pUVar8;
  pUStack_e4 = pUVar17;
  pppppuStack_e0 = &ppppuStack_94;
  if (cRam0141c158 != '\x01') {
    uVar9 = func_0x00e8e864(0x800000cb);
    *(undefined4 *)PTR_DAT_0127c87c = uVar9;
    cRam0141c158 = '\x01';
    fVar18 = extraout_s0_06;
  }
  __this_00 = UITweener::Begin<TweenVolume>((void *)0x0,go,fVar18,method_03);
  if (__this_00 == (TweenVolume *)0x0) {
    iVar15 = func_0x00e899f0();
    *(undefined4 *)(iVar15 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar15 + 0x1c) = 0x3f800000;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar15);
    return;
  }
  UVar19 = TweenScale::get_scale((TweenScale *)auStack_10c,__this_00);
  __this_00->mSource = (UnityEngine_AudioSource *)auStack_10c._8_4_;
  __this_00->from = (float)auStack_10c._0_4_;
  __this_00->to = (float)auStack_10c._4_4_;
  __this_00[1].klass = extraout_r3;
  __this_00[1].monitor = pvVar3;
  __this_00[1].m_UnityRuntimeReferenceData.instanceID = (int)pUVar4;
  if ((float)method_03 <= 0.0) {
    UITweener::Sample((UITweener *)__this_00,UVar19.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,false,(void *)0x0);
  }
  return;
}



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



// void UIButtonScale__OnDisable (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x2be58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::OnDisable(UIButtonScale *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  TweenScale *pTVar3;
  UnityEngine_Transform *__this_00;
  UIButtonScale *__this_01;
  UnityEngine_GameObject *go;
  float *__this_02;
  TweenVolume *__this_03;
  int iVar4;
  void *method_00;
  int extraout_r1;
  void *method_01;
  float *pfVar5;
  UnityEngine_GameObject *go_00;
  void *method_02;
  void *extraout_r3;
  undefined1 *__this_04;
  UnityEngine_GameObject *unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 in_q0;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 a;
  float fVar6;
  float extraout_s0_03;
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
  undefined1 auStack_ac [8];
  UnityEngine_AudioSource *pUStack_a4;
  undefined8 uStack_a0;
  UnityEngine_GameObject *pUStack_98;
  void *pvStack_78;
  float fStack_74;
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  
  if (cRam0141be18 == '\0') {
    uVar2 = func_0x00e8e864(0x80000061);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c67c = uVar2;
    cRam0141be18 = '\x01';
  }
  if ((__this->mStarted == false) ||
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,
                         (UnityEngine_Object *)0x0,(void *)0x0), !bVar1)) {
    return;
  }
  if ((UnityEngine_Component *)__this->tweenTarget != (UnityEngine_Component *)0x0) {
    pTVar3 = (TweenScale *)
             UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this->tweenTarget,*(void **)PTR_DAT_0127c67c);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pTVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    if (pTVar3 != (TweenScale *)0x0) {
      TweenScale::set_scale(pTVar3,in_q0,(void *)(__this->mScale).x);
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(pTVar3,0);
      return;
    }
  }
  pTVar3 = (TweenScale *)func_0x00e899f0();
  UVar7.y = (float)(int)extraout_var_00;
  UVar7.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  UVar7.x = extraout_s0_00;
  __this_00 = TweenScale::get_cachedTransform(pTVar3,method_00);
  if (__this_00 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_localScale(__this_00,UVar7,method_00);
    return;
  }
  __this_01 = (UIButtonScale *)func_0x00e899f0();
  a.y = (float)(int)extraout_var_01;
  a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  a.x = extraout_s0_01;
  if (cRam0141be1c == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    a.x = extraout_s0_02;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141be1c = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this_01->mStarted == false) {
    Start(__this_01,method_01);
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
      a.x = (float)func_0x00e97f1c();
      a.y = (float)(int)extraout_var_03;
      a.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    }
    bVar1 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
    if (bVar1) {
      __this_04 = auStack_64;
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
    __this_04 = auStack_58;
    fVar6 = extraout_s3;
    uVar2 = extraout_s4;
    fVar8 = extraout_s5;
LAB_0002ffee:
    b.y = (float)uVar2;
    b.x = fVar6;
    b.z = fVar8;
    a = UnityEngine.Vector3::Scale(__this_04,a,b,(void *)0x0);
    __this_02 = (float *)(__this_04 + 8);
    pfVar5 = (float *)(__this_04 + 4);
    fVar6 = extraout_s3_01;
  }
  fStack_74 = *__this_02;
  pvStack_78 = (void *)*pfVar5;
  scale.z = fVar6;
  scale.x = a.y;
  scale.y = a.z;
  pTVar3 = TweenScale::Begin(__this_02,unaff_r8,a.x,scale,(void *)unaff_d8);
  if (pTVar3 != (TweenScale *)0x0) {
    pTVar3->method = 3;
    return;
  }
LAB_00030034:
  fVar6 = (float)func_0x00e899f0();
  uStack_a0 = unaff_d8;
  pUStack_98 = unaff_r8;
  if (cRam0141c158 != '\x01') {
    uVar2 = func_0x00e8e864(0x800000cb);
    *(undefined4 *)PTR_DAT_0127c87c = uVar2;
    cRam0141c158 = '\x01';
    fVar6 = extraout_s0_03;
  }
  __this_03 = UITweener::Begin<TweenVolume>((void *)0x0,go_00,fVar6,method_02);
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
  UVar7 = TweenScale::get_scale((TweenScale *)auStack_ac,__this_03);
  __this_03->mSource = pUStack_a4;
  __this_03->from = (float)auStack_ac._0_4_;
  __this_03->to = (float)auStack_ac._4_4_;
  __this_03[1].klass = extraout_r3;
  __this_03[1].monitor = pvStack_78;
  __this_03[1].m_UnityRuntimeReferenceData.instanceID = (int)fStack_74;
  if ((float)method_02 <= 0.0) {
    UITweener::Sample((UITweener *)__this_03,UVar7.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_03,false,(void *)0x0);
  }
  return;
}



// void UIButtonScale__OnPress (UIButtonScale_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x2bf18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::OnPress(UIButtonScale *__this,bool isPressed,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  float *__this_00;
  TweenScale *pTVar3;
  TweenVolume *__this_01;
  int iVar4;
  void *method_00;
  float *pfVar5;
  UnityEngine_GameObject *go_00;
  void *method_01;
  void *extraout_r3;
  undefined1 *__this_02;
  UnityEngine_GameObject *unaff_r8;
  float extraout_s0;
  float fVar6;
  float extraout_s0_00;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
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
  UnityEngine_Vector3 scale;
  undefined1 auStack_80 [8];
  UnityEngine_AudioSource *pUStack_78;
  undefined8 uStack_74;
  UnityEngine_GameObject *pUStack_6c;
  void *pvStack_4c;
  float fStack_48;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  
  if (cRam0141be1c == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141be1c = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this->mStarted == false) {
    Start(__this,method_00);
  }
  if ((UnityEngine_Component *)__this->tweenTarget == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    goto LAB_00030034;
  }
  unaff_r8 = UnityEngine.Component::get_gameObject
                       ((UnityEngine_Component *)__this->tweenTarget,(void *)0x0);
  unaff_d8._0_4_ = (void *)__this->duration;
  if (isPressed) {
    __this_02 = auStack_2c;
    fVar6 = extraout_s3;
    uVar2 = extraout_s4;
    fVar8 = extraout_s5;
LAB_0002ffee:
    UVar7.y = (float)uVar2;
    UVar7.x = fVar6;
    UVar7.z = fVar8;
    in_q0 = UnityEngine.Vector3::Scale(__this_02,in_q0,UVar7,(void *)0x0);
    __this_00 = (float *)(__this_02 + 8);
    pfVar5 = (float *)(__this_02 + 4);
    fVar6 = extraout_s3_01;
  }
  else {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      in_q0.x = (float)func_0x00e97f1c();
      in_q0.y = (float)(int)extraout_var_00;
      in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    bVar1 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
    if (bVar1) {
      __this_02 = auStack_38;
      fVar6 = extraout_s3_00;
      uVar2 = extraout_s4_00;
      fVar8 = extraout_s5_00;
      goto LAB_0002ffee;
    }
    __this_00 = &(__this->mScale).z;
    pfVar5 = &(__this->mScale).y;
    fVar6 = extraout_s3_00;
  }
  fStack_48 = *__this_00;
  pvStack_4c = (void *)*pfVar5;
  scale.z = fVar6;
  scale.x = in_q0.y;
  scale.y = in_q0.z;
  pTVar3 = TweenScale::Begin(__this_00,unaff_r8,in_q0.x,scale,(void *)unaff_d8);
  if (pTVar3 != (TweenScale *)0x0) {
    pTVar3->method = 3;
    return;
  }
LAB_00030034:
  fVar6 = (float)func_0x00e899f0();
  uStack_74 = unaff_d8;
  pUStack_6c = unaff_r8;
  if (cRam0141c158 != '\x01') {
    uVar2 = func_0x00e8e864(0x800000cb);
    *(undefined4 *)PTR_DAT_0127c87c = uVar2;
    cRam0141c158 = '\x01';
    fVar6 = extraout_s0_00;
  }
  __this_01 = UITweener::Begin<TweenVolume>((void *)0x0,go_00,fVar6,method_01);
  if (__this_01 == (TweenVolume *)0x0) {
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
  UVar7 = TweenScale::get_scale((TweenScale *)auStack_80,__this_01);
  __this_01->mSource = pUStack_78;
  __this_01->from = (float)auStack_80._0_4_;
  __this_01->to = (float)auStack_80._4_4_;
  __this_01[1].klass = extraout_r3;
  __this_01[1].monitor = pvStack_4c;
  __this_01[1].m_UnityRuntimeReferenceData.instanceID = (int)fStack_48;
  if ((float)method_01 <= 0.0) {
    UITweener::Sample((UITweener *)__this_01,UVar7.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_01,false,(void *)0x0);
  }
  return;
}



