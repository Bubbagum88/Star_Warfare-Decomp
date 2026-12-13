// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIBase___ctor (NetStatisticsUIBase_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x43b6b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::_ctor(NetStatisticsUIBase *__this,UIStateManager *stateMgr,void *method)

{
  void *__this_00;
  
  if (cRam00e72e75 == '\0') {
    func_0x00b9583c(0x1c76);
    cRam00e72e75 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e654a8);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68de8);
  __this->players = __this_00;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
