// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForSurvival___ctor (NetStatisticsUIForSurvival_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x2507a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::_ctor
               (NetStatisticsUIForSurvival *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  int iVar2;
  
  if (cRam0141eb9c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar2;
    cRam0141eb9c = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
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
