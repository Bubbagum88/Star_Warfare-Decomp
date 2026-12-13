// MoveAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MoveAnimationScript__Start (MoveAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x2a3230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveAnimationScript::Start(MoveAnimationScript *__this,void *method)

{
  UnityEngine_Transform *__this_00;
  void *method_00;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  
  __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  method_00 = (void *)(__this->startPosition).x;
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    in_q0.x = (float)func_0x00bbf674();
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::set_position(__this_00,in_q0,method_00);
  return;
}
