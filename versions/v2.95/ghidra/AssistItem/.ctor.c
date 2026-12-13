// AssistItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AssistItem___ctor (AssistItem_o* __this, int32_t itemID, const MethodInfo* method);
// RVA 0x1897d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistItem::_ctor(AssistItem *__this,int itemID,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  void *method_00;
  
  if (cRam0141daac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141daac = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->assistTimer = __this_00;
  Item::_ctor((Item *)__this,method_00);
  __this-><ItemID>k__BackingField = itemID;
  return;
}
