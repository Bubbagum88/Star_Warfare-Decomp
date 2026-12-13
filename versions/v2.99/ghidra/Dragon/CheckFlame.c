// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__CheckFlame (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35e124

/* WARNING: Removing unreachable block (ram,0x0036d048) */
/* WARNING: Removing unreachable block (ram,0x0036d060) */
/* WARNING: Removing unreachable block (ram,0x0036d064) */
/* WARNING: Removing unreachable block (ram,0x0036d07c) */
/* WARNING: Removing unreachable block (ram,0x0036d080) */
/* WARNING: Removing unreachable block (ram,0x0036d09c) */
/* WARNING: Removing unreachable block (ram,0x0036d0a0) */
/* WARNING: Removing unreachable block (ram,0x0036d0c0) */
/* WARNING: Removing unreachable block (ram,0x0036d0c4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::CheckFlame(Dragon *__this,void *method)

{
  bool bVar1;
  AudioManager *__this_00;
  UISprite *pUVar2;
  UnityEngine_AnimationState *pUVar3;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_01;
  float extraout_r0_00;
  code *pcVar4;
  undefined4 uVar5;
  void *method_00;
  void *method_01;
  UnityEngine_Animation *pUVar6;
  Timer *pTVar7;
  int attackDamage;
  UnityEngine_Transform *pUVar8;
  UnityEngine_GameObject *pUVar9;
  System_String *pSVar10;
  Player *__this_02;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  void *pvStack_24;
  
  if (cRam00e72b1f == '\0') {
    func_0x00b9583c(0xe0f);
    cRam00e72b1f = '\x01';
  }
  pUVar6 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xb4);
  if (pUVar6 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item(pUVar6,pSVar10,(void *)0x0);
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
  pUVar6 = __this->animation;
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xb4);
  if (pUVar6 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item(pUVar6,pSVar10,(void *)0x0);
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0);
  if (__this_01 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_01,(void *)0x0);
  if ((0.4 <= extraout_r0 / extraout_r0_00) && (extraout_r0 / extraout_r0_00 <= 0.86)) {
    EnableMouthFire(__this,true,method_01);
    pTVar7 = __this->firetimer;
    if (pTVar7 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(pTVar7,(void *)0x0);
    if ((bVar1) && (bVar1 = isPlayerInFlame(__this,method_00), bVar1)) {
      __this_02 = __this->player;
      attackDamage = __this->flameDamage;
      if (__this_02 == (Player *)0x0) {
        func_0x00bbf674();
      }
      Player::OnHit(__this_02,attackDamage,(void *)0x0);
      pTVar7 = __this->firetimer;
      if (pTVar7 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      Timer::Do(pTVar7,(void *)0x0);
    }
    pSVar10 = _DAT_00e71144;
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar8 = __this->enemyTransform;
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)&pvStack_24,pUVar8);
    if (__this_00 == (AudioManager *)0x0) {
      pos.x = (float)func_0x00bbf674();
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    AudioManager::PlaySoundSingleAt(__this_00,pSVar10,pos,pvStack_24);
    return;
  }
  if (cRam00e72b18 == '\0') {
    func_0x00b9583c(0xe14);
    cRam00e72b18 = '\x01';
  }
  pUVar9 = __this->mouthFire;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::GetChild(pUVar8,0,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar8,_DAT_00e6898c);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.ParticleEmitter::set_emit((UnityEngine_ParticleEmitter *)pUVar2,false,(void *)0x0);
  pUVar9 = __this->mouthFire;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::GetChild(pUVar8,1,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar8,_DAT_00e6898c);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e76bc0 == (code *)0x0) {
    pcVar4 = (code *)func_0x00bebd04(&UNK_00cc698e);
    if (pcVar4 == (code *)0x0) {
      uVar5 = func_0x00bc07f0(&UNK_00cc698e);
      func_0x00bbf534(uVar5,0);
    }
    pcRam00e76bc0 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x00bc1e10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e76bc0)(pUVar2,0);
  return;
}
