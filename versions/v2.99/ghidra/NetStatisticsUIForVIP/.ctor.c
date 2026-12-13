// NetStatisticsUIForVIP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForVIP___ctor (NetStatisticsUIForVIP_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x2d96e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::_ctor
               (NetStatisticsUIForVIP *__this,UIStateManager *stateMgr,void *method)

{
  void *pvVar1;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e72928 == '\0') {
    func_0x00b9583c(0x1ce2);
    cRam00e72928 = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e657c0);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e690d4);
  __this->playerScore = pvVar1;
  uVar2 = extraout_r3;
  if (((*(byte *)(_DAT_00e65778 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65778 + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar2 = extraout_r3_00;
  }
  if (cRam00e72e75 == '\0') {
    func_0x00b9583c(0x1c76,stateMgr,0,uVar2,unaff_r4,unaff_r5,unaff_r6,unaff_r10,unaff_r11,unaff_lr)
    ;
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
