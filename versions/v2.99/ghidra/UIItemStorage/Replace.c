// UIItemStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvGameItem_o* UIItemStorage__Replace (UIItemStorage_o* __this, int32_t slot, InvGameItem_o* item, const MethodInfo* method);
// RVA 0x405c84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * UIItemStorage::Replace(UIItemStorage *__this,int slot,InvGameItem *item,void *method)

{
  InvGameItem *pIVar1;
  void *pvVar2;
  
  pvVar2 = (void *)slot;
  if (cRam00e72d6c == '\0') {
    func_0x00b9583c(0x2d12);
    pvVar2 = (void *)0x1;
    cRam00e72d6c = '\x01';
  }
  if (slot < __this->maxItemCount) {
    pvVar2 = get_items(__this,pvVar2);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    pIVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar2,slot,_DAT_00e6962c);
    pvVar2 = __this->mItems;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<InvGameItem>::set_Item(pvVar2,slot,item,_DAT_00e69630);
    item = pIVar1;
  }
  return item;
}
