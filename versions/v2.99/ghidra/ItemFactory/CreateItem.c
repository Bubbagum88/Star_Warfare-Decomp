// ItemFactory - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Item_o* ItemFactory__CreateItem (ItemFactory_o* __this, uint8_t itemID, const MethodInfo* method);
// RVA 0x1fa78c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0020bdb2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Item * ItemFactory::CreateItem(ItemFactory *__this,byte itemID,void *method)

{
  uint in_r3;
  int in_r12;
  
  *(uint *)(in_r12 + 0x74) = (uint)*(ushort *)(((int)(in_r3 | in_r12 << 3) >> 0x20) + 0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
