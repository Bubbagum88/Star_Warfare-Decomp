// SatanMachineLaserScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineLaserScript__Start (SatanMachineLaserScript_o* __this, const MethodInfo* method);
// RVA 0x1c7bf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineLaserScript::Start(SatanMachineLaserScript *__this,void *method)

{
  UnityEngine_Vector3 worldPosition;
  undefined8 uVar1;
  UnityEngine_Transform *pUVar2;
  Timer *__this_00;
  void *method_00;
  float in_s0;
  float extraout_s0;
  float fVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 in_register_00000304;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  
  __this_00 = __this->mPlayerHitTimer;
  if (__this_00 == (Timer *)0x0) {
    uVar1 = func_0x00bbf674();
    in_s0 = (float)uVar1;
    in_register_00000304 = CONCAT44(extraout_s2,(int)((ulonglong)uVar1 >> 0x20));
  }
  Timer::SetTimer(__this_00,in_s0,true,(void *)0x1);
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    in_register_00000304 = CONCAT44(extraout_s2_00,extraout_s1);
  }
  pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    in_register_00000304 = CONCAT44(extraout_s2_01,extraout_s1_00);
  }
  pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
  method_00 = (void *)(__this->mTargetPos).x;
  fVar3 = extraout_s0;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    uVar1 = func_0x00bbf674();
    fVar3 = (float)uVar1;
    in_register_00000304 = CONCAT44(extraout_s2_02,(int)((ulonglong)uVar1 >> 0x20));
  }
  worldPosition.y = (float)(int)in_register_00000304;
  worldPosition.z = (float)(int)((ulonglong)in_register_00000304 >> 0x20);
  worldPosition.x = fVar3;
  UnityEngine.Transform::LookAt(pUVar2,worldPosition,method_00);
  return;
}
