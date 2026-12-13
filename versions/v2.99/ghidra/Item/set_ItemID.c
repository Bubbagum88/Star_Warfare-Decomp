// Item - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Item__set_ItemID (Item_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1f9bbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::set_ItemID(Item *__this,int value,void *method)

{
  int *in_r3;
  int unaff_r5;
  int in_r12;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  if (value != 0 && value < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (value != 0 && value < 0 == (bool)in_OV) {
    coprocessor_moveto(10,1,0,value,in_cr8,in_cr0);
    coprocessor_function(0xe,1,4,in_cr7,in_cr0,in_cr4);
    *in_r3 = in_r12 + ((uint)(unaff_r5 >> 0x1f) >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
