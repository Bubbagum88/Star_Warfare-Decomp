// AnimationMixScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AnimationMixScript__Start (AnimationMixScript_o* __this, const MethodInfo* method);
// RVA 0x3e71d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationMixScript::Start(AnimationMixScript *__this,void *method)

{
  System_String *pSVar1;
  UISprite *pUVar2;
  UISprite *__this_00;
  UnityEngine_AnimationState *pUVar3;
  UnityEngine_AnimationClip *clip;
  UnityEngine_Transform *pUVar4;
  code *pcVar5;
  undefined4 uVar6;
  
  if (cRam00e72ce3 == '\0') {
    func_0x00b9583c(0xfc);
    cRam00e72ce3 = '\x01';
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (__this_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item
                     ((UnityEngine_Animation *)__this_00,_DAT_00e70b64,(void *)0x0);
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  clip = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::AddClip((UnityEngine_Animation *)pUVar2,clip,_DAT_00e70b68,(void *)0x0);
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e70b6c,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::op_Equality
            ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item
                     ((UnityEngine_Animation *)pUVar2,_DAT_00e70b68,(void *)0x0);
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::AddMixingTransform(pUVar3,pUVar4,(void *)0x0);
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item
                     ((UnityEngine_Animation *)pUVar2,_DAT_00e70b70,(void *)0x0);
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_layer(pUVar3,-1,(void *)0x0);
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = _DAT_00e70b70;
  if (pcRam00e76474 == (code *)0x0) {
    pcVar5 = (code *)func_0x00bebd04(&UNK_00cbf2a7);
    if (pcVar5 == (code *)0x0) {
      uVar6 = func_0x00bc07f0(&UNK_00cbf2a7);
      func_0x00bbf534(uVar6,0);
    }
    pcRam00e76474 = pcVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7b50c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e76474)(pUVar2,pSVar1,0);
  return;
}
