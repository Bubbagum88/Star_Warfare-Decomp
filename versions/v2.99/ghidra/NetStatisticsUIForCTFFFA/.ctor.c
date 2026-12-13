// NetStatisticsUIForCTFFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFFFA___ctor (NetStatisticsUIForCTFFFA_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x44abf8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::_ctor
               (NetStatisticsUIForCTFFFA *__this,UIStateManager *stateMgr,void *method)

{
  void *pvVar1;
  
  if (cRam00e72ea1 == '\0') {
    func_0x00b9583c(0x1c9d);
    cRam00e72ea1 = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e657a0);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69064);
  __this->playerScore = pvVar1;
  if (((*(byte *)(_DAT_00e65778 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65778 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e72e75 == '\0') {
    func_0x00b9583c(0x1c76);
    cRam00e72e75 = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e654a8);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68de8);
  __this->players = pvVar1;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
