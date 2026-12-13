// UIStorageSlot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvGameItem_o* UIStorageSlot__Replace (UIStorageSlot_o* __this, InvGameItem_o* item, const MethodInfo* method);
// RVA 0x51f264

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * UIStorageSlot::Replace(UIStorageSlot *__this,InvGameItem *item,void *method)

{
  int unaff_r5;
  
  *(undefined4 *)((int)&__this->klass + unaff_r5) = 0xe59f004c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
