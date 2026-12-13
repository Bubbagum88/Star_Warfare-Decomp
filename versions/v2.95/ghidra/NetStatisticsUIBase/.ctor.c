// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIBase___ctor (NetStatisticsUIBase_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x23e078

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::_ctor(NetStatisticsUIBase *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141ea9c == '\0') {
    uVar1 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar1;
    uVar1 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar1;
    cRam0141ea9c = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127df04);
  __this->players = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
