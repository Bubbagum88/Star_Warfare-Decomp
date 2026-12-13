// InvEquipment - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvGameItem_o* InvEquipment__Unequip (InvEquipment_o* __this, InvGameItem_o* item, const MethodInfo* method);
// RVA 0x1f7fa0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00207964) */
/* WARNING: Removing unreachable block (ram,0x0020797c) */
/* WARNING: Removing unreachable block (ram,0x002078c0) */
/* WARNING: Removing unreachable block (ram,0x00207bac) */
/* WARNING: Removing unreachable block (ram,0x00207bd0) */
/* WARNING: Removing unreachable block (ram,0x00207bdc) */
/* WARNING: Removing unreachable block (ram,0x00207be0) */
/* WARNING: Removing unreachable block (ram,0x00207c28) */
/* WARNING: Removing unreachable block (ram,0x00207c34) */
/* WARNING: Removing unreachable block (ram,0x00207c38) */
/* WARNING: Removing unreachable block (ram,0x00207a68) */
/* WARNING: Removing unreachable block (ram,0x00207a8c) */
/* WARNING: Removing unreachable block (ram,0x00207a98) */
/* WARNING: Removing unreachable block (ram,0x00207a9c) */
/* WARNING: Removing unreachable block (ram,0x00207ab8) */
/* WARNING: Removing unreachable block (ram,0x00207ac0) */
/* WARNING: Removing unreachable block (ram,0x00207ac4) */
/* WARNING: Removing unreachable block (ram,0x00207aec) */
/* WARNING: Removing unreachable block (ram,0x00207af8) */
/* WARNING: Removing unreachable block (ram,0x00207afc) */
/* WARNING: Removing unreachable block (ram,0x00207b18) */
/* WARNING: Removing unreachable block (ram,0x00207b20) */
/* WARNING: Removing unreachable block (ram,0x00207b24) */
/* WARNING: Removing unreachable block (ram,0x00207b4c) */
/* WARNING: Removing unreachable block (ram,0x00207b58) */
/* WARNING: Removing unreachable block (ram,0x002078d8) */
/* WARNING: Removing unreachable block (ram,0x00207c48) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * InvEquipment::Unequip(InvEquipment *__this,InvGameItem *item,void *method)

{
  undefined4 uVar1;
  InvGameItem *pIVar2;
  InvBaseItem *pIVar3;
  int iVar4;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *method_00;
  uint uVar5;
  void *pvVar6;
  void *pvVar7;
  InvAttachmentPoint *__this_00;
  uint uVar8;
  
  if (item == (InvGameItem *)0x0) {
    return (InvGameItem *)0x0;
  }
  pIVar3 = InvGameItem::get_baseItem(item,item);
  if (pIVar3 == (InvBaseItem *)0x0) {
    return item;
  }
  iVar4 = pIVar3->slot;
  method_00 = (void *)0x0;
  if (cRam00e72532 == '\0') {
    func_0x00b9583c(0x16d6);
    cRam00e72532 = '\x01';
    method_00 = extraout_r2;
  }
  uVar1 = _DAT_00e655e4;
  if (iVar4 == 0) {
    pIVar2 = (InvGameItem *)0x0;
  }
  else {
    pvVar7 = __this->mItems;
    if (pvVar7 == (void *)0x0) {
      func_0x00b89484(_DAT_00e655e4);
      pvVar7 = (void *)func_0x00bd28a4(uVar1,8);
      __this->mItems = pvVar7;
      method_00 = extraout_r2_00;
      if (pvVar7 == (void *)0x0) goto LAB_00207c54;
    }
    uVar5 = iVar4 - 1;
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar5) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
      method_00 = extraout_r2_01;
    }
    pvVar6 = __this->mItems;
    pIVar2 = *(InvGameItem **)((int)pvVar7 + uVar5 * 4 + 0x10);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
      method_00 = extraout_r2_02;
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar5) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
      method_00 = extraout_r2_03;
    }
    *(undefined4 *)((int)pvVar6 + uVar5 * 4 + 0x10) = 0;
    pvVar7 = __this->mAttachments;
    if (pvVar7 == (void *)0x0) {
      pvVar7 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                         ((UnityEngine_Component *)__this,_DAT_00e68f4c);
      __this->mAttachments = pvVar7;
      method_00 = extraout_r2_04;
      if (pvVar7 == (void *)0x0) {
LAB_00207c54:
        func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    uVar5 = *(uint *)((int)pvVar7 + 0xc);
    if (0 < (int)uVar5) {
      uVar8 = 0;
      do {
        pvVar7 = __this->mAttachments;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
          method_00 = extraout_r2_05;
        }
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
          method_00 = extraout_r2_06;
        }
        __this_00 = *(InvAttachmentPoint **)((int)pvVar7 + uVar8 * 4 + 0x10);
        if (__this_00 == (InvAttachmentPoint *)0x0) {
          func_0x00bbf674();
          method_00 = extraout_r2_07;
        }
        if (__this_00->slot == iVar4) {
          InvAttachmentPoint::Attach(__this_00,(UnityEngine_GameObject *)0x0,method_00);
          method_00 = extraout_r2_08;
        }
        uVar8 = uVar8 + 1;
      } while (uVar5 != uVar8);
    }
  }
  return pIVar2;
}
