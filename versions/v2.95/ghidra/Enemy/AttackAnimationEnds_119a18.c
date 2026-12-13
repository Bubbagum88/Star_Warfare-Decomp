// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Enemy__AttackAnimationEnds (Enemy_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x119a18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::AttackAnimationEnds(Enemy *__this,System_String *name,void *method)

{
  undefined4 extraout_r0;
  UnityEngine_Animation *__this_00;
  UnityEngine_AnimationState *__this_01;
  float extraout_r0_00;
  int iVar1;
  float fVar2;
  undefined8 unaff_d8;
  undefined8 uVar3;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
    fVar2 = __this->lastAttackTime;
    __this_00 = UnityEngine.GameObject::get_animation(__this->enemyObject,(void *)0x0);
    if ((__this_00 != (UnityEngine_Animation *)0x0) &&
       (__this_01 = UnityEngine.Animation::get_Item(__this_00,name,(void *)0x0),
       __this_01 != (UnityEngine_AnimationState *)0x0)) {
      uVar3 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar2),2,0x20);
      UnityEngine.AnimationState::get_length(__this_01,(void *)0x0);
      return extraout_r0_00 < (float)uVar3;
    }
  }
  iVar1 = func_0x00e899f0();
  return SUB41(*(undefined4 *)(iVar1 + 0x18),0);
}
