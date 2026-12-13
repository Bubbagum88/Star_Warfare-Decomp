// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Enemy__AttackAnimationEnds (Enemy_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x21d280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::AttackAnimationEnds(Enemy *__this,System_String *name,void *method)

{
  float extraout_r0;
  WWWBehaviorScript *__this_00;
  UnityEngine_AnimationState *__this_01;
  float extraout_r0_00;
  UnityEngine_GameObject *__this_02;
  float fVar1;
  
  if (cRam00e725d0 == '\0') {
    func_0x00b9583c(0xf7a);
    cRam00e725d0 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02 = __this->enemyObject;
  fVar1 = __this->lastAttackTime;
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_02,_DAT_00e68910);
  if (__this_00 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)__this_00,name,(void *)0x0);
  if (__this_01 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_length(__this_01,(void *)0x0);
  return extraout_r0_00 < extraout_r0 - fVar1;
}
