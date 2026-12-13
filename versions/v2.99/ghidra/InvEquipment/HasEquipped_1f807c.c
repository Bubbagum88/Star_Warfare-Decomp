// InvEquipment - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool InvEquipment__HasEquipped (InvEquipment_o* __this, int32_t slot, const MethodInfo* method);
// RVA 0x1f807c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InvEquipment::HasEquipped(InvEquipment *__this,int slot,void *method)

{
  undefined4 uVar1;
  InvBaseItem *pIVar2;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  uint uVar3;
  void *pvVar4;
  InvGameItem *__this_00;
  int iVar5;
  
  pvVar4 = __this->mItems;
  if (pvVar4 != (void *)0x0) {
    iVar5 = *(int *)((int)pvVar4 + 0xc);
    uVar3 = 0;
    method_00 = (void *)slot;
    if (0 < iVar5) {
      while( true ) {
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
          method_00 = extraout_r1;
        }
        if (*(uint *)((int)pvVar4 + 0xc) <= uVar3) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
          method_00 = extraout_r1_00;
        }
        __this_00 = *(InvGameItem **)((int)pvVar4 + uVar3 * 4 + 0x10);
        if (__this_00 == (InvGameItem *)0x0) {
          func_0x00bbf674();
          method_00 = extraout_r1_01;
        }
        pIVar2 = InvGameItem::get_baseItem(__this_00,method_00);
        method_00 = extraout_r1_02;
        if ((pIVar2 != (InvBaseItem *)0x0) &&
           (method_00 = (void *)pIVar2->slot, method_00 == (void *)slot)) break;
        uVar3 = uVar3 + 1;
        if (iVar5 <= (int)uVar3) {
          return false;
        }
        pvVar4 = __this->mItems;
      }
      return true;
    }
  }
  return false;
}
