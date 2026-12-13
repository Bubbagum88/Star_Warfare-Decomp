// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__PlayAnimation (Enemy_o* __this, System_String_o* name, int32_t mode, float speed, const MethodInfo* method);
// RVA 0x21ad18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::PlayAnimation(Enemy *__this,System_String *name,int mode,float speed,void *method)

{
  bool bVar1;
  UnityEngine_AnimationState *pUVar2;
  UnityEngine_Animation *pUVar3;
  float extraout_s0;
  float fVar4;
  float extraout_s0_00;
  
  pUVar3 = __this->animation;
  if (pUVar3 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.Animation::IsPlaying(pUVar3,name,(void *)0x0);
  if ((mode == 8) && (bVar1)) {
    return;
  }
  pUVar3 = __this->animation;
  if (pUVar3 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar3,name,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(pUVar2,mode,(void *)0x0);
  pUVar3 = __this->animation;
  if (pUVar3 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar3,name,(void *)0x0);
  fVar4 = extraout_s0;
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    fVar4 = (float)func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_speed(pUVar2,fVar4,method);
  pUVar3 = __this->animation;
  fVar4 = extraout_s0_00;
  if (pUVar3 == (UnityEngine_Animation *)0x0) {
    fVar4 = (float)func_0x00bbf674();
  }
  UnityEngine.Animation::CrossFade(pUVar3,name,fVar4,0x3e99999a,(void *)0x0);
  return;
}
