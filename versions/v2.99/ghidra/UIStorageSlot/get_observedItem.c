// UIStorageSlot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvGameItem_o* UIStorageSlot__get_observedItem (UIStorageSlot_o* __this, const MethodInfo* method);
// RVA 0x51f1a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * UIStorageSlot::get_observedItem(UIStorageSlot *__this,void *method)

{
  bool bVar1;
  int iVar2;
  InvGameItem *pIVar3;
  void *pvVar4;
  void *index;
  UIItemStorage *pUVar5;
  
  if (cRam00e7318b == '\0') {
    func_0x00b9583c(0x2edd);
    cRam00e7318b = '\x01';
  }
  pUVar5 = __this->storage;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return (InvGameItem *)0x0;
  }
  pUVar5 = __this->storage;
  index = (void *)__this->slot;
  if (pUVar5 == (UIItemStorage *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = index;
  if (cRam00e72d6b == '\0') {
    func_0x00b9583c(0x2d11,index,0);
    pvVar4 = (void *)0x1;
    cRam00e72d6b = '\x01';
  }
  pvVar4 = UIItemStorage::get_items(pUVar5,pvVar4);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e69628);
  if (iVar2 <= (int)index) {
    return (InvGameItem *)0x0;
  }
  pvVar4 = pUVar5->mItems;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  pIVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar4,(int)index,_DAT_00e6962c);
  return pIVar3;
}
