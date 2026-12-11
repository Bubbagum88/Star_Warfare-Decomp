// InvEquipment - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void InvEquipment___ctor (InvEquipment_o* __this, const MethodInfo* method);
// RVA 0x1f785c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InvEquipment::_ctor(InvEquipment *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// InvGameItem_array* InvEquipment__get_equippedItems (InvEquipment_o* __this, const MethodInfo* method);
// RVA 0x1f7864

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * InvEquipment::get_equippedItems(InvEquipment *__this,void *method)

{
  int unaff_r5;
  int unaff_r6;
  undefined2 unaff_r7;
  
  *(char *)(unaff_r6 + 0xb) = (char)method;
  *(undefined2 *)(unaff_r5 + 0x30) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// InvGameItem_o* InvEquipment__Replace (InvEquipment_o* __this, int32_t slot, InvGameItem_o* item, const MethodInfo* method);
// RVA 0x1f786c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00208ff2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * InvEquipment::Replace(InvEquipment *__this,int slot,InvGameItem *item,void *method)

{
  uint uVar1;
  uint unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 in_cr14;
  
  uVar1 = (uint)__this & (unaff_r4 >> 1 | unaff_r4 << 0x1f);
  coprocessor_loadlong(0xb,in_cr14,slot + 0x3fc);
  *(uint *)(uVar1 * 2) = uVar1;
  *(short *)(unaff_r6 + 0x34) = (short)unaff_r4;
  *(uint *)unaff_r4 = unaff_r4;
  *(undefined4 *)(unaff_r4 + 4) = unaff_r5;
  *(int *)(unaff_r4 + 8) = unaff_r6;
  *(int *)(unaff_r4 - 0x34) = uVar1 << 9;
  *(int **)(unaff_r4 - 0x30) = (int *)(unaff_r4 - 0x34);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// InvGameItem_o* InvEquipment__Equip (InvEquipment_o* __this, InvGameItem_o* item, const MethodInfo* method);
// RVA 0x1f7e58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * InvEquipment::Equip(InvEquipment *__this,InvGameItem *item,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// InvGameItem_o* InvEquipment__Unequip (InvEquipment_o* __this, InvGameItem_o* item, const MethodInfo* method);
// RVA 0x1f7fa0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * InvEquipment::Unequip(InvEquipment *__this,InvGameItem *item,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// InvGameItem_o* InvEquipment__Unequip (InvEquipment_o* __this, int32_t slot, const MethodInfo* method);
// RVA 0x1f7fec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0020803a) */
/* WARNING: Removing unreachable block (ram,0x00208638) */
/* WARNING: Removing unreachable block (ram,0x002080ee) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * InvEquipment::Unequip(InvEquipment *__this,int slot,void *method)

{
  iRam00000000 = slot;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool InvEquipment__HasEquipped (InvEquipment_o* __this, InvGameItem_o* item, const MethodInfo* method);
// RVA 0x1f7ff4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InvEquipment::HasEquipped(InvEquipment *__this,InvGameItem *item,void *method)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x20,0x20886c);
  (*pcVar1)();
}



// bool InvEquipment__HasEquipped (InvEquipment_o* __this, int32_t slot, const MethodInfo* method);
// RVA 0x1f807c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InvEquipment::HasEquipped(InvEquipment *__this,int slot,void *method)

{
  char in_OV;
  
  if (method == (void *)0x0 || (int)method < 0 != (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// InvGameItem_o* InvEquipment__GetItem (InvEquipment_o* __this, int32_t slot, const MethodInfo* method);
// RVA 0x1f8124

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * InvEquipment::GetItem(InvEquipment *__this,int slot,void *method)

{
  undefined4 in_cr1;
  
  coprocessor_load(0,in_cr1,slot + 0x2c8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



