// ShopAndCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// CustomizeUI_o* ShopAndCustomize__GetCustomizeUI (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x1d1e1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CustomizeUI * ShopAndCustomize::GetCustomizeUI(ShopAndCustomize *__this,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_function(0,1,1,in_cr0,in_cr0,in_cr12);
  *(undefined2 *)(unaff_r4 >> 0xe) = (short)(undefined2 *)(unaff_r4 >> 0xe);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
