// UIButtonOffset - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonOffset__Start (UIButtonOffset_o* __this, const MethodInfo* method);
// RVA 0x2abbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::Start(UIButtonOffset *__this,void *method)

{
  char cVar1;
  UnityEngine_Vector3 *pUVar2;
  void *pvVar3;
  UIButtonOffset *pUVar4;
  bool bVar5;
  bool bVar6;
  UnityEngine_Transform *pUVar7;
  UIButtonOffset *pUVar8;
  undefined4 uVar9;
  UnityEngine_GameObject *pUVar10;
  uint uVar11;
  TweenPosition *pTVar12;
  int iVar13;
  undefined4 uVar14;
  TweenVolume *__this_00;
  void *method_00;
  void *method_01;
  UnityEngine_Vector3 *extraout_r1;
  void *method_02;
  UnityEngine_GameObject *go;
  void *method_03;
  void *extraout_r3;
  void *pvVar15;
  UnityEngine_Vector3 *unaff_r6;
  UnityEngine_Vector3 *pUVar16;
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
  float fVar17;
  float extraout_s0_06;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar18;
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
  float fVar19;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  undefined1 auStack_10c [36];
  UIButtonOffset *pUStack_e8;
  UnityEngine_Vector3 *pUStack_e4;
  undefined1 *****pppppuStack_e0;
  UnityEngine_AnimationCurve *pUStack_dc;
  void *pvStack_d8;
  UIButtonOffset *pUStack_d4;
  float fStack_d0;
  float fStack_cc;
  int iStack_c8;
  UnityEngine_Vector3 UStack_c4;
  UnityEngine_Vector3 UStack_b8;
  undefined8 uStack_ac;
  UnityEngine_GameObject *pUStack_a4;
  void *pvStack_98;
  undefined1 ****ppppuStack_94;
  UnityEngine_Transform *pUStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  UnityEngine_Vector3 *pUStack_80;
  undefined1 ***pppuStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  UIButtonOffset *pUStack_70;
  UIButtonOffset *pUStack_6c;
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
    UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_18,pUVar7);
    (__this->mPos).z = uStack_10;
    (__this->mPos).x = (float)auStack_18._0_4_;
    (__this->mPos).y = (float)auStack_18._4_4_;
    return;
  }
  pUVar8 = (UIButtonOffset *)func_0x00e899f0();
  UVar18.y = (float)(int)extraout_var;
  UVar18.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar18.x = extraout_s0;
  uStack_1c = 0x2ec0f;
  puStack_20 = auStack_18 + 0x10;
  if (cRam0141bdf4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x38);
    UVar18.y = (float)(int)extraout_var_00;
    UVar18.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    UVar18.x = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
    cRam0141bdf4 = '\x01';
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
    UVar18.x = (float)func_0x00e97f1c();
    UVar18.y = (float)(int)extraout_var_01;
    UVar18.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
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
      unaff_r6 = &pUVar8->mPos;
      pUVar16 = &pUVar8->mPos;
      pUVar2 = &pUVar8->mPos;
      fVar17 = extraout_s3;
    }
    else {
      fStack_60 = (pUVar8->mPos).z;
      fStack_5c = (pUVar8->hover).x;
      fStack_58 = (pUVar8->hover).y;
      fStack_54 = (pUVar8->hover).z;
      unaff_r6 = &UStack_4c;
      uStack_50 = 0;
      b.y = (float)extraout_s4;
      b.x = extraout_s3;
      b.z = extraout_s5;
      UVar18 = UnityEngine.Vector3::op_Addition(unaff_r6,UVar18,b,(void *)0x0);
      pUVar16 = &UStack_4c;
      pUVar2 = &UStack_4c;
      fVar17 = extraout_s3_00;
    }
    unaff_r11 = pUVar16->z;
    unaff_r10 = pUVar2->y;
    pos.z = fVar17;
    pos.x = UVar18.y;
    pos.y = UVar18.z;
    fStack_60 = unaff_r10;
    fStack_5c = unaff_r11;
    pTVar12 = TweenPosition::Begin(&pUVar16->z,unaff_r8,UVar18.x,pos,(void *)unaff_d8);
    if (pTVar12 != (TweenPosition *)0x0) {
      pTVar12->method = 3;
      pUVar8->mHighlighted = bVar5;
      return;
    }
  }
  iVar13 = func_0x00e899f0();
  value.y = (float)(int)extraout_var_02;
  value.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  value.x = extraout_s0_01;
  uStack_64 = 0x2ed3b;
  uVar9 = 0x141bdf8;
  pUStack_70 = (UIButtonOffset *)uVar11;
  pUStack_6c = pUVar8;
  ppuStack_68 = &puStack_20;
  if (cRam0141bdf8 == '\0') {
    uVar14 = func_0x00e8e864(0x8000005e);
    value.y = (float)(int)extraout_var_03;
    value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    value.x = extraout_s0_02;
    *(undefined4 *)PTR_DAT_0127c674 = uVar14;
    cRam0141bdf8 = '\x01';
  }
  if ((*(char *)(iVar13 + 0x3c) == '\0') ||
     (bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar13 + 0x10),
                         (UnityEngine_Object *)0x0,(void *)0x0), !bVar5)) {
    return;
  }
  if (*(UnityEngine_Component **)(iVar13 + 0x10) != (UnityEngine_Component *)0x0) {
    pTVar12 = (TweenPosition *)
              UnityEngine.Component::GetComponent<GUILayer>
                        (*(UnityEngine_Component **)(iVar13 + 0x10),*(void **)PTR_DAT_0127c674);
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pTVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar5) {
      return;
    }
    uVar9 = 0;
    if (pTVar12 != (TweenPosition *)0x0) {
      TweenPosition::set_position(pTVar12,value,*(void **)(iVar13 + 0x30));
      uStack_74 = (uint)pUStack_70;
      pUStack_70 = pUStack_6c;
      pUStack_6c = (UIButtonOffset *)unaff_r6;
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
  pTVar12 = (TweenPosition *)func_0x00e899f0();
  value_00.y = (float)(int)extraout_var_04;
  value_00.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
  value_00.x = extraout_s0_03;
  uStack_78 = 0x2edd3;
  iStack_88 = iVar13;
  uStack_84 = uVar9;
  pUStack_80 = unaff_r6;
  pppuStack_7c = &ppuStack_68;
  pUVar7 = TweenPosition::get_cachedTransform(pTVar12,method_01);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_8c = 0;
    UnityEngine.Transform::set_localPosition(pUVar7,value_00,method_01);
    return;
  }
  pUVar8 = (UIButtonOffset *)func_0x00e899f0();
  a.y = (float)(int)extraout_var_05;
  a.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
  a.x = extraout_s0_04;
  pUStack_90 = (UnityEngine_Transform *)(OnPress + 1);
  pvVar15 = (void *)0x141bdfc;
  uStack_ac = unaff_d8;
  pUStack_a4 = unaff_r8;
  pvStack_98 = method_01;
  ppppuStack_94 = &pppuStack_7c;
  if (cRam0141bdfc == '\0') {
    uVar9 = func_0x00e8e7f8(0x38);
    a.y = (float)(int)extraout_var_06;
    a.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    a.x = extraout_s0_05;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
    cRam0141bdfc = '\x01';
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
    pUVar16 = extraout_r1;
    goto LAB_0002ef18;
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
      pUStack_d4 = (UIButtonOffset *)(pUVar8->hover).x;
      pvStack_d8 = (void *)(pUVar8->mPos).z;
      pUVar16 = &UStack_c4;
      fVar17 = extraout_s3_02;
      uVar9 = extraout_s4_01;
      fVar19 = extraout_s5_01;
      goto LAB_0002eed2;
    }
    pUVar16 = &pUVar8->mPos;
    fVar17 = extraout_s3_02;
  }
  else {
    fStack_d0 = (pUVar8->pressed).y;
    fStack_cc = (pUVar8->pressed).z;
    pUStack_d4 = (UIButtonOffset *)(pUVar8->pressed).x;
    pvStack_d8 = (void *)(pUVar8->mPos).z;
    pUVar16 = &UStack_b8;
    fVar17 = extraout_s3_01;
    uVar9 = extraout_s4_00;
    fVar19 = extraout_s5_00;
LAB_0002eed2:
    iStack_c8 = 0;
    b_00.y = (float)uVar9;
    b_00.x = fVar17;
    b_00.z = fVar19;
    a = UnityEngine.Vector3::op_Addition(pUVar16,a,b_00,(void *)0x0);
    fVar17 = extraout_s3_03;
  }
  pUVar8 = (UIButtonOffset *)pUVar16->z;
  pvVar15 = (void *)pUVar16->y;
  pos_00.z = fVar17;
  pos_00.x = a.y;
  pos_00.y = a.z;
  pvStack_d8 = pvVar15;
  pUStack_d4 = pUVar8;
  pTVar12 = TweenPosition::Begin(&pUVar16->z,unaff_r8,a.x,pos_00,(void *)unaff_d8);
  if (pTVar12 != (TweenPosition *)0x0) {
    pTVar12->method = 3;
    return;
  }
