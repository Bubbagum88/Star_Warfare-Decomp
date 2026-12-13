// ShopAndCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShopAndCustomize__LoadAllAvatar (ShopAndCustomize_o* __this, int32_t type, bool active, bool isShop, const MethodInfo* method);
// RVA 0x1d2488

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::LoadAllAvatar
               (ShopAndCustomize *__this,int type,bool active,bool isShop,void *method)

{
  UIUtil *__this_00;
  
  __this_00 = __this->util;
  if (__this_00 == (UIUtil *)0x0) {
    func_0x00bbf674();
  }
  UIUtil::LoadAllAvatar(__this_00,type,active,isShop,(void *)0x0);
  return;
}
