// LavaScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LavaScript__Start (LavaScript_o* __this, const MethodInfo* method);
// RVA 0x2046c8

/* WARNING: Removing unreachable block (ram,0x0018dd54) */
/* WARNING: Removing unreachable block (ram,0x0018dd5c) */
/* WARNING: Removing unreachable block (ram,0x0018dd60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LavaScript::Start(LavaScript *__this,void *method)

{
  float extraout_r0;
  UnityEngine_GameObject *pUVar1;
  UnityEngine_GameObject *pUVar2;
  Timer *pTVar3;
  TimerInfo *pTVar4;
  
  if (cRam00e72571 == '\0') {
    func_0x00b9583c(0x17ee);
    cRam00e72571 = '\x01';
  }
  pUVar1 = (UnityEngine_GameObject *)
           UnityEngine.Resources::Load((void *)0x0,_DAT_00e715d4,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_GameObject *)0x0) {
    if (((UnityEngine_Object *)pUVar1)->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_GameObject *)0x0;
    }
    pUVar2 = pUVar1;
  }
  __this->redLavaPrefab = pUVar2;
  pUVar1 = (UnityEngine_GameObject *)
           UnityEngine.Resources::Load((void *)0x0,_DAT_00e715d8,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_GameObject *)0x0) {
    if (((UnityEngine_Object *)pUVar1)->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_GameObject *)0x0;
    }
    pUVar2 = pUVar1;
  }
  __this->blackLavaPrefab = pUVar2;
  pTVar3 = __this->timer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar4 = pTVar3->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar4 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar4->lastDoTime = extraout_r0;
  pTVar4 = pTVar3->info;
  if (pTVar4 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar4->interval = 2.0;
  pTVar3->start = true;
  return;
}
