// AnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool AnimationScript__CouldMakeNextAttack (AnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e74e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AnimationScript::CouldMakeNextAttack(AnimationScript *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  return 1.5 < extraout_r0 - __this->lastAttackTime;
}
