// UIButtonScale - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
