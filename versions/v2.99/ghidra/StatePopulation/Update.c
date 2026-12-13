// StatePopulation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatePopulation__Update (StatePopulation_o* __this, const MethodInfo* method);
// RVA 0x11f0a8

/* WARNING: Removing unreachable block (ram,0x0012f1f0) */
/* WARNING: Removing unreachable block (ram,0x0012f1f8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatePopulation::Update(StatePopulation *__this,void *method)

{
  UserStateUI *pUVar1;
  void *method_00;
  int iVar2;
  UserStateUI_RemotePlayerUI *__this_00;
  StatePopulation *pSVar3;
  void *method_01;
  void *method_02;
  int iVar4;
  int iVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e62f72 == '\0') {
    func_0x00b9583c(0x277b);
    cRam00e62f72 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = 0;
  method_00 = UserStateUI::GetRemotePlayerList(pUVar1,(void *)0x0);
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,method_00);
  iVar4 = 0;
  while (iVar2 = func_0x0097fc68(&uStack_38,_DAT_00e68e5c), iVar2 != 0) {
    __this_00 = (UserStateUI_RemotePlayerUI *)func_0x0097fd2c(&uStack_38,_DAT_00e68e50);
    if (__this_00 == (UserStateUI_RemotePlayerUI *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UserStateUI.RemotePlayerUI::get_TeamName(__this_00,(void *)0x0);
    if (iVar2 == 0) {
      iVar4 = iVar4 + 1;
    }
    else {
      iVar5 = iVar5 + 1;
    }
  }
  func_0x0097fc48(&uStack_38,_DAT_00e68e60);
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = (StatePopulation *)UserStateUI::GetTeam(pUVar1,(void *)0x0);
  UpdateTeam(pSVar3,(uint)(pSVar3 == (StatePopulation *)0x0) + iVar4,__this->blueTeam,method_01);
  pSVar3 = (StatePopulation *)(pSVar3 == (StatePopulation *)0x0 ^ 1);
  UpdateTeam(pSVar3,(int)&pSVar3->klass + iVar5,__this->redTeam,method_02);
  return;
}
