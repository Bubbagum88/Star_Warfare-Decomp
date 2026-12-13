// EnemyAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyAnimationScript__Update (EnemyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x226058

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyAnimationScript::Update(EnemyAnimationScript *__this,void *method)

{
  bool bVar1;
  UISprite *pUVar2;
  UnityEngine_AnimationState *pUVar3;
  float extraout_r0;
  UnityEngine_AnimationClip *pUVar4;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  System_String *pSVar5;
  float extraout_s0;
  float fadeLength;
  
  if (cRam00e725f4 == '\0') {
    func_0x00b9583c(3999);
    cRam00e725f4 = '\x01';
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (((*(byte *)(_DAT_00e6503c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6503c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = *(System_String **)(*(int *)(_DAT_00e6503c + 0x50) + 0x10);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.Animation::IsPlaying((UnityEngine_Animation *)pUVar2,pSVar5,(void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e688f0);
    if (((*(byte *)(_DAT_00e6503c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6503c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e6503c + 0x50) + 0x10);
    if (pUVar2 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pUVar2,pSVar5,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e688f0);
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e6503c + 0x50) + 0x10);
    if (pUVar2 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pUVar2,pSVar5,(void *)0x0);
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
      pSVar5 = *(System_String **)(*(int *)(_DAT_00e6503c + 0x50) + 4);
      if (pUVar2 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Animation::CrossFade((UnityEngine_Animation *)pUVar2,pSVar5,(void *)0x0);
    }
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (((*(byte *)(_DAT_00e6503c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6503c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = *(System_String **)(*(int *)(_DAT_00e6503c + 0x50) + 8);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.Animation::IsPlaying((UnityEngine_Animation *)pUVar2,pSVar5,(void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e688f0);
    if (((*(byte *)(_DAT_00e6503c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6503c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e6503c + 0x50) + 8);
    if (pUVar2 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pUVar2,pSVar5,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e688f0);
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e6503c + 0x50) + 8);
    if (pUVar2 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pUVar2,pSVar5,(void *)0x0);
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
      fadeLength = extraout_s0;
      if (((*(byte *)(_DAT_00e6503c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6503c + 0x60) == 0)) {
        fadeLength = (float)func_0x00ba83b8();
      }
      pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e6503c + 0x50);
      if (pUVar2 == (UISprite *)0x0) {
        fadeLength = (float)func_0x00bbf674();
      }
      UnityEngine.Animation::CrossFade
                ((UnityEngine_Animation *)pUVar2,pSVar5,fadeLength,0x3e99999a,(void *)0x0);
      return;
    }
  }
  return;
}
