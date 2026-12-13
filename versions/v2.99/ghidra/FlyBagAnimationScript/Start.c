// FlyBagAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyBagAnimationScript__Start (FlyBagAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x23a594

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyBagAnimationScript::Start(FlyBagAnimationScript *__this,void *method)

{
  UISprite *pUVar1;
  UnityEngine_AnimationState *pUVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  if (cRam00e7264b == '\0') {
    func_0x00b9583c(0x1212);
    cRam00e7264b = '\x01';
  }
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (pUVar1 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item
                     ((UnityEngine_Animation *)pUVar1,_DAT_00e71278,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(pUVar2,2,(void *)0x0);
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (pUVar1 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item
                     ((UnityEngine_Animation *)pUVar1,_DAT_00e7127c,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(pUVar2,2,(void *)0x0);
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (pUVar1 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item
                     ((UnityEngine_Animation *)pUVar1,_DAT_00e6ebc0,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(pUVar2,2,(void *)0x0);
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (pUVar1 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item
                     ((UnityEngine_Animation *)pUVar1,_DAT_00e6ebc4,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(pUVar2,2,(void *)0x0);
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (pUVar1 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item
                     ((UnityEngine_Animation *)pUVar1,_DAT_00e70a34,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e764b0 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00cbf5fd);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00cbf5fd);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e764b0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7c528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e764b0)(pUVar2,2);
  return;
}
