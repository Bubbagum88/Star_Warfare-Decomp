// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Enemy__AttackAnimationEnds (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d150

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::AttackAnimationEnds(Enemy *__this,void *method)

{
  float extraout_r0;
  WWWBehaviorScript *__this_00;
  UnityEngine_AnimationState *__this_01;
  float extraout_r0_00;
  UnityEngine_GameObject *__this_02;
  System_String *name;
  float fVar1;
  
  if (cRam00e725cf == '\0') {
    func_0x00b9583c(0xf79);
    cRam00e725cf = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02 = __this->enemyObject;
  fVar1 = __this->lastAttackTime;
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_02,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x58);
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
