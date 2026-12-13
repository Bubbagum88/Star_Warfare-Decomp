// InvGameItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvBaseItem_o* InvGameItem__get_baseItem (InvGameItem_o* __this, const MethodInfo* method);
// RVA 0x1f7c88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvBaseItem * InvGameItem::get_baseItem(InvGameItem *__this,void *method)

{
  void *__this_00;
  InvBaseItem *pIVar1;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  int id32;
  
  if (cRam00e72534 == '\0') {
    func_0x00b9583c(0x16d8);
    cRam00e72534 = '\x01';
    in_r2 = extraout_r2;
  }
  if (__this->mBaseItem != (InvBaseItem *)0x0) {
    return __this->mBaseItem;
  }
  id32 = __this->mBaseItemID;
  __this_00 = _DAT_00e65384;
  if (((*(byte *)((int)_DAT_00e65384 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65384 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00ba83b8();
    in_r2 = extraout_r2_00;
  }
  pIVar1 = InvDatabase::FindByID(__this_00,id32,in_r2);
  __this->mBaseItem = pIVar1;
  return pIVar1;
}
