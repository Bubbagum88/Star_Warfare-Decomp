// Item - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Item__get_ItemID (Item_o* __this, const MethodInfo* method);
// RVA 0x1f9bb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Item::get_ItemID(Item *__this,void *method)

{
  int unaff_r6;
  int unaff_r7;
  
  *(ushort *)((unaff_r6 - unaff_r7) * 8) = (ushort)iPhoneInputMgr::MockTouches & 0x8800;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
