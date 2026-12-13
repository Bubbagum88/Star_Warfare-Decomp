// AdditiveAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdditiveAnimationScript__Start (AdditiveAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3cf9f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdditiveAnimationScript::Start(AdditiveAnimationScript *__this,void *method)

{
  System_String *name;
  System_String *name_00;
  UISprite *pUVar1;
  UnityEngine_AnimationState *pUVar2;
  code *pcVar3;
  undefined4 uVar4;
  float extraout_s0;
  float extraout_s0_00;
  float fVar5;
  
  if (cRam00e72c8c == '\0') {
    func_0x00b9583c(0x5a);
    cRam00e72c8c = '\x01';
  }
  name_00 = _DAT_00e709f4;
  name = _DAT_00e709f0;
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (pUVar1 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pUVar1,name,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
    UnityEngine.AnimationState::set_blendMode((UnityEngine_AnimationState *)0x0,1,(void *)0x0);
    func_0x00bbf674();
    UnityEngine.AnimationState::set_layer((UnityEngine_AnimationState *)0x0,10,(void *)0x0);
    func_0x00bbf674();
    UnityEngine.AnimationState::set_wrapMode((UnityEngine_AnimationState *)0x0,2,(void *)0x0);
    func_0x00bbf674();
    UnityEngine.AnimationState::set_enabled((UnityEngine_AnimationState *)0x0,true,(void *)0x0);
    fVar5 = (float)func_0x00bbf674();
  }
  else {
    UnityEngine.AnimationState::set_blendMode(pUVar2,1,(void *)0x0);
    UnityEngine.AnimationState::set_layer(pUVar2,10,(void *)0x0);
    UnityEngine.AnimationState::set_wrapMode(pUVar2,2,(void *)0x0);
    UnityEngine.AnimationState::set_enabled(pUVar2,true,(void *)0x0);
    fVar5 = extraout_s0;
  }
  UnityEngine.AnimationState::set_weight(pUVar2,fVar5,(void *)0x3f800000);
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (pUVar1 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pUVar1,name_00,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
    UnityEngine.AnimationState::set_layer((UnityEngine_AnimationState *)0x0,10,(void *)0x0);
    func_0x00bbf674();
    UnityEngine.AnimationState::set_wrapMode((UnityEngine_AnimationState *)0x0,2,(void *)0x0);
    fVar5 = (float)func_0x00bbf674();
  }
  else {
    UnityEngine.AnimationState::set_layer(pUVar2,10,(void *)0x0);
    UnityEngine.AnimationState::set_wrapMode(pUVar2,2,(void *)0x0);
    fVar5 = extraout_s0_00;
  }
  UnityEngine.AnimationState::set_weight(pUVar2,fVar5,(void *)0x3f800000);
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (pUVar1 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::Play((UnityEngine_Animation *)pUVar1,name,(void *)0x0);
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (pUVar1 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e76474 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00cbf2a7);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00cbf2a7);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e76474 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7b50c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e76474)(pUVar1,name_00,0);
  return;
}
