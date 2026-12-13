// HpItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HpItem___ctor (HpItem_o* __this, int32_t itemID, const MethodInfo* method);
// RVA 0x189f14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HpItem::_ctor(HpItem *__this,int itemID,void *method)

{
  Item::_ctor((Item *)__this,(void *)itemID);
  __this-><ItemID>k__BackingField = itemID;
  return;
}
