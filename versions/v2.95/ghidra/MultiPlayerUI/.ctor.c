// MultiPlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiPlayerUI___ctor (MultiPlayerUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1ecd90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::_ctor(MultiPlayerUI *__this,UIStateManager *stateMgr,void *method)

{
  undefined *puVar1;
  int iVar2;
  
  if (cRam0141e444 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1);
    cRam0141e444 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  puVar1 = PTR_DAT_0127c380;
  __this->m_strSearch = (void *)**(undefined4 **)(iVar2 + 0x50);
  __this->m_prevStrSearch = (void *)**(undefined4 **)(*(int *)puVar1 + 0x50);
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
