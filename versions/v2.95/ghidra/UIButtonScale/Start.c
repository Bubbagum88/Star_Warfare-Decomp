// UIButtonScale - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
