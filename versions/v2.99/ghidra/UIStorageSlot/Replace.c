// UIStorageSlot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvGameItem_o* UIStorageSlot__Replace (UIStorageSlot_o* __this, InvGameItem_o* item, const MethodInfo* method);
// RVA 0x51f264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * UIStorageSlot::Replace(UIStorageSlot *__this,InvGameItem *item,void *method)

{
  bool bVar1;
  InvGameItem *pIVar2;
  void *pvVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *index;
  undefined4 unaff_r6;
  UIItemStorage *pUVar4;
  
  if (cRam00e7318c == '\0') {
    func_0x00b9583c(0x2ede);
    cRam00e7318c = '\x01';
  }
  pUVar4 = __this->storage;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return item;
  }
  pUVar4 = __this->storage;
  index = (void *)__this->slot;
  if (pUVar4 == (UIItemStorage *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = index;
  if (cRam00e72d6c == '\0') {
    func_0x00b9583c(0x2d12,index,item,0,unaff_r4,unaff_r5,unaff_r6);
    pvVar3 = (void *)0x1;
    cRam00e72d6c = '\x01';
  }
  if ((int)index < pUVar4->maxItemCount) {
    pvVar3 = UIItemStorage::get_items(pUVar4,pvVar3);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pIVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar3,(int)index,_DAT_00e6962c);
    pvVar3 = pUVar4->mItems;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<InvGameItem>::set_Item(pvVar3,(int)index,item,_DAT_00e69630);
    item = pIVar2;
  }
  return item;
}
