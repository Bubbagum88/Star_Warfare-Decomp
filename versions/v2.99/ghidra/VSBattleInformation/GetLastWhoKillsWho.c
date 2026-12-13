// VSBattleInformation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// WhoKillsWho_o* VSBattleInformation__GetLastWhoKillsWho (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x2cad48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WhoKillsWho * VSBattleInformation::GetLastWhoKillsWho(VSBattleInformation *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  WhoKillsWho *pWVar3;
  void *pvVar4;
  
  puVar1 = (undefined *)(uint)bRam00e728e5;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x313b);
    puVar1 = &UNK_00b97b5d;
    method = (void *)0x1;
    bRam00e728e5 = 1;
  }
  pvVar4 = __this->whoKillsWhoList;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e699e4);
  if (iVar2 < 1) {
    return (WhoKillsWho *)0x0;
  }
  pvVar4 = __this->whoKillsWhoList;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar4,0,_DAT_00e699e8);
  return pWVar3;
}
