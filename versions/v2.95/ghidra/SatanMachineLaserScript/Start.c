// SatanMachineLaserScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachineLaserScript__Start (SatanMachineLaserScript_o* __this, const MethodInfo* method);
// RVA 0x13086c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineLaserScript::Start(SatanMachineLaserScript *__this,void *method)

{
  UnityEngine_Vector3 worldPosition;
  UnityEngine_Transform *pUVar1;
  float in_s0;
  float extraout_s0;
  undefined8 in_register_00000304;
  
  if (__this->mPlayerHitTimer != (Timer *)0x0) {
    Timer::SetTimer(__this->mPlayerHitTimer,in_s0,true,(void *)0x1);
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (((pUVar1 != (UnityEngine_Transform *)0x0) &&
        (pUVar1 = UnityEngine.Transform::get_parent(pUVar1,(void *)0x0),
        pUVar1 != (UnityEngine_Transform *)0x0)) &&
       (pUVar1 = UnityEngine.Transform::get_parent(pUVar1,(void *)0x0),
       pUVar1 != (UnityEngine_Transform *)0x0)) {
      worldPosition.y = (float)(int)in_register_00000304;
      worldPosition.z = (float)(int)((ulonglong)in_register_00000304 >> 0x20);
      worldPosition.x = extraout_s0;
      UnityEngine.Transform::LookAt(pUVar1,worldPosition,(void *)(__this->mTargetPos).x);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
