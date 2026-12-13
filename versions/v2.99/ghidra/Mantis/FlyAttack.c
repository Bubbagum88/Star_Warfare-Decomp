// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__FlyAttack (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2907bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyAttack(Mantis *__this,void *method)

{
  WWWBehaviorScript *pWVar1;
  UnityEngine_AnimationState *pUVar2;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_00;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  UnityEngine_GameObject *__this_01;
  undefined4 unaff_r5;
  UnityEngine_Animation *pUVar6;
  System_String *pSVar7;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float fVar8;
  
  if (cRam00e7279e == '\0') {
    func_0x00b9583c(0x1a2a);
    cRam00e7279e = '\x01';
  }
  pUVar6 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xf0);
  if (pUVar6 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar6,pSVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_time(pUVar2,(void *)0x0);
  pUVar6 = __this->animation;
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xf0);
  if (pUVar6 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar6,pSVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.AnimationState::get_clip(pUVar2,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
  fVar8 = extraout_r0 / extraout_r0_00;
  if ((0.3 < fVar8) && (fVar8 < 0.6)) {
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e71708,(void *)0x0);
  }
  if ((fVar8 <= 0.46) || (0.7 <= fVar8)) {
    EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,false,(void *)0x0);
    iVar5 = 0;
    uVar4 = extraout_r3_00;
  }
  else {
    EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,true,(void *)0x0);
    iVar5 = 1;
    uVar4 = extraout_r3;
  }
  if (cRam00e725fd == '\0') {
    func_0x00b9583c(0xfa5,iVar5,0,uVar4,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    cRam00e725fd = '\x01';
  }
  __this_01 = __this->rightArmTrail;
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar1 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_01,_DAT_00e68b94);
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
  (*pcRam00e75d7c)(pWVar1,iVar5 == 1);
  return;
}
