// UIStorageSlot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvGameItem_o* UIStorageSlot__get_observedItem (UIStorageSlot_o* __this, const MethodInfo* method);
// RVA 0x51f1a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0052f6f6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * UIStorageSlot::get_observedItem(UIStorageSlot *__this,void *method)

{
  InvGameItem *extraout_r0;
  UIControlVisible *__this_00;
  UnitUI *in_r2;
  int in_r3;
  int unaff_r6;
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_10 [8];
  
  coprocessor_movefromRt(3,0,2,in_cr0,in_cr13);
  __this_00 = (UIControlVisible *)(unaff_r6 + unaff_r8 * 0x100);
  if (__this_00 == (UIControlVisible *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  UIControlVisible::AddSprites(__this_00,(int)method,in_r2,in_r3,(int)auStack_10,(void *)0x0);
  return extraout_r0;
}
