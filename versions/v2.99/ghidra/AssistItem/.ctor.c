// AssistItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistItem___ctor (AssistItem_o* __this, int32_t itemID, const MethodInfo* method);
// RVA 0x3f1654

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistItem::_ctor(AssistItem *__this,int itemID,void *method)

{
  Timer *__this_00;
  
  if (cRam00e72d00 == '\0') {
    func_0x00b9583c(0x591);
    cRam00e72d00 = '\x01';
  }
  __this_00 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->assistTimer = __this_00;
  Item::_ctor((Item *)__this,(void *)0x0);
  __this-><ItemID>k__BackingField = itemID;
  return;
}
