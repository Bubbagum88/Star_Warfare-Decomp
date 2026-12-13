// NetStatisticsUIForCMI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCMI___ctor (NetStatisticsUIForCMI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x244740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI::_ctor
               (NetStatisticsUIForCMI *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141eae8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x43d);
    *(undefined4 *)PTR_DAT_0127f4a4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar1;
    uVar1 = func_0x00e8e864(0x8000023d);
    *(undefined4 *)PTR_DAT_0127f44c = uVar1;
    cRam0141eae8 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4a4);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127f44c);
  __this->playerScore = pvVar2;
  if (((*(byte *)(*(int *)PTR_DAT_0127f4d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127f4d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141ea9c == '\0') {
    uVar1 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar1;
    uVar1 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar1;
    cRam0141ea9c = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127df04);
  __this->players = pvVar2;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
