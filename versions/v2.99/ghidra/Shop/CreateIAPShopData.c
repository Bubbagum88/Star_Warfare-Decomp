// Shop - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Shop__CreateIAPShopData (Shop_o* __this, const MethodInfo* method);
// RVA 0x1d0a28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Shop::CreateIAPShopData(Shop *__this,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined4 auStack_10 [2];
  
  auStack_10[0] = 0xe79f0000;
  func_0x00148ab4(method);
  uRame79f0008 = CONCAT44(unaff_s17,unaff_s16);
  coprocessor_load(8,in_cr8,auStack_10);
  coprocessor_load(0,in_cr0,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
