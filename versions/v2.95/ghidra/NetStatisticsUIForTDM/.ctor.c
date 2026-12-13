// NetStatisticsUIForTDM - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForTDM___ctor (NetStatisticsUIForTDM_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x255498

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::_ctor
               (NetStatisticsUIForTDM *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141ebd0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x44a);
    *(undefined4 *)PTR_DAT_0127f4b4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar1;
    uVar1 = func_0x00e8e864(0x8000024d);
    *(undefined4 *)PTR_DAT_0127f45c = uVar1;
    cRam0141ebd0 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4b4);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127f45c);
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
