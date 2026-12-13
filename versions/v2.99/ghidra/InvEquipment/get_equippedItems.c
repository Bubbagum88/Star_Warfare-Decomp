// InvEquipment - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
