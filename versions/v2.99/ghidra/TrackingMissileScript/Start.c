// TrackingMissileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingMissileScript__Start (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x196658

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::Start(TrackingMissileScript *__this,void *method)

{
  UnityEngine_Transform *__this_00;
  UnityEngine_Transform *method_00;
  float extraout_r0;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  UnityEngine_Vector3 worldPosition;
  undefined8 extraout_var_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar1;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar2;
  float extraout_s5;
  float extraout_s5_00;
  float fVar3;
  UnityEngine_Vector3 b;
  void *apvStack_38 [3];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72328 == '\0') {
    func_0x00b9583c(0x2a2e);
    cRam00e72328 = '\x01';
  }
  __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_2c,method_00);
  uVar1 = extraout_s3;
  uVar2 = extraout_s4;
  fVar3 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar1 = extraout_s3_00;
    uVar2 = extraout_s4_00;
    fVar3 = extraout_s5_00;
  }
  b.y = (float)uVar2;
  b.x = (float)uVar1;
  b.z = fVar3;
  worldPosition = UnityEngine.Vector3::op_Addition(apvStack_38,a,b,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    worldPosition.x = (float)func_0x00bbf674();
    worldPosition.y = (float)(int)extraout_var_00;
    worldPosition.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::LookAt(__this_00,worldPosition,apvStack_38[0]);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mStartTime = extraout_r0;
  return;
}
