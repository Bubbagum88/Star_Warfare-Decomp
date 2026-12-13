// MantisHookScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MantisHookScript__Start (MantisHookScript_o* __this, const MethodInfo* method);
// RVA 0x1294b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisHookScript::Start(MantisHookScript *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  float extraout_r0;
  float in_s0;
  undefined8 in_register_00000304;
  
  __this_00._4_8_ = in_register_00000304;
  __this_00.x = in_s0;
  UnityEngine.Vector3::get_magnitude(__this_00,&__this->speed);
  __this->speedValue = extraout_r0;
  return;
}
