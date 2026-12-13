// LookAtCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LookAtCameraScript__Update (LookAtCameraScript_o* __this, const MethodInfo* method);
// RVA 0x213784

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LookAtCameraScript::Update(LookAtCameraScript *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *__this_00;
  void *method_00;
  void *extraout_r1;
  UnityEngine_Transform *target;
  UnityEngine_Vector3 worldUp;
  void *apvStack_1c [3];
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (extraout_r0 - __this->lastUpdateTime < 0.02) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastUpdateTime = extraout_r0_00;
  __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  target = __this->cameraTransform;
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e75f2d == '\0') {
    func_0x00b9583c(0x2a6c,target,0);
    cRam00e75f2d = '\x01';
  }
  method_00 = (void *)(uint)*(byte *)(_DAT_00e643a0 + 0xb2);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
     (method_00 = *(void **)(_DAT_00e643a0 + 0x60), method_00 == (void *)0x0)) {
    func_0x00ba83b8();
    method_00 = extraout_r1;
  }
  worldUp = UnityEngine.Vector3::get_up(apvStack_1c,method_00);
  UnityEngine.Transform::LookAt(__this_00,target,worldUp,apvStack_1c[0]);
  return;
}
