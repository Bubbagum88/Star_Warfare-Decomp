// NetLoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetLoadingUI___ctor (NetLoadingUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1dfb4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::_ctor(NetLoadingUI *__this,UIStateManager *stateMgr,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141e498 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar2;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  puVar1 = PTR_DAT_0127ee68;
  iVar3 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  __this->timeout = (uint)**(byte **)(iVar3 + 0x50);
  return;
}
