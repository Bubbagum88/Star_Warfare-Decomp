// AutoDisableEmitterScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoDisableEmitterScript__Update (AutoDisableEmitterScript_o* __this, const MethodInfo* method);
// RVA 0x3febcc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoDisableEmitterScript::Update(AutoDisableEmitterScript *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  uint uVar2;
  UISprite *__this_00;
  TimerInfo *pTVar3;
  Timer *pTVar4;
  
  uVar2 = (uint)bRam00e72d3d;
  if (uVar2 == 0) {
    func_0x00b9583c(0x609);
    uVar2 = 0xa64131;
    method = (void *)0x1;
    bRam00e72d3d = 1;
  }
  pTVar4 = __this->timer;
  if (pTVar4 == (Timer *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  bVar1 = Timer::Ready(pTVar4,(void *)0x0);
  if (!bVar1) {
    return;
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e6898c);
  if (__this_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.ParticleEmitter::set_emit((UnityEngine_ParticleEmitter *)__this_00,false,(void *)0x0);
  pTVar4 = __this->timer;
  if (pTVar4 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar3 = pTVar4->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar3 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar3->lastDoTime = extraout_r0;
  return;
}
