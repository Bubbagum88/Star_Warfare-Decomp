// AdvancedShotgunAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedShotgunAnimationScript__Update (AdvancedShotgunAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e1c90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotgunAnimationScript::Update(AdvancedShotgunAnimationScript *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  uint uVar2;
  UISprite *pUVar3;
  UnityEngine_AnimationState *__this_00;
  TimerInfo *pTVar4;
  Timer *pTVar5;
  
  uVar2 = (uint)bRam00e72cb8;
  if (uVar2 == 0) {
    func_0x00b9583c(0x86);
    uVar2 = 0xa80fe8;
    method = (void *)0x1;
    bRam00e72cb8 = 1;
  }
  pTVar5 = __this->aniTimer;
  if (pTVar5 == (Timer *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  bVar1 = Timer::Ready(pTVar5,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Animation::get_Item
                        ((UnityEngine_Animation *)pUVar3,_DAT_00e70a28,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(__this_00,1,(void *)0x0);
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.Animation::Play((UnityEngine_Animation *)pUVar3,_DAT_00e70a28,(void *)0x0);
  pTVar5 = __this->aniTimer;
  if (pTVar5 == (Timer *)0x0) {
    func_0x00bbf674(bVar1);
  }
  pTVar4 = pTVar5->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar4 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar4->lastDoTime = extraout_r0;
  return;
}
