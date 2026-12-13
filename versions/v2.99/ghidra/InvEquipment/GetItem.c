// InvEquipment - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvGameItem_o* InvEquipment__GetItem (InvEquipment_o* __this, int32_t slot, const MethodInfo* method);
// RVA 0x1f8124

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * InvEquipment::GetItem(InvEquipment *__this,int slot,void *method)

{
  InvGameItem *pIVar1;
  undefined4 uVar2;
  void *unaff_r4;
  uint uVar3;
  
  if (slot != 0) {
    unaff_r4 = __this->mItems;
  }
  pIVar1 = (InvGameItem *)0x0;
  if (slot != 0 && unaff_r4 != (void *)0x0) {
    uVar3 = slot - 1;
    if ((int)*(uint *)((int)unaff_r4 + 0xc) <= (int)uVar3) {
      return (InvGameItem *)0x0;
    }
    if (*(uint *)((int)unaff_r4 + 0xc) <= uVar3) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    pIVar1 = *(InvGameItem **)((int)unaff_r4 + uVar3 * 4 + 0x10);
  }
  return pIVar1;
}
