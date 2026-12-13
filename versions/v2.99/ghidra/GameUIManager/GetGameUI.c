// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// GameUI_o* GameUIManager__GetGameUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x15809c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameUI * GameUIManager::GetGameUI(GameUIManager *__this,int status,void *method)

{
  bool bVar1;
  GameUI *pGVar2;
  void *pvVar3;
  
  if (cRam00e63017 == '\0') {
    func_0x00b9583c(0x12ee);
    cRam00e63017 = '\x01';
  }
  pvVar3 = __this->mUiDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.Dictionary<GameUIStatus,_object>::ContainsKey
                    (pvVar3,status,_DAT_00e68d70);
  if (!bVar1) {
    return (GameUI *)0x0;
  }
  pvVar3 = __this->mUiDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = System.Collections.Generic.Dictionary<GameUIStatus,_object>::get_Item
                     (pvVar3,status,_DAT_00e68d74);
  return pGVar2;
}
