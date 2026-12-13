// IAPUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUIScript__Start (IAPUIScript_o* __this, const MethodInfo* method);
// RVA 0x1e6b9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUIScript::Start(IAPUIScript *__this,void *method)

{
  Shop *__this_00;
  void *pvVar1;
  
  if (cRam00e724e1 == '\0') {
    func_0x00b9583c(0x1545);
    method = (void *)0x1;
    cRam00e724e1 = '\x01';
  }
  __this_00 = (Shop *)func_0x00bcd2dc(_DAT_00e6553c,method);
  Shop::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (Shop *)0x0) {
    func_0x00bbf674();
    Shop::CreateIAPShopData((Shop *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    Shop::CreateIAPShopData(__this_00,(void *)0x0);
  }
  pvVar1 = Shop::GetIAPList(__this_00,(void *)0x0);
  __this->itemList = pvVar1;
  return;
}
