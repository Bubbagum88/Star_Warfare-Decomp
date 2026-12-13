// RevivalItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RevivalItem___ctor (RevivalItem_o* __this, int32_t itemID, const MethodInfo* method);
// RVA 0x39b1fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RevivalItem::_ctor(RevivalItem *__this,int itemID,void *method)

{
  Item::_ctor((Item *)__this,(void *)0x0);
  __this-><ItemID>k__BackingField = itemID;
  return;
}
