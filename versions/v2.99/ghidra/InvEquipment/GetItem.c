// InvEquipment - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
