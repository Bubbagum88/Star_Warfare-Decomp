// ShopAndCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShopAndCustomize__Start (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x1d1430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::Start(ShopAndCustomize *__this,void *method)

{
  int in_r3;
  uint unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_load(0,in_cr0,*(uint *)(in_r3 + 8) & (unaff_r4 >> 0x10 | unaff_r4 << 0x10));
  software_interrupt(0x82);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  return;
}
