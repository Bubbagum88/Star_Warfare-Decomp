// TweenRotation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TweenRotation__OnUpdate (TweenRotation_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x42fe8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenRotation::OnUpdate(TweenRotation *__this,float factor,bool isFinished,void *method)

{
  UnityEngine_Transform *__this_00;
  TweenTransform *__this_01;
  undefined1 in_register_00000304 [12];
  undefined1 auVar1 [16];
  UnityEngine_Quaternion UVar2;
  UnityEngine_Quaternion in_q1;
  float t;
  undefined8 uStack_98;
  float fStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  undefined4 uStack_58;
  void *pvStack_54;
  void *apvStack_50 [3];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  auVar1._4_12_ = in_register_00000304;
  auVar1._0_4_ = factor;
  pvStack_54 = (void *)(uint)isFinished;
  __this_00 = get_cachedTransform(__this,pvStack_54);
  fStack_74 = (__this->from).z;
  uStack_70 = 0;
  UVar2 = UnityEngine.Quaternion::Euler(auStack_30,auVar1._0_12_,(void *)0x0);
  fStack_74 = (__this->to).z;
  uStack_70 = 0;
  UVar2 = UnityEngine.Quaternion::Euler(&uStack_40,UVar2._0_12_,(void *)0x0);
  fStack_74 = (float)uStack_28;
  uStack_70 = uStack_24;
  uStack_6c = uStack_40;
  uStack_68 = uStack_3c;
  uStack_64 = uStack_38;
  uStack_60 = uStack_34;
  pvStack_5c = pvStack_54;
  uStack_58 = 0;
  UVar2 = UnityEngine.Quaternion::Slerp(apvStack_50,UVar2,in_q1,t,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    __this_01 = (TweenTransform *)func_0x00e899f0();
    uStack_78 = 0x4707b;
    uStack_80 = uStack_38;
    puStack_7c = auStack_30 + 0x28;
    UnityEngine.Vector3::get_one(&uStack_8c,(void *)0x0);
    *(undefined4 *)&__this_01->parentWhenFinished = uStack_84;
    __this_01->from = (UnityEngine_Transform *)(undefined4)uStack_8c;
    __this_01->to = (UnityEngine_Transform *)uStack_8c._4_4_;
    UnityEngine.Vector3::get_one(&uStack_98,(void *)0x0);
    (__this_01->mPos).y = fStack_90;
    __this_01->mTrans = (UnityEngine_Transform *)(undefined4)uStack_98;
    (__this_01->mPos).x = (float)uStack_98._4_4_;
    UITweener::_ctor(__this_01,(void *)0x0);
    return;
  }
  fStack_74 = (float)uStack_44;
  uStack_70 = 0;
  UnityEngine.Transform::set_localRotation(__this_00,UVar2,apvStack_50[0]);
  return;
}
