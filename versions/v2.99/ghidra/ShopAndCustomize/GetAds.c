// ShopAndCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// AdsUI_o* ShopAndCustomize__GetAds (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x1d1e24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AdsUI * ShopAndCustomize::GetAds(ShopAndCustomize *__this,void *method)

{
  int iVar1;
  
  iVar1 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if (iVar1 == 3) {
    if (__this->customizeUI != (CustomizeUI *)0x0) {
      return __this->customizeUI->adsui;
    }
  }
  else {
    iVar1 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
    if ((iVar1 == 4) && (__this->storeUI != (StoreUI *)0x0)) {
      return __this->storeUI->adsui;
    }
  }
  return (AdsUI *)0x0;
}
