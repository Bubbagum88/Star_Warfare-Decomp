// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__CriticalAttack (Mantis_o* __this, const MethodInfo* method);
// RVA 0x278fc4

/* WARNING: Removing unreachable block (ram,0x002384dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::CriticalAttack(Mantis *__this,void *method)

{
  WWWBehaviorScript *pWVar1;
  AudioManager *__this_00;
  UnityEngine_AnimationState *pUVar2;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_01;
  float extraout_r0_00;
  code *pcVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Animation *pUVar5;
  UnityEngine_Transform *method_00;
  System_String *pSVar6;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  float fVar7;
  void *pvStack_24;
  
  if (cRam00e7279d == '\0') {
    func_0x00b9583c(0x1a25);
    cRam00e7279d = '\x01';
  }
  pUVar5 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar6 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xec);
  if (pUVar5 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar5,pSVar6,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_time(pUVar2,(void *)0x0);
  pUVar5 = __this->animation;
  pSVar6 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xec);
  if (pUVar5 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar5,pSVar6,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.AnimationState::get_clip(pUVar2,(void *)0x0);
  if (__this_01 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_01,(void *)0x0);
  fVar7 = extraout_r0 / extraout_r0_00;
  if ((fVar7 <= 0.25) || (0.43 <= fVar7)) {
    EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,false,(void *)0x0);
  }
  else {
    EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,true,(void *)0x0);
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e71708,(void *)0x0);
  }
  if ((0.57 < fVar7) && (fVar7 < 0.74)) {
    EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,true,(void *)0x0);
    pSVar6 = _DAT_00e71708;
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    method_00 = __this->enemyTransform;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)&pvStack_24,method_00);
    if (__this_00 == (AudioManager *)0x0) {
      pos.x = (float)func_0x00bbf674();
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    AudioManager::PlaySoundSingleAt(__this_00,pSVar6,pos,pvStack_24);
    return;
  }
  if (cRam00e725fc == '\0') {
    func_0x00b9583c(0xfa4,0,0);
    cRam00e725fc = '\x01';
  }
  __this_02 = __this->leftArmTrail;
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar1 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_02,_DAT_00e68b94);
  if (pWVar1 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e75d7c == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c4a8de);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00c4a8de);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e75d7c = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00aec3a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75d7c)(pWVar1,0);
  return;
}
