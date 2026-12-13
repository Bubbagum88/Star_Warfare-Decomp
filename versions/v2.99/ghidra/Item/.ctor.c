// Item - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Item___ctor (Item_o* __this, const MethodInfo* method);
// RVA 0x1f9ab0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::_ctor(Item *__this,void *method)

{
  undefined8 uVar1;
  
  if (cRam00e7253d == '\0') {
    func_0x00b9583c(0x171f);
    method = (void *)0x1;
    cRam00e7253d = '\x01';
  }
  uVar1 = func_0x00bcd2dc(_DAT_00e655fc,method);
  ItemEffect::_ctor((ItemEffect *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  __this->itemEffect = (ItemEffect *)uVar1;
  return;
}
