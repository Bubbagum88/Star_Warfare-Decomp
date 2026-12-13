// InvEquipment - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
