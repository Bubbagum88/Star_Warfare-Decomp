// Item - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Item__set_Time (Item_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1f9bcc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00209c2a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::set_Time(Item *__this,int value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(10,5,0,in_cr8,in_cr0);
  coprocessor_movefromRt(0,0,4,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
