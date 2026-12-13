// ItemFactory - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Item_o* ItemFactory__CreateItem (ItemFactory_o* __this, uint8_t itemID, const MethodInfo* method);
// RVA 0x183684

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Item * ItemFactory::CreateItem(ItemFactory *__this,byte itemID,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  undefined **ppuVar3;
  AssistItem *__this_00;
  Item *__this_01;
  uint itemID_00;
  uint uVar4;
  void *method_00;
  undefined8 uVar5;
  
  itemID_00 = (uint)itemID;
  if (cRam0141dad8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2c0);
    *(undefined4 *)PTR_DAT_0127e220 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2c1);
    *(undefined4 *)PTR_DAT_0127e3b8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x106);
    *(undefined4 *)PTR_DAT_0127c994 = uVar1;
    cRam0141dad8 = '\x01';
  }
  uVar2 = itemID_00 - 0x51;
  if (10 < uVar2) {
    return (Item *)0x0;
  }
  uVar4 = 1 << (uVar2 & 0xff);
  if ((uVar4 & 0x41f) == 0) {
    if ((uVar4 & 0x380) != 0) {
      __this_00 = (AssistItem *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c994);
      AssistItem::_ctor(__this_00,itemID_00,method_00);
      return (Item *)__this_00;
    }
    if ((1 << (uVar2 & 0xff) & 0x60U) == 0) {
      return (Item *)0x0;
    }
    ppuVar3 = &PTR_DAT_0127e3b8;
  }
  else {
    ppuVar3 = &PTR_DAT_0127e220;
  }
  uVar5 = func_0x00e919f4(*(undefined4 *)*ppuVar3);
  __this_01 = (Item *)uVar5;
  Item::_ctor(__this_01,(void *)((ulonglong)uVar5 >> 0x20));
  __this_01-><ItemID>k__BackingField = itemID_00;
  return __this_01;
}
