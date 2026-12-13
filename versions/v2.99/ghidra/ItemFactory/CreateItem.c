// ItemFactory - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Item_o* ItemFactory__CreateItem (ItemFactory_o* __this, uint8_t itemID, const MethodInfo* method);
// RVA 0x1fa78c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Item * ItemFactory::CreateItem(ItemFactory *__this,byte itemID,void *method)

{
  int iVar1;
  uint itemID_00;
  AssistItem *__this_00;
  
  itemID_00 = (uint)itemID;
  if (cRam00e72546 == '\0') {
    func_0x00b9583c(0x1727);
    cRam00e72546 = '\x01';
  }
  __this_00 = (AssistItem *)0x0;
  if (itemID_00 - 0x51 < 0xb) {
    iVar1 = *(int *)(&UNK_00c39d10 + (itemID_00 - 0x51) * 4);
    if (iVar1 == 5) {
      __this_00 = (AssistItem *)func_0x00bcd2dc(_DAT_00e65618);
      AssistItem::_ctor(__this_00,itemID_00,(void *)0x0);
    }
    else if (iVar1 == 4) {
      __this_00 = (AssistItem *)func_0x00bcd2dc(_DAT_00e65614);
      RevivalItem::_ctor((RevivalItem *)__this_00,itemID_00,(void *)0x0);
    }
    else if (iVar1 == 3) {
      __this_00 = (AssistItem *)func_0x00bcd2dc(_DAT_00e65610);
      HpItem::_ctor((HpItem *)__this_00,itemID_00,(void *)0x0);
    }
  }
  return (Item *)__this_00;
}
