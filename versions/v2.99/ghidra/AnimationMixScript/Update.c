// AnimationMixScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AnimationMixScript__Update (AnimationMixScript_o* __this, const MethodInfo* method);
// RVA 0x3e7444

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationMixScript::Update(AnimationMixScript *__this,void *method)

{
  UISprite *__this_00;
  float extraout_s0;
  float fadeLength;
  
  if (cRam00e72ce4 == '\0') {
    func_0x00b9583c(0xfd);
    cRam00e72ce4 = '\x01';
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e688f0);
  fadeLength = extraout_s0;
  if (__this_00 == (UISprite *)0x0) {
    fadeLength = (float)func_0x00bbf674();
  }
  UnityEngine.Animation::CrossFade
            ((UnityEngine_Animation *)__this_00,_DAT_00e70b68,fadeLength,0x3e99999a,(void *)0x0);
  return;
}
