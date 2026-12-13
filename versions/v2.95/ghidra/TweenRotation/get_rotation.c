// TweenRotation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Quaternion_o TweenRotation__get_rotation (TweenRotation_o* __this, const MethodInfo* method);
// RVA 0x42fc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion TweenRotation::get_rotation(TweenRotation *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  TweenRotation *__this_00;
  TweenTransform *__this_01;
  void *method_00;
  undefined4 extraout_s0;
  UnityEngine_Quaternion UVar2;
  undefined1 extraout_var [12];
  undefined1 auVar3 [16];
  float extraout_s3;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion to;
  float t;
  undefined8 uStack_a4;
  float fStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int **ppiStack_88;
  undefined4 uStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  void *pvStack_60;
  void *apvStack_5c [3];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_14;
  int iStack_10;
  
  pUVar1 = get_cachedTransform(method,method);
  if (pUVar1 != (UnityEngine_Transform *)0x0) {
    UVar2 = UnityEngine.Transform::get_localRotation((UnityEngine_Transform *)__this,pUVar1);
    return UVar2;
  }
  __this_00 = (TweenRotation *)func_0x00e899f0();
  to.y = (float)extraout_var_00._0_4_;
  to.z = (float)extraout_var_00._4_4_;
  to.w = (float)extraout_var_00._8_4_;
  to.x = extraout_s4;
  auVar3._4_12_ = extraout_var;
  auVar3._0_4_ = extraout_s0;
  iStack_10 = 0x46fe7;
  pvStack_60 = method_00;
  piStack_14 = (int *)(auStack_3c + 0x34);
  pUVar1 = get_cachedTransform(__this_00,method_00);
  fStack_80 = (__this_00->from).z;
  uStack_7c = 0;
  UVar2 = UnityEngine.Quaternion::Euler(auStack_3c,auVar3._0_12_,(void *)0x0);
  fStack_80 = (__this_00->to).z;
  uStack_7c = 0;
  UVar2 = UnityEngine.Quaternion::Euler(&uStack_4c,UVar2._0_12_,(void *)0x0);
  fStack_80 = (float)uStack_34;
  uStack_7c = uStack_30;
  uStack_78 = uStack_4c;
  uStack_74 = uStack_48;
  uStack_70 = uStack_44;
  uStack_6c = uStack_40;
  pvStack_68 = pvStack_60;
  uStack_64 = 0;
  UVar2 = UnityEngine.Quaternion::Slerp(apvStack_5c,UVar2,to,t,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    __this_01 = (TweenTransform *)func_0x00e899f0();
    uStack_84 = 0x4707b;
    uStack_8c = uStack_44;
    ppiStack_88 = &piStack_14;
    UnityEngine.Vector3::get_one(&uStack_98,(void *)0x0);
    *(undefined4 *)&__this_01->parentWhenFinished = uStack_90;
    __this_01->from = (UnityEngine_Transform *)(undefined4)uStack_98;
    __this_01->to = (UnityEngine_Transform *)uStack_98._4_4_;
    UVar2._0_12_ = UnityEngine.Vector3::get_one(&uStack_a4,(void *)0x0);
    UVar2.w = extraout_s3;
    (__this_01->mPos).y = fStack_9c;
    __this_01->mTrans = (UnityEngine_Transform *)(undefined4)uStack_a4;
    (__this_01->mPos).x = (float)uStack_a4._4_4_;
    UITweener::_ctor(__this_01,(void *)0x0);
    return UVar2;
  }
  fStack_80 = (float)uStack_50;
  uStack_7c = 0;
  UnityEngine.Transform::set_localRotation(pUVar1,UVar2,apvStack_5c[0]);
  return UVar2;
}
