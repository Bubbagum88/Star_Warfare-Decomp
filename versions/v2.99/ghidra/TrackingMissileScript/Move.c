// TrackingMissileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingMissileScript__Move (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x196a28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::Move(TrackingMissileScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  float extraout_r0;
  UnityEngine_Transform *pUVar2;
  float extraout_r0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar4;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 worldPosition;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar5;
  undefined4 extraout_s3_01;
  float d;
  float d_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s7;
  float extraout_s7_00;
  float maxMagnitudeDelta;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 target;
  UnityEngine_Vector3 b;
  int iStack_8c;
  void *pvStack_88;
  undefined1 auStack_80 [12];
  UnityEngine_Transform UStack_74;
  void *apvStack_68 [3];
  UnityEngine_Transform UStack_5c;
  undefined1 auStack_50 [12];
  UnityEngine_Transform UStack_44;
  
  if (cRam00e7232a == '\0') {
    func_0x00b9583c(0x2a2d);
    cRam00e7232a = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_44,pUVar1);
  fVar7 = __this->rotateSpeedValue;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar5 = extraout_s3;
  uVar6 = extraout_s4;
  fVar8 = extraout_s5;
  fVar9 = extraout_s6;
  maxMagnitudeDelta = extraout_s7;
  uVar4 = extraout_var;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar5 = extraout_s3_00;
    uVar6 = extraout_s4_00;
    fVar8 = extraout_s5_00;
    fVar9 = extraout_s6_00;
    maxMagnitudeDelta = extraout_s7_00;
    uVar4 = extraout_var_00;
  }
  UVar3.x = fVar7 * extraout_r0;
  UVar3.y = (float)(int)uVar4;
  UVar3.z = (float)(int)((ulonglong)uVar4 >> 0x20);
  target.y = (float)uVar6;
  target.x = (float)uVar5;
  target.z = fVar8;
  UnityEngine.Vector3::RotateTowards(auStack_50,UVar3,target,fVar9,maxMagnitudeDelta,(void *)0x0);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar3 = UnityEngine.Transform::get_position(&UStack_5c,pUVar2);
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_01;
  b.z = extraout_s5_01;
  worldPosition = UnityEngine.Vector3::op_Addition(apvStack_68,UVar3,b,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    worldPosition.x = (float)func_0x00bbf674();
    worldPosition.y = (float)(int)extraout_var_01;
    worldPosition.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::LookAt(pUVar1,worldPosition,apvStack_68[0]);
  fVar8 = __this->speedValue;
  fVar9 = __this->trackingFlyAcceleration;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  __this->speedValue = fVar8 + fVar9 * extraout_r0_00;
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar3 = UnityEngine.Transform::get_forward(&UStack_74,pUVar2);
  a._4_8_ = UVar3._4_8_;
  a.x = __this->speedValue;
  UnityEngine.Vector3::op_Multiply(auStack_80,a,d,(void *)0x0);
  a_00.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a_00.y = (float)(int)extraout_var_02;
  a_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  translation = UnityEngine.Vector3::op_Multiply(&iStack_8c,a_00,d_00,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    translation.x = (float)func_0x00bbf674();
    translation.y = (float)(int)extraout_var_03;
    translation.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  }
  UnityEngine.Transform::Translate(pUVar1,translation,iStack_8c,pvStack_88);
  return;
}
