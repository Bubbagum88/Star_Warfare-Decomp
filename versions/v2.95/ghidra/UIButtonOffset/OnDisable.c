// UIButtonOffset - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonOffset__OnDisable (UIButtonOffset_o* __this, const MethodInfo* method);
// RVA 0x2ad3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::OnDisable(UIButtonOffset *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  TweenPosition *pTVar3;
  UnityEngine_Transform *__this_00;
  UIButtonOffset *__this_01;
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
  UnityEngine_Vector3 pos;
  undefined1 auStack_ac [8];
  UnityEngine_AudioSource *pUStack_a4;
  undefined8 uStack_a0;
  UnityEngine_GameObject *pUStack_98;
  void *pvStack_78;
  float fStack_74;
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  
  if (cRam0141bdf8 == '\0') {
    uVar2 = func_0x00e8e864(0x8000005e);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c674 = uVar2;
    cRam0141bdf8 = '\x01';
  }
  if ((__this->mStarted == false) ||
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,
                         (UnityEngine_Object *)0x0,(void *)0x0), !bVar1)) {
    return;
  }
  if ((UnityEngine_Component *)__this->tweenTarget != (UnityEngine_Component *)0x0) {
    pTVar3 = (TweenPosition *)
             UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this->tweenTarget,*(void **)PTR_DAT_0127c674);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pTVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    if (pTVar3 != (TweenPosition *)0x0) {
      TweenPosition::set_position(pTVar3,in_q0,(void *)(__this->mPos).x);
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
  pTVar3 = (TweenPosition *)func_0x00e899f0();
  UVar7.y = (float)(int)extraout_var_00;
  UVar7.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  UVar7.x = extraout_s0_00;
  __this_00 = TweenPosition::get_cachedTransform(pTVar3,method_00);
  if (__this_00 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_localPosition(__this_00,UVar7,method_00);
    return;
  }
  __this_01 = (UIButtonOffset *)func_0x00e899f0();
  a.y = (float)(int)extraout_var_01;
  a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  a.x = extraout_s0_01;
  if (cRam0141bdfc == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    a.x = extraout_s0_02;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141bdfc = '\x01';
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
    goto LAB_0002ef18;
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
      goto LAB_0002eed2;
    }
    __this_02 = &(__this_01->mPos).z;
    pfVar5 = &(__this_01->mPos).y;
    fVar6 = extraout_s3_00;
  }
  else {
    __this_04 = auStack_58;
    fVar6 = extraout_s3;
    uVar2 = extraout_s4;
    fVar8 = extraout_s5;
LAB_0002eed2:
    b.y = (float)uVar2;
    b.x = fVar6;
    b.z = fVar8;
    a = UnityEngine.Vector3::op_Addition(__this_04,a,b,(void *)0x0);
    __this_02 = (float *)(__this_04 + 8);
    pfVar5 = (float *)(__this_04 + 4);
    fVar6 = extraout_s3_01;
  }
  fStack_74 = *__this_02;
  pvStack_78 = (void *)*pfVar5;
  pos.z = fVar6;
  pos.x = a.y;
  pos.y = a.z;
  pTVar3 = TweenPosition::Begin(__this_02,unaff_r8,a.x,pos,(void *)unaff_d8);
  if (pTVar3 != (TweenPosition *)0x0) {
    pTVar3->method = 3;
    return;
  }
LAB_0002ef18:
  fVar6 = (float)func_0x00e899f0();
  uStack_a0 = unaff_d8;
  pUStack_98 = unaff_r8;
  if (cRam0141c14c != '\x01') {
    uVar2 = func_0x00e8e864(0x800000c8);
    *(undefined4 *)PTR_DAT_0127c874 = uVar2;
    cRam0141c14c = '\x01';
    fVar6 = extraout_s0_03;
  }
  __this_03 = UITweener::Begin<TweenVolume>((void *)0x0,go_00,fVar6,method_02);
  if (__this_03 == (TweenVolume *)0x0) {
    iVar4 = func_0x00e899f0();
    *(undefined4 *)(iVar4 + 0x1c) = 1;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar4);
    return;
  }
  UVar7 = TweenPosition::get_position((TweenPosition *)auStack_ac,__this_03);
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
