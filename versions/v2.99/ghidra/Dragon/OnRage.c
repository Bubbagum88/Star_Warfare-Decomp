// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__OnRage (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35df60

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

void Dragon::OnRage(Dragon *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  AudioManager *__this_00;
  UISprite *pUVar2;
  UnityEngine_AnimationState *pUVar3;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_01;
  float extraout_r0_00;
  code *pcVar4;
  undefined4 uVar5;
  void *method_00;
  UnityEngine_Animation *pUVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_GameObject *pUVar8;
  System_String *pSVar9;
  float fVar10;
  float extraout_s0;
  float fVar11;
  float extraout_s1;
  float fVar12;
  float extraout_s2;
  void *pvStack_24;
  
  if (cRam00e72b1e == '\0') {
    func_0x00b9583c(0xe28);
    cRam00e72b1e = '\x01';
  }
  pUVar6 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xbc);
  if (pUVar6 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0);
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
  pUVar6 = __this->animation;
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xbc);
  if (pUVar6 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0);
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0);
  if (__this_01 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_01,(void *)0x0);
  if ((0.24 < extraout_r0 / extraout_r0_00) && (extraout_r0 / extraout_r0_00 < 0.74)) {
    EnableMouthFire(__this,true,method_00);
    pSVar9 = _DAT_00e71140;
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar7 = __this->enemyTransform;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&pvStack_24,pUVar7);
    fVar10 = UVar1.x;
    fVar11 = UVar1.y;
    fVar12 = UVar1.z;
    if (__this_00 == (AudioManager *)0x0) {
      func_0x00bbf674();
      fVar10 = extraout_s0;
      fVar11 = extraout_s1;
      fVar12 = extraout_s2;
    }
    UVar1.y = fVar11;
    UVar1.x = fVar10;
    UVar1.z = fVar12;
    AudioManager::PlaySoundSingleAt(__this_00,pSVar9,UVar1,pvStack_24);
    return;
  }
  if (cRam00e72b18 == '\0') {
    func_0x00b9583c(0xe14);
    cRam00e72b18 = '\x01';
  }
  pUVar8 = __this->mouthFire;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Transform::GetChild(pUVar7,0,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar7,_DAT_00e6898c);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.ParticleEmitter::set_emit((UnityEngine_ParticleEmitter *)pUVar2,false,(void *)0x0);
  pUVar8 = __this->mouthFire;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Transform::GetChild(pUVar7,1,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar7,_DAT_00e6898c);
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
