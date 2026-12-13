// UIItemStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvGameItem_o* UIItemStorage__GetItem (UIItemStorage_o* __this, int32_t slot, const MethodInfo* method);
// RVA 0x405bc8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * UIItemStorage::GetItem(UIItemStorage *__this,int slot,void *method)

{
  int iVar1;
  InvGameItem *pIVar2;
  void *pvVar3;
  
  pvVar3 = (void *)slot;
  if (cRam00e72d6b == '\0') {
    func_0x00b9583c(0x2d11);
    pvVar3 = (void *)0x1;
    cRam00e72d6b = '\x01';
  }
  pvVar3 = get_items(__this,pvVar3);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e69628);
  if (iVar1 <= slot) {
    return (InvGameItem *)0x0;
  }
  pvVar3 = __this->mItems;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pIVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,slot,_DAT_00e6962c)
  ;
  return pIVar2;
}
