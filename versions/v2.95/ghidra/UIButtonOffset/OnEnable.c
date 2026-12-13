// UIButtonOffset - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonOffset__OnEnable (UIButtonOffset_o* __this, const MethodInfo* method);
// RVA 0x2ac10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::OnEnable(UIButtonOffset *__this,void *method)

{
  char cVar1;
  UnityEngine_Vector3 *pUVar2;
  void *pvVar3;
  UIButtonOffset *pUVar4;
  bool bVar5;
  undefined4 uVar6;
  UnityEngine_GameObject *pUVar7;
  uint uVar8;
  TweenPosition *pTVar9;
  int iVar10;
  undefined4 uVar11;
  UnityEngine_Transform *__this_00;
  UIButtonOffset *__this_01;
  TweenVolume *__this_02;
  void *method_00;
  void *method_01;
  UnityEngine_Vector3 *extraout_r1;
  void *method_02;
  UnityEngine_GameObject *go;
  void *method_03;
  void *extraout_r3;
  void *pvVar12;
  UnityEngine_Vector3 *unaff_r6;
  UnityEngine_Vector3 *pUVar13;
  UnityEngine_GameObject *unaff_r8;
  float unaff_r10;
  float unaff_r11;
  bool bVar14;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float fVar15;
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
  UnityEngine_Vector3 UVar16;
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
  float fVar17;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  undefined1 auStack_f4 [36];
  UIButtonOffset *pUStack_d0;
  UnityEngine_Vector3 *pUStack_cc;
  int ****ppppiStack_c8;
  UnityEngine_AnimationCurve *pUStack_c4;
  void *pvStack_c0;
  UIButtonOffset *pUStack_bc;
  float fStack_b8;
  float fStack_b4;
  int iStack_b0;
  UnityEngine_Vector3 UStack_ac;
  UnityEngine_Vector3 UStack_a0;
  undefined8 uStack_94;
  UnityEngine_GameObject *pUStack_8c;
  void *pvStack_80;
  int ***pppiStack_7c;
  UnityEngine_Transform *pUStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  UnityEngine_Vector3 *pUStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  UIButtonOffset *pUStack_58;
  UIButtonOffset *pUStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  UnityEngine_Vector3 UStack_34;
  
  if (cRam0141bdf4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    cRam0141bdf4 = '\x01';
  }
  bVar14 = __this->mStarted == false;
  cVar1 = '\0';
  if (!bVar14) {
    cVar1 = __this->mHighlighted;
  }
  if (bVar14 || cVar1 == '\0') {
    return;
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    in_q0.x = (float)func_0x00e97f1c();
    in_q0.y = (float)(int)extraout_var_00;
    in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  bVar14 = UICamera::IsHighlighted((void *)0x0,pUVar7,(void *)0x0);
  uVar8 = (uint)bVar14;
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
      unaff_r6 = &__this->mPos;
      pUVar13 = &__this->mPos;
      pUVar2 = &__this->mPos;
      fVar15 = extraout_s3;
    }
    else {
      fStack_48 = (__this->mPos).z;
      fStack_44 = (__this->hover).x;
      fStack_40 = (__this->hover).y;
      fStack_3c = (__this->hover).z;
      unaff_r6 = &UStack_34;
      uStack_38 = 0;
      UVar16.y = (float)extraout_s4;
      UVar16.x = extraout_s3;
      UVar16.z = extraout_s5;
      in_q0 = UnityEngine.Vector3::op_Addition(unaff_r6,in_q0,UVar16,(void *)0x0);
      pUVar13 = &UStack_34;
      pUVar2 = &UStack_34;
      fVar15 = extraout_s3_00;
    }
    unaff_r11 = pUVar13->z;
    unaff_r10 = pUVar2->y;
    pos.z = fVar15;
    pos.x = in_q0.y;
    pos.y = in_q0.z;
    fStack_48 = unaff_r10;
    fStack_44 = unaff_r11;
    pTVar9 = TweenPosition::Begin(&pUVar13->z,unaff_r8,in_q0.x,pos,(void *)unaff_d8);
    if (pTVar9 != (TweenPosition *)0x0) {
      pTVar9->method = 3;
      __this->mHighlighted = bVar14;
      return;
    }
  }
  iVar10 = func_0x00e899f0();
  value.y = (float)(int)extraout_var_01;
  value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  value.x = extraout_s0_00;
  uStack_4c = 0x2ed3b;
  uVar6 = 0x141bdf8;
  pUStack_58 = (UIButtonOffset *)uVar8;
  pUStack_54 = __this;
  piStack_50 = (int *)((int)register0x00000054 + -8);
  if (cRam0141bdf8 == '\0') {
    uVar11 = func_0x00e8e864(0x8000005e);
    value.y = (float)(int)extraout_var_02;
    value.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    value.x = extraout_s0_01;
    *(undefined4 *)PTR_DAT_0127c674 = uVar11;
    cRam0141bdf8 = '\x01';
  }
  if ((*(char *)(iVar10 + 0x3c) == '\0') ||
     (bVar14 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(iVar10 + 0x10),
                          (UnityEngine_Object *)0x0,(void *)0x0), !bVar14)) {
    return;
  }
  if (*(UnityEngine_Component **)(iVar10 + 0x10) != (UnityEngine_Component *)0x0) {
    pTVar9 = (TweenPosition *)
             UnityEngine.Component::GetComponent<GUILayer>
                       (*(UnityEngine_Component **)(iVar10 + 0x10),*(void **)PTR_DAT_0127c674);
    bVar14 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pTVar9,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (!bVar14) {
      return;
    }
    uVar6 = 0;
    if (pTVar9 != (TweenPosition *)0x0) {
      TweenPosition::set_position(pTVar9,value,*(void **)(iVar10 + 0x30));
      uStack_5c = (uint)pUStack_58;
      pUStack_58 = pUStack_54;
      pUStack_54 = (UIButtonOffset *)unaff_r6;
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
  pTVar9 = (TweenPosition *)func_0x00e899f0();
  value_00.y = (float)(int)extraout_var_03;
  value_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  value_00.x = extraout_s0_02;
  uStack_60 = 0x2edd3;
  iStack_70 = iVar10;
  uStack_6c = uVar6;
  pUStack_68 = unaff_r6;
  ppiStack_64 = &piStack_50;
  __this_00 = TweenPosition::get_cachedTransform(pTVar9,method_01);
  if (__this_00 != (UnityEngine_Transform *)0x0) {
    uStack_74 = 0;
    UnityEngine.Transform::set_localPosition(__this_00,value_00,method_01);
    return;
  }
  __this_01 = (UIButtonOffset *)func_0x00e899f0();
  a.y = (float)(int)extraout_var_04;
  a.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
  a.x = extraout_s0_03;
  pUStack_78 = (UnityEngine_Transform *)(OnPress + 1);
  pvVar12 = (void *)0x141bdfc;
  uStack_94 = unaff_d8;
  pUStack_8c = unaff_r8;
  pvStack_80 = method_01;
  pppiStack_7c = &ppiStack_64;
  if (cRam0141bdfc == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    a.y = (float)(int)extraout_var_05;
    a.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    a.x = extraout_s0_04;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    cRam0141bdfc = '\x01';
  }
  bVar14 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
  if (!bVar14) {
    return;
  }
  if (__this_01->mStarted == false) {
    Start(__this_01,method_02);
  }
  if ((UnityEngine_Component *)__this_01->tweenTarget == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    pUVar13 = extraout_r1;
    goto LAB_0002ef18;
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
    bVar14 = UICamera::IsHighlighted((void *)0x0,pUVar7,(void *)0x0);
    if (bVar14) {
      fStack_b8 = (__this_01->hover).y;
      fStack_b4 = (__this_01->hover).z;
      pUStack_bc = (UIButtonOffset *)(__this_01->hover).x;
      pvStack_c0 = (void *)(__this_01->mPos).z;
      pUVar13 = &UStack_ac;
      fVar15 = extraout_s3_02;
      uVar6 = extraout_s4_01;
      fVar17 = extraout_s5_01;
      goto LAB_0002eed2;
    }
    pUVar13 = &__this_01->mPos;
    fVar15 = extraout_s3_02;
  }
  else {
    fStack_b8 = (__this_01->pressed).y;
    fStack_b4 = (__this_01->pressed).z;
    pUStack_bc = (UIButtonOffset *)(__this_01->pressed).x;
    pvStack_c0 = (void *)(__this_01->mPos).z;
    pUVar13 = &UStack_a0;
    fVar15 = extraout_s3_01;
    uVar6 = extraout_s4_00;
    fVar17 = extraout_s5_00;
LAB_0002eed2:
    iStack_b0 = 0;
    b.y = (float)uVar6;
    b.x = fVar15;
    b.z = fVar17;
    a = UnityEngine.Vector3::op_Addition(pUVar13,a,b,(void *)0x0);
    fVar15 = extraout_s3_03;
  }
  __this_01 = (UIButtonOffset *)pUVar13->z;
  pvVar12 = (void *)pUVar13->y;
  pos_00.z = fVar15;
  pos_00.x = a.y;
  pos_00.y = a.z;
  pvStack_c0 = pvVar12;
  pUStack_bc = __this_01;
  pTVar9 = TweenPosition::Begin(&pUVar13->z,unaff_r8,a.x,pos_00,(void *)unaff_d8);
  if (pTVar9 != (TweenPosition *)0x0) {
    pTVar9->method = 3;
    return;
  }
LAB_0002ef18:
  fVar15 = (float)func_0x00e899f0();
  pUVar4 = pUStack_bc;
  pvVar3 = pvStack_c0;
  pUStack_c4 = (UnityEngine_AnimationCurve *)(TweenPosition::Begin + 1);
  auStack_f4._12_8_ = unaff_d8;
  auStack_f4._20_4_ = unaff_r8;
  auStack_f4._24_4_ = unaff_r10;
  auStack_f4._28_4_ = unaff_r11;
  auStack_f4._32_4_ = pvVar12;
  pUStack_d0 = __this_01;
  pUStack_cc = pUVar13;
  ppppiStack_c8 = &pppiStack_7c;
  if (cRam0141c14c != '\x01') {
    uVar6 = func_0x00e8e864(0x800000c8);
    *(undefined4 *)PTR_DAT_0127c874 = uVar6;
    cRam0141c14c = '\x01';
    fVar15 = extraout_s0_05;
  }
  __this_02 = UITweener::Begin<TweenVolume>((void *)0x0,go,fVar15,method_03);
  if (__this_02 == (TweenVolume *)0x0) {
    iVar10 = func_0x00e899f0();
    *(undefined4 *)(iVar10 + 0x1c) = 1;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar10);
    return;
  }
  UVar16 = TweenPosition::get_position((TweenPosition *)auStack_f4,__this_02);
  __this_02->mSource = (UnityEngine_AudioSource *)auStack_f4._8_4_;
  __this_02->from = (float)auStack_f4._0_4_;
  __this_02->to = (float)auStack_f4._4_4_;
  __this_02[1].klass = extraout_r3;
  __this_02[1].monitor = pvVar3;
  __this_02[1].m_UnityRuntimeReferenceData.instanceID = (int)pUVar4;
  if ((float)method_03 <= 0.0) {
    UITweener::Sample((UITweener *)__this_02,UVar16.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_02,false,(void *)0x0);
  }
  return;
}
