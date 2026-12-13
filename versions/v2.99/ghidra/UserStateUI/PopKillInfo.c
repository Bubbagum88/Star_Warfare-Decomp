// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UserStateUI_KillInfoUI_o* UserStateUI__PopKillInfo (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1754

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserStateUI_KillInfoUI * UserStateUI::PopKillInfo(UserStateUI *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  void *pvVar3;
  UserStateUI_KillInfoUI *pUVar4;
  
  puVar1 = (undefined *)(uint)bRam00e728b5;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x304e);
    puVar1 = &UNK_00ba1121;
    method = (void *)0x1;
    bRam00e728b5 = 1;
  }
  pvVar3 = __this->mKillInfoList;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e699cc);
  pUVar4 = (UserStateUI_KillInfoUI *)0x0;
  if (0 < iVar2) {
    pvVar3 = __this->mKillInfoList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e699d0);
    pvVar3 = __this->mKillInfoList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UserStateUI.KillInfoUI>::RemoveAt(pvVar3,0,_DAT_00e699d4);
  }
  return pUVar4;
}