LAB_0002ef18:
  fVar17 = (float)func_0x00e899f0();
  pUVar4 = pUStack_d4;
  pvVar3 = pvStack_d8;
  pUStack_dc = (UnityEngine_AnimationCurve *)(TweenPosition::Begin + 1);
  auStack_10c._12_8_ = unaff_d8;
  auStack_10c._20_4_ = unaff_r8;
  auStack_10c._24_4_ = unaff_r10;
  auStack_10c._28_4_ = unaff_r11;
  auStack_10c._32_4_ = pvVar15;
  pUStack_e8 = pUVar8;
  pUStack_e4 = pUVar16;
  pppppuStack_e0 = &ppppuStack_94;
  if (cRam0141c14c != '\x01') {
    uVar9 = func_0x00e8e864(0x800000c8);
    *(undefined4 *)PTR_DAT_0127c874 = uVar9;
    cRam0141c14c = '\x01';
    fVar17 = extraout_s0_06;
  }
  __this_00 = UITweener::Begin<TweenVolume>((void *)0x0,go,fVar17,method_03);
  if (__this_00 == (TweenVolume *)0x0) {
    iVar13 = func_0x00e899f0();
    *(undefined4 *)(iVar13 + 0x1c) = 1;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar13);
    return;
  }
  UVar18 = TweenPosition::get_position((TweenPosition *)auStack_10c,__this_00);
  __this_00->mSource = (UnityEngine_AudioSource *)auStack_10c._8_4_;
  __this_00->from = (float)auStack_10c._0_4_;
  __this_00->to = (float)auStack_10c._4_4_;
  __this_00[1].klass = extraout_r3;
  __this_00[1].monitor = pvVar3;
  __this_00[1].m_UnityRuntimeReferenceData.instanceID = (int)pUVar4;
  if ((float)method_03 <= 0.0) {
    UITweener::Sample((UITweener *)__this_00,UVar18.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,false,(void *)0x0);
  }
  return;
}
