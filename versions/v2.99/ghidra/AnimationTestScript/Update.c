// AnimationTestScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AnimationTestScript__Update (AnimationTestScript_o* __this, const MethodInfo* method);
// RVA 0x3e8678

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationTestScript::Update(AnimationTestScript *__this,void *method)

{
  uint uVar1;
  WWWBehaviorScript *__this_00;
  UnityEngine_GameObject *__this_01;
  System_String *pSVar2;
  float extraout_s0;
  float fadeLength;
  
  uVar1 = (uint)bRam00e72ce9;
  if (uVar1 == 0) {
    func_0x00b9583c(0x105);
    uVar1 = 0xa7a631;
    method = (void *)0x1;
    bRam00e72ce9 = 1;
  }
  __this_01 = __this->playerObject;
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  __this_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_01,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e709f8,(void *)0x0);
  fadeLength = extraout_s0;
  if (__this_00 == (WWWBehaviorScript *)0x0) {
    fadeLength = (float)func_0x00bbf674();
  }
  UnityEngine.Animation::CrossFade
            ((UnityEngine_Animation *)__this_00,pSVar2,fadeLength,0x3e99999a,(void *)0x0);
  return;
}
