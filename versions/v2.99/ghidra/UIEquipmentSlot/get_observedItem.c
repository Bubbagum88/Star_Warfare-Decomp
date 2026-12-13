// UIEquipmentSlot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvGameItem_o* UIEquipmentSlot__get_observedItem (UIEquipmentSlot_o* __this, const MethodInfo* method);
// RVA 0x4b74d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * UIEquipmentSlot::get_observedItem(UIEquipmentSlot *__this,void *method)

{
  bool bVar1;
  InvGameItem *pIVar2;
  undefined4 uVar3;
  void *unaff_r4;
  int iVar4;
  uint uVar5;
  InvEquipment *pIVar6;
  
  if (cRam00e72f73 == '\0') {
    func_0x00b9583c(0x2c92);
    cRam00e72f73 = '\x01';
  }
  pIVar6 = __this->equipment;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pIVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pIVar6 = __this->equipment;
    iVar4 = __this->slot;
    if (pIVar6 == (InvEquipment *)0x0) {
      func_0x00bbf674();
    }
    if (iVar4 != 0) {
      unaff_r4 = pIVar6->mItems;
    }
    pIVar2 = (InvGameItem *)0x0;
    if (iVar4 != 0 && unaff_r4 != (void *)0x0) {
      uVar5 = iVar4 - 1;
      if ((int)*(uint *)((int)unaff_r4 + 0xc) <= (int)uVar5) {
        return (InvGameItem *)0x0;
      }
      if (*(uint *)((int)unaff_r4 + 0xc) <= uVar5) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      pIVar2 = *(InvGameItem **)((int)unaff_r4 + uVar5 * 4 + 0x10);
    }
    return pIVar2;
  }
  return (InvGameItem *)0x0;
}
