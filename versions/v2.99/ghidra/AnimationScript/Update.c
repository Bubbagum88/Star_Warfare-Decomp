// AnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AnimationScript__Update (AnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e7524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationScript::Update(AnimationScript *__this,void *method)

{
  bool bVar1;
  UISprite *pUVar2;
  UnityEngine_AnimationState *pUVar3;
  float extraout_r0;
  UnityEngine_AnimationClip *pUVar4;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  System_String *pSVar8;
  
  if (cRam00e72ce5 == '\0') {
    func_0x00b9583c(0x102);
    cRam00e72ce5 = '\x01';
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (((*(byte *)(_DAT_00e6503c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6503c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e6503c + 0x50) + 0x10);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.Animation::IsPlaying((UnityEngine_Animation *)pUVar2,pSVar8,(void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e688f0);
    if (((*(byte *)(_DAT_00e6503c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6503c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = *(System_String **)(*(int *)(_DAT_00e6503c + 0x50) + 0x10);
    if (pUVar2 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pUVar2,pSVar8,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e688f0);
    pSVar8 = *(System_String **)(*(int *)(_DAT_00e6503c + 0x50) + 0x10);
    if (pUVar2 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pUVar2,pSVar8,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0);
    if (pUVar4 == (UnityEngine_AnimationClip *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationClip::get_length(pUVar4,(void *)0x0);
    if (extraout_r0_00 <= extraout_r0) {
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)__this,_DAT_00e688f0);
      if (((*(byte *)(_DAT_00e6503c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6503c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar8 = (System_String *)**(undefined4 **)(_DAT_00e6503c + 0x50);
      if (pUVar2 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Animation::CrossFade((UnityEngine_Animation *)pUVar2,pSVar8,(void *)0x0);
    }
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (((*(byte *)(_DAT_00e6503c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6503c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e6503c + 0x50) + 8);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.Animation::IsPlaying((UnityEngine_Animation *)pUVar2,pSVar8,(void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e688f0);
    if (((*(byte *)(_DAT_00e6503c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6503c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = *(System_String **)(*(int *)(_DAT_00e6503c + 0x50) + 8);
    if (pUVar2 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pUVar2,pSVar8,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e688f0);
    pSVar8 = *(System_String **)(*(int *)(_DAT_00e6503c + 0x50) + 8);
    if (pUVar2 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pUVar2,pSVar8,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0);
    if (pUVar4 == (UnityEngine_AnimationClip *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationClip::get_length(pUVar4,(void *)0x0);
    if (extraout_r0_02 <= extraout_r0_01) {
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)__this,_DAT_00e688f0);
      if (((*(byte *)(_DAT_00e6503c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6503c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar8 = (System_String *)**(undefined4 **)(_DAT_00e6503c + 0x50);
      if (pUVar2 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Animation::CrossFade((UnityEngine_Animation *)pUVar2,pSVar8,(void *)0x0);
    }
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (((*(byte *)(_DAT_00e6503c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6503c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar7 = *(undefined4 *)(*(int *)(_DAT_00e6503c + 0x50) + 0x10);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e76470 == (code *)0x0) {
    pcVar5 = (code *)func_0x00bebd04(&UNK_00cbf277);
    if (pcVar5 == (code *)0x0) {
      uVar6 = func_0x00bc07f0(&UNK_00cbf277);
      func_0x00bbf534(uVar6,0);
    }
    pcRam00e76470 = pcVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7b380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e76470)(pUVar2,uVar7);
  return;
}
