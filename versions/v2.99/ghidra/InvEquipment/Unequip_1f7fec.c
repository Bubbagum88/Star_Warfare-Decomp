// InvEquipment - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvGameItem_o* InvEquipment__Unequip (InvEquipment_o* __this, int32_t slot, const MethodInfo* method);
// RVA 0x1f7fec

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

InvGameItem * InvEquipment::Unequip(InvEquipment *__this,int slot,void *method)

{
  undefined4 uVar1;
  InvGameItem *pIVar2;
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
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  InvAttachmentPoint *__this_00;
  uint uVar6;
  
  method_00 = (void *)0x0;
  if (cRam00e72532 == '\0') {
    func_0x00b9583c(0x16d6);
    cRam00e72532 = '\x01';
    method_00 = extraout_r2;
  }
  uVar1 = _DAT_00e655e4;
  if (slot == 0) {
    pIVar2 = (InvGameItem *)0x0;
  }
  else {
    pvVar5 = __this->mItems;
    if (pvVar5 == (void *)0x0) {
      func_0x00b89484(_DAT_00e655e4);
      pvVar5 = (void *)func_0x00bd28a4(uVar1,8);
      __this->mItems = pvVar5;
      method_00 = extraout_r2_00;
      if (pvVar5 == (void *)0x0) goto LAB_00207c54;
    }
    uVar3 = slot - 1;
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar3) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
      method_00 = extraout_r2_01;
    }
    pvVar4 = __this->mItems;
    pIVar2 = *(InvGameItem **)((int)pvVar5 + uVar3 * 4 + 0x10);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
      method_00 = extraout_r2_02;
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar3) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
      method_00 = extraout_r2_03;
    }
    *(undefined4 *)((int)pvVar4 + uVar3 * 4 + 0x10) = 0;
    pvVar5 = __this->mAttachments;
    if (pvVar5 == (void *)0x0) {
      pvVar5 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                         ((UnityEngine_Component *)__this,_DAT_00e68f4c);
      __this->mAttachments = pvVar5;
      method_00 = extraout_r2_04;
      if (pvVar5 == (void *)0x0) {
LAB_00207c54:
        func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    uVar3 = *(uint *)((int)pvVar5 + 0xc);
    if (0 < (int)uVar3) {
      uVar6 = 0;
      do {
        pvVar5 = __this->mAttachments;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
          method_00 = extraout_r2_05;
        }
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
          method_00 = extraout_r2_06;
        }
        __this_00 = *(InvAttachmentPoint **)((int)pvVar5 + uVar6 * 4 + 0x10);
        if (__this_00 == (InvAttachmentPoint *)0x0) {
          func_0x00bbf674();
          method_00 = extraout_r2_07;
        }
        if (__this_00->slot == slot) {
          InvAttachmentPoint::Attach(__this_00,(UnityEngine_GameObject *)0x0,method_00);
          method_00 = extraout_r2_08;
        }
        uVar6 = uVar6 + 1;
      } while (uVar3 != uVar6);
    }
  }
  return pIVar2;
}
