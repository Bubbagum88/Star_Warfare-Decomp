// ShopAndCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ShopAndCustomize__StartLoading (ShopAndCustomize_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x26007c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::StartLoading(ShopAndCustomize *__this,byte mode,int nMax,void *method)

{
  Res2DManager *__this_00;
  
  __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Res2DManager *)0x0) {
    func_0x00e899f0();
    return;
  }
  Res2DManager::LoadResInit(__this_00,mode,nMax,(void *)0x0);
  UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
  return;
}
