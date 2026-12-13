// AdvancedGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeShotScript__Start (AdvancedGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x3d6254

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeShotScript::Start(AdvancedGrenadeShotScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  float extraout_r0;
  
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->proTransform = pUVar1;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  return;
}
