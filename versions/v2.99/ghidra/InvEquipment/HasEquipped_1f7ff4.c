// InvEquipment - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool InvEquipment__HasEquipped (InvEquipment_o* __this, InvGameItem_o* item, const MethodInfo* method);
// RVA 0x1f7ff4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InvEquipment::HasEquipped(InvEquipment *__this,InvGameItem *item,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  
  pvVar3 = __this->mItems;
  bVar1 = false;
  if (pvVar3 != (void *)0x0) {
    iVar4 = *(int *)((int)pvVar3 + 0xc);
    uVar5 = 0;
    if (iVar4 < 1) {
      bVar1 = false;
    }
    else {
      while( true ) {
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar5) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        bVar1 = true;
        if (*(InvGameItem **)((int)pvVar3 + uVar5 * 4 + 0x10) == item) break;
        uVar5 = uVar5 + 1;
        if (iVar4 <= (int)uVar5) {
          return false;
        }
        pvVar3 = __this->mItems;
      }
    }
  }
  return bVar1;
}
